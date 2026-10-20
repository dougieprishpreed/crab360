# Project status / handoff

_Alpha release candidate 1 (alpha-rc1). Verified in the cloud PC/Linux build; the Xbox 360 build has not
been compiled yet — that is the next step (see the end of this file)._

## What works
| Area | State |
|---|---|
| Converter (`tools/crabconv`) | objects (COB), textures (DXT1/5, A8, RGBA, mips), sprites (UVs rebuilt), animation clips/controllers, localization (14 locales), Wwise audio → Ogg + event table, BehaviorDesigner trees. Only run on Linux so far. |
| Engine | COB data, asset DB, scene graph/prefabs/lifecycle, Ref<T>, 2D renderer + Unity sort order, physics2d, particles, Animator, tilemaps + RuleTiles, uGUI + TextMeshPro + localization, audio mixer + interactive music, nav grid + NavMeshAgent |
| Platforms | SDL2/OpenGL (PC, tests); Xbox 360 (D3D9, XInput, XAudio2, XContent saves, VS2010 project) **written but never compiled** |
| Game flow | boot → title → main menu (settings: volumes, language) → run → evolution picker → pause → death/results → main menu / retry |
| Player | stats, health/plating, eating + XP, evolution flow and passive stats, basic attack and dash, hit flash feedbacks |
| Enemies | BehaviorDesigner runtime + AI tasks, EnemyDirector spawning, enemy characters/attacks (melee), health/plating bars shown after hits, water splash ring on water |
| World | map generation, day/night time, camera |
| HUD / UI | health/plating/XP bars, timer, evolution slots, floating damage text |
| Saves | `crab360.sav` (settings + run records, little-endian + CRC-32, corrupt/missing → defaults), see `game/save/save_manager.h` |
| Tests | scene, render, anim, anim_be, ui, player, world, enemy, audio, save tests; scripted walkthrough `tests/scripts/alpha_run_loop.txt`; big-endian PPC/qemu output byte-identical to x86 (scene, anim, save; audio within 1 LSB float rounding); world/enemy/player tests + walkthrough clean under AddressSanitizer |

```sh
./build/pc/crab360 <GameData>                      # play (SDL window, keyboard/gamepad)
./build/pc/crab360 <GameData> --headless --script tests/scripts/alpha_run_loop.txt   # walkthrough, 14 PNGs
./build/pc/crab360 <GameData> --scene level7       # straight into a run (no saves written)
```

## Known gaps (after alpha)
* Special behaviours of the 36 passives (their stat parts work); evolution descriptions show "+?" for values
* Other attacks, dashes and ultimates; ranged enemy weapons; bosses
* POIs (12), mushrooms (14 effects), weather/temperature, burrows, carcinisation/cataclysm, tutorial
* Unlockables (difficulties, genetics, challenges, achievements, codex), progress/codex screens, RuntimeDataManager run data
* Credits and language-select scenes not wired; quitting a run from pause isn't recorded as a run
* Water depth shader coverage (WaterShader.WaterLevelController)
* 360: storage-device removal handling, TCR saving indicator, atomic save writes

## Next step for the user: first Xbox 360 build
Follow `docs/BUILDING.md`: run the converter on the PC game folder, `py -3 tools\gen_vcxproj.py`, build
`build\xbox360\crab360.sln` (Release, Xbox 360) with VS2010 + XDK, and send back the full `build.log`.
Expect a few rounds of compile fixes — none of the 360 code has been through a compiler yet. Hardware
assumptions to confirm are listed in BUILDING.md (vertex colour swizzle, DXT 16-bit swap,
D3DXCompileShader at runtime, XAudio2 feed thread, tiled textures).

## Developer notes
* Reference material (decompile, object JSON db) is local-only; regenerate with `tools/dev/re/README.md`.
* Coding rules: `docs/PORTING.md`. Design overview: `docs/DESIGN.md`.
* Work one track at a time (cloud quota).
