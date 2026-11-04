# crab360 — working notes for Claude Code

Unofficial Xbox 360 port of *Everything is Crab* (Unity 6 IL2CPP) as a C++ reimplementation.
Read `docs/STATUS.md` first (state, known gaps), then `docs/XSDK_PLAN.md` (the move to xSDK + vulkan4xenon:
phases, lessons from the other ports), `docs/PORTING.md` (coding rules) and `docs/DESIGN.md` (architecture).
`docs/BUILDING.md` is the user-facing build guide.

## Direction (2026-11-01)
The Microsoft XDK build is retired; its last state is frozen on the local branch `xdk`. The port moves to the open
xsdk toolchain and vulkan4xenon (`docs/XSDK_PLAN.md`). Day-to-day work happens on a Windows binary built from the
same sources (phase 1); the console XEX is built in WSL (phase 2), and the user runs it on hardware at milestones.
**No Xenia** (it can't run xSDK titles) and no XDK builds.

## Hard rules
* **Never commit game content**: no game files, converter output (`out/`, `release/`), decompiled code,
  object dumps or anything derived from the game besides hand-written code. `.gitignore` covers the
  usual paths; check `git status` before every commit.
* Language: C++98 until phase 1 switches the build to C++20 (the GCC link check below compiles C++98).
  After the switch, PORTING.md's rules apply: no exceptions in game code, no reliance on RTTI.
* Big-endian: data files are little-endian (`load_le*` / `store_le*` in `engine/core/base.h`);
  never `memcpy` structs to or from files.
* Port behaviour, don't transcribe decompiled code. One C++ class per C# class, same names (PORTING.md).
* Components need both `CRAB_DEFINE_COMPONENT` and `CRAB_REGISTER_SCRIPT` (SOs: `CRAB_DEFINE_SO` and
  `CRAB_REGISTER_SCRIPTABLE`); a syntax check doesn't catch a missing definition, the link check does.
* No background agents or forks unless the user says so.
* Never push unless the user asks. Commits stay local.

## Test runs on the user's PC
The user works on this machine. Anything launched for a test runs hidden (no window shown, or off-screen with
`SW_SHOWNOACTIVATE`), muted and driven by scripts; results come from the log and saved frames. Check a new test mode
with `pythonw %USERPROFILE%\.claude\tools\focuswatch.py <seconds> <log>` before using it routinely. No GUI apps in
WSL, never `wsl --shutdown`, and never terminate the shared distro. Build with 2 compilers. One Python analysis job
at a time.

## Paths on the user's PC
* repo: `F:\downloads\temp\python\hermes\crab360`
* game (source data): `F:\Program Files (x86)\Everything is Crab`
* converted data: `out\GameData` (from `tools\.venv\Scripts\python -m crabconv --game "<game>" --out ..\out\GameData`,
  run in `tools\`; re-run only when the converter changes)
* Python: `py -3` (3.13)
* Windows compiler: Visual Studio 2022 Build Tools (MSVC, Windows SDK 10.0.26100); CMake and Ninja on PATH;
  LLVM (clang, clang-tidy) in `C:\Program Files\LLVM\bin`
* WSL distro `CTR360-XSDK` (shared with the user's other xSDK ports): xsdk toolchain and shared checkouts in
  `/opt/ctr360-xsdk` (read-only for us); crab360's own clones and output go in `/opt/crab360-xsdk` (phase 2).
  Run WSL commands from script files (`MSYS_NO_PATHCONV=1 wsl.exe -d CTR360-XSDK -- bash /mnt/c/.../x.sh`):
  inline `$VAR`s expand too early.

## Checks before a commit (until phase 2's xSDK build exists)
GCC C++98 build of the libraries plus a null-platform link, in WSL (`~/crab360-pc`, configured with
`-DCRAB_PPC_TEST=ON` so SDL isn't needed): `make -j2 -k crab_engine crab_game`, then link
`linkcheck.cpp tests/platform_null.cpp` against both libraries with `--whole-archive`. Only `platform_*` and
`audio_backend_*` may stay undefined. Re-run `cmake .` after adding files (sources are globbed).

PC reference: the PC game runs without Steam (`"Everything is Crab.exe" -screen-fullscreen 0 -screen-width 1280
-screen-height 720`); capture its window with `PrintWindow(PW_RENDERFULLCONTENT)` (works when covered). It takes the
desktop focus: ask the user first.

## Port coverage
Goal: port everything that applies to the Xbox 360 (skip online services, Steam/Twitch/analytics, PC tooling).
`py -3 tools/dev/audit.py out/GameData ../crab360-re/re` is the authority (see `docs/AUDIT.md`): reachable game
methods ported/waived/missing, a per-content view (each enemy, boss, evolution, POI prefab), a behaviour diff of
ported methods, unread fields and unhandled data classes. Drive work from it, annotate renames with `// C#:` and
reviewed diffs with `// C#-ok:`, and re-run it before committing. `py -3 tools/dev/coverage.py out/GameData` is the
older class-registration count. Their output is derived from the game: keep it in `out/`, never commit it.

## Reverse-engineering reference
The decompiled game code, Il2CppDumper output and the object database are on the private, temporary
orphan branch `re-reference` (never merge it into `main`; it gets deleted when the port no longer needs
it). It is checked out as the worktree `..\crab360-re`; to set it up again:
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
A static field reads as `**(klass + 0xb8) + offset`; `AMonoBehaviourSingleton<T>.Instance` is the first one, so
`*(Instance) + 0x218` is a field of T's instance. Ghidra drops calls and field writes now and then: check anything
that looks missing in the disassembly. Regeneration from scratch: `tools/dev/re/README.md`.

## Git
* The user's GitHub is `dougieprishpreed/crab360`; `main` is the working branch; `xdk` (local) is the frozen
  XDK build.
* Git for Windows is logged in; `core.autocrlf=false` (files are kept exactly as stored). Sources are LF: Python
  patch scripts open files with `'rb'`/`'wb'`.
* Commit with clear messages after each working step. Never push `out/`, `release/` or anything from `..\crab360-re`.
* `.bat` files keep CRLF (`.gitattributes`).
