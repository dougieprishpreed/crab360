# Reverse-engineering reference (temporary branch)

**Private, temporary.** This orphan branch (`re-reference`, no shared history with `main`) holds the
reference material used to port *Everything is Crab* 1.1.2 to C++. It is derived from the game and
must never be merged into `main` or published. Delete the branch when it is no longer needed:
`git push origin --delete re-reference` (GitHub may keep cached objects for a while afterwards).

Regeneration from scratch is described in `tools/dev/re/README.md` on `main`.

## Contents
| path | what |
|---|---|
| `ref/<Assembly>/<Class>.c` | cleaned Ghidra decompile of every game method (IL2CPP boilerplate stripped), one file per class. C# `<>` in compiler-generated names (`<CoFoo>d__12`) is written as `{}` so the names are valid on Windows |
| `dump/dump.cs` | Il2CppDumper declarations: every class, field (with offsets and `[SerializeField]`) and method signature |
| `dump/types.json` | the same as a JSON type database (`parsedump.py`) |
| `dump/classes.txt`, `acs.cs`, `stringliteral.json` | class list, Assembly-CSharp subset, string literals |
| `dump/labels.tsv`, `targets.tsv` | Ghidra labelling inputs (`mklabels.py`) |
| `dump/DummyDll/` | Il2CppDumper dummy assemblies (also what `crabconv --dummy-dll` takes) |
| `large/db.zip` | object database: one JSON line per serialized object of every game file (`dumpall.py`) |
| `large/il2cpp_large.zip` | `script.json`, `il2cpp.h`, `il2cpp_ghidra.h`, `sigs.tsv` (only for re-running Ghidra) |
| `tools/` | query and dump scripts (below) |
| `notes/` | small extracted tables: ScriptableObject classes, map generation data, Resources container, BehaviorDesigner trees (pickle), raw typetree blobs |

Not included: the Ghidra project (1.1 GB; everything needed from it is in `ref/`).

## Setup
Unzip the object database next to `ref/` (7-Zip, or `tar -xf large\db.zip -C .` from this folder):
```
re/db/*.jsonl
```
The first `q.py` run builds `db/_index.pickle` (a few minutes, ~150 MB, not committed).

## Tools (`python tools/<script>.py`, Python 3, run from anywhere)
* `fn.py <ClassFileSuffix> <funcRegex> [maxlines]` – print decompiled functions, e.g.
  `fn.py WaterSplishSplash OnEnable`
* `skim.py <ClassFileSuffix> <funcRegex>` – terser view of the same
* `q.py FILE PATHID [depth]` / `q.py find Class [name]` – objects from the db with references resolved
* `ptree.py FILE PATHID [depth]`, `stree.py FILE PATHID [depth]` – prefab / sub-tree hierarchy with components
* `tree.py db/levelN.jsonl [depth]` – scene roots
* `dumpall.py GAME DummyDll OUT` – regenerate the db (uses `ureader.py`, UnityPy)
* `parsedump.py`, `mklabels.py`, `cleandecomp.py` – the regeneration pipeline (see `tools/dev/re/README.md` on `main`)
* `bs.py`, `inv.py`, `mb.py`, `t2.py`, `t3.py`, `tex.py` – one-off UnityPy inspection scripts

Class and field names in `dump.cs` are the names the C++ port uses (`docs/PORTING.md` on `main`).
