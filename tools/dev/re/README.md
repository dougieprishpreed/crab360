# Reverse-engineering reference tooling (developer only)

These scripts regenerate the *local, never-committed* reference material used while
porting: the decompiled game code and a JSON dump of all game objects. They need
the user's own copy of the game.

## Prerequisites
* .NET 8 SDK, Il2CppDumper (`git clone https://github.com/Perfare/Il2CppDumper`, `dotnet build -c Release -f net8.0`; set `RequireAnyKey: false` in its config.json)
* Ghidra 11.4.x with JDK 21 (set `MAXMEM=10G` in `support/analyzeHeadless`)
* Python venv with UnityPy + TypeTreeGeneratorAPI

## Steps (S = a scratch folder, GAME = the game folder)
```sh
# 1. IL2CPP metadata -> dump.cs, script.json, il2cpp.h, DummyDll
dotnet Il2CppDumper.dll GAME/GameAssembly.dll "GAME/Everything is Crab_Data/il2cpp_data/Metadata/global-metadata.dat" S/dump
python3 parsedump.py S/dump/dump.cs S/dump/types.json          # type database
python3 mklabels.py S                                           # labels.tsv + targets.tsv (expects S/dump)
# header for Ghidra: Il2CppDumper's il2cpp_header_to_ghidra.py, then rename C-keyword field names
#   (fields named _asm/return/... -> *_kw); ParseTest.java checks the header parses.
# signatures: sigs.tsv lines "F\t<rva hex>\t<signature>" from script.json ScriptMethod
#             and "D\t<rva hex>\t<type>" from ScriptMetadata

# 2. Ghidra (headless, no auto-analysis)
analyzeHeadless S/gproj crab -import GAME/GameAssembly.dll -noanalysis -scriptPath ghidra \
    -postScript Il2CppDecomp.java S/dump/labels.tsv S/dump/targets.tsv S/decomp 4
analyzeHeadless S/gproj crab -process GameAssembly.dll -noanalysis -scriptPath ghidra \
    -postScript Il2CppTypes.java S/dump/il2cpp_ghidra.h S/dump/sigs.tsv S/dump/targets.tsv S/decomp2 4
python3 cleandecomp.py S/decomp2 S/ref                          # strip IL2CPP boilerplate

# 3. Object database (JSON lines per serialized file)
python -I dumpall.py GAME S/dump/DummyDll S/db                  # uses ureader.py
```
Query helpers (expect `S/tools` next to `S/db` / `S/ref`, i.e. copy this folder to `S/tools`):
* `q.py FILE PATHID [depth]` / `q.py find Class [name]` – print objects with resolved references
* `ptree.py FILE PATHID [depth]` – prefab hierarchy with components
* `tree.py db/levelN.jsonl [depth]` – scene roots
* `fn.py ClassName 'regex' [maxlines]` – print decompiled functions
