# crab360

An unofficial Xbox 360 port of *Everything is Crab*: a C++ reimplementation of the game's code that runs on data
converted from your own copy of the PC game.

**No game content is included.** You need a legally obtained copy of the PC version (1.1.2). The bundled converter
turns it into crab360's data, and you build the console executable yourself with the open
[xsdk](https://github.com/xenosworks/xsdk) toolchain and [vulkan4xenon](https://github.com/xenosworks/vulkan4xenon).
The same code also builds as a Windows program, which is how the port is tested day to day.

## Status

**Playable on the console, but barely tested there.** The whole game is ported, and it's played and checked day to
day on the Windows build, but it has had very little testing on real hardware so far: expect bugs, crashes and
slow moments on the Xbox 360, most likely in crowded fights. Reports with the console's `crab360.log` help.

What's in:

- **Runs:** map generation from the run seed, regions, terrain and water, weather, day and night, food, trees,
  burrows and the points of interest; mushrooms with each run's secret effects; endless mode.
- **Evolutions:** the picker, affinities and specialisations, every attack, passive and ultimate evolution.
- **The player:** health, plating, eating, charming allies and courting.
- **Enemies:** every enemy and boss with its behaviour trees, attacks and the director that spawns them, up to the
  final boss.
- **Menus and progress:** saving and resuming runs, genetics, challenges, pressures, achievements, cosmetics, the
  codex, the progress and results screens, settings and button rebinding, in all 14 languages.
- **Controls:** the gamepad throughout, with a stick-driven cursor where the PC game uses the mouse.

Left out on purpose: the PC store, Steam, Twitch, analytics, online services and PC-only options such as the
screen resolution.

Measured against the game's own code, every method a run or a menu can reach is either ported or left out for one
of the reasons above ([docs/AUDIT.md](docs/AUDIT.md)).

## Building

See [docs/BUILDING.md](docs/BUILDING.md): converting your game data, building the console version in Linux or WSL,
and building for Windows. The `360convert` folder converts your game data with nothing to install: run its
`360convert.cmd` and choose `Everything is Crab.exe`.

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
