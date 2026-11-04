# Building crab360

crab360 contains **no game content**. You need your own copy of the PC version of
*Everything is Crab* (version 1.1.2; see "Other game versions" below).

> **The build is moving.** crab360 is moving from the Microsoft XDK to the open
> [xsdk](https://github.com/xenosworks/xsdk) toolchain and [vulkan4xenon](https://github.com/xenosworks/vulkan4xenon).
> Until that lands, there is no console build to follow here. The old XDK guide is kept on the `xdk` branch, and
> [XSDK_PLAN.md](XSDK_PLAN.md) describes the new build. This page will describe it once it works.

## Convert your game data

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

## Other game versions

The converter ships the script layouts for game version 1.1.2. For another version:
1. Dump the IL2CPP metadata with Il2CppDumper, from `GameAssembly.dll` and
   `Everything is Crab_Data\il2cpp_data\Metadata\global-metadata.dat`.
2. Install `TypeTreeGeneratorAPI`.
3. Pass the dump's `DummyDll` folder to the converter with `--dummy-dll`.

Gameplay code may still need changes if the game's logic changed.
