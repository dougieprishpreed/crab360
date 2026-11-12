// Xbox 360 platform layer on the open xsdk (docs/XSDK_PLAN.md): vulkan4xenon's display surface for the Vulkan
// renderer the Windows binary shares (engine/render/rhi_vk.cpp), the pads through XamInputGetState, the Guide,
// timing, and a watchdog thread that logs where the game is when frames stop (xsdk has no fault handler: a
// crash or a hang just stops the log).
#include "../platform.h"
#include "../../render/rhi_vk.h"
#include "../../core/file.h"
#include <xsdk/kernel.h>
#include <xsdk/thread.h>
#include <xsdk/xam.h>
#include <pthread.h>
#include <string.h>
#include <time.h>

extern "C" VKAPI_ATTR PFN_vkVoidFunction VKAPI_CALL vkGetInstanceProcAddr(VkInstance instance, const char* pName);

namespace crab {

static GamepadState g_pads[4];
static bool g_systemUi = false;
static int g_quitHeld = 0;
static timespec g_t0;

// The console's one display, at its one 1280x720 mode (vulkan4xenon docs/SUPPORT.md, "Display and swapchain")
static VkResult create_surface(VkInstance instance, PFN_vkGetInstanceProcAddr gipa, VkSurfaceKHR* out) {
    PFN_vkEnumeratePhysicalDevices enumerate = (PFN_vkEnumeratePhysicalDevices)gipa(instance, "vkEnumeratePhysicalDevices");
    PFN_vkGetPhysicalDeviceDisplayPropertiesKHR displays =
        (PFN_vkGetPhysicalDeviceDisplayPropertiesKHR)gipa(instance, "vkGetPhysicalDeviceDisplayPropertiesKHR");
    PFN_vkGetDisplayModePropertiesKHR modes = (PFN_vkGetDisplayModePropertiesKHR)gipa(instance, "vkGetDisplayModePropertiesKHR");
    PFN_vkCreateDisplayPlaneSurfaceKHR create =
        (PFN_vkCreateDisplayPlaneSurfaceKHR)gipa(instance, "vkCreateDisplayPlaneSurfaceKHR");
    if (!enumerate || !displays || !modes || !create) return VK_ERROR_EXTENSION_NOT_PRESENT;
    u32 n = 1;
    VkPhysicalDevice gpu = VK_NULL_HANDLE;
    enumerate(instance, &n, &gpu);
    if (!gpu) return VK_ERROR_INITIALIZATION_FAILED;
    u32 dn = 1;
    VkDisplayPropertiesKHR display;
    memset(&display, 0, sizeof(display));
    if (displays(gpu, &dn, &display) < 0 || !dn) return VK_ERROR_INITIALIZATION_FAILED;
    u32 mn = 1;
    VkDisplayModePropertiesKHR mode;
    memset(&mode, 0, sizeof(mode));
    if (modes(gpu, display.display, &mn, &mode) < 0 || !mn) return VK_ERROR_INITIALIZATION_FAILED;
    VkDisplaySurfaceCreateInfoKHR ci;
    memset(&ci, 0, sizeof(ci));
    ci.sType = VK_STRUCTURE_TYPE_DISPLAY_SURFACE_CREATE_INFO_KHR;
    ci.displayMode = mode.displayMode;
    ci.transform = VK_SURFACE_TRANSFORM_IDENTITY_BIT_KHR;
    ci.globalAlpha = 1.0f;
    ci.alphaMode = VK_DISPLAY_PLANE_ALPHA_OPAQUE_BIT_KHR;
    ci.imageExtent = mode.parameters.visibleRegion;
    return create(instance, &ci, 0, out);
}

bool platform_init(const PlatformConfig& cfg) {
    file_set_root(cfg.dataRoot ? cfg.dataRoot : "GameData");
    file_set_save_root("save");
    clock_gettime(CLOCK_MONOTONIC, &g_t0);
    memset(g_pads, 0, sizeof(g_pads));
    VkPlatformHooks hooks;
    hooks.getInstanceProcAddr = vkGetInstanceProcAddr;
    hooks.surfaceExtension = VK_KHR_DISPLAY_EXTENSION_NAME;
    hooks.createSurface = create_surface;
    RHI* r = create_rhi_vk(hooks, cfg.width, cfg.height);
    if (!r) {
        CRAB_LOG("xsdk: no renderer\n");
        return false;
    }
    rhi_set(r);
    return true;
}

void platform_shutdown() {
    RHI* r = rhi();
    rhi_set(0);
    rhi_vk_destroy(r);
}

static float stick(s16 v, int deadzone) {
    float f = (float)v;
    if (f > -deadzone && f < deadzone) return 0.0f;
    float s = f > 0 ? (f - deadzone) / (32767.0f - deadzone) : (f + deadzone) / (32768.0f - deadzone);
    return crab_clamp(s, -1.0f, 1.0f);
}

static float trigger(u8 v) {
    const int threshold = 30;      // XINPUT_GAMEPAD_TRIGGER_THRESHOLD
    if (v <= threshold) return 0.0f;
    return (float)(v - threshold) / (255.0f - threshold);
}

bool platform_pump() {
    g_systemUi = xsdk_system_ui_open();
    u32 held = 0;
    for (u32 i = 0; i < 4; ++i) {
        GamepadState& s = g_pads[i];
        memset(&s, 0, sizeof(s));
        INPUT_STATE st;
        memset(&st, 0, sizeof(st));
        if (XamInputGetState(i, 0, &st) != 0) continue;
        const INPUT_GAMEPAD& g = st.gamepad;
        s.connected = true;
        s.lx = stick(g.thumb_lx, 7849);     // XINPUT_GAMEPAD_LEFT_THUMB_DEADZONE
        s.ly = stick(g.thumb_ly, 7849);
        s.rx = stick(g.thumb_rx, 8689);     // XINPUT_GAMEPAD_RIGHT_THUMB_DEADZONE
        s.ry = stick(g.thumb_ry, 8689);
        s.lt = trigger(g.left_trigger);
        s.rt = trigger(g.right_trigger);
        u16 w = g.buttons;
        held |= w;
        if (w & INPUT_GAMEPAD_A) s.buttons |= PAD_A;
        if (w & INPUT_GAMEPAD_B) s.buttons |= PAD_B;
        if (w & INPUT_GAMEPAD_X) s.buttons |= PAD_X;
        if (w & INPUT_GAMEPAD_Y) s.buttons |= PAD_Y;
        if (w & INPUT_GAMEPAD_LEFT_SHOULDER) s.buttons |= PAD_LB;
        if (w & INPUT_GAMEPAD_RIGHT_SHOULDER) s.buttons |= PAD_RB;
        if (w & INPUT_GAMEPAD_BACK) s.buttons |= PAD_BACK;
        if (w & INPUT_GAMEPAD_START) s.buttons |= PAD_START;
        if (w & INPUT_GAMEPAD_LEFT_THUMB) s.buttons |= PAD_LS;
        if (w & INPUT_GAMEPAD_RIGHT_THUMB) s.buttons |= PAD_RS;
        if (w & INPUT_GAMEPAD_DPAD_UP) s.buttons |= PAD_UP;
        if (w & INPUT_GAMEPAD_DPAD_DOWN) s.buttons |= PAD_DOWN;
        if (w & INPUT_GAMEPAD_DPAD_LEFT) s.buttons |= PAD_LEFT;
        if (w & INPUT_GAMEPAD_DPAD_RIGHT) s.buttons |= PAD_RIGHT;
    }
    // Back + Start held for two seconds goes back to the dashboard (a title must end on a button it reads:
    // one that ends itself while the Guide is open hangs)
    g_quitHeld = !g_systemUi && (held & INPUT_GAMEPAD_BACK) && (held & INPUT_GAMEPAD_START) ? g_quitHeld + 1 : 0;
    if (g_quitHeld > 120) {
        CRAB_LOG("xsdk: Back + Start held, quitting\n");
        return false;
    }
    return true;
}

double platform_time() {
    timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return (double)(t.tv_sec - g_t0.tv_sec) + (double)(t.tv_nsec - g_t0.tv_nsec) * 1e-9;
}

void platform_sleep(double seconds) {
    if (seconds <= 0) return;
    timespec ts;
    ts.tv_sec = (time_t)seconds;
    ts.tv_nsec = (long)((seconds - (double)ts.tv_sec) * 1e9);
    nanosleep(&ts, 0);
}

void platform_present() { rhi_vk_present(rhi()); }

const GamepadState& platform_pad(int index) { return g_pads[index & 3]; }

void platform_set_vibration(int index, float low, float high) {
    INPUT_VIBRATION v;
    memset(&v, 0, sizeof(v));
    v.left_motor_speed = (u16)(crab_clamp(low, 0.0f, 1.0f) * 65535.0f);
    v.right_motor_speed = (u16)(crab_clamp(high, 0.0f, 1.0f) * 65535.0f);
    XamInputSetState((u32)(index & 3), 0, &v);
}

bool platform_key_down(int) { return false; }

bool platform_system_ui_active() { return g_systemUi; }

// ------------------------------------------------------------------------------------------------ watchdog
static const volatile int* g_wdFrame = 0;
static const char* const volatile* g_wdStage = 0;
static int g_wdTimeoutMs = 5000;
static void (*g_wdReport)() = 0;

static void* watchdog_thread(void*) {
    xsdk_thread_move(5);
    int last = *g_wdFrame, still = 0;
    for (;;) {
        timespec ts = { 0, 500000000 };
        nanosleep(&ts, 0);
        int f = *g_wdFrame;
        if (f != last) {
            last = f;
            still = 0;
            continue;
        }
        still += 500;
        if (still % g_wdTimeoutMs == 0) {
            const char* s = *g_wdStage;
            CRAB_LOG("watchdog: no frame for %d ms at frame %d, stage '%s'\n", still, f, s ? s : "");
            if (g_wdReport) g_wdReport();
        }
    }
    return 0;
}

void platform_start_watchdog(const volatile int* frame, const char* const volatile* stage, float seconds, void (*report)()) {
    if (g_wdFrame) return;
    g_wdReport = report;
    g_wdFrame = frame;
    g_wdStage = stage;
    g_wdTimeoutMs = (int)(seconds * 1000.0f);
    pthread_t t;
    if (pthread_create(&t, 0, watchdog_thread, 0) == 0) pthread_detach(t);
}

} // namespace crab
