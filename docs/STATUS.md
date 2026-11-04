# Project status / handoff

_2026-11-04: moving to xSDK + vulkan4xenon ([XSDK_PLAN.md](XSDK_PLAN.md)). The XDK build is retired and frozen on
the local `xdk` branch. Its last state: alpha-rc1, booting on a retail console into gameplay at a reasonable speed,
with the scripted walkthrough passing in Xenia. Since that build (2026-10-22), about 9,600 lines of new systems
(regions, POIs, evolution picker and affinities, run loop) have been compiled but not yet run. The first
Windows-binary walkthrough (phase 1) is their first run._

## What works
| Area | State |
|---|---|
| Converter (`tools/crabconv`) | objects (COB), textures (DXT1/5, A8, RGBA, mips), sprites (UVs rebuilt), animation clips/controllers, localization (14 locales), Wwise audio → Ogg + event table, BehaviorDesigner trees. Verified on Linux and Windows (identical output). |
| Engine | COB data, asset DB, scene graph/prefabs/lifecycle, Ref<T>, 2D renderer + Unity sort order, physics2d, particles, Animator, tilemaps + RuleTiles, uGUI + TextMeshPro + localization, audio mixer + interactive music, nav grid + NavMeshAgent |
| Platforms | SDL2/OpenGL (PC, tests); Xbox 360 (D3D9, XInput, XAudio2, XContent saves, VS2010 project): builds, boots on hardware; sound (AudioManager music/states, MMF/attack/UI SFX) and linear-colour-space rendering verified in Xenia, console test pending |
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
* PC/Linux GL backend still blends in gamma space (the 360 backend does the game's linear colour space)
* Audio not ported yet: PlayerEvolutionAudioEvent, ReactToHoverUI, ShortcutHint, terrain/weather ambience,
  POI sounds, boss/miniboss music, music cue callbacks (evolution reveal uses the game's fallback timing)

## Testing loop
The plan's loop (XSDK_PLAN.md, "The loop once phase 2 is done"):
1. Port and fix on the Windows binary: scripted runs, hidden and muted, with PNG shots.
2. Before a commit: the xSDK build in WSL.
3. Before a console run: the pre-console checks on Windows.
4. Console runs are the user's.

There's no Xenia step: it can't run xSDK titles.

## Developer notes
* Development continues in a local Windows Claude Code session; the workflow is in `CLAUDE.md`.
* Reference material (decompile, object JSON db) is on the temporary `re-reference` branch (see `CLAUDE.md`);
  regenerate from scratch with `tools/dev/re/README.md`.
* Coding rules: `docs/PORTING.md`. Design overview: `docs/DESIGN.md`.
* Work one track at a time (cloud quota).
