# Project status / handoff

_Last updated at the end of the first development session._

## What works (verified in the cloud PC/Linux build)
| Area | State |
|---|---|
| Converter (`tools/crabconv`) | objects (COB), textures (DXT1/5, A8, RGBA, mips), sprites (UVs rebuilt), animation clips/controllers (`anim.py`), localization 14 locales (`loc.py`), Wwise audio → Ogg + event table (`audio.py`), BehaviorDesigner tree export (`bd.py`, WIP) |
| Engine core | COB data, asset DB, scene graph/prefabs/lifecycle, Ref<T>, 2D renderer + Unity sort order, physics2d, particles, Animator, tilemaps + RuleTiles, uGUI + TextMeshPro + localization, audio mixer + interactive music, nav grid + NavMeshAgent |
| Platforms | SDL2/OpenGL (PC, tests); Xbox 360 (D3D9, XInput, XAudio2, VS2010 project) **written but never compiled** |
| Game | TDE core (Character, abilities, movement, orientation, health, damage), MMF feedbacks, input actions from the game's bindings, GameFlowController boot → main menu title screen, map generation + time/day-night + camera |
| Tests | big-endian PPC build under qemu matches x86 (scene_test, anim_be_test) |

`./build/pc/crab360 <GameData> --headless --frames 120 --shot out.png` boots to the title screen.
`--scene level7` starts the gameplay scene directly (map generates, player spawns).

## Paused tracks (code is in the tree, partially done)
Resume them **one at a time**.

1. **Player / stats / evolutions** (`game/world/stats`, `characters`, `items`, `evolutions`, `game/tde`, `game/input`)
   * done: World.Stats value types & entity stats, StatCharacter/PlayerCharacter (partial), food items & eating (partial), evolution data structures
   * missing: `game/world/evolutions/evolution.cpp` (EvolutionHandler/Manager/abilities) — currently replaced by
     `evolution_wip_stubs.cpp` and `passives_gen.cpp` is disabled with `#ifdef CRAB_WIP_PASSIVES`;
     attacks/dashes, ActivateOnPlayerConstraint visuals, tests/player_test
2. **Enemies / AI** (`game/ai/bd`, `game/world/characters/enemies`, `tools/crabconv/bd.py`)
   * done: BehaviorDesigner runtime compiles, tree data export
   * missing: game AI tasks, EnemyDirector, enemy characters/attacks, tests/enemy_test
3. **Meta-progression / saves** (`game/save`, `game/unlockables`, `game/runtime`)
   * done (alpha): `SaveManager` (one slot `crab360.sav`, tagged little-endian key/value + CRC-32,
     corrupt/missing -> defaults), loaded/applied in `GameFlowController::Boot`; persists volumes +
     language (saved when the settings panel closes) and a CoreSaveDataSnapshot/PersonalRunRecords subset
     (runs, wins/losses, play time, total kills, best level, most kills, longest run, fastest win), recorded at
     run end; results screen shows the kills row and record trophies. `tests/save_test` (byte-identical on PPC/qemu).
     PC saves go to `./save` (`--save-dir` overrides; only written after a normal boot, not `--scene`/tests).
   * missing: unlockables (difficulties, genetics, challenges, achievements, codex), RuntimeDataManager run data,
     progress screens, 360 device-removal handling
4. **Game UI screens** (`game/ui`)
   * started: UnityEvent persistent-call dispatch
   * missing: main menu flow, HUD, pause, evolution picker, end screens, credits, language select

## Not started
Remaining attacks/dashes/ultimates, POIs (12), mushrooms (14 effects), bosses, weather/temperature,
burrows, carcinisation/cataclysm, tutorial, codex/achievements screens.

## Next steps for the user (Xbox 360)
Follow `docs/BUILDING.md` once the core gameplay loop lands: run the converter on the PC game folder,
`python tools/gen_vcxproj.py`, build `build/xbox360/crab360.sln` with VS2010 + XDK, and send back the
full error list. Hardware assumptions to confirm are listed in BUILDING.md (vertex colour swizzle,
DXT 16-bit swap, D3DXCompileShader at runtime, XAudio2 feed thread).

## Developer notes
* Reference material (decompile, object JSON db) is local-only; regenerate with `tools/dev/re/README.md`.
* Coding rules: `docs/PORTING.md`. Design overview: `docs/DESIGN.md`.
* The uploaded `Everything is Crab.zip.00x` files are still in the repo history for the cloud sessions;
  delete them from the repo when no longer needed.
