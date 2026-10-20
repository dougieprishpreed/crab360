# Project status / handoff

_Alpha release candidate 1 (alpha-rc1). Verified in the cloud PC/Linux build. The Xbox 360 build compiles
with VS2010 + XDK 2.0.21256 and boots on a retail console into gameplay at a reasonable speed; open issues
on 360: no sound, graphical glitches. Testing now iterates in Xenia (see the end of this file)._

## What works
| Area | State |
|---|---|
| Converter (`tools/crabconv`) | objects (COB), textures (DXT1/5, A8, RGBA, mips), sprites (UVs rebuilt), animation clips/controllers, localization (14 locales), Wwise audio → Ogg + event table, BehaviorDesigner trees. Verified on Linux and Windows (identical output). |
| Engine | COB data, asset DB, scene graph/prefabs/lifecycle, Ref<T>, 2D renderer + Unity sort order, physics2d, particles, Animator, tilemaps + RuleTiles, uGUI + TextMeshPro + localization, audio mixer + interactive music, nav grid + NavMeshAgent |
| Platforms | SDL2/OpenGL (PC, tests); Xbox 360 (D3D9, XInput, XAudio2, XContent saves, VS2010 project): builds, boots on hardware; no sound yet, graphical glitches |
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

## Xbox 360 testing loop
Each build packages `release\crab360\` (`default.xex` + `GameData`, `tools/make_release.bat`). The local
Claude Code session builds it, runs it in Xenia and reads `crab360.log` (next to default.xex) and
screenshots itself; once it looks right in Xenia, the user tests the same folder on a console
(ABadAvatar). See `CLAUDE.md` and `docs/BUILDING.md`.

## Developer notes
* Development continues in a local Windows Claude Code session with the XDK and Xenia; the workflow
  is in `CLAUDE.md`.
* Reference material (decompile, object JSON db) is on the temporary `re-reference` branch (see `CLAUDE.md`);
  regenerate from scratch with `tools/dev/re/README.md`.
* Coding rules: `docs/PORTING.md`. Design overview: `docs/DESIGN.md`.
* Work one track at a time (cloud quota).
