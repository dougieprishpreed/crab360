import ghidra.app.script.GhidraScript;
import ghidra.app.util.cparser.C.*;
import ghidra.program.model.data.*;
import java.io.*;
public class ParseTest extends GhidraScript {
    public void run() throws Exception {
        StandAloneDataTypeManager dtm = new StandAloneDataTypeManager("t");
        int tx = dtm.startTransaction("p");
        CParser p = new CParser(dtm, true, null);
        try (InputStream in = new FileInputStream(getScriptArgs()[0])) { p.parse(in); println("PARSE OK"); }
        catch (Exception e) { println("PARSE ERR " + e.getMessage().split("\n")[0]); }
        dtm.endTransaction(tx, true);
    }
}
