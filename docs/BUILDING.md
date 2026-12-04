# Building crab360

crab360 contains **no game content**. You need your own copy of the PC version of
*Everything is Crab* (version 1.1.2; see "Other game versions" below).

> **Test builds.** crab360 builds with the open [xsdk](https://github.com/xenosworks/xsdk) toolchain and
> [vulkan4xenon](https://github.com/xenosworks/vulkan4xenon) (no Microsoft XDK, and no Xenia: it can't run xSDK
> titles). The old XDK guide is on the `xdk` branch; [XSDK_PLAN.md](XSDK_PLAN.md) has the background.

## Convert your game data

### With 360convert (nothing to install)

The `360convert` folder (from the releases, or built with `cmd /c tools\convert\build_360convert.cmd` into
`build\360convert\360convert`) carries the official Python from python.org in its `python` folder and the converter
in `app`, so there is nothing to install. You need about 1.5 GB of free disk space.

1. Extract the `360convert` folder and run `360convert.cmd` in it (or drop `Everything is Crab.exe` on it). It asks
   for `Everything is Crab.exe` in your game folder.
2. It converts the game's data and packs it for the console into a `crab360` folder beside itself (`GameData\`
   and `README.txt`). This takes several minutes. The two logo videos need [ffmpeg](https://ffmpeg.org): one on
   your `PATH`, or `ffmpeg.exe` put beside `360convert.cmd`. Without it they're left out and the game skips the
   logos.
3. Copy your `default.xex` (and its `licenses` folder) into `crab360`.
4. Copy the `crab360` folder to your Xbox 360's drive, for example as `E:\Apps\crab360`, and start `default.xex`.

Never share the `crab360` folder or `default.xex`: they are made from your copy of the game.

### By hand (for development)

You need Python 3.10–3.13, 64-bit (`py -3 --version`), and about 1.5 GB of free disk space.

From the repository root:

```bat
cd tools
py -3 -m venv .venv
.venv\Scripts\pip install -r requirements.txt
.venv\Scripts\python -m crabconv --game "C:\path\to\Everything is Crab" --out ..\out\GameData
```

This takes a few minutes and writes `out\GameData\` (about 500–700 MB):

| path | contents |
|---|---|
| `files.txt` | list of converted Unity files |
| `objects\*.cob` | scenes, prefabs and game data (object trees) |
| `tex\*.ctx` | textures (DXT1/DXT5/A8/RGBA) |
| `audio\`, `loc\` | sounds/music and localised text |

Useful options:
- `--only objects|audio|loc`: re-run one step.
- `--no-compress`: uncompressed textures (much more memory).
- `--no-mips`: no mipmaps.

Never commit or share `out\`: it's made from your copy of the game.

## Build the console version

You need the xsdk toolchain built in Linux or WSL (xsdk's `docs/GETTING_STARTED.md`), with checkouts of xsdk,
vulkan4xenon and glslang-xenon whose libraries are built. `tools/xsdk/build.sh` expects them in
`/opt/ctr360-xsdk`; set `XSDK`, `VULKAN4XENON`, `GLSLANG` and `XSDK_TOOLCHAIN` to use others. From WSL:

```sh
tools/xsdk/build.sh                                  # -> out/console/xex/default.xex
```

Then, on Windows, put the XEX and your converted data together:

```bat
py -3 tools\dev\stage_console.py --xex out\console\xex\default.xex
```

`out\console\crab360\` then holds `default.xex`, `GameData\` (your data in packs: on the console's USB drive every
file opened costs about a tenth of a second, so ~3,800 loose files would load slowly) and `licenses\`. Copy the
folder to the console's drive and start `default.xex` from the dashboard of a console that runs homebrew (such as
with ABadAvatar). Hold Back + Start for two seconds to quit. The log of the last session is `crab360.log` beside
the XEX.

## Build for Windows

The Windows build runs the same code as the console, on Vulkan. You need Visual Studio 2022 (or its Build Tools)
and CMake:

```bat
cmake -S . -B build\win -G "Visual Studio 17 2022" -A x64
cmake --build build\win --config RelWithDebInfo
build\win\RelWithDebInfo\crab360.exe out\GameData
```

Keyboard: WASD to move, arrow keys to aim, J/K/L/I for A/B/X/Y, Enter for Start, Esc for Back. A controller works
too.

## Other game versions

The converter ships the script layouts for game version 1.1.2. For another version:
1. Dump the IL2CPP metadata with Il2CppDumper, from `GameAssembly.dll` and
   `Everything is Crab_Data\il2cpp_data\Metadata\global-metadata.dat`.
2. Install `TypeTreeGeneratorAPI`.
3. Pass the dump's `DummyDll` folder to the converter with `--dummy-dll`.

Gameplay code may still need changes if the game's logic changed.
