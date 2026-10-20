# crab360 — working notes for Claude Code

Unofficial Xbox 360 port of *Everything is Crab* (Unity 6 IL2CPP) as a C++03 reimplementation.
Read `docs/STATUS.md` first (state, known gaps), then `docs/PORTING.md` (coding rules) and
`docs/DESIGN.md` (architecture). `docs/BUILDING.md` is the user-facing build guide.

## Hard rules
* **Never commit game content**: no game files, converter output (`out/`, `release/`), decompiled code,
  object dumps or anything derived from the game besides hand-written code. `.gitignore` covers the
  usual paths; check `git status` before every commit.
* C++03 only (VS2010 + XDK compiler). VS2010 quirks seen so far:
  * no `(void)x;` on a reference to a forward-declared (incomplete) type → C2027, and the type then
    stays "undefined" in that whole translation unit. Leave such parameters unnamed instead.
  * no `(void*)&templateFunction<...>` → C2440; pass function pointers as their typed pointer.
  * no `getenv`, POSIX or C99 extras (`snprintf` → `crab_snprintf`, `roundf`, `isnan`, `strtof`...).
* Big-endian: data files are little-endian (`load_le*` / `store_le*` in `engine/core/base.h`);
  never `memcpy` structs to or from files.
* Port behaviour, don't transcribe decompiled code. One C++ class per C# class, same names (PORTING.md).
* Use only one background agent at a time (quota).

## Local Windows workflow (Xbox 360 bring-up)
Paths on the user's PC:
* repo: `F:\downloads\temp\python\hermes\crab360`
* game (source data): `F:\Program Files (x86)\Everything is Crab`
* XDK: `C:\Program Files (x86)\Microsoft Xbox 360 SDK` (2.0.21256), Visual Studio 2010
* converted data: `out\GameData` (from `tools\.venv\Scripts\python -m crabconv --game "<game>" --out ..\out\GameData`,
  run in `tools\`; re-run only when the converter changes)
* Xenia: `F:\downloads\xenia_canary_windows\xenia_canary.exe` (config `xenia-canary.config.toml` and
  `xenia.log` in the same folder)
* Python: `py -3` (3.13); `%VS100COMNTOOLS%` = `C:\Program Files (x86)\Microsoft Visual Studio 10.0\Common7\Tools\`

Build (VS2010 environment needed: run from a "Visual Studio Command Prompt (2010)", or prefix with
`call "%VS100COMNTOOLS%vsvars32.bat" &&`):
```bat
py -3 tools\gen_vcxproj.py                 & rem only when .cpp/.h files were added or removed
msbuild build\xbox360\crab360.sln /p:Configuration=Release /p:Platform="Xbox 360" /m > build.log
```
A successful build ends with `make_release: ...\release\crab360\default.xex + GameData`
(`tools\make_release.bat`, MSBuild target `CrabRelease`). Errors: search `build.log` for `error`.
Xenia must be closed before building (it locks `default.xex`).

Test loop:
1. Start Xenia on `release\crab360\default.xex`.
2. Read `release\crab360\crab360.log` (the game's log, rewritten every start). If Xenia doesn't write
   it, the same lines appear in Xenia's own `xenia.log`.
3. Look at the screen (screenshots: ask the user, or capture the desktop with PowerShell /
   `System.Drawing` while Xenia is in front) and compare with the PC reference screenshots
   (`tests/scripts/alpha_run_loop.txt` produces them on the PC/Linux build).
4. Fix, rebuild, repeat. Hardware test on a real console (ABadAvatar) only once Xenia looks right.

Xenia is not exact: if something only breaks in Xenia, check Xenia's known issues before
changing the engine; the console is the reference.

## PC/Linux build (regression tests)
The CMake build (SDL2/OpenGL, GCC/Clang) runs the automated tests; it does not build with MSVC.
On Windows use WSL (Ubuntu: `build-essential cmake libsdl2-dev`), or skip it and rely on the
cloud session. From the repo root:
```sh
cmake -S . -B build/pc -DCMAKE_BUILD_TYPE=Release && cmake --build build/pc -j
build/pc/scene_test out/GameData          # likewise render/anim/ui/player/world/enemy/audio/save_test
cd /tmp && <repo>/build/pc/crab360 <repo>/out/GameData --headless --script <repo>/tests/scripts/alpha_run_loop.txt
```
Big-endian check without hardware: `-DCRAB_PPC_TEST=ON` with `powerpc-linux-gnu-g++`, run under `qemu-ppc`.

## Reverse-engineering reference
The decompiled game code, Il2CppDumper output and the object database are on the private, temporary
orphan branch `re-reference` (never merge it into `main`; it gets deleted when the port no longer needs
it). Set it up yourself the first time (the user doesn't do this by hand):
```bat
git fetch origin re-reference
git worktree add ..\crab360-re re-reference
cd ..\crab360-re\re && tar -xf large\db.zip
```
`tar -xf large\db.zip` (Windows' own tar in cmd; Git Bash's GNU tar can't read zips, use `unzip -q large/db.zip`
or `py -3 -m zipfile -e large\db.zip .` there) creates `re\db\*.jsonl`; `large\il2cpp_large.zip` is only needed to re-run Ghidra.
Then read `..\crab360-re\re\README.md`. Most used: `re\ref\<Assembly>\<Class>.c` (decompiled methods;
C# `<>` in file names is written `{}`), `re\dump\dump.cs` (classes/fields), `py -3 re\tools\fn.py <Class> <method>`,
and `py -3 re\tools\q.py` over the object db (the first run builds an index, a few minutes).
Regeneration from scratch: `tools/dev/re/README.md`.

## Git
* The user's GitHub is `dougieprishpreed/crab360`; `main` is the working branch.
* Git for Windows is logged in and this folder is a normal clone tracking `origin/main`
  (`core.autocrlf=false`: files are kept exactly as stored).
* Commit with clear messages after each working step; push to `origin main` when the user agrees
  (at least at the end of each phase step). Never push `out/`, `release/` or anything from `..\crab360-re`.
* `.bat`, `.sln` and `.vcxproj*` files keep CRLF (`.gitattributes`); `tools/gen_vcxproj.py` writes them that way.
* The cloud session (claude.ai/code) may also push to `main`: `git pull` before starting work.
