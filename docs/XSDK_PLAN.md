# Moving crab360 to xSDK + vulkan4xenon

_Plan written 2026-11-01 and revised 2026-11-04 with what Cuphead360, Balatro360, ctr360 and Spire360 found on
hardware since. The user approved it on 2026-11-04._

The open [xsdk](https://github.com/xenosworks/xsdk) toolchain and [vulkan4xenon](https://github.com/xenosworks/vulkan4xenon)
replace the Microsoft XDK. Xenia can't run xSDK titles, so day-to-day work moves to a Windows binary built from the
same sources, with console runs at milestones. This is the path ctr360, Balatro360, Spire360 and Cuphead360 took;
this plan applies what they found on the console.

## What stays

- The converter, the COB data model, the engine (16.5k lines) and the game port (55k lines).
- The audit (`tools/dev/audit.py`) and the porting rules: one C++ class per C# class; port the behaviour, never
  the decompiled code.

The route Cuphead360 and Spire360 took (running the game's own IL, compiled ahead of time through NativeAOT-LLVM →
wasm → w2c2 → C) isn't open here. Everything is Crab is an IL2CPP build: it ships no IL, only x64 machine code in
GameAssembly.dll. So the hand port stays the foundation.

That has an upside. The XEX holds only our own code, so like Balatro360 it can be shared, and players convert
their own game data. Cuphead360 and Spire360 can't share their XEX (see "Later").

## Where the project stands

- **The newest code has never run.** The last XDK build was on 2026-10-22 at 09:03. The 20 commits since then
  (about 9,600 lines changed in `engine/` and `game/`) have been compiled but never run:
  - the checks were clang's syntax check, then a GCC C++98 build with a null-platform link;
  - the PC test build needs SDL2, which WSL doesn't have, so nothing has executed this code.

  Running it is the Windows binary's first job.
- **The Empty Nest** is written but uncommitted. It has 4 access errors (`BossEntity::_aiDetectionController`,
  `EnemyDirector::enemyToBossGeneratorRandom`).
- **Platform code is well contained.** Almost all of it sits in `engine/platform/x360` (about 950 lines) and
  `engine/platform/sdl` (about 430). Elsewhere there are about 15 platform `#if`s, in log, file, base.h, math.h
  and the audio mutex. The interfaces are small: `platform.h` (12 calls), `rhi.h` (11 methods) and
  `audio_backend_*`.
- **The renderer** has 7 shader ids and 5 blend modes. It draws each batch with `DrawIndexedPrimitiveUP`, from HLSL
  compiled at start-up by D3DX. Colour is linear, through the XDK's gamma eDRAM target. Each vertex is 44 bytes;
  `aux[4]` alone takes 16 of them.
- **Files:** about 3,800 loose files, each read whole with `fopen`/`fread`: 2,628 textures (348 MB), 1,130 Oggs
  (117 MB) and 74 MB of objects.
- **Textures** load the first time they're drawn and all unload at a scene change. There is no budget, and the
  peak has never been measured.
- **Audio** opens and seeks Vorbis on the mix thread (`audio_mixer.cpp:389`, `:469`).

## Lessons from the other ports, applied

### Files and memory

| Found on hardware (port) | What crab360 does about it |
|---|---|
| Every file open on the USB drive costs about 110 ms, whatever the folder or the size: the FAT32 driver walks the path (Cuphead360, hw10) | Packs, each opened once at start-up. Entries are found by the FNV-1a 64 hash of their key |
| A read past 2 GB fails: xsdk's `lseek`/`pread` take a 32-bit `off_t` (Cuphead360, hw11, where textures past 2 GB drew black) | Each pack file stays under 2,000 MiB, and the reader refuses reads past 2 GB on every platform, so the Windows build fails the same way |
| newlib's `fread` refills a 1 KB buffer, one USB request each, so loads ran at 3.9 MB/s (Spire360) | `pread` only, in pieces of at most 256 KB |
| One big `read()` holds the drive and starves streams (Spire360) | Reads in 256 KB pieces, on a loader thread |
| xsdk has 32 file slots in all (Spire360) | One handle per pack |
| DXT pages shrink about 4.6x with LZ4 HC in 256 KB chunks, and read that much faster (Cuphead360) | Pack entries stored as 256 KB LZ4 chunks: Cuphead360's `CHPK` layout and `ch360_pack.c` |
| vulkan4xenon uploads DXT on the CPU. Staging in write-combined memory reads back at about 18.5 MB/s, about 220 ms per 4 MB (Cuphead360, hw08) | One staging ring (8 MB) in memory type 1, HOST_CACHED, used by buffers with `TRANSFER_SRC` usage only. Pack chunks decode straight into it |
| A failed texture allocation crashed: making room freed the texture's own new image (Cuphead360, round 11b) | Texture budget with LRU eviction (Cuphead360: 112 MB, evicting down to 7/8) above a free-memory floor. A failed allocation evicts and retries. A texture is marked in use before room is made for it |
| newlib's heap never gives back its middle (Spire360) | `big_alloc.c`: `--wrap` the allocator so blocks of 1 MB or more get their own pages |
| Allocator locality slowed long sessions; a slab allocator fixed it (Balatro360 1.0.2) | A two-run console test watches for drift. If it shows, a size-class allocator for small objects |
| Each `xsdk_gpu_alloc` takes whole 64 KB pages (xsdk PITFALLS) | Textures (4 KB aligned) and buffers sub-allocated from large blocks. At one allocation each, 2,628 textures would take at least 168 MB |
| vulkan4xenon's heap is a 256 MB budget out of the console's 512 MB. Cuphead360 used 255–310 MB of heap | A MEMORY line after every scene load: heap, GPU, textures resident and their peak |

### GPU and shaders

| Found on hardware (port) | What crab360 does about it |
|---|---|
| xost traps: `sin`/`cos` only valid in -pi..pi; float/int `!=` refused; a second `length()` miscompiles; `mat4` parameters come out transposed; a select still makes NaN from the side not taken; helpers need a single return; 64 registers (Balatro360, Spire360) | Shaders written to the subset, compiled through xost at build time, and run on xost's simulator |
| Both arms of a branch or select cost time, except pixel-shader arms on a uniform condition (Balatro360, Spire360, vulkan4xenon SUPPORT.md) | One shader per mode, which the `ShaderId` split already gives |
| A pass begun with CLEAR on a same-size target costs a resolve and a draw-back (Spire360) | Passes begin DONT_CARE, then `vkCmdClearAttachments` |
| A swapchain image begun DONT_CARE showed eDRAM leftovers wherever nothing covered it (Balatro360's flickering CRT corners) | The final pass writes every pixel of the swapchain image |
| Off-screen items still loaded their textures (Cuphead360) | Items wholly off screen are skipped before their textures are touched |

### CPU, frames and exits

| Found on hardware (port) | What crab360 does about it |
|---|---|
| Every move between integer and float registers stalls through memory, about 18 times a vertex in Cuphead360's draw list | Vertices written in the GPU's layout. UVs and colours are copied as words; only positions need arithmetic. `aux` moves per draw where it can |
| Console/PC cost ratios differ by code path: about 9–36x (Spire360), about 22x for translated code (Cuphead360) | `profile=1` lines and GPU timestamps from the first console build. On Windows, a stack sampler like Cuphead360's `sample_native.py` |
| Sleeps run up to 1 ms long (xsdk PITFALLS) | Frames paced by present and fences, never by sleeps |
| A pad polled once a frame lost short taps at 30 fps (Balatro360) | A pad reader thread polling every 4 ms |
| The Guide and XAM dialogs only show while the title presents (xsdk GUIDE) | Loading screens keep presenting while scenes load |
| A frame's step is capped on the console (Cuphead360: 1/30 s), while audio runs on real time | The same cap |
| Exit aborted in static destructors while worker threads still ran (Balatro360) | Exit stops the workers, then calls `_exit`, and returns to the dashboard on a button the title reads |

### Audio

| Found on hardware (port) | What crab360 does about it |
|---|---|
| Vorbis opens, seeks or reads in the mix made dropouts; threads sharing a hardware thread take 20 ms turns; Xenon decodes Vorbis at about 35 ms per audio second (Spire360) | Opens and seeks run on the loader, and long sounds decode in parts. The feeder runs at +1 with `frames_ahead` 12 |
| Decoding a whole long clip on its first play caused 0.2–0.6 s hitches (Cuphead360) | Clips over 1.5 s stream |

### Faults, logs and evidence

| Found on hardware (port) | What crab360 does about it |
|---|---|
| xsdk has no fault handler. A null store returns to the dashboard within 1–2 s; other faults freeze the console; either way the log just stops (ctr360) | Faults are reproduced on Windows, where the same null write crashes. The log has a writer thread with heartbeat lines written through to the drive: the frame count and the current stage, every 2 s, then every 10 s. A switchable trace writes each line through with `fsync` |
| In 32-bit mode, GCC's record forms on 64-bit values test only the low word (Cuphead360, round 11) | Phase 2 compiles every file through Cuphead360's `record_forms.py` launcher, as it stands then, and runs an I64CHECK at boot. Prebuilt libraries aren't covered. 64-bit integers stay out of the game logic where they aren't needed |
| Every playtest report was reproduced by replaying the exact session, not by guessing (Spire360's `[CMD]` replays) | The console log records the run seed, each frame's dt and pad words. The Windows binary replays them |
| Console-only look issues need console captures (Spire360) | Back + RB writes a BMP to `game:\shots` |
| The USB drive gets ejected (Spire360) | Console logs and shots are copied into `out/console/runNN` before anything else |

### Engine semantics (Cuphead360's documented Unity rules)

Review `engine/scene` and `engine/anim` once against these:
- AddComponent, Instantiate and scene activation run Awake, then OnEnable, at once.
- Start runs before a behaviour's first Update.
- Destroy is deferred to the end of the frame.
- Deactivating a GameObject stops its coroutines.
- No coroutine resumes in the frame it yielded in, except after WaitForEndOfFrame, and after WaitForFixedUpdate
  yielded inside FixedUpdate.
- A non-looping animator state with exit time 0 leaves at its clip's end, not on entry (Cuphead360, round 14).

### Working on the user's PC

These follow the global rules in `~/.claude/CLAUDE.md` and ctr360's PC harness:
- Test runs never take focus: the window is hidden or off-screen with `SW_SHOWNOACTIVATE`, sound is muted, and
  input comes from scripts. Results are read from the log and saved frames.
- `focuswatch.py` confirms a test mode leaves focus alone before it's used routinely.
- No GUI apps in WSL, and never `wsl --shutdown` or terminating the shared distro.
- Builds use 2 compilers (the user's request on the other ports).
- One Python job at a time.

## Target layout

```
engine/ + game/                 shared C++20, same APIs as today
  engine/render/rhi_vk.cpp      one Vulkan renderer, kept to vulkan4xenon's subset
  engine/render/shaders/        GLSL 450 sources + generated SPIR-V (our own code, committed)
  engine/data/pack.cpp          CHPK packs: pread, 256 KB LZ4 chunks, loader thread, 2 GB guard
  engine/platform/win32/        window (hidden in tests) + VK_KHR_win32_surface, XInput 1.4, XAudio2 2.9
  engine/platform/xsdk/         vulkan4xenon display surface, XamInputGetState + pad thread, xsdk_audio
                                feeder, thread placement, xsdk_save_mount, Guide, language, BMP shots,
                                big_alloc, log writer + heartbeat

Windows  CMake, "Visual Studio 17 2022" x64, /MP2   -> crab360.exe   iteration, tests, ASan, sampler
Console  CMake + xsdk toolchain (GCC 15.3)          -> default.xex   WSL CTR360-XSDK, everything in /opt/crab360-xsdk
         compiler launcher: Cuphead360's record_forms.py
```

- **The console build lives in `/opt/crab360-xsdk`.** That folder holds its own clones of xsdk, vulkan4xenon and
  glslang-xenon at the latest heads, plus the build output.
  - Other sessions move the shared `/opt/ctr360-xsdk` checkouts. Balatro360 moved to private clones for that
    reason.
  - `build.sh` fetches the heads and says when they've moved.
  - The shared toolchain (GCC) is reused while xsdk's `tools/toolchain` tree is unchanged.
- **Retired, and kept frozen on a local `xdk` branch:**
  - `engine/platform/x360` and `engine/platform/sdl` (the GL backend);
  - `build/xbox360`, `tools/build_x360.bat`, `tools/run_xenia.*`, `tools/gen_vcxproj.py` and
    `tools/dev/check_x360_shaders.py`.

  The null platform stays for the tests.

### Language: C++20

The XDK's compiler was the only reason for C++03. xsdk's GCC 15.3 builds C++23 with libstdc++'s threads and atomics,
and MSVC 2022 builds C++20.

What C++20 gives the port:
- **Coroutines** map C#'s `IEnumerator` coroutines one to one. Today each is a `Task` subclass with a hand-written
  `resume()` state machine, the most error-prone code in the port.
- **`override`** turns a silently broken virtual into a compile error: a misspelt or mistyped override that is
  never called. One mechanical pass with clang-tidy's `modernize-use-override` adds it everywhere, and GCC's
  `-Wsuggest-override` keeps it complete.
- **Smaller wins:** lambdas for events and delayed calls, `enum class`, range-for and `auto`.

What stays the same:
- No exceptions in game code, and no reliance on RTTI.
- Files are read little-endian through `load_le*`.
- Big arrays stay off the stack (each thread gets 1 MB).
- 32-bit colours stay out of enums, since GCC makes such an enum unsigned.

Build flags:
- GCC: `-fsigned-char` (PowerPC GCC's `char` is unsigned; the XDK's was signed), `-fno-strict-aliasing` and
  `-ffp-contract=off`.
- MSVC: `/fp:precise`.

With these, both builds compute the same floats, which the session replays need.

Existing code keeps compiling. Apart from the `override` pass, it's converted only where it's touched anyway.

Risk: GCC's coroutine code for PowerPC is untested here. The first console build runs a coroutine self-test at
boot and logs the result.

### Renderer

**Vulkan 1.0, kept to vulkan4xenon's SUPPORT.md:**
- Descriptors: combined image samplers, and push constants or uniform blocks of at most 4,032 bytes.
- Formats: BC1 and BC3 with their sRGB forms, R8 with a view swizzle for A8, and R8G8B8A8.
- FIFO presents, one image acquired at a time.
- Pipelines for each shader and blend pair are made at start-up.

**Memory:**
- A vertex ring of about 2 MB a frame (Cuphead360's size), in one block.
- A static quad index buffer.
- The cached staging ring for uploads.
- Textures sub-allocated within a budget, with LRU eviction.

**Colour space:**
- The game blends in linear space, and vulkan4xenon has no sRGB or gamma colour attachments.
- So the scene draws into `A2B10G10R10_UNORM`, which blends linearly, and a last pass encodes it into the
  `B8G8R8A8` swapchain. Textures sample through the sRGB formats, which use Xenos's piecewise-linear curve on the
  console.
- Windows uses the same 10-bit target, so banding in night scenes shows there first. If it's visible, ask about
  xsdk's gamma target in vulkan4xenon (the shared repositories, so ask first).

**Shaders:**
- GLSL compiled to SPIR-V by glslang-xenon's host build in WSL, and the SPIR-V committed. Both builds embed the same
  words, so the console's `v4x_shader_bundle` matches them by hash and nothing compiles on the console.
- The XEX bundles xost microcode with vulkan4xenon's `tools/build_shaders.py`.
- `check_shaders.py` (after Balatro360's and Spire360's) runs each shader on xost's simulator: optimised against
  plain, and NaN or infinity on alpha-0 texels.

**Other:**
- PNG shots for Windows scripts; BMP captures on Back + RB on the console.
- Later, a render thread on Balatro360's `threaded_device` model: the main thread fills a draw list, and the render
  thread records and submits it. Balatro360 measured the latency cost of the extra stage, so keep it switchable.

### Data

- **Packs.** The converter stages three, in Cuphead360's `CHPK` layout: objects with localization, textures, and
  audio. Clips stay Vorbis; textures are LZ4 HC. Python's `lz4` package goes into `tools/.venv`.
- **Per-scene preload lists.** The converter lists the textures and sounds each scene references, so a scene loads
  them behind its loading screen, in pack order, not mid-run.
- **Texture telemetry**, measured on Windows first: bytes resident, the peak, and per-scene totals. If the peak
  passes the budget, try dropping mip 0 of textures that are only ever drawn smaller than their size.
- **BC blocks** stay in Vulkan's little-endian layout, and vulkan4xenon swaps them on upload.

### Audio

- **Output.** The mixer's 48 kHz stereo becomes xsdk's frames: 256 samples of 6 channels, as big-endian floats. On
  Windows, XAudio2 2.9 takes it, and most of the XDK backend's feed-thread code carries over.
- **Off the mix thread.** Vorbis opens and seeks move to the loader. Clips over 1.5 s stream, and short ones decode
  in parts.
- **Feeder.** It runs on its own hardware thread at +1, with `frames_ahead` 12. The profile line includes its
  `xsdk_audio_stats`: silent frames and the fewest frames queued.

### Threads (the first console layout, to be measured)

| Hardware thread | Work |
|---|---|
| 0 | game |
| 1 | pad reader (4 ms) and log writer |
| 2 | render (phase 3) |
| 4 | audio feeder, and the loader at -1 |
| 3, 5 | workers |

Threads are `std::thread`, placed with `xsdk_thread_move`.

### Platform details

- **Input:** `XamInputGetState` and Windows' `XInputGetState` fill the same `XINPUT_STATE`. On Windows the keyboard
  also maps onto pad 0.
- **Saves:**
  - On the console, `xsdk_save_mount`: an XContent package under the title ID, falling back to `game:\save`.
  - Writes go to a temporary file, which is closed, then renamed: an open file can't be renamed.
- **The Guide:** `xsdk_system_ui_open` is polled once a frame, and the game pauses while it's up.
- **Language:** `xsdk_system_language` picks the default locale.
- **Log:** `crab360.log` beside the XEX. Its first line names the commit; then the memory, heartbeat, SLOW-frame
  (over 0.5 s, with its phases), scene-load and every-600-frames lines.
- **Title:** ID `0x43524142` ("CRAB"), name crab360.

## The loop once phase 2 is done

1. **Port or fix on Windows.**
   - Build `crab360.exe`.
   - Run the scripted walkthrough and targeted scripts, hidden and muted, with fixed 1/60 s steps and PNG shots.
   - Compare against the PC game's screenshots. Ask before running the PC game, which takes the desktop.
2. **Before each commit:**
   - the Windows build and tests;
   - the xSDK build in WSL with GCC 15.3, the console's compiler (this replaces the C++98 link check);
   - the audit's numbers.
3. **Before a console run:**
   - the shader simulator check;
   - the walkthrough on the ASan build;
   - a pad monkey from the logo;
   - save/quit/continue runs;
   - a soak with MEMORY lines.
4. **Console run (the user's):**
   - Copy the logs and shots off the USB drive first.
   - Read the heartbeat, profile and MEMORY lines.
   - Replay the session on Windows.

No Xenia at any point.

## Phases

**Phase 0: close out and freeze (small)**
- Fix the Empty Nest's 4 access errors, run the link check, and commit.
- Make a local `xdk` branch at that commit: the frozen XDK build, not pushed unless asked.
- Move CLAUDE.md, STATUS.md, BUILDING.md and PORTING.md to the new workflow: C++20 rules, no Xenia, no XDK, hidden
  test runs.

**Phase 1: the Windows binary**
- CMake with the VS 2022 generator (x64, C++20). The tests become CTest targets on the null platform.
- `engine/platform/win32`, starting from the XDK layer's XInput, XAudio2 and thread code. Its test mode keeps the
  window hidden, the sound muted and the input scripted, and is checked with `focuswatch.py`.
- `rhi_vk.cpp`, the GLSL shaders and the SPIR-V tool. The Vulkan headers are vendored (vulkan4xenon's copy) and
  `vulkan-1.dll` is loaded at run time, so no Vulkan SDK is needed to build.
- Headless offscreen rendering for scripts, with PNG shots.
- The `override` pass.
- Run the walkthrough and fix whatever the 20 unrun commits broke.
- Done when the walkthrough completes, its shots match the PC reference at the checked points, and the ASan run is
  clean.

**Phase 2: the xSDK build**
- The packs and the loader (Windows uses them too).
- `big_alloc`, the cached staging ring and the texture budget.
- The audio feeder and the pad thread.
- `engine/platform/xsdk`.
- `/opt/crab360-xsdk` with its own clones, the CMake title, the `record_forms.py` launcher and the shader bundle.
- `check_shaders.py`, the profile, heartbeat and MEMORY lines, and BMP shots.
- Session recording, and its replay on Windows.
- Boot self-tests for coroutines, byte order and I64CHECK, which only log their results.
- Done when `default.xex` builds in WSL and every pre-console check passes on Windows. The first console run follows.

**Phase 3: console performance (from that run's logs)**
- The render thread and thread placement.
- Pacing: 60 fps, falling back to 30, paced by present statistics.
- Hot spots from the profile lines, and the eDRAM pass count.
- A two-run drift test.

**Phase 4: porting by the audit again**
- The rest of the POI package:
  - the tracker icons (`TargetTrackingManager`);
  - `InitializePoisInRegion`'s details: banned POIs, depth checks, terrain-cover weights and time-data overrides;
  - `PoisEncounteredSaveData`;
  - then close the package with the audit.
- Then the next packages, with coroutine-heavy classes in the C++20 style.

## Decisions

Decided 2026-11-04 (the user: "we will definitely go with the plan"):
- C++20.
- The first console run comes after phase 2.

Still open:
- The LunarG Vulkan SDK on Windows, for its validation layer. Downloading it needs the user's yes. Until then,
  validation runs in WSL on lavapipe, as Balatro360 and Spire360 do.

## Open questions, settled by measurement

- Does the 10-bit linear target band in night scenes?
- What is the resident texture and heap peak, against 512 MB in all and the GPU's 256 MB?
- What does a frame cost on Xenon? The XDK build ran at "a reasonable speed" at alpha-rc1, before about 9,600 lines
  of new systems.

## Later

- **Distribution.** The XEX holds no game code, so it can be released and listed in the Homebrew App Store, as
  Balatro360 and ctr360 are. Players then only convert their own data.
- **The converter** (Python and UnityPy) has to be practical for players: fast, on a modest disk, and simple to
  start. Decide its packaging (a Setup like Spire360's, or a bundled runtime) once the game runs well.
