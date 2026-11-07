# crab360

An unofficial Xbox 360 port of *Everything is Crab*: a C++ reimplementation of the game's code that runs on data
converted from your own copy of the PC game.

**No game content is included.** You need a legally obtained copy of the PC version (1.1.2). The bundled converter
turns it into crab360's data, and you build the console executable yourself with the open
[xsdk](https://github.com/xenosworks/xsdk) toolchain and [vulkan4xenon](https://github.com/xenosworks/vulkan4xenon).
The same code also builds as a Windows program, which is how the port is tested day to day.

## Status

**Work in progress, not playable on the console yet.** Gameplay is being ported first, so that the first console
test can be a normal run. Earlier builds booted on the console; the next console build will be a gameplay
candidate.

On Windows a run plays from the title screen through the map, the evolution picker, death and the results, and
back to the menu. Ported so far:

- **The map:** generation from the run seed, regions, terrain and water, day and night, food, trees, burrows and the
  points of interest.
- **Mushrooms:** they grow around the map, each run's ten kinds get secret effects from the seed, and all 14
  effects work (poisons, healing, evolution points, stat boosts and more).
- **Evolutions:** the picker, affinities and specialisations; the attack evolutions; all 7 ultimates; nearly every
  passive with its own behaviour, not just its stats.
- **The player:** health, plating, eating, charming allies and courting.
- **Enemies:** their behaviour trees and the director that spawns them, melee and ranged attacks, and the bosses.

Still missing, roughly in the order they'll be ported:

- **Enemies:** parts of the shared enemy code and a few enemy-specific behaviours, plus the weather.
- **In-run interface:** the trackers, keyword tooltips, boss bar and the pause and results screens are
  incomplete.
- **Menus and progress:** saving and resuming runs, genetics, challenges, difficulties, achievements, the codex,
  the progress screen and most of the main menu's options.
- **Sound:** some ambience and effects, and the muffled mix of the Deafening mushroom.

Measured against the game's own code, about two thirds of the gameplay code a run can reach is ported, and about a
fifth of the interface code.

## Building

See [docs/BUILDING.md](docs/BUILDING.md): converting your game data, building the console version in Linux or WSL,
and building for Windows.

The console version runs on an Xbox 360 that runs homebrew (such as with ABadAvatar).

## For contributors

- How the code is organised: [docs/DESIGN.md](docs/DESIGN.md)
- Porting rules: [docs/PORTING.md](docs/PORTING.md)
- Measuring how much is ported: [docs/AUDIT.md](docs/AUDIT.md)
- Background on the move to xsdk: [docs/XSDK_PLAN.md](docs/XSDK_PLAN.md)

## Acknowledgements

Thanks to the xenosworks projects for the toolchain and the Vulkan layer this port builds on.

This is a fan project, not affiliated with or endorsed by the game's developers or publisher. Keep your converted
data and builds to yourself: they're made from your copy of the game.
