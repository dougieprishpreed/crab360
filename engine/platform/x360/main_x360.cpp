// Xbox 360 entry point.  The PC entry point is main/main.cpp.
//
// Unattended test runs: if game:\crab360_args.txt exists, its contents are extra command-line
// arguments, exactly like the PC build's (e.g. "--script scripts\alpha_run_loop.txt"; written by
// tools\run_xenia.bat).  Paths given to path options are relative to game:\ (the folder of the
// .xex), and script screenshots go to game:\shots unless --shot-dir says otherwise.
#include "../../../game/game.h"
#include "../../core/file.h"
#include <xtl.h>
#include <stdio.h>
#include <string.h>
#include <string>
#include <vector>

static bool is_path_option(const char* a) {
    return strcmp(a, "--script") == 0 || strcmp(a, "--shot") == 0 || strcmp(a, "--save-dir") == 0 ||
           strcmp(a, "--shot-dir") == 0;
}

// Reads game:\crab360_args.txt into args (whitespace-separated, no quoting).
static void read_args_file(std::vector<std::string>& args) {
    FILE* f = fopen("game:\\crab360_args.txt", "rb");
    if (!f) return;
    char buf[2048];
    size_t n = fread(buf, 1, sizeof(buf) - 1, f);
    fclose(f);
    buf[n] = 0;
    bool hasShotDir = false;
    for (char* t = strtok(buf, " \t\r\n"); t; t = strtok(0, " \t\r\n")) {
        bool pathValue = !args.empty() && is_path_option(args.back().c_str());
        if (strcmp(t, "--shot-dir") == 0) hasShotDir = true;
        args.push_back(pathValue ? crab::file_join("game:\\", t) : std::string(t));
    }
    if (!hasShotDir) {
        args.push_back("--shot-dir");
        args.push_back("game:\\shots");
    }
    for (size_t i = 0; i + 1 < args.size(); ++i)
        if (args[i] == "--shot-dir" || args[i] == "--save-dir") CreateDirectoryA(args[i + 1].c_str(), NULL);
    std::string line;
    for (size_t i = 0; i < args.size(); ++i) line += " " + args[i];
    CRAB_LOG("x360: crab360_args.txt:%s\n", line.c_str());
}

void __cdecl main() {
    crab::PlatformConfig cfg;
    cfg.width = 1280;
    cfg.height = 720;
    cfg.title = "crab360";
    cfg.dataRoot = "game:\\GameData";
    std::vector<std::string> args;
    args.push_back("crab360.xex");
    read_args_file(args);
    std::vector<char*> argv;
    for (size_t i = 0; i < args.size(); ++i) argv.push_back(&args[i][0]);
    argv.push_back(0);
    crab::game_main(cfg, (int)args.size(), &argv[0]);
    // A title should not return to the system on its own; game_main only exits on
    // fatal errors or when a test script ends.  Go back to the dashboard.
#ifdef XLAUNCH_KEYWORD_DEFAULT_APP
    XLaunchNewImage(XLAUNCH_KEYWORD_DEFAULT_APP, 0);
#else
    XLaunchNewImage(NULL, 0);
#endif
}
