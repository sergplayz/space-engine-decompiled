// Builds an evidence-based description for every function and writes it back as a
// plate comment, plus a CSV and a browsable Markdown catalog.
// Every claim comes from the database: the DLL an imported API belongs to, string literals
// referenced (including runtime-resolved entry points such as wglGetProcAddress("gl...")),
// vtable/RTTI class, callers, callees, instruction and branch counts. Nothing is guessed.
//@category Export
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.listing.FunctionManager;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.listing.Listing;
import ghidra.program.model.symbol.FlowType;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceManager;
import ghidra.program.model.symbol.Symbol;
import ghidra.program.model.symbol.SymbolTable;

import java.io.BufferedWriter;
import java.io.File;
import java.io.FileWriter;
import java.io.IOException;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;

public class DescribeFunctions extends GhidraScript {

    private static final int MAX_STRINGS = 6;
    private static final int MAX_IMPORTS = 8;
    private static final int MAX_LOADS = 6;

    private static final String[] FAMS = { "opengl-renderer", "sdl-window-input", "steam-api",
            "media-codec-image", "scripting", "win32-platform", "crt-runtime", "engine" };

    private static class Info {
        Address addr;
        String name = "";
        String ns = "";
        long size;
        int instrs;
        int branches;
        int callers;
        int callees;
        String family = "engine";
        String description = "";
        List<String> imports = new ArrayList<>();
        List<String> loads = new ArrayList<>();
        List<String> strings = new ArrayList<>();
        Set<String> dlls = new LinkedHashSet<>();
    }

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        File outDir = new File(args[0]);
        if (!outDir.exists() && !outDir.mkdirs()) {
            throw new IOException("cannot create " + outDir);
        }

        FunctionManager fm = currentProgram.getFunctionManager();
        Listing listing = currentProgram.getListing();
        SymbolTable st = currentProgram.getSymbolTable();
        ReferenceManager rm = currentProgram.getReferenceManager();

        println("describing " + fm.getFunctionCount() + " functions in " + currentProgram.getName());

        List<Info> all = new ArrayList<>();
        int seen = 0, commented = 0;

        FunctionIterator it = fm.getFunctions(true);
        while (it.hasNext()) {
            if (monitor.isCancelled()) break;
            Function f = it.next();
            seen++;
            if (seen % 1000 == 0) {
                println("progress " + seen + "/" + fm.getFunctionCount());
            }
            Info info;
            try {
                info = describe(f, fm, listing, st, rm);
            }
            catch (Exception e) {
                println("skip " + f.getEntryPoint() + ": " + e.getMessage());
                continue;
            }
            all.add(info);
            try {
                f.setComment("[analysis] " + info.description);
                commented++;
            }
            catch (Exception e) {
                // invalid comment on this function; CSV still carries it
            }
        }

        writeCsv(outDir, all);
        writeCatalog(outDir, all);
        println("described=" + all.size() + " commented=" + commented);
        println("wrote functions_detailed.csv and catalog.md into " + outDir.getAbsolutePath());
    }

    private Info describe(Function f, FunctionManager fm, Listing listing, SymbolTable st,
            ReferenceManager rm) {
        Info in = new Info();
        in.addr = f.getEntryPoint();
        in.name = f.getName();
        in.ns = f.getParentNamespace() == null ? "" : f.getParentNamespace().getName(true);
        in.size = f.getBody() == null ? 0 : f.getBody().getNumAddresses();

        Map<String, String> imports = new LinkedHashMap<>(); // name -> DLL
        Set<String> loads = new LinkedHashSet<>();
        Set<Address> stringAddrs = new LinkedHashSet<>();
        Set<Address> callees = new LinkedHashSet<>();
        int instrs = 0, branches = 0;

        InstructionIterator ii = listing.getInstructions(f.getBody(), true);
        while (ii.hasNext()) {
            Instruction ins = ii.next();
            instrs++;
            FlowType ft = ins.getFlowType();
            if (ft.isConditional() || ft.isJump()) {
                branches++;
            }
            for (Reference r : ins.getReferencesFrom()) {
                Address to = r.getToAddress();
                if (to == null) {
                    continue;
                }
                boolean callish = r.getReferenceType().isCall() || r.getReferenceType().isJump();
                if (callish) {
                    Function tgt = fm.getFunctionAt(to);
                    if (tgt != null && tgt.isExternal()) {
                        imports.put(tgt.getName(), dllOf(st, to));
                    }
                    else if (tgt != null && tgt.getEntryPoint().equals(to)) {
                        if (tgt.isThunk()) {
                            Function th = tgt.getThunkedFunction(true);
                            String nm = th != null ? th.getName() : tgt.getName();
                            imports.put(nm, dllOf(st, th != null ? th.getEntryPoint() : to));
                        }
                        else if (!tgt.equals(f)) {
                            callees.add(to);
                        }
                    }
                    else {
                        Symbol s = st.getPrimarySymbol(to);
                        if (s != null && s.isExternal()) {
                            imports.put(s.getName(), dllOf(st, to));
                        }
                    }
                }
                else if (r.getReferenceType().isData() || r.getReferenceType().isRead()
                        || r.getReferenceType().isWrite()) {
                    Data d = listing.getDataContaining(to);
                    if (d == null) {
                        continue;
                    }
                    Object v = d.getValue();
                    if (v instanceof String) {
                        String sv = ((String) v).trim();
                        if (sv.length() >= 4 && !sv.contains("\n")) {
                            stringAddrs.add(d.getAddress());
                            if (looksLikeApi(sv)) {
                                loads.add(sv);
                            }
                        }
                    }
                }
            }
        }

        in.instrs = instrs;
        in.branches = branches;
        in.callees = callees.size();

        int idx = 0;
        for (Map.Entry<String, String> e : imports.entrySet()) {
            if (idx++ >= MAX_IMPORTS) break;
            in.imports.add(e.getKey() + (e.getValue().isEmpty() ? "" : " (" + e.getValue() + ")"));
            if (!e.getValue().isEmpty()) in.dlls.add(e.getValue());
        }
        idx = 0;
        for (String l : loads) {
            if (idx++ >= MAX_LOADS) break;
            in.loads.add(l);
        }
        idx = 0;
        for (Address a : stringAddrs) {
            if (idx++ >= MAX_STRINGS) break;
            Data d = listing.getDataAt(a);
            Object v = d == null ? null : d.getValue();
            if (v instanceof String) {
                in.strings.add(trim((String) v, 70));
            }
        }

        int callers = 0;
        for (Reference r : rm.getReferencesTo(f.getEntryPoint())) {
            if (r.getReferenceType().isCall()) callers++;
        }
        in.callers = callers;
        in.family = family(in);
        in.description = buildDescription(in);
        return in;
    }

    private static String dllOf(SymbolTable st, Address a) {
        Symbol s = st.getPrimarySymbol(a);
        if (s == null) return "";
        if (s.getParentNamespace() != null) {
            String ns = s.getParentNamespace().getName();
            if (ns != null && ns.toUpperCase().endsWith(".DLL")) return ns;
        }
        return "";
    }

    private static boolean looksLikeApi(String s) {
        if (s.length() > 60 || s.contains(" ") || s.contains("/") || s.contains("\\")) return false;
        String l = s.toLowerCase();
        return l.startsWith("gl") || l.startsWith("wgl") || l.startsWith("sdl_")
                || l.startsWith("steam") || l.startsWith("av_") || l.startsWith("sws_")
                || l.startsWith("swr_") || l.startsWith("png_") || l.startsWith("tiff")
                || l.startsWith("inflate") || l.startsWith("deflate") || l.startsWith("crc32")
                || l.startsWith("nvapi") || l.startsWith("vk") || l.startsWith("xinput")
                || l.startsWith("d3d") || l.startsWith("al") || l.startsWith("openvr");
    }

    private String family(Info in) {
        boolean gl = false, sdl = false, steam = false, media = false, win = false, crt = false;
        for (String dll : in.dlls) {
            String d = dll.toUpperCase();
            if (d.startsWith("OPENGL32") || d.startsWith("GDI32") || d.startsWith("GLU32"))
                gl = d.startsWith("OPENGL32") || d.startsWith("GLU32");
            if (d.startsWith("SDL")) sdl = true;
            if (d.startsWith("STEAM")) steam = true;
            if (d.startsWith("AVCODEC") || d.startsWith("AVFORMAT") || d.startsWith("AVUTIL")
                    || d.startsWith("SWSCALE") || d.startsWith("SWRESAMPLE") || d.startsWith("LIBPNG")
                    || d.startsWith("TIFF") || d.startsWith("ZLIB") || d.startsWith("OPENAL"))
                media = true;
            if (d.startsWith("KERNEL32") || d.startsWith("USER32") || d.startsWith("SHELL32")
                    || d.startsWith("SHLWAPI") || d.startsWith("SHCORE") || d.startsWith("ADVAPI32")
                    || d.startsWith("COMDLG32") || d.startsWith("VERSION") || d.startsWith("OLE32")
                    || d.startsWith("IMM32") || d.startsWith("DWMAPI") || d.startsWith("WINMM"))
                win = true;
            if (d.startsWith("MSVCP") || d.startsWith("VCRUNTIME") || d.startsWith("API-MS")
                    || d.startsWith("UCRTBASE") || d.startsWith("MSVCR"))
                crt = true;
        }
        for (String l : in.loads) {
            String s = l.toLowerCase();
            if (s.startsWith("gl") || s.startsWith("wgl") || s.startsWith("vk")) gl = true;
            else if (s.startsWith("sdl_")) sdl = true;
            else if (s.startsWith("steam")) steam = true;
            else if (s.startsWith("av_") || s.startsWith("sws") || s.startsWith("png"))
                media = true;
        }
        if (gl) return "opengl-renderer";
        if (sdl) return "sdl-window-input";
        if (steam) return "steam-api";
        if (media) return "media-codec-image";
        for (String s : in.strings) {
            String l = s.toLowerCase();
            if (l.contains(".se") || l.contains(".cfg") || l.contains("script")
                    || l.contains(".pak"))
                return "scripting";
        }
        if (win) return "win32-platform";
        if (crt) return "crt-runtime";
        return "engine";
    }

    private String buildDescription(Info in) {
        StringBuilder sb = new StringBuilder();
        sb.append(in.family).append("; ").append(in.size).append(" bytes, ").append(in.instrs)
                .append(" instrs, ").append(in.branches).append(" branches");
        if (!in.imports.isEmpty()) {
            sb.append("; api: ").append(join(in.imports, ", "));
        }
        if (!in.loads.isEmpty()) {
            sb.append("; resolves: ").append(join(in.loads, ", "));
        }
        if (!in.strings.isEmpty()) {
            sb.append("; text: ");
            List<String> quoted = new ArrayList<>();
            for (String s : in.strings) {
                quoted.add("\"" + s + "\"");
            }
            sb.append(join(quoted, " "));
        }
        sb.append("; callers: ").append(in.callers).append(", callees: ").append(in.callees);
        return sb.toString();
    }

    private void writeCsv(File outDir, List<Info> all) throws IOException {
        PrintWriter pw = new PrintWriter(new BufferedWriter(
                new FileWriter(new File(outDir, "functions_detailed.csv"))));
        pw.println("addr,name,namespace,class,size,instrs,branches,callers,callees,family,imports,resolves,strings,description");
        for (Info in : all) {
            pw.println(in.addr + "," + q(in.name) + "," + q(in.ns) + "," + q(classOf(in)) + ","
                    + in.size + "," + in.instrs + "," + in.branches + "," + in.callers + ","
                    + in.callees + "," + in.family + "," + q(join(in.imports, "; ")) + ","
                    + q(join(in.loads, "; ")) + "," + q(join(in.strings, " | ")) + ","
                    + q(in.description));
        }
        pw.close();
    }

    private void writeCatalog(File outDir, List<Info> all) throws IOException {
        File file = new File(outDir, "catalog.md");
        PrintWriter pw = new PrintWriter(new BufferedWriter(new FileWriter(file)));

        pw.println("# SpaceEngine function catalog");
        pw.println();
        pw.println("Generated from static analysis of `" + currentProgram.getName()
                + "` (SHA-256 `" + currentProgram.getExecutableSHA256() + "`), image base `"
                + currentProgram.getImageBase() + "`.");
        pw.println("Runtime address = moduleBase + (addr - " + currentProgram.getImageBase() + ").");
        pw.println();
        pw.println("Each row is evidence held by the binary itself: which imported APIs the function");
        pw.println("calls (with the DLL they come from), which entry points it resolves by name at");
        pw.println("runtime, string literals it references, its size, caller and callee counts.");
        pw.println("Names are Ghidra's; class names come from MSVC RTTI.");
        pw.println();

        Map<String, Integer> counts = new LinkedHashMap<>();
        for (String fam : FAMS) {
            counts.put(fam, 0);
        }
        for (Info in : all) {
            counts.put(in.family, counts.getOrDefault(in.family, 0) + 1);
        }
        pw.println("| subsystem | functions |");
        pw.println("|---|---|");
        for (String fam : FAMS) {
            pw.println("| [" + fam + "](#" + fam + ") | " + counts.get(fam) + " |");
        }
        pw.println();

        for (String fam : FAMS) {
            pw.println("## " + fam);
            pw.println();
            pw.println("| address | name | bytes | callers | evidence |");
            pw.println("|---|---|---|---|---|");
            for (Info in : all) {
                if (!in.family.equals(fam)) continue;
                StringBuilder ev = new StringBuilder();
                if (!in.ns.isEmpty() && !in.ns.equals("Global")) {
                    ev.append(in.ns).append(" · ");
                }
                if (!in.imports.isEmpty()) {
                    ev.append("api: ").append(join(firstN(in.imports, 3), " "));
                }
                if (!in.loads.isEmpty()) {
                    if (ev.length() > 0) ev.append(" · ");
                    ev.append("resolves: ").append(join(firstN(in.loads, 2), " "));
                }
                if (!in.strings.isEmpty()) {
                    if (ev.length() > 0) ev.append(" · ");
                    ev.append("text: \"").append(in.strings.get(0)).append("\"");
                }
                if (ev.length() == 0) {
                    ev.append(in.callees).append(" internal callees, ").append(in.branches)
                            .append(" branches, ").append(in.instrs).append(" instrs");
                }
                pw.println("| `" + in.addr + "` | " + escapeCell(in.name) + " | " + in.size + " | "
                        + in.callers + " | " + escapeCell(ev.toString()) + " |");
            }
            pw.println();
        }
        pw.close();
    }

    private static List<String> firstN(List<String> list, int n) {
        List<String> out = new ArrayList<>();
        for (int i = 0; i < list.size() && i < n; i++) {
            out.add(list.get(i));
        }
        return out;
    }

    private static String classOf(Info in) {
        return in.ns == null || in.ns.isEmpty() || in.ns.equals("Global") ? "" : in.ns;
    }

    private static String join(List<String> list, String sep) {
        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < list.size(); i++) {
            if (i > 0) sb.append(sep);
            sb.append(list.get(i));
        }
        return sb.toString();
    }

    private static String trim(String s, int max) {
        String t = s.replace('\n', ' ').replace('\r', ' ').replace('\t', ' ');
        return t.length() <= max ? t : t.substring(0, max) + "...";
    }

    private static String escapeCell(String s) {
        return s.replace("|", "\\|").replace("\n", " ");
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
