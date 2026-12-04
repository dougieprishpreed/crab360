// The console's entry point (xsdk). The title's folder is game:\ and the current directory: the data is in
// GameData\ (packs, tools/dev/stage_console.py), saves go to save\, the log to crab360.log.
// Game options can come from crab360_args.txt beside the XEX (whitespace-separated), as on the PC.
#include "../../../game/game.h"
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <string>
#include <vector>
#include <xsdk/kernel.h>
#include <xsdk/log.h>
#include <xsdk/thread.h>

#ifndef CRAB_GIT_COMMIT
#define CRAB_GIT_COMMIT "unknown"
#endif

// ------------------------------------------------------------------------------------------------ CPU faults
// xsdk catches no fault: a fault on the console either goes back to the dashboard or freezes it, and the log just
// stops. As forever360 does (hardware-verified) and isaac360 after it: RtlSetVectoredExceptionHandler (xboxkrnl
// ordinal 0x36D), given the handler as both arguments, has the kernel call it on the faulting thread with its first
// argument pointing to { record, context }; the record is Windows' EXCEPTION_RECORD, the context holds IAR at 0x08,
// LR at 0x0C and r0-r31 as doublewords from 0x18. Only a fault in the title's own code is taken (the kernel and XAM
// raise and take exceptions of their own, and ending the title inside a kernel call can stop the console): one
// report to crab360.log (and xsdk's default.log), the logs written out, and back to the dashboard. The addresses
// are the XEX's: the build's link map (out/console/maps/<commit>.map, tools/xsdk/build.sh) names them.
namespace {
volatile u32 g_inFault = 0;
u32 fault_rd32(u32 a) { return *(volatile const u32*)(uintptr_t)a; }
u32 fault_gpr(u32 ctx, unsigned r) { return fault_rd32(ctx + 0x18 + 8 * r + 4); }
bool fault_code(u32 code) {
    switch (code) {
    case 0xC0000005u: case 0xC000001Du: case 0xC0000096u: case 0x80000002u: case 0x80000001u:
    case 0xC0000094u: case 0xC0000095u: case 0xC00000FDu: case 0xC0000025u: case 0xC0000026u:
        return true;
    default:
        return code >= 0xC000008Cu && code <= 0xC0000093u;   // floating point
    }
}
bool title_code(u32 iar) { return iar < 0x80000000u || iar >= 0x82000000u; }

void fault_line(const char* fmt, ...) {
    char buf[256];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(buf, sizeof(buf) - 2, fmt, ap);
    va_end(ap);
    buf[sizeof(buf) - 2] = 0;
    xsdk_log_write("%s", buf);
    size_t n = strlen(buf);
    buf[n] = '\n';
    buf[n + 1] = 0;
    crab::log_emergency(buf);
}

int32_t fault_handler(u32 first, u32, u32, u32) {
    const u32 rec = fault_rd32(first), ctx = fault_rd32(first + 4);
    const u32 code = fault_rd32(rec), nparams = fault_rd32(rec + 16);
    const u32 p0 = nparams > 0 ? fault_rd32(rec + 20) : 0, p1 = nparams > 1 ? fault_rd32(rec + 24) : 0;
    const u32 iar = fault_rd32(ctx + 0x08), lr = fault_rd32(ctx + 0x0C);
    if (!fault_code(code) || !title_code(iar)) return 0;                       // theirs: searched on
    if (__atomic_exchange_n(&g_inFault, 1u, __ATOMIC_ACQUIRE)) return 0;       // one report
    const char* stage = crab::g_mainStage;
    fault_line("fault: code %08X at %08X, lr %08X; %s %08X; hardware thread %u, main stage '%s'", (unsigned)code,
               (unsigned)iar, (unsigned)lr, code == 0xC0000005u ? (p0 ? "a write to" : "a read of") : "parameter",
               (unsigned)(nparams > 1 ? p1 : p0), (unsigned)xsdk_thread_hardware_thread(), stage ? stage : "");
    fault_line("fault: r1 %08X r3 %08X r4 %08X r5 %08X r6 %08X r7 %08X r8 %08X r9 %08X r10 %08X r11 %08X",
               (unsigned)fault_gpr(ctx, 1), (unsigned)fault_gpr(ctx, 3), (unsigned)fault_gpr(ctx, 4),
               (unsigned)fault_gpr(ctx, 5), (unsigned)fault_gpr(ctx, 6), (unsigned)fault_gpr(ctx, 7),
               (unsigned)fault_gpr(ctx, 8), (unsigned)fault_gpr(ctx, 9), (unsigned)fault_gpr(ctx, 10),
               (unsigned)fault_gpr(ctx, 11));
    // the back chain (each stwu keeps the caller's frame at 0, and a frame's LR save word is at 4 of its caller's)
    u32 frame = fault_gpr(ctx, 1);
    for (int i = 0; i < 12 && frame >= 0x00070000u && frame < 0x7FFF0000u && !(frame & 3); ++i) {
        u32 next = fault_rd32(frame);
        if (next <= frame || next - frame > 0x40000u || next >= 0x7FFF0000u) break;
        fault_line("fault: frame %08X returns to %08X", (unsigned)next, (unsigned)fault_rd32(next + 4));
        frame = next;
    }
    fault_line("fault: ending the title");
    xsdk_log_close();                                    // default.log's lines reach the drive before the title ends
    XamLoaderTerminateTitle();
    return 0;
}

void install_fault_handler() {
    HANDLE kernel = 0;
    void* set = 0;
    const u32 err = XexGetModuleHandle("xboxkrnl.exe", &kernel);
    if (err != 0 || XexGetProcedureAddress(kernel, 0x36D, &set) < 0 || !set) {
        CRAB_LOG("fault: no RtlSetVectoredExceptionHandler (0x%08X): faults stay silent\n", (unsigned)err);
        return;
    }
    typedef u32 (*SetHandler)(u32 first, u32 handler);
    const u32 h = (u32)(uintptr_t)fault_handler;
    ((SetHandler)set)(h, h);
}
}  // namespace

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
    install_fault_handler();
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
    crab::log_flush();
    // game_main stopped the audio feeder; skip static destructors, which would run under the kernel's threads
    _exit(code);
}
