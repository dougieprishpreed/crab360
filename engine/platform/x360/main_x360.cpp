// Xbox 360 entry point.  The PC entry point is main/main.cpp.
#include "../../../game/game.h"
#include <xtl.h>

void __cdecl main() {
    crab::PlatformConfig cfg;
    cfg.width = 1280;
    cfg.height = 720;
    cfg.title = "crab360";
    cfg.dataRoot = "game:\\GameData";
    static char arg0[] = "crab360.xex";
    char* argv[2] = { arg0, 0 };
    crab::game_main(cfg, 1, argv);
    // A title should not return to the system on its own; game_main only exits on
    // fatal errors.  Go back to the dashboard.
#ifdef XLAUNCH_KEYWORD_DEFAULT_APP
    XLaunchNewImage(XLAUNCH_KEYWORD_DEFAULT_APP, 0);
#else
    XLaunchNewImage(NULL, 0);
#endif
}
