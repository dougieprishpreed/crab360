// Platform abstraction (window/device, input, timing, storage)
#ifndef CRAB_PLATFORM_H
#define CRAB_PLATFORM_H

#include "../core/base.h"

namespace crab {

enum PadButton {
    PAD_A = 1 << 0, PAD_B = 1 << 1, PAD_X = 1 << 2, PAD_Y = 1 << 3,
    PAD_LB = 1 << 4, PAD_RB = 1 << 5, PAD_BACK = 1 << 6, PAD_START = 1 << 7,
    PAD_LS = 1 << 8, PAD_RS = 1 << 9,
    PAD_UP = 1 << 10, PAD_DOWN = 1 << 11, PAD_LEFT = 1 << 12, PAD_RIGHT = 1 << 13,
    PAD_GUIDE = 1 << 14
};

struct GamepadState {
    bool connected;
    float lx, ly, rx, ry;   // -1..1, y up
    float lt, rt;           // 0..1
    u32 buttons;
};

struct PlatformConfig {
    int width, height;
    const char* title;
    const char* dataRoot;
    bool headless;          // PC: hidden window (tests)
    PlatformConfig() : width(1280), height(720), title("crab360"), dataRoot(0), headless(false) {}
};

bool platform_init(const PlatformConfig& cfg);
void platform_shutdown();
bool platform_pump();                       // process events; false = quit requested
double platform_time();                     // seconds
void platform_sleep(double seconds);        // the calling thread gives up the CPU for about this long
void platform_present();
const GamepadState& platform_pad(int index);
void platform_set_vibration(int index, float low, float high);
// Optional keyboard state for PC debugging (maps onto pad 0)
bool platform_key_down(int sdlScancode);
// True while a system UI (Xbox guide, dashboard blade...) covers the game: pause gameplay.
bool platform_system_ui_active();
// Unattended test runs: a watchdog thread logs *stage when *frame stops changing for 'seconds'
// (Xbox 360, where a hung run in Xenia has no debugger attached; no-op elsewhere)
// (and calls report() from the watchdog thread each time, for more details)
void platform_start_watchdog(const volatile int* frame, const char* const volatile* stage, float seconds, void (*report)());
#if defined(_WIN32) && !defined(CRAB_XSDK)
// --sample (Windows test build): stack samples of the calling thread every millisecond, reported at exit
void sampler_start();
void sampler_clear();       // drop the samples so far (the script's "sampleclear")
void sampler_report();
#endif

} // namespace crab

#endif
