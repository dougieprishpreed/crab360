// Null platform for headless tests (no window, no gamepad).  Also used by the PPC/qemu build.
#include "../engine/platform/platform.h"
#include <string.h>

namespace crab {
static GamepadState g_none;
const GamepadState& platform_pad(int) { return g_none; }
void platform_set_vibration(int, float, float) {}
bool platform_system_ui_active() { return false; }
void platform_start_watchdog(const volatile int*, const char* const volatile*, float, void (*)()) {}
bool platform_key_down(int) { return false; }
} // namespace crab
