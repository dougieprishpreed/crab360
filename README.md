# crab360

An unofficial Xbox 360 port of *Everything is Crab*: a C++03 reimplementation of the game's runtime that
runs on data converted from your own copy of the PC game.

**No game content is included.** You need a legally obtained copy of the PC version (1.1.2), convert it
with the bundled converter, and build the .xex yourself with Visual Studio 2010 and the Microsoft Xbox 360 XDK.

* Building and running on the console: [docs/BUILDING.md](docs/BUILDING.md)
* Current state and known gaps: [docs/STATUS.md](docs/STATUS.md)
* Architecture: [docs/DESIGN.md](docs/DESIGN.md), porting rules: [docs/PORTING.md](docs/PORTING.md)

PC/Linux test build (SDL2 + OpenGL):

```sh
cmake -S . -B build/pc && cmake --build build/pc -j
python -m crabconv --game "<game folder>" --out out/GameData     # run from tools/
./build/pc/crab360 out/GameData
```

This is a fan project, not affiliated with or endorsed by the game's developers or publisher.
