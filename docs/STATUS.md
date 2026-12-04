# Project status

_2026-11-12. The port builds with xsdk + vulkan4xenon ([XSDK_PLAN.md](XSDK_PLAN.md)); the Microsoft XDK build is
retired and frozen on the local `xdk` branch. Work happens on the Windows binary built from the same sources; the
xSDK console build is checked before each commit. A platform-only console build (2469b34) booted on hardware. With
the meta package in, the next console build is the alpha release candidate._

## Coverage
From `py -3 tools/dev/audit.py out/GameData ../crab360-re/re` ([AUDIT.md](AUDIT.md)): the share of reachable game
code (decompiled lines, waivers excluded) that has a ported counterpart. The default run counts every method of a class
the game touches (it can't miss dispatch the decompile lost, but over-counts big library classes); `--calls-only`
follows the call graph alone. Both are name based: a ported method can still differ (the behaviour diff and reviews
cover that). By call graph every area is at 100%: each reachable method is ported or waived with its evidence in
`tools/dev/audit_waivers.txt`. The whole-class shares below also count methods nothing in the game calls.

| Area | Share | Notes |
|---|---|---|
| gameplay | 87% | 8,775 reachable methods, 6,296 ported, 1,053 waived (PC store, Steam, Twitch, analytics, folded constant returns, serialization plumbing, each with its evidence); by call graph 99%, the rest one-line accessors |
| engine | 78% | the bundled libraries (BehaviorDesigner, TopDownEngine, Feel). BehaviorDesigner's BehaviorManager is ported as the game has it (task stacks, parallel stacks, conditional aborts, parent reevaluation, interrupts) with the game's composites. Unity audio, scene loading, saves, mobile and debug tools, editor code and options no data turns on are waived with their evidence. Most of what's left is library code the call graph doesn't reach (whole-class count) and small TopDownEngine plumbing (animator parameter binding, event registration). The game's PriorityUpdateManager spreads the map work, the nav mesh rebuilds, the spawns and the behaviour tree passes over frames within its per-frame time budget, as in the game |
| ui | 89% | all screens, the first launch's language choice and the gamepad cursor with every hover, click, drag and drop handler; what's left is the PC login, Twitch and the mouse wheel / right button |
| audio | 83% | by call graph 100%; the rest is code nothing in the game calls |
| meta | 88% | saves, codex, genetics, challenges, pressures, achievements, cosmetics, tutorial; Steam sinks and Lycanthrope (not in the game's genetics) left out |

## What works (Windows binary)
| Area | State |
|---|---|
| Converter (`tools/crabconv`) | objects (COB), textures, sprites, animation clips/controllers, localization (14 locales), Wwise audio → Ogg + event table and attenuations, BehaviorDesigner trees, the logo videos → DXT1 block-patch clips (`video/*.cvd`, ffmpeg) |
| Engine | COB data, asset DB, scene graph/prefabs/lifecycle, Ref<T>, 2D renderer + Unity sort order on one Vulkan renderer (Windows and console), URP-style full-screen passes and camera render targets, physics2d, particles, Animator, tilemaps + RuleTiles, uGUI (raycasts, Unity's pointer events per handler interface: hover, press, click, drag and drop, EventTrigger) + TextMeshPro + localization, audio mixer + interactive music, nav grid + NavMeshAgent |
| Game flow | boot → the two studio logos (a button skips each) → (first launch: language choice) → title → main menu → pressure / genetics / challenge selection → run (tutorial run too) → evolution picker → pause → death/results → progress screen → main menu / retry / endless |
| Meta | the game's save data (core, codex, settings, rebinding), run IDs and save scumming, genetics, challenges, pressures, achievements and their unlocks, cosmetics, the codex (bestiary, evolutions, creations, my stats), settings panel, gamepad rebinding, credits, endless mode with its extinction levels; the main menu's Roadmap and Discord (QQ) buttons unlock the Thank You achievement and its Pacifist genetic (the console opens no pages) |
| Music | gameplay intensity per boss fight, the countdown-to-boss music whose user cues start the countdown and the boss, boss fight music by boss group, picker music and its reveal cues, endless music |
| Sound | the listener follows the player; distance attenuation (the banks' attenuation curves: volume and filters by the emitter's distance), voices under -80 dB virtual as in Wwise; terrain ambience mixed by the terrain around the player; the player's and the enemies' terrain switches, audio states and movement loops, the player's speed RTPC; the enemy priority mix (on-screen enemies by count, target and distance); evolution level RTPCs; the day/night RTPC; the Deafening mushroom's muffled mix |
| Map | generation from the run seed, regions, terrain and water, food, trees, burrows, the 12 points of interest and the POI picker, mushrooms (seeded secret effects, all 14 effect logics) |
| Weather and night | rain, heatwaves and snowstorms with the game's biome weather pass (rebuilt from its compiled shader), raindrops and sizzles, mirages; night's tint and darkness closing in on the player, the night eyes |
| Player | stats, health/plating, eating + XP, evolution flow with affinities, specialisations and the apex level, charming and courting, burrowing |
| Evolutions | all attack evolutions, all 7 ultimates, the passives' own behaviour (Cheek Pouch, Detachable Tail, Fungoid included) |
| Enemies | BehaviorDesigner's BehaviorManager + AI tasks (flocking through the group-movement base), EnemyDirector spawning, melee/ranged/charge/deployable attacks, projectiles and splines, bosses (Aquaconda arenas terraformed and its tail slams turning land to water, Krabken tentacles), burrow hunters, pooling, eating, facing and walking state, the crabbybara's moods, spiderfrog camouflage, Crabby Bramble walls |
| Pickers | evolution picker (it pauses the game) with the game's card descriptions, keyword tooltips, affinity stats and carcinisation preview, each card's bans and unlocks; POI picker with keyword tooltips; specialisation picker with its tooltips; floating damage text |
| Gamepad cursor | VirtualMouseUI: off the combat screen the left stick moves the game's cursor (the d-pad still moves the selection), A clicks under it, the right stick scrolls lists. Every hover tooltip and reaction (character screen, picker affinities and mini cards, pressure bars and their gifts, codex progress bars, info icons, rewards, end screen, pause screen camera and challenge, Stubborn seals), the picker's loadout (a HUD slot clicked then an evolution clicked into it, or an evolution dragged onto a HUD slot), scroll arrows, the difficulty screen's animals, the creature preview facing the cursor and attacking when clicked, the UI's hover / click / drag / drop sounds |
| HUD / screens | HudUIManager (progress bar boss indicators, boss bars, mutagen counter, thermometer), HUD ability slots with Xbox prompts, charm counter, temporary modifiers, WorldGuiManager as the game's IGuiManager, pause screen with the game's confirm popups, character screen (stats, affinity star, evolutions, carcinisation meter, the creature), end results screen with the run's statistics (TrackRunData), contextual death tips and the predator / prey portraits, POI and mushroom trackers, the temporary resistance mark, TooltipManager, the characters' health and plating bars (MMProgressBar with its delayed bar and bump; the drawn bars of the burrows' decay timer and the spider nests) |
| Saves | `crab360.sav`: the game's SaveManager data (little-endian + CRC-32), see `game/save/save_manager.h`; written through a temporary file, which loading falls back to if a write was cut off |

## Left out on purpose
PC-only screens (login, Steam GIF capture), the menu's keyboard-only barrel roll code (R O L L Enter; the Konami
code works on the pad), the mouse's wheel and right button, Steam and Twitch, the teaser trailer, and code nothing in
the game calls (the ambience samplers).

Shaders the game compiled (biome weather, night, mirage fade) are rebuilt from their Vulkan programs: Unity keeps
them as SMOL-V, `out/tools` has the decoder and SPIRV-Cross (built from their GitHub sources). The Xenos can't run
integer or bitwise shader maths, so the rain and the night noise hash with floats: same look, other patterns.

Regions keep their map elements as the game does: an unloaded region saves each element's data and returns it to
its pool, and regenerates it from the pool when simulated again. The nav grid covers the default NavMeshSurface's
volume (425 x 282) centred on the player's region and is rebuilt when the player changes region, as the game's
NearbyNavMeshGenerator does.

Unity engine behaviour the port replaces follows a public reference where the engine's own code isn't available:
the NavMeshAgent crowd follows Recast/Detour's dtCrowd: velocity-based obstacle avoidance (agents steering round each
other and the nav mesh's walls, by Unity's avoidance quality and priority) and collision resolution. Events follow `Helpers.Events`:
listeners by ascending priority (default 1000), ties in the order added, and listeners added during an invoke wait for
the next one; the game's guard against invoking an event from inside its own invoke is not ported (the port's events
also stand for C# delegates, which allow it).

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

Performance: `--profile` logs every 10 s the frame's stages, the costliest component classes, physics and audio
counts and the `CRAB_PERF_ZONE` zones (`engine/core/perf.h`); on the console it comes from `crab360_args.txt`
beside the XEX. `--sample` (Windows) samples the main thread's stacks every millisecond and logs the hottest
functions and their callers at exit; a script's `sampleclear` drops the samples taken until then.

There's no Xenia step: it can't run xSDK titles.

## Developer notes
* The workflow is in `CLAUDE.md`. Coding rules: [PORTING.md](PORTING.md). Design overview: [DESIGN.md](DESIGN.md).
* Reference material (decompile, object JSON db) is on the temporary `re-reference` branch (see `CLAUDE.md`);
  `py -3 tools/dev/re/view.py <Class> [funcRegex]` condenses a class's decompile, `tools/dev/re/dis.py`
  disassembles generic bodies the decompile lacks.
