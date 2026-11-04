// The console's entry point (xsdk). The title's folder is game:\ and the current directory: the data is in
// GameData\ (packs, tools/dev/stage_console.py), saves go to save\, the log to crab360.log.
// Game options can come from crab360_args.txt beside the XEX (whitespace-separated), as on the PC.
#include "../../../game/game.h"
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <string>
#include <vector>

#ifndef CRAB_GIT_COMMIT
#define CRAB_GIT_COMMIT "unknown"
#endif

static void read_args_file(std::vector<std::string>& args) {
    FILE* f = fopen("crab360_args.txt", "rb");
    if (!f) return;
    char buf[2048];
    size_t n = fread(buf, 1, sizeof(buf) - 1, f);
    fclose(f);
    buf[n] = 0;
    for (char* t = strtok(buf, " \t\r\n"); t; t = strtok(0, " \t\r\n")) args.push_back(t);
}

int main() {
    CRAB_LOG("crab360 (xSDK) %s\n", CRAB_GIT_COMMIT);
    crab::PlatformConfig cfg;
    cfg.width = 1280;
    cfg.height = 720;
    cfg.dataRoot = "GameData";
    std::vector<std::string> args;
    args.push_back("crab360");
    read_args_file(args);
    std::vector<char*> argv;
    for (size_t i = 0; i < args.size(); ++i) argv.push_back(&args[i][0]);
    argv.push_back(0);
    int code = crab::game_main(cfg, (int)args.size(), &argv[0]);
    CRAB_LOG("crab360: exit %d\n", code);
    fflush(stdout);
    // game_main stopped the audio feeder; skip static destructors, which would run under the kernel's threads
    _exit(code);
}
