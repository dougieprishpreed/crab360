// Game entry point (PC build).  The Xbox 360 entry point is engine/platform/x360/main_x360.cpp
#include "../game/game.h"
#include "../engine/platform/platform.h"

int main(int argc, char** argv) {
    crab::PlatformConfig cfg;
    cfg.dataRoot = argc > 1 ? argv[1] : "GameData";
    for (int i = 2; i < argc; ++i)
        if (strcmp(argv[i], "--headless") == 0) cfg.headless = true;
    return crab::game_main(cfg, argc, argv);
}
