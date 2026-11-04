// Game entry point (Windows binary).  The console's entry point is engine/platform/xsdk (phase 2).
// crab360 <GameData> [--headless] [--null-rhi] [game options, see game/game.cpp]
//   --headless  test run: no window (offscreen rendering), muted, the PC's pads and keyboard ignored
//   --null-rhi  draw nothing at all (logic-only runs)
#include "../game/game.h"
#include "../engine/platform/platform.h"
#include <string.h>

namespace crab {
void platform_win32_use_null_rhi();
}

int main(int argc, char** argv) {
    crab::PlatformConfig cfg;
    cfg.dataRoot = argc > 1 ? argv[1] : "GameData";
    for (int i = 2; i < argc; ++i) {
        if (strcmp(argv[i], "--headless") == 0) cfg.headless = true;
        if (strcmp(argv[i], "--null-rhi") == 0) crab::platform_win32_use_null_rhi();
    }
    return crab::game_main(cfg, argc, argv);
}
