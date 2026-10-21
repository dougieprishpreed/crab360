// SDL2 platform layer for the PC/Linux build.
#include "../platform.h"
#include "../../render/rhi.h"
#include "../../core/file.h"
#include <SDL2/SDL.h>

namespace crab {

RHI* create_rhi_gl(int w, int h);
void rhi_gl_resize(RHI* r, int w, int h);

static SDL_Window* g_window = 0;
static SDL_GLContext g_gl = 0;
static SDL_GameController* g_pads[4] = { 0, 0, 0, 0 };
static GamepadState g_padState[4];
static Uint64 g_t0 = 0;

bool platform_init(const PlatformConfig& cfg) {
    if (cfg.dataRoot) file_set_root(cfg.dataRoot);
    if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_GAMECONTROLLER | SDL_INIT_TIMER) != 0) {
        CRAB_LOG("SDL_Init failed: %s\n", SDL_GetError());
        return false;
    }
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 2);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 1);
    SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);
    Uint32 flags = SDL_WINDOW_OPENGL | (cfg.headless ? SDL_WINDOW_HIDDEN : SDL_WINDOW_SHOWN);
    g_window = SDL_CreateWindow(cfg.title, SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, cfg.width, cfg.height, flags);
    if (!g_window) {
        CRAB_LOG("SDL_CreateWindow failed: %s\n", SDL_GetError());
        return false;
    }
    g_gl = SDL_GL_CreateContext(g_window);
    if (!g_gl) {
        CRAB_LOG("GL context failed: %s\n", SDL_GetError());
        return false;
    }
    SDL_GL_SetSwapInterval(cfg.headless ? 0 : 1);
    rhi_set(create_rhi_gl(cfg.width, cfg.height));
    memset(g_padState, 0, sizeof(g_padState));
    g_t0 = SDL_GetPerformanceCounter();
    file_set_save_root("save");
    return true;
}

void platform_shutdown() {
    if (g_gl) SDL_GL_DeleteContext(g_gl);
    if (g_window) SDL_DestroyWindow(g_window);
    SDL_Quit();
}

static float axis(SDL_GameController* c, SDL_GameControllerAxis a) {
    float v = SDL_GameControllerGetAxis(c, a) / 32767.0f;
    return crab_clamp(v, -1.0f, 1.0f);
}

bool platform_pump() {
    SDL_Event e;
    bool running = true;
    while (SDL_PollEvent(&e)) {
        if (e.type == SDL_QUIT) running = false;
        if (e.type == SDL_CONTROLLERDEVICEADDED) {
            int i = e.cdevice.which;
            if (i < 4 && !g_pads[i]) g_pads[i] = SDL_GameControllerOpen(i);
        }
        if (e.type == SDL_WINDOWEVENT && e.window.event == SDL_WINDOWEVENT_SIZE_CHANGED)
            rhi_gl_resize(rhi(), e.window.data1, e.window.data2);
    }
    const Uint8* ks = SDL_GetKeyboardState(0);
    for (int i = 0; i < 4; ++i) {
        GamepadState& s = g_padState[i];
        memset(&s, 0, sizeof(s));
        SDL_GameController* c = g_pads[i];
        if (c && SDL_GameControllerGetAttached(c)) {
            s.connected = true;
            s.lx = axis(c, SDL_CONTROLLER_AXIS_LEFTX);
            s.ly = -axis(c, SDL_CONTROLLER_AXIS_LEFTY);
            s.rx = axis(c, SDL_CONTROLLER_AXIS_RIGHTX);
            s.ry = -axis(c, SDL_CONTROLLER_AXIS_RIGHTY);
            s.lt = crab_max(0.0f, axis(c, SDL_CONTROLLER_AXIS_TRIGGERLEFT));
            s.rt = crab_max(0.0f, axis(c, SDL_CONTROLLER_AXIS_TRIGGERRIGHT));
            static const SDL_GameControllerButton map[15] = {
                SDL_CONTROLLER_BUTTON_A, SDL_CONTROLLER_BUTTON_B, SDL_CONTROLLER_BUTTON_X, SDL_CONTROLLER_BUTTON_Y,
                SDL_CONTROLLER_BUTTON_LEFTSHOULDER, SDL_CONTROLLER_BUTTON_RIGHTSHOULDER, SDL_CONTROLLER_BUTTON_BACK,
                SDL_CONTROLLER_BUTTON_START, SDL_CONTROLLER_BUTTON_LEFTSTICK, SDL_CONTROLLER_BUTTON_RIGHTSTICK,
                SDL_CONTROLLER_BUTTON_DPAD_UP, SDL_CONTROLLER_BUTTON_DPAD_DOWN, SDL_CONTROLLER_BUTTON_DPAD_LEFT,
                SDL_CONTROLLER_BUTTON_DPAD_RIGHT, SDL_CONTROLLER_BUTTON_GUIDE };
            for (int b = 0; b < 15; ++b)
                if (SDL_GameControllerGetButton(c, map[b])) s.buttons |= 1u << b;
        }
        if (i == 0) {
            // keyboard fallback: WASD move, arrows aim, J/K/L/I = A/B/X/Y, Enter = Start, Esc = Back
            s.connected = true;
            if (ks[SDL_SCANCODE_A]) s.lx -= 1;
            if (ks[SDL_SCANCODE_D]) s.lx += 1;
            if (ks[SDL_SCANCODE_W]) s.ly += 1;
            if (ks[SDL_SCANCODE_S]) s.ly -= 1;
            if (ks[SDL_SCANCODE_LEFT]) s.rx -= 1;
            if (ks[SDL_SCANCODE_RIGHT]) s.rx += 1;
            if (ks[SDL_SCANCODE_UP]) s.ry += 1;
            if (ks[SDL_SCANCODE_DOWN]) s.ry -= 1;
            if (ks[SDL_SCANCODE_J] || ks[SDL_SCANCODE_SPACE]) s.buttons |= PAD_A;
            if (ks[SDL_SCANCODE_K]) s.buttons |= PAD_B;
            if (ks[SDL_SCANCODE_L]) s.buttons |= PAD_X;
            if (ks[SDL_SCANCODE_I]) s.buttons |= PAD_Y;
            if (ks[SDL_SCANCODE_Q]) s.buttons |= PAD_LB;
            if (ks[SDL_SCANCODE_E]) s.buttons |= PAD_RB;
            if (ks[SDL_SCANCODE_RETURN]) s.buttons |= PAD_START;
            if (ks[SDL_SCANCODE_ESCAPE]) s.buttons |= PAD_BACK;
            if (ks[SDL_SCANCODE_LSHIFT]) s.rt = 1.0f;
            if (ks[SDL_SCANCODE_LCTRL]) s.lt = 1.0f;
            s.lx = crab_clamp(s.lx, -1.0f, 1.0f);
            s.ly = crab_clamp(s.ly, -1.0f, 1.0f);
        }
    }
    return running;
}

double platform_time() {
    return (double)(SDL_GetPerformanceCounter() - g_t0) / (double)SDL_GetPerformanceFrequency();
}

void platform_present() { SDL_GL_SwapWindow(g_window); }

const GamepadState& platform_pad(int i) { return g_padState[i & 3]; }

void platform_set_vibration(int i, float low, float high) {
    if (g_pads[i & 3]) SDL_GameControllerRumble(g_pads[i & 3], (Uint16)(low * 65535), (Uint16)(high * 65535), 100);
}

bool platform_key_down(int sc) {
    const Uint8* ks = SDL_GetKeyboardState(0);
    return ks[sc] != 0;
}

bool platform_system_ui_active() { return false; }
void platform_start_watchdog(const volatile int*, const char* const volatile*, float, void (*)()) {}

} // namespace crab
