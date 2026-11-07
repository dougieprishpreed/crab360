# Project status

_2026-11-07. The port builds with xsdk + vulkan4xenon ([XSDK_PLAN.md](XSDK_PLAN.md)); the Microsoft XDK build is
retired and frozen on the local `xdk` branch. Work happens on the Windows binary built from the same sources; the
xSDK console build is checked before each commit. A platform-only console build (2469b34) booted on hardware. The
next console build will be a gameplay candidate, staged once the audit shows the gameplay gaps closed._

## Coverage
From `py -3 tools/dev/audit.py out/GameData ../crab360-re/re` ([AUDIT.md](AUDIT.md)): the share of reachable game
code (decompiled lines, waivers excluded) that has a ported counterpart.

| Area | Share | Notes |
|---|---|---|
| gameplay | 64% | 8,775 reachable methods, 4,740 ported, 399 waived |
| engine | 25% | Low share by design: the port replaces Unity, BehaviorDesigner and Feel internals (waivers in `tools/dev/audit_waivers.txt`) |
| ui | 17% | |
| audio | 25% | |
| meta | 9% | saves, unlocks, codex |

## What works (Windows binary)
| Area | State |
|---|---|
| Converter (`tools/crabconv`) | objects (COB), textures, sprites, animation clips/controllers, localization (14 locales), Wwise audio → Ogg + event table, BehaviorDesigner trees |
| Engine | COB data, asset DB, scene graph/prefabs/lifecycle, Ref<T>, 2D renderer + Unity sort order on one Vulkan renderer (Windows and console), physics2d, particles, Animator, tilemaps + RuleTiles, uGUI + TextMeshPro + localization, audio mixer + interactive music, nav grid + NavMeshAgent |
| Game flow | boot → title → main menu (volumes, language) → run → evolution picker → pause → death/results → main menu / retry |
| Map | generation from the run seed, regions, terrain and water, day and night, food, trees, burrows, the 12 points of interest and the POI picker, mushrooms (seeded secret effects, all 14 effect logics) |
| Player | stats, health/plating, eating + XP, evolution flow with affinities, specialisations and the apex level, charming and courting, burrowing |
| Evolutions | all attack evolutions, all 7 ultimates, the passives' own behaviour (Cheek Pouch, Detachable Tail, Fungoid included) |
| Enemies | BehaviorDesigner runtime + AI tasks, EnemyDirector spawning, melee/ranged/charge/deployable attacks, projectiles and splines, bosses, burrow hunters |
| HUD / UI | health/plating/XP bars, timer, evolution slots, floating damage text, evolution picker |
| Saves | `crab360.sav` (settings + run records, little-endian + CRC-32), see `game/save/save_manager.h`; not yet the game's SaveManager data |

## Known gaps, in porting order
1. **Enemies and world (package 2):** BasicEnemyCharacter and CharacterOrientation2D/CharacterRotation2D parts,
   CrabbybaraMood, Camouflage_Spiderfrog, Crabby Bramble walls, Krabken tentacles, the rest of EnemyDirector
   (boss spawning, enemies-on-screen budget) and MapGenerator (terraforming, enemy init per region),
   WeatherController and mirages, NearbyNavMeshGenerator timing.
2. **In-run UI:** HudUIManager/HudAbilityManager, keyword tooltips (KeywordMappingData, AAbilityIdInformationEntry
   descriptions), boss bar, trackers (TargetTrackingManager), temporary modifier visuals, pause and end-results
   screens, contextual death tips.
3. **Meta:** the game's SaveManager and codex data, run IDs, genetics, challenges, difficulties, achievements,
   tutorial, progress and codex screens, most of the main menu's options.
4. **Sound:** terrain/weather ambience, POI sounds, boss music changer, the Deafening mushroom's mix.

Smaller pending hooks are marked `PENDING` in the sources; `grep "[unported]"` in a walkthrough log lists the
stubbed classes a run touches.

## Testing
```sh
tools/dev/run_walkthrough.sh                       # title → run → death → menu, hidden and muted, 14 PNGs in out/win/walk/
build/win/RelWithDebInfo/crab360.exe out/GameData --headless --script tests/scripts/mushrooms.txt \
    --shot-dir out/win/x/shots --save-dir out/win/x/save   # one feature script
```
`tests/scripts/` has a script per feature (evolutions, passives, ultimates, charm, burrow, mushrooms, ...); the
script commands are in `game/ui/ui_script.cpp`.

The loop:
1. Port and fix on the Windows binary: scripted runs, hidden and muted, with PNG shots.
2. Before a commit: the xSDK build in WSL (`tools/xsdk/build.sh`).
3. Before a console run: the pre-console checks on Windows, then `tools/dev/stage_console.py --xex`.
4. Console runs are the user's.

There's no Xenia step: it can't run xSDK titles.

## Developer notes
* The workflow is in `CLAUDE.md`. Coding rules: [PORTING.md](PORTING.md). Design overview: [DESIGN.md](DESIGN.md).
* Reference material (decompile, object JSON db) is on the temporary `re-reference` branch (see `CLAUDE.md`);
  `py -3 tools/dev/re/view.py <Class> [funcRegex]` condenses a class's decompile, `tools/dev/re/dis.py`
  disassembles generic bodies the decompile lacks.
