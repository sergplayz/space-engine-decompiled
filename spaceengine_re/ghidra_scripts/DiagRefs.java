// Diagnostic: dumps every reference from the function at the given address, so import
// resolution can be inspected instead of guessed.
//@category Export
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.listing.Listing;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.Symbol;
import ghidra.program.model.symbol.SymbolIterator;
import ghidra.program.model.symbol.SymbolTable;

public class DiagRefs extends GhidraScript {

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        Address addr = toAddr(args[0]);
        Function f = getFunctionAt(addr);
        if (f == null) {
            println("no function at " + addr);
            return;
        }
        println("function " + f.getName() + " at " + f.getEntryPoint() + " thunk=" + f.isThunk());
        Listing listing = currentProgram.getListing();
        SymbolTable st = currentProgram.getSymbolTable();

        InstructionIterator ii = listing.getInstructions(f.getBody(), true);
        int n = 0;
        while (ii.hasNext() && n < 4000) {
            Instruction ins = ii.next();
            for (Reference r : ins.getReferencesFrom()) {
                n++;
                Address to = r.getToAddress();
                StringBuilder sb = new StringBuilder();
                sb.append(ins.getAddress()).append(" ").append(ins.getMnemonicString()).append(" -> ")
                        .append(to).append(" type=").append(r.getReferenceType());
                Function tgt = getFunctionAt(to);
                if (tgt != null) {
                    sb.append(" func=").append(tgt.getName()).append(" thunk=").append(tgt.isThunk());
                    if (tgt.isThunk()) {
                        Function th = tgt.getThunkedFunction(true);
                        sb.append(" thunked=").append(th == null ? "null" : th.getName());
                    }
                }
                Symbol[] syms = st.getSymbols(to);
                int c = 0;
                for (Symbol s : syms) {
                    if (c >= 3) break;
                    sb.append(" sym=").append(s.getName()).append(" ns=")
                            .append(s.getParentNamespace() == null ? "" : s.getParentNamespace().getName())
                            .append(" ext=").append(s.isExternal());
                    c++;
                }
                Data d = listing.getDataAt(to);
                if (d != null) {
                    sb.append(" data=").append(d.getDataType().getName());
                    Object v = d.getValue();
                    if (v instanceof Address) {
                        sb.append(" ptr=").append(v);
                        Symbol ps = st.getPrimarySymbol((Address) v);
                        if (ps != null) {
                            sb.append(" ptrsym=").append(ps.getName()).append(" ext=").append(ps.isExternal());
                        }
                    }
                }
                println(sb.toString());
            }
        }
        println("refs dumped: " + n);
    }
}
