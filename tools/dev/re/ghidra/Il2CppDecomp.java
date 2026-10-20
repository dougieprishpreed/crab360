// Headless: label il2cpp symbols, create target functions, decompile them.
// args: labels.tsv targets.tsv outdir nthreads
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.app.cmd.function.CreateFunctionCmd;
import java.io.*;
import java.util.*;
import java.util.concurrent.*;

public class Il2CppDecomp extends GhidraScript {
    public void run() throws Exception {
        String[] a = getScriptArgs();
        File labels = new File(a[0]), targets = new File(a[1]);
        File outDir = new File(a[2]);
        int nthreads = Integer.parseInt(a[3]);
        AddressSpace sp = currentProgram.getAddressFactory().getDefaultAddressSpace();
        long base = currentProgram.getImageBase().getOffset();
        SymbolTable st = currentProgram.getSymbolTable();
        Listing listing = currentProgram.getListing();
        BufferedReader br = new BufferedReader(new FileReader(labels));
        String ln; int n = 0;
        List<Address> funcs = new ArrayList<>();
        while ((ln = br.readLine()) != null) {
            String[] p = ln.split("\t");
            if (p.length < 3) continue;
            Address ad = sp.getAddress(base + Long.parseLong(p[1], 16));
            try { st.createLabel(ad, p[2], SourceType.USER_DEFINED); } catch (Exception e) {}
            if (p[0].equals("F")) funcs.add(ad);
            if (++n % 50000 == 0) println("labels " + n);
        }
        br.close();
        // targets
        List<String[]> tl = new ArrayList<>();
        br = new BufferedReader(new FileReader(targets));
        while ((ln = br.readLine()) != null) tl.add(ln.split("\t"));
        br.close();
        n = 0;
        for (String[] t : tl) {
            Address ad = sp.getAddress(base + Long.parseLong(t[0], 16));
            if (listing.getFunctionAt(ad) == null) {
                disassemble(ad);
                new CreateFunctionCmd(ad).applyTo(currentProgram, monitor);
            }
            if (++n % 2000 == 0) println("funcs " + n);
        }
        // create functions for every method entry referenced (so calls get names)
        n = 0;
        for (Address ad : funcs) {
            if (listing.getFunctionAt(ad) == null) {
                try { listing.createFunction(null, ad, new AddressSet(ad, ad), SourceType.USER_DEFINED); } catch (Exception e) {}
            }
            if (++n % 50000 == 0) println("stub funcs " + n);
        }
        // decompile in parallel, grouped per class file
        final Map<String, List<String[]>> byClass = new TreeMap<>();
        for (String[] t : tl) byClass.computeIfAbsent(t[1] + "/" + t[2], k -> new ArrayList<>()).add(t);
        ExecutorService ex = Executors.newFixedThreadPool(nthreads);
        final ThreadLocal<DecompInterface> tlDec = ThreadLocal.withInitial(() -> {
            DecompInterface d = new DecompInterface();
            DecompileOptions o = new DecompileOptions();
            d.setOptions(o);
            d.toggleCCode(true); d.toggleSyntaxTree(false);
            d.openProgram(currentProgram);
            return d;
        });
        final int[] done = {0};
        List<Future<?>> fs = new ArrayList<>();
        for (Map.Entry<String, List<String[]>> e : byClass.entrySet()) {
            fs.add(ex.submit(() -> {
                try {
                    File f = new File(outDir, e.getKey() + ".c");
                    f.getParentFile().mkdirs();
                    PrintWriter pw = new PrintWriter(new FileWriter(f));
                    DecompInterface d = tlDec.get();
                    for (String[] t : e.getValue()) {
                        Address ad = sp.getAddress(base + Long.parseLong(t[0], 16));
                        Function fn = listing.getFunctionAt(ad);
                        if (fn == null) { pw.println("// no function at " + t[0]); continue; }
                        DecompileResults r = d.decompileFunction(fn, 60, monitor);
                        if (r != null && r.decompileCompleted()) pw.println("// RVA 0x" + t[0] + "\n" + r.getDecompiledFunction().getC());
                        else pw.println("// RVA 0x" + t[0] + " FAILED " + fn.getName());
                    }
                    pw.close();
                } catch (Exception x) { x.printStackTrace(); }
                synchronized (done) { if (++done[0] % 100 == 0) println("classes " + done[0]); }
            }));
        }
        for (Future<?> f : fs) f.get();
        ex.shutdown();
        println("ALL DONE");
    }
}
