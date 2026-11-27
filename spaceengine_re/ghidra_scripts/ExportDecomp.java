// Exports decompiled C for every function of the loaded program.
// Output: decompiled/funcs_<chunk>.c (64 KiB of address space per file),
//         decompiled/functions.csv, decompiled/strings.csv, decompiled/symbols.csv
//@category Export
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.DataIterator;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.listing.FunctionManager;
import ghidra.program.model.symbol.Symbol;
import ghidra.program.model.symbol.SymbolIterator;

import java.io.BufferedWriter;
import java.io.File;
import java.io.FileWriter;
import java.io.IOException;
import java.io.PrintWriter;
import java.util.HashMap;
import java.util.Map;

public class ExportDecomp extends GhidraScript {

    private final Map<Integer, PrintWriter> chunkWriters = new HashMap<>();
    private PrintWriter csv;
    private File outDir;
    private DecompInterface ifc;

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        outDir = new File(args[0]);
        if (!outDir.exists() && !outDir.mkdirs()) {
            throw new IOException("cannot create " + outDir);
        }
        csv = new PrintWriter(new BufferedWriter(new FileWriter(new File(outDir, "functions.csv"))));
        csv.println("addr,name,namespace,size,kind,status,params,signature");

        println("program: " + currentProgram.getName() + " " + currentProgram.getExecutableSHA256());

        ifc = new DecompInterface();
        ifc.setOptions(new DecompileOptions());
        ifc.toggleCCode(true);
        ifc.toggleSyntaxTree(false);
        if (!ifc.openProgram(currentProgram)) {
            println("ERROR: decompiler failed to open program");
            csv.close();
            return;
        }

        FunctionManager fm = currentProgram.getFunctionManager();
        int total = fm.getFunctionCount();
        println("functions to process: " + total);

        int seen = 0, failed = 0, thunks = 0, written = 0;
        FunctionIterator it = fm.getFunctions(true);
        while (it.hasNext()) {
            if (monitor.isCancelled()) {
                println("cancelled by user at " + seen);
                break;
            }
            Function f = it.next();
            seen++;
            if (seen % 250 == 0) {
                println("progress " + seen + "/" + total + " written=" + written + " failed=" + failed + " thunks=" + thunks);
            }
            Address ep = f.getEntryPoint();
            String ns = f.getParentNamespace() == null ? "" : f.getParentNamespace().getName(true);
            long size = f.getBody() == null ? 0 : f.getBody().getNumAddresses();

            if (f.isThunk()) {
                thunks++;
                csv.println(ep + "," + q(f.getName()) + "," + q(ns) + "," + size + ",thunk,skipped,"
                        + f.getParameterCount() + "," + q(f.getPrototypeString(false, false)));
                continue;
            }

            String status;
            String code = null;
            DecompileResults res = ifc.decompileFunction(f, 180, monitor);
            if (res == null) {
                status = "null-result";
            } else if (!res.decompileCompleted()) {
                status = "fail:" + (res.getErrorMessage() == null ? "unknown" : res.getErrorMessage().replace(',', ';'));
            } else if (res.getDecompiledFunction() == null) {
                status = "no-function-body";
            } else {
                code = res.getDecompiledFunction().getC();
                status = "ok";
            }
            if (code == null) {
                failed++;
            }
            csv.println(ep + "," + q(f.getName()) + "," + q(ns) + "," + size + ",function," + q(status) + ","
                    + f.getParameterCount() + "," + q(f.getPrototypeString(false, false)));

            if (code != null) {
                PrintWriter pw = writerFor(ep);
                pw.println("/* " + ep + "  " + f.getName(true) + "  size=" + size + " */");
                String plate = f.getComment();
                if (plate != null && !plate.isEmpty()) {
                    pw.println("/* " + plate.replace("*/", "* /").replace("\r", "") + " */");
                }
                pw.println(code);
                pw.println();
                written++;
            }
        }
        println("finished: seen=" + seen + " written=" + written + " failed=" + failed + " thunks=" + thunks
                + " cancelled=" + monitor.isCancelled());

        for (PrintWriter pw : chunkWriters.values()) {
            pw.close();
        }
        chunkWriters.clear();
        csv.close();
        ifc.dispose();

        exportStrings();
        exportSymbols();
        println("export complete into " + outDir.getAbsolutePath());
    }

    private PrintWriter writerFor(Address a) throws IOException {
        int chunk = (int) (a.getOffset() >>> 16);
        PrintWriter pw = chunkWriters.get(chunk);
        if (pw == null) {
            File file = new File(outDir, String.format("funcs_%08X.c", chunk << 16));
            pw = new PrintWriter(new BufferedWriter(new FileWriter(file)));
            pw.println("/* SpaceEngine decompilation, addresses 0x" + Long.toHexString((long) chunk << 16)
                    + "-0x" + Long.toHexString(((long) chunk << 16) + 0xFFFF) + " */");
            pw.println();
            chunkWriters.put(chunk, pw);
        }
        return pw;
    }

    private void exportStrings() throws IOException {
        PrintWriter pw = new PrintWriter(new BufferedWriter(new FileWriter(new File(outDir, "strings.csv"))));
        pw.println("addr,length,refs,text");
        DataIterator di = currentProgram.getListing().getDefinedData(true);
        int count = 0;
        while (di.hasNext() && count < 300000) {
            if (monitor.isCancelled()) break;
            Data d = di.next();
            Object value = d.getValue();
            if (!(value instanceof String)) {
                continue;
            }
            String s = (String) value;
            if (s.length() < 3) {
                continue;
            }
            int refs = currentProgram.getReferenceManager().getReferenceCountTo(d.getAddress());
            pw.println(d.getAddress() + "," + s.length() + "," + refs + "," + q(s));
            count++;
        }
        pw.close();
        println("exported strings: " + count);
    }

    private void exportSymbols() throws IOException {
        PrintWriter pw = new PrintWriter(new BufferedWriter(new FileWriter(new File(outDir, "symbols.csv"))));
        pw.println("addr,type,name,namespace,source");
        SymbolIterator si = currentProgram.getSymbolTable().getAllSymbols(true);
        int count = 0;
        while (si.hasNext() && count < 500000) {
            if (monitor.isCancelled()) break;
            Symbol s = si.next();
            if (s.isDynamic()) continue;
            String ns = s.getParentNamespace() == null ? "" : s.getParentNamespace().getName(true);
            pw.println(s.getAddress() + "," + s.getSymbolType() + "," + q(s.getName()) + "," + q(ns) + "," + s.getSource());
            count++;
        }
        pw.close();
        println("exported symbols: " + count);
    }

    private static String q(String s) {
        if (s == null) return "\"\"";
        StringBuilder sb = new StringBuilder("\"");
        for (int i = 0; i < s.length(); i++) {
            char c = s.charAt(i);
            switch (c) {
                case '"': sb.append("\"\""); break;
                case '\\': sb.append("\\\\"); break;
                case '\n': sb.append("\\n"); break;
                case '\r': sb.append("\\r"); break;
                case '\t': sb.append("\\t"); break;
                default:
                    if (c < 0x20) sb.append(' ');
                    else sb.append(c);
            }
        }
        return sb.append('"').toString();
    }
}
