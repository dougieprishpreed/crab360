# Building and running crab360 on the Xbox 360

crab360 contains **no game content**. You need your own copy of the PC version of
*Everything is Crab* (version 1.1.2; see "Other game versions" below). The pipeline is:

```
your game folder ──(1) converter, Python──► out\GameData\ ──┐
source code ──────(2) VS2010 + XDK───────► crab360.xex ─────┴─(3) copy both to the console
```

## Prerequisites (Windows PC)

* Visual Studio 2010 (SP1 recommended) with the Xbox 360 XDK installed (final XDK,
  e.g. 2.0.21256). The XDK adds the "Xbox 360" platform to VS2010.
* Python 3.10 - 3.13, 64-bit (`py -3 --version`).
* ~1.5 GB free disk space for the converted data.
* For testing: [Xenia](https://xenia.jp) (recommended while iterating), and a development kit
  or a retail console running unsigned code via ABadAvatar (see "Deploying").

## 1. Convert your game data

From the repository root (for example `F:\downloads\temp\python\hermes\crab360`):

```bat
cd tools
py -3 -m venv .venv
.venv\Scripts\pip install -r requirements.txt
.venv\Scripts\python -m crabconv --game "F:\Program Files (x86)\Everything is Crab" --out ..\out\GameData
```

This takes a few minutes and writes `out\GameData\` (about 500-700 MB):

| path | contents |
|---|---|
| `files.txt` | list of converted Unity files |
| `objects\*.cob` | scenes, prefabs and game data (object trees) |
| `tex\*.ctx` | textures (DXT1/DXT5/A8/RGBA) |
| `audio\`, `loc\` | sounds/music and localised text |

Useful options: `--only objects|audio|loc` (re-run one step), `--no-compress`
(uncompressed textures, much more memory), `--no-mips`.

Never commit or share `out\` - it is derived from your copy of the game.

## 2. Build the .xex

The project file list is generated from the source tree. After every update of the source
(`git pull`, or a ZIP download from GitHub: *Code → Download ZIP*, then copy the contents of the
extracted `crab360-main` folder over your crab360 folder; your `out\` and `tools\.venv\` are kept):

```bat
py -3 tools\gen_vcxproj.py
```

Then open `build\xbox360\crab360.sln` in Visual Studio 2010, pick a configuration
(`Debug`, `Profile` or `Release`) for the `Xbox 360` platform and build (F7).
The result is `build\xbox360\<Configuration>\crab360.xex`.

Every successful build then packages a ready-to-run folder (`tools\make_release.bat`, run by
the `CrabRelease` step at the end of the build):

```
release\crab360\default.xex        (Release; Debug/Profile go to release\crab360-<Configuration>\)
release\crab360\GameData\...       (mirror of out\GameData; only changed files are copied)
```

Close Xenia before rebuilding, otherwise `default.xex` is locked and the step fails.

Command line alternative (from a "Visual Studio Command Prompt (2010)"):

```bat
msbuild build\xbox360\crab360.sln /p:Configuration=Release /p:Platform="Xbox 360" /m > build.log
```

Configurations:

* **Debug** - no optimisation, debug D3D/XAPI libraries, asserts on. Slow.
* **Profile** - optimised, links `xbdm.lib`, instrumented D3D (PIX works).
* **Release** - optimised with LTCG; use this for normal play.

Optional compile switches (add to *C/C++ → Preprocessor Definitions*):

* `CRAB_X360_TILED_TEXTURES` - use tiled textures (faster) instead of linear ones.
  Not yet verified on hardware; if textures look scrambled, remove it.
* `CRAB_X360_XCONTENT_SAVES` - store saves in an XContent container on the signed-in
  profile's storage device (shows the device selector) instead of `game:\save`.
  Every save is committed with `XContentFlush("save")` (hook registered in
  `platform_x360.cpp`).  Without a signed-in profile, or if the selector is cancelled,
  the game falls back to `game:\save`.  Not handled yet: storage device removal while
  running (`XN_SYS_STORAGEDEVICESCHANGED`) and the TCR saving indicator.

The save file is `crab360.sav` (one slot: settings + meta progression, see
`game/save/save_manager.h`).  It is little-endian with a CRC-32, so a save copied from the
PC build works on the console and vice versa; a corrupt file is ignored (defaults load).

## 3. Deploying and running

Always run the packaged `release\crab360\` folder: `default.xex` loads its data from the
`GameData` folder next to it (`game:\GameData`), and writes `crab360.log` and `save\` there.

### Xenia (day-to-day testing)

Open `release\crab360\default.xex` in Xenia (*File → Open*, or `xenia_canary.exe
release\crab360\default.xex`). Iterate there; take a build to real hardware once it looks right
in Xenia, because Xenia's GPU and audio emulation are not exact.

### Retail console (ABadAvatar)

Any retail console can run unsigned code with the ABadAvatar exploit; follow its instructions.
Then copy the whole `release\crab360` folder to the console's HDD or a USB drive (FTP or USB)
and start `default.xex` from your homebrew launcher. Use a writable drive so saves and the log
work.

### Development kit

1. Set your kit as the default console in *Xbox 360 Neighborhood*.
2. Copy the packaged folder: `xbcp /r /y /t release\crab360 devkit:\crab360`
   (the first copy takes a while; GameData is 500+ MB).
3. Start it with `xbreboot devkit:\crab360\default.xex`, or set *Deployment → Remote Root*
   and press F5 to debug.

## Logs and crashes

The engine prints everything through `OutputDebugString`:

* with the debugger attached the log appears in the VS *Output* window;
* otherwise run `xbWatson.exe` (XDK tools) to capture the log from a kit.
* the same log is always written to `crab360.log` next to the xex (`game:\crab360.log`),
  which is the only log on a console without a debugger; it is overwritten on each start.

A fatal error logs `FATAL file:line: message` and breaks into the debugger.

## Reporting build or runtime problems back

The Xbox 360 code cannot be compiled in the cloud session, so first builds will need a
few rounds. When something fails, send:

1. **Compile/link errors:** the complete `build.log` from the msbuild command above
   (or select all in the VS *Output* window, copy and paste). Don't trim the list:
   later errors are often caused by earlier ones and help find the cause.
2. **Runtime problems:** the full debug log (Output window or xbWatson), the callstack
   if it crashed in the debugger (*Debug → Windows → Call Stack*, copy all), and a
   photo or screenshot if something renders wrongly.
3. Your XDK version (*Help → About* in Xbox 360 Neighborhood, or the XDK installer name).

## Xbox 360 renderer notes (for developers)

* 1280x720 back buffer (A8R8G8B8) + D24S8 depth: fits the 10 MB EDRAM, no
  predicated tiling. Non-widescreen TVs get the console's scaler.
* Shaders are HLSL compiled at startup with `D3DXCompileShader` (`vs_3_0`/`ps_3_0`),
  mirroring the GLSL shaders of the PC build (`engine/platform/sdl/rhi_gl.cpp`).
* Texture data stays bottom-up like Unity (same as the GL backend); RGBA bytes are
  reordered to A,R,G,B; DXT blocks are 16-bit swapped (GPUENDIAN_8IN16).
* Vertex colours are declared `D3DCOLOR` and swizzled with `.argb` in the vertex shader
  because the big-endian CPU writes them as `0xRRGGBBAA`.
* Geometry uses `DrawIndexedPrimitiveUP`, split into chunks of up to 6144 indices.

All console specific code lives in `engine/platform/x360/`. Everything else is shared
with the PC/Linux build (`CMakeLists.txt`), which is what the automated tests use.

## Future: the open xsdk

Once [xenosworks/xsdk](https://github.com/xenosworks/xsdk) is mature enough, an xsdk
backend can be added next to `engine/platform/x360/` (platform layer, RHI and audio
backend only) so the xex can be built without the Microsoft XDK, and in the cloud.

## Other game versions

The converter ships the script layouts for game version 1.1.2. For another version,
dump the IL2CPP metadata with Il2CppDumper (`GameAssembly.dll` +
`Everything is Crab_Data\il2cpp_data\Metadata\global-metadata.dat`), install
`TypeTreeGeneratorAPI` and pass the dump's `DummyDll` folder with `--dummy-dll`.
Gameplay code may still need changes if the game's logic changed.
