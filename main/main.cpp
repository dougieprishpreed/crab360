// Game entry point (Windows binary).  The console's entry point is engine/platform/xsdk (phase 2).
// crab360 <GameData> [--headless] [--null-rhi] [game options, see game/game.cpp]
//   --headless  test run: no window (offscreen rendering), muted, the PC's pads and keyboard ignored
//   --null-rhi  draw nothing at all (logic-only runs)
#include "../game/game.h"
#include "../engine/platform/platform.h"
#include <string.h>
#include <stdio.h>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#endif

namespace crab {
void platform_win32_use_null_rhi();
}

#ifdef _WIN32
// a crash prints its exception, the faulting address and a backtrace as crab360.exe-relative addresses, for
// llvm-symbolizer --obj=crab360.exe --relative-address 0x...
static LONG WINAPI report_crash(EXCEPTION_POINTERS* info) {
    HMODULE exe = GetModuleHandleA(0);
    unsigned long long base = (unsigned long long)(size_t)exe;
    const EXCEPTION_RECORD* r = info->ExceptionRecord;
    fprintf(stderr, "CRASH exception 0x%08lx at 0x%llx (exe +0x%llx)\n", (unsigned long)r->ExceptionCode,
            (unsigned long long)(size_t)r->ExceptionAddress, (unsigned long long)(size_t)r->ExceptionAddress - base);
    void* frames[48];
    USHORT n = CaptureStackBackTrace(0, 48, frames, 0);
    for (USHORT i = 0; i < n; ++i) {
        unsigned long long a = (unsigned long long)(size_t)frames[i];
        HMODULE m = 0;
        GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT, (LPCSTR)frames[i], &m);
        if (m == exe) fprintf(stderr, "CRASH frame %u exe +0x%llx\n", (unsigned)i, a - base);
    }
    fflush(stderr);
    return EXCEPTION_CONTINUE_SEARCH;
}
#endif

int main(int argc, char** argv) {
#ifdef _WIN32
    SetUnhandledExceptionFilter(report_crash);
#endif
    crab::PlatformConfig cfg;
    cfg.dataRoot = argc > 1 ? argv[1] : "GameData";
    for (int i = 2; i < argc; ++i) {
        if (strcmp(argv[i], "--headless") == 0) cfg.headless = true;
        if (strcmp(argv[i], "--null-rhi") == 0) crab::platform_win32_use_null_rhi();
    }
    return crab::game_main(cfg, argc, argv);
}
