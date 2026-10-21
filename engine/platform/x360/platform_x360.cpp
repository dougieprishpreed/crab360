// Xbox 360 platform layer (XDK): video/device, XInput, timing, storage, system UI.
//
// Notes
// * The title runs at 1280x720.  On 4:3 / SD outputs the console scaler letterboxes
//   or squeezes the image; we always render 16:9.  Keep important UI inside the
//   title-safe area (inner 90% of the screen) - the game's canvases already do.
// * Data is read from "game:\GameData" (the folder the .xex was launched from,
//   HDD / USB / DVD).  Saves go to "game:\save" by default, which works when the
//   title runs from a writable device (dev kit HDD, or a homebrew launch from
//   HDD/USB).  Define CRAB_X360_XCONTENT_SAVES to use a proper XContent save
//   container ("save:" drive) on the signed-in user's storage device instead.
#include "../platform.h"
#include "../../render/rhi.h"
#include "../../core/file.h"
#include <xtl.h>

namespace crab {

// rhi_d3d9_x360.cpp
RHI* create_rhi_d3d9_x360(int width, int height, bool widescreen);
void rhi_d3d9_x360_present();
void rhi_d3d9_x360_shutdown();

static GamepadState g_pads[4];
static LARGE_INTEGER g_freq;
static LARGE_INTEGER g_t0;
static HANDLE g_notify = NULL;
static bool g_systemUiActive = false;

// ------------------------------------------------------------------ storage
#ifdef CRAB_X360_XCONTENT_SAVES
static bool mount_xcontent_save() {
    // Requires a signed-in profile on controller 0.
    if (XUserGetSigninState(0) == eXUserSigninState_NotSignedIn) return false;
    XCONTENTDEVICEID device = XCONTENTDEVICE_ANY;
    XOVERLAPPED ov;
    ZeroMemory(&ov, sizeof(ov));
    ULARGE_INTEGER bytes;
    bytes.QuadPart = 4 * 1024 * 1024;
    DWORD r = XShowDeviceSelectorUI(0, XCONTENTTYPE_SAVEDGAME, 0, bytes, &device, &ov);
    if (r != ERROR_IO_PENDING && r != ERROR_SUCCESS) return false;
    while (!XHasOverlappedIoCompleted(&ov)) Sleep(16);
    if (XGetOverlappedExtendedError(&ov) != ERROR_SUCCESS) return false;
    XCONTENT_DATA cd;
    ZeroMemory(&cd, sizeof(cd));
    cd.DeviceID = device;
    cd.dwContentType = XCONTENTTYPE_SAVEDGAME;
    wcscpy_s(cd.szDisplayName, XCONTENT_MAX_DISPLAYNAME_LENGTH, L"Everything is Crab (crab360)");
    strcpy_s(cd.szFileName, XCONTENT_MAX_FILENAME_LENGTH, "crab360save");
    DWORD disposition = 0;
    r = XContentCreate(0, "save", &cd, XCONTENTFLAG_OPENALWAYS, &disposition, NULL, NULL);
    return r == ERROR_SUCCESS;
}

// Writes into an XContent package are only committed when the package is flushed or
// closed.  Called by file_write_all_save after every save (SaveManager writes rarely:
// settings closed, run end).  If the storage device was removed the flush fails, the
// save is reported as failed and the game keeps running with its in-memory data.
// TODO(x360): handle XN_SYS_STORAGEDEVICESCHANGED (re-select a device) and show the
// TCR "saving, don't turn off your console" icon for long writes.
static bool commit_xcontent_save() {
    return XContentFlush("save", NULL) == ERROR_SUCCESS;
}
#endif

static void init_save_root() {
#ifdef CRAB_X360_XCONTENT_SAVES
    if (mount_xcontent_save()) {
        file_set_save_root("save:\\");
        file_set_save_commit_hook(&commit_xcontent_save);
        return;
    }
#endif
    CreateDirectoryA("game:\\save", NULL);
    file_set_save_root("game:\\save");
}

// ------------------------------------------------------------------ platform API
bool platform_init(const PlatformConfig& cfg) {
    file_set_root(cfg.dataRoot ? cfg.dataRoot : "game:\\GameData");
    QueryPerformanceFrequency(&g_freq);
    QueryPerformanceCounter(&g_t0);
    ZeroMemory(g_pads, sizeof(g_pads));

    XVIDEO_MODE vm;
    ZeroMemory(&vm, sizeof(vm));
    XGetVideoMode(&vm);
    bool wide = vm.fIsWideScreen != FALSE;
    CRAB_LOG("x360: video %ux%u %s\n", (unsigned)vm.dwDisplayWidth, (unsigned)vm.dwDisplayHeight, wide ? "16:9" : "4:3");

    RHI* r = create_rhi_d3d9_x360(1280, 720, wide);
    if (!r) {
        CRAB_LOG("x360: Direct3D device creation failed\n");
        return false;
    }
    rhi_set(r);
    g_notify = XNotifyCreateListener(XNOTIFY_SYSTEM);
    init_save_root();
    // Audio: game_main() calls audio::init() + audio_backend_init() on all platforms.
    return true;
}

void platform_shutdown() {
    rhi_d3d9_x360_shutdown();
    if (g_notify) {
        CloseHandle(g_notify);
        g_notify = NULL;
    }
}

static float stick(SHORT v, SHORT deadzone) {
    float f = (float)v;
    if (f > -deadzone && f < deadzone) return 0.0f;
    // rescale (deadzone..32767) -> (0..1)
    float s = f > 0 ? (f - deadzone) / (32767.0f - deadzone) : (f + deadzone) / (32768.0f - deadzone);
    return crab_clamp(s, -1.0f, 1.0f);
}

static float trigger(BYTE v) {
    if (v <= XINPUT_GAMEPAD_TRIGGER_THRESHOLD) return 0.0f;
    return (float)(v - XINPUT_GAMEPAD_TRIGGER_THRESHOLD) / (255.0f - XINPUT_GAMEPAD_TRIGGER_THRESHOLD);
}

bool platform_pump() {
    // system notifications (guide / dashboard UI shown, sign-in changes...)
    if (g_notify) {
        DWORD id = 0;
        ULONG_PTR param = 0;
        while (XNotifyGetNext(g_notify, 0, &id, &param)) {
            if (id == XN_SYS_UI) g_systemUiActive = param != 0;
        }
    }
    for (DWORD i = 0; i < 4; ++i) {
        GamepadState& s = g_pads[i];
        XINPUT_STATE st;
        ZeroMemory(&st, sizeof(st));
        if (XInputGetState(i, &st) != ERROR_SUCCESS) {
            ZeroMemory(&s, sizeof(s));
            continue;
        }
        const XINPUT_GAMEPAD& g = st.Gamepad;
        s.connected = true;
        s.lx = stick(g.sThumbLX, XINPUT_GAMEPAD_LEFT_THUMB_DEADZONE);
        s.ly = stick(g.sThumbLY, XINPUT_GAMEPAD_LEFT_THUMB_DEADZONE);
        s.rx = stick(g.sThumbRX, XINPUT_GAMEPAD_RIGHT_THUMB_DEADZONE);
        s.ry = stick(g.sThumbRY, XINPUT_GAMEPAD_RIGHT_THUMB_DEADZONE);
        s.lt = trigger(g.bLeftTrigger);
        s.rt = trigger(g.bRightTrigger);
        u32 b = 0;
        WORD w = g.wButtons;
        if (w & XINPUT_GAMEPAD_A) b |= PAD_A;
        if (w & XINPUT_GAMEPAD_B) b |= PAD_B;
        if (w & XINPUT_GAMEPAD_X) b |= PAD_X;
        if (w & XINPUT_GAMEPAD_Y) b |= PAD_Y;
        if (w & XINPUT_GAMEPAD_LEFT_SHOULDER) b |= PAD_LB;
        if (w & XINPUT_GAMEPAD_RIGHT_SHOULDER) b |= PAD_RB;
        if (w & XINPUT_GAMEPAD_BACK) b |= PAD_BACK;
        if (w & XINPUT_GAMEPAD_START) b |= PAD_START;
        if (w & XINPUT_GAMEPAD_LEFT_THUMB) b |= PAD_LS;
        if (w & XINPUT_GAMEPAD_RIGHT_THUMB) b |= PAD_RS;
        if (w & XINPUT_GAMEPAD_DPAD_UP) b |= PAD_UP;
        if (w & XINPUT_GAMEPAD_DPAD_DOWN) b |= PAD_DOWN;
        if (w & XINPUT_GAMEPAD_DPAD_LEFT) b |= PAD_LEFT;
        if (w & XINPUT_GAMEPAD_DPAD_RIGHT) b |= PAD_RIGHT;
        s.buttons = b;
    }
    return true;   // a console title never quits on its own
}

double platform_time() {
    LARGE_INTEGER now;
    QueryPerformanceCounter(&now);
    return (double)(now.QuadPart - g_t0.QuadPart) / (double)g_freq.QuadPart;
}

void platform_present() { rhi_d3d9_x360_present(); }

const GamepadState& platform_pad(int index) { return g_pads[index & 3]; }

void platform_set_vibration(int index, float low, float high) {
    XINPUT_VIBRATION v;
    v.wLeftMotorSpeed = (WORD)(crab_clamp(low, 0.0f, 1.0f) * 65535.0f);
    v.wRightMotorSpeed = (WORD)(crab_clamp(high, 0.0f, 1.0f) * 65535.0f);
    XInputSetState((DWORD)(index & 3), &v);
}

bool platform_key_down(int sdlScancode) {
    (void)sdlScancode;
    return false;
}

bool platform_system_ui_active() { return g_systemUiActive; }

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
        if (f != last) { last = f; still = 0; continue; }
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
    HANDLE t = CreateThread(NULL, 0, watchdog_thread, NULL, CREATE_SUSPENDED, NULL);
    if (!t) return;
    XSetThreadProcessor(t, 5);
    ResumeThread(t);
    CloseHandle(t);
}

} // namespace crab
