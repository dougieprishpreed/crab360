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

Build (from any prompt; from Git Bash: `cmd //c "tools\\build_x360.bat"`):
```bat
tools\build_x360.bat [Release|Profile|Debug] [rebuild]
```
It regenerates the project (`tools\gen_vcxproj.py`), sets up the VS2010 environment, runs msbuild
(full log in `build.log`) and prints only errors/warnings and the `make_release:` line. A successful
build packages `release\crab360\` (`tools\make_release.bat`, MSBuild target `CrabRelease`).
Xenia must be closed before building (it locks `default.xex`; the script refuses to start otherwise).
By hand: `call "%VS100COMNTOOLS%vsvars32.bat"`, then
`msbuild build\xbox360\crab360.sln /p:Configuration=Release /p:Platform="Xbox 360" /m > build.log`.

Test loop:
1. `tools\run_xenia.bat [seconds] [game args...]` starts Xenia on `release\crab360\default.xex`,
   screenshots the Xenia window after N s (`out\xenia\xenia.png`), closes Xenia and prints
   `release\crab360\crab360.log` (the game's log, rewritten every start; falls back to the end of
   Xenia's `xenia.log`).
   Unattended walkthrough: `tools\run_xenia.bat 75 --script scripts\alpha_run_loop.txt` (about 50 s in
   Xenia). Game args reach the 360 build through `game:\crab360_args.txt` (`main_x360.cpp`; paths are
   relative to the release folder, `tests\scripts` is packaged as `scripts\`); the script's `shot` PNGs
   (`RHI_D3D9::readPixels`, needs Xenia `--readback_resolve=full`, passed by the script) end up in
   `out\xenia\shots\`; saves go to a throwaway `test_save\`. Xenia runs minimized (`XENIA_VISIBLE=1` to
   show it). Script log lines carry wall-clock time (`t 12.3s`); a watchdog logs the main-loop stage and the
   audio engine/mixer stage when no frame completes for 5 s. `--audio-debug` logs events, states, music and
   the per-node gain breakdown of sounds that start silent.
2. Look at the screenshots and compare with the PC reference screenshots
   (`tests/scripts/alpha_run_loop.txt` produces them on the PC/Linux build).
3. Fix, rebuild, repeat. Hardware test on a real console (ABadAvatar) only once Xenia looks right.

Xenia is not exact: if something only breaks in Xenia, check Xenia's known issues before
changing the engine; the console is the reference.

PC reference: the PC game runs without Steam (`"Everything is Crab.exe" -screen-fullscreen 0 -screen-width 1280
-screen-height 720`); capture its window with `PrintWindow(PW_RENDERFULLCONTENT)` (works when covered), drive it
with mouse clicks and scan-code key events (Unity's input system ignores virtual-key-only events). It takes the
desktop focus: ask the user first.

## Port coverage
Goal: port everything that applies to the Xbox 360 (skip online services, Steam/Twitch/analytics, PC tooling).
`py -3 tools/dev/audit.py out/GameData ../crab360-re/re` is the authority (see `docs/AUDIT.md`): reachable game
methods ported/waived/missing, a per-content view (each enemy, boss, evolution, POI prefab), a behaviour diff of
ported methods, unread fields and unhandled data classes. Drive work from it, annotate renames with `// C#:` and
reviewed diffs with `// C#-ok:`, and re-run it before committing. `py -3 tools/dev/coverage.py out/GameData` is the
older class-registration count. Their output is derived from the game: keep it in `out/`, never commit it.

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
