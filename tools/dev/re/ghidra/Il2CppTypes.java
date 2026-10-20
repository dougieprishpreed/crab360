// Headless: parse il2cpp header, apply function signatures + metadata types, then re-decompile targets.
// args: header sigs.tsv targets.tsv outdir nthreads
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.app.util.cparser.C.*;
import ghidra.app.cmd.function.ApplyFunctionSignatureCmd;
import ghidra.program.model.address.*;
import ghidra.program.model.data.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.io.*;
import java.util.*;
import java.util.concurrent.*;

public class Il2CppTypes extends GhidraScript {
    public void run() throws Exception {
        String[] a = getScriptArgs();
        File header = new File(a[0]), sigs = new File(a[1]), targets = new File(a[2]);
        File outDir = new File(a[3]);
        int nthreads = Integer.parseInt(a[4]);
        DataTypeManager dtm = currentProgram.getDataTypeManager();
        AddressSpace sp = currentProgram.getAddressFactory().getDefaultAddressSpace();
        long base = currentProgram.getImageBase().getOffset();
        Listing listing = currentProgram.getListing();
        boolean haveTypes = dtm.getDataType("/World_TimeManagement_TimeManager_o") != null;
        if (!haveTypes) {
            println("parsing header...");
            int tx = dtm.startTransaction("parse");
            CParser p = new CParser(dtm, true, null);
            try (InputStream in = new FileInputStream(header)) { p.parse(in); }
            catch (Exception e) { println("parse error: " + e); }
            dtm.endTransaction(tx, true);
            println("header parsed");
        }
        BufferedReader br = new BufferedReader(new FileReader(sigs));
        String ln; int n = 0, bad = 0;
        while ((ln = br.readLine()) != null) {
            String[] p = ln.split("\t");
            Address ad = sp.getAddress(base + Long.parseLong(p[1], 16));
            if (p[0].equals("F")) {
                Function fn = listing.getFunctionAt(ad);
                if (fn == null) continue;
                try {
                    FunctionDefinitionDataType sig = CParserUtils.parseSignature((ghidra.app.services.DataTypeManagerService) null, currentProgram, p[2], false);
                    if (sig != null) {
                        ApplyFunctionSignatureCmd cmd = new ApplyFunctionSignatureCmd(ad, sig, SourceType.USER_DEFINED);
                        cmd.applyTo(currentProgram, monitor);
                    } else bad++;
                } catch (Exception e) { bad++; }
            } else {
                String t = p[2].trim();
                boolean ptr = t.endsWith("*");
                String bn = ptr ? t.substring(0, t.length() - 1).trim() : t;
                DataType dt = dtm.getDataType("/" + bn);
                if (dt != null) {
                    if (ptr) dt = new PointerDataType(dt, dtm);
                    try { listing.clearCodeUnits(ad, ad.add(7), false); listing.createData(ad, dt); } catch (Exception e) {}
                }
            }
            if (++n % 20000 == 0) println("sigs " + n + " bad " + bad);
        }
        br.close();
        List<String[]> tl = new ArrayList<>();
        br = new BufferedReader(new FileReader(targets));
        while ((ln = br.readLine()) != null) tl.add(ln.split("\t"));
        br.close();
        final Map<String, List<String[]>> byClass = new TreeMap<>();
        for (String[] t : tl) byClass.computeIfAbsent(t[1] + "/" + t[2], k -> new ArrayList<>()).add(t);
        ExecutorService ex = Executors.newFixedThreadPool(nthreads);
        final ThreadLocal<DecompInterface> tlDec = ThreadLocal.withInitial(() -> {
            DecompInterface d = new DecompInterface();
            d.setOptions(new DecompileOptions());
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
                        DecompileResults r = d.decompileFunction(fn, 90, monitor);
                        if (r != null && r.decompileCompleted()) pw.println("// RVA 0x" + t[0] + "\n" + r.getDecompiledFunction().getC());
                        else pw.println("// RVA 0x" + t[0] + " FAILED " + fn.getName());
                    }
                    pw.close();
                } catch (Exception x) { x.printStackTrace(); }
                synchronized (done) { if (++done[0] % 200 == 0) println("classes " + done[0]); }
            }));
        }
        for (Future<?> f : fs) f.get();
        ex.shutdown();
        println("ALL DONE");
    }
}
