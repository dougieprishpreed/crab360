// Windows platform layer: the day-to-day build (docs/XSDK_PLAN.md). A Win32 window with a Vulkan surface (the
// renderer the console shares, engine/render/rhi_vk.cpp), XInput pads, the keyboard on pad 0, timing and the
// test watchdog.
//
// Test runs (--headless) never touch the desktop: no window at all (the scene renders offscreen; readPixels
// still works), muted audio, and neither the PC's pads nor its keyboard are read, so the script alone drives
// the game while the user works on the same machine.
#include "../platform.h"
#include "../../render/rhi_vk.h"
#include "../../audio/audio.h"
#include "../../core/file.h"
#include <windows.h>
#include <xinput.h>
#include <string.h>

namespace crab {

static HWND g_window = 0;
static HMODULE g_vulkan = 0;
static bool g_headless = false;
static bool g_quit = false;
static bool g_nullRhi = false;
static GamepadState g_pads[4];
static bool g_keys[256];
static LARGE_INTEGER g_freq, g_t0;

// VK_KHR_win32_surface: the vendored headers carry only the core API
typedef struct VkWin32SurfaceCreateInfoKHR_ {
    VkStructureType sType;
    const void* pNext;
    VkFlags flags;
    HINSTANCE hinstance;
    HWND hwnd;
} VkWin32SurfaceCreateInfoKHR_;
typedef VkResult(VKAPI_PTR* PFN_vkCreateWin32SurfaceKHR_)(VkInstance, const VkWin32SurfaceCreateInfoKHR_*,
                                                          const VkAllocationCallbacks*, VkSurfaceKHR*);

static VkResult create_surface(VkInstance instance, PFN_vkGetInstanceProcAddr gipa, VkSurfaceKHR* out) {
    PFN_vkCreateWin32SurfaceKHR_ create = (PFN_vkCreateWin32SurfaceKHR_)gipa(instance, "vkCreateWin32SurfaceKHR");
    if (!create) return VK_ERROR_EXTENSION_NOT_PRESENT;
    VkWin32SurfaceCreateInfoKHR_ ci;
    memset(&ci, 0, sizeof(ci));
    ci.sType = VK_STRUCTURE_TYPE_WIN32_SURFACE_CREATE_INFO_KHR;
    ci.hinstance = GetModuleHandleA(0);
    ci.hwnd = g_window;
    return create(instance, &ci, 0, out);
}

static LRESULT CALLBACK window_proc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
    case WM_CLOSE:
        g_quit = true;
        return 0;
    case WM_KEYDOWN:
    case WM_SYSKEYDOWN:
        if (wp < 256) g_keys[wp] = true;
        if (msg == WM_SYSKEYDOWN) break;
        return 0;
    case WM_KEYUP:
    case WM_SYSKEYUP:
        if (wp < 256) g_keys[wp] = false;
        if (msg == WM_SYSKEYUP) break;
        return 0;
    case WM_KILLFOCUS:
        memset(g_keys, 0, sizeof(g_keys));
        break;
    }
    return DefWindowProcA(hwnd, msg, wp, lp);
}

static bool create_window(const PlatformConfig& cfg) {
    WNDCLASSA wc;
    memset(&wc, 0, sizeof(wc));
    wc.lpfnWndProc = window_proc;
    wc.hInstance = GetModuleHandleA(0);
    wc.hCursor = LoadCursor(0, IDC_ARROW);
    wc.lpszClassName = "crab360";
    RegisterClassA(&wc);
    DWORD style = WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX;
    RECT r = { 0, 0, cfg.width, cfg.height };
    AdjustWindowRect(&r, style, FALSE);
    g_window = CreateWindowA("crab360", cfg.title, style, CW_USEDEFAULT, CW_USEDEFAULT, r.right - r.left,
                             r.bottom - r.top, 0, 0, wc.hInstance, 0);
    if (!g_window) return false;
    ShowWindow(g_window, SW_SHOWNORMAL);   // only when the user starts it to play: tests make no window
    return true;
}

bool platform_init(const PlatformConfig& cfg) {
    if (cfg.dataRoot) file_set_root(cfg.dataRoot);
    QueryPerformanceFrequency(&g_freq);
    QueryPerformanceCounter(&g_t0);
    memset(g_pads, 0, sizeof(g_pads));
    memset(g_keys, 0, sizeof(g_keys));
    g_headless = cfg.headless;
    if (g_headless) g_audioNullOutput = true;    // test runs are muted
    file_set_save_root("save");

    RHI* rhi_ = 0;
    if (!g_nullRhi && (g_headless || create_window(cfg))) {
        g_vulkan = LoadLibraryA("vulkan-1.dll");
        if (!g_vulkan) CRAB_LOG("win32: vulkan-1.dll not found\n");
        VkPlatformHooks hooks;
        hooks.getInstanceProcAddr = g_vulkan ? (PFN_vkGetInstanceProcAddr)GetProcAddress(g_vulkan, "vkGetInstanceProcAddr") : 0;
        if (!g_headless) {
            hooks.surfaceExtension = "VK_KHR_win32_surface";
            hooks.createSurface = create_surface;
        }
        char v[8];
        hooks.validation = GetEnvironmentVariableA("CRAB_VK_VALIDATE", v, sizeof(v)) > 0 && v[0] == '1';
        if (hooks.getInstanceProcAddr) rhi_ = create_rhi_vk(hooks, cfg.width, cfg.height);
    }
    if (!rhi_) {
        CRAB_LOG("win32: drawing nothing (null renderer)\n");
        rhi_ = create_rhi_null(cfg.width, cfg.height);
        g_nullRhi = true;
    }
    rhi_set(rhi_);
    return true;
}

// --null-rhi (main.cpp): logic-only runs, no GPU
void platform_win32_use_null_rhi() { g_nullRhi = true; }

void platform_shutdown() {
    RHI* r = rhi();
    rhi_set(0);
    if (g_nullRhi) delete r;
    else rhi_vk_destroy(r);
    if (g_window) DestroyWindow(g_window);
    g_window = 0;
    if (g_vulkan) FreeLibrary(g_vulkan);
    g_vulkan = 0;
}

static float stick(SHORT v, SHORT deadzone) {
    float f = (float)v;
    if (f > -deadzone && f < deadzone) return 0.0f;
    float s = f > 0 ? (f - deadzone) / (32767.0f - deadzone) : (f + deadzone) / (32768.0f - deadzone);
    return crab_clamp(s, -1.0f, 1.0f);
}

static float trigger(BYTE v) {
    if (v <= XINPUT_GAMEPAD_TRIGGER_THRESHOLD) return 0.0f;
    return (float)(v - XINPUT_GAMEPAD_TRIGGER_THRESHOLD) / (255.0f - XINPUT_GAMEPAD_TRIGGER_THRESHOLD);
}

bool platform_pump() {
    MSG msg;
    while (PeekMessageA(&msg, 0, 0, 0, PM_REMOVE)) {
        TranslateMessage(&msg);
        DispatchMessageA(&msg);
    }
    for (DWORD i = 0; i < 4; ++i) {
        GamepadState& s = g_pads[i];
        memset(&s, 0, sizeof(s));
        if (g_headless) continue;               // scripts drive test runs
        XINPUT_STATE st;
        memset(&st, 0, sizeof(st));
        if (XInputGetState(i, &st) == ERROR_SUCCESS) {
            const XINPUT_GAMEPAD& g = st.Gamepad;
            s.connected = true;
            s.lx = stick(g.sThumbLX, XINPUT_GAMEPAD_LEFT_THUMB_DEADZONE);
            s.ly = stick(g.sThumbLY, XINPUT_GAMEPAD_LEFT_THUMB_DEADZONE);
            s.rx = stick(g.sThumbRX, XINPUT_GAMEPAD_RIGHT_THUMB_DEADZONE);
            s.ry = stick(g.sThumbRY, XINPUT_GAMEPAD_RIGHT_THUMB_DEADZONE);
            s.lt = trigger(g.bLeftTrigger);
            s.rt = trigger(g.bRightTrigger);
            WORD w = g.wButtons;
            if (w & XINPUT_GAMEPAD_A) s.buttons |= PAD_A;
            if (w & XINPUT_GAMEPAD_B) s.buttons |= PAD_B;
            if (w & XINPUT_GAMEPAD_X) s.buttons |= PAD_X;
            if (w & XINPUT_GAMEPAD_Y) s.buttons |= PAD_Y;
            if (w & XINPUT_GAMEPAD_LEFT_SHOULDER) s.buttons |= PAD_LB;
            if (w & XINPUT_GAMEPAD_RIGHT_SHOULDER) s.buttons |= PAD_RB;
            if (w & XINPUT_GAMEPAD_BACK) s.buttons |= PAD_BACK;
            if (w & XINPUT_GAMEPAD_START) s.buttons |= PAD_START;
            if (w & XINPUT_GAMEPAD_LEFT_THUMB) s.buttons |= PAD_LS;
            if (w & XINPUT_GAMEPAD_RIGHT_THUMB) s.buttons |= PAD_RS;
            if (w & XINPUT_GAMEPAD_DPAD_UP) s.buttons |= PAD_UP;
            if (w & XINPUT_GAMEPAD_DPAD_DOWN) s.buttons |= PAD_DOWN;
            if (w & XINPUT_GAMEPAD_DPAD_LEFT) s.buttons |= PAD_LEFT;
            if (w & XINPUT_GAMEPAD_DPAD_RIGHT) s.buttons |= PAD_RIGHT;
        }
        if (i == 0) {
            // keyboard (only while the window has focus): WASD move, arrows aim, J/K/L/I = A/B/X/Y,
            // Q/E = LB/RB, Enter = Start, Esc = Back, Shift/Ctrl = RT/LT
            s.connected = true;
            if (g_keys['A']) s.lx -= 1;
            if (g_keys['D']) s.lx += 1;
            if (g_keys['W']) s.ly += 1;
            if (g_keys['S']) s.ly -= 1;
            if (g_keys[VK_LEFT]) s.rx -= 1;
            if (g_keys[VK_RIGHT]) s.rx += 1;
            if (g_keys[VK_UP]) s.ry += 1;
            if (g_keys[VK_DOWN]) s.ry -= 1;
            if (g_keys['J'] || g_keys[VK_SPACE]) s.buttons |= PAD_A;
            if (g_keys['K']) s.buttons |= PAD_B;
            if (g_keys['L']) s.buttons |= PAD_X;
            if (g_keys['I']) s.buttons |= PAD_Y;
            if (g_keys['Q']) s.buttons |= PAD_LB;
            if (g_keys['E']) s.buttons |= PAD_RB;
            if (g_keys[VK_RETURN]) s.buttons |= PAD_START;
            if (g_keys[VK_ESCAPE]) s.buttons |= PAD_BACK;
            if (g_keys[VK_SHIFT]) s.rt = 1.0f;
            if (g_keys[VK_CONTROL]) s.lt = 1.0f;
            s.lx = crab_clamp(s.lx, -1.0f, 1.0f);
            s.ly = crab_clamp(s.ly, -1.0f, 1.0f);
        }
    }
    return !g_quit;
}

double platform_time() {
    LARGE_INTEGER now;
    QueryPerformanceCounter(&now);
    return (double)(now.QuadPart - g_t0.QuadPart) / (double)g_freq.QuadPart;
}

void platform_sleep(double seconds) {
    if (seconds > 0) Sleep((DWORD)(seconds * 1000.0));
}

void platform_present() {
    if (!g_nullRhi) rhi_vk_present(rhi());
}

const GamepadState& platform_pad(int index) { return g_pads[index & 3]; }

void platform_set_vibration(int index, float low, float high) {
    if (g_headless) return;
    XINPUT_VIBRATION v;
    v.wLeftMotorSpeed = (WORD)(crab_clamp(low, 0.0f, 1.0f) * 65535.0f);
    v.wRightMotorSpeed = (WORD)(crab_clamp(high, 0.0f, 1.0f) * 65535.0f);
    XInputSetState((DWORD)(index & 3), &v);
}

bool platform_key_down(int) { return false; }

bool platform_system_ui_active() { return false; }

static const volatile int* g_wdFrame = 0;
static const char* const volatile* g_wdStage = 0;
static DWORD g_wdTimeoutMs = 5000;
static void (*g_wdReport)() = 0;

static DWORD WINAPI watchdog_thread(LPVOID) {
    int last = *g_wdFrame;
    DWORD still = 0;
    for (;;) {
        Sleep(500);
        int f = *g_wdFrame;
        if (f != last) {
            last = f;
            still = 0;
            continue;
        }
        still += 500;
        if (still % g_wdTimeoutMs == 0) {
            const char* s = *g_wdStage;
            CRAB_LOG("watchdog: no frame for %u ms at frame %d, stage '%s'\n", (unsigned)still, f, s ? s : "");
            if (g_wdReport) g_wdReport();
        }
    }
}

void platform_start_watchdog(const volatile int* frame, const char* const volatile* stage, float seconds, void (*report)()) {
    if (g_wdFrame) return;
    g_wdReport = report;
    g_wdFrame = frame;
    g_wdStage = stage;
    g_wdTimeoutMs = (DWORD)(seconds * 1000.0f);
    HANDLE t = CreateThread(0, 0, watchdog_thread, 0, 0, 0);
    if (t) CloseHandle(t);
}

} // namespace crab
