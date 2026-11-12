#include "input/game_input.h"
#include "game.h"
#include "../engine/scene/world.h"
#include "../engine/render/renderer2d.h"
#include "../engine/physics2d/physics2d.h"
#include "../engine/particles/particles.h"
#include "../engine/anim/animator.h"
#include "../engine/tilemap/tilemap.h"
#include "../engine/ui/ui_system.h"
#include "../engine/audio/audio.h"
#include "../engine/core/file.h"
#include "../engine/core/png_write.h"
#include <vector>
#include "input/input_actions.h"
#include "flow/game_flow.h"
#include "world/navigation/nav_grid.h"
#include "ui/ui_script.h"
#include "../engine/ui/ui_select.h"

namespace crab {

static const char* s_shotDir = "";   // --shot-dir: where relative screenshot paths go (default: working directory)
// main loop progress for the test watchdog (platform_start_watchdog)
static volatile int s_frameCount = 0;

static void watchdog_report() {
    audio::DebugProbe a = audio::debugProbe();
    CRAB_LOG("watchdog: audio::update at '%s', mixer at '%s', %llu frames mixed\n", a.updateStage, a.mixerStage,
             (unsigned long long)a.framesMixed);
}

static void save_shot(const char* path) {
    std::vector<u8> px(rhi()->width() * rhi()->height() * 4);
    std::string p = file_join(s_shotDir, path);
    if (!rhi()->readPixels(&px[0])) CRAB_LOG("shot: %s: this renderer can't read pixels back\n", p.c_str());
    else if (!png_write(p.c_str(), &px[0], rhi()->width(), rhi()->height())) CRAB_LOG("shot: cannot write %s\n", p.c_str());
}

// Registration of engine builtin components (script components self-register).
static void register_all() {
    register_render_components();
    register_physics_components();
    register_particle_components();
    register_anim_components();
    register_tilemap_components();
    register_navigation_components();
}

int game_main(const PlatformConfig& cfg, int argc, char** argv) {
    // dev/test options: --scene levelN, --frames N --shot out.png (fixed 1/60 s steps), --press frame:buttons,
    // --script file, --save-dir dir (saves are only written after a normal boot, not with --scene),
    // --shot-dir dir (relative --shot / script screenshot paths), --audio-debug (audio event log)
    const char* startScene = 0;
    const char* shot = 0;
    const char* script = 0;
    const char* saveDir = 0;
    int frames = -1;
    bool realtime = false;     // test: fixed steps paced at 60 a second (music cues keep up with the game)
    for (int i = 1; i < argc; ++i) {
        if (strcmp(argv[i], "--scene") == 0 && i + 1 < argc) startScene = argv[++i];
        else if (strcmp(argv[i], "--frames") == 0 && i + 1 < argc) frames = atoi(argv[++i]);
        else if (strcmp(argv[i], "--shot") == 0 && i + 1 < argc) shot = argv[++i];
        else if (strcmp(argv[i], "--script") == 0 && i + 1 < argc) script = argv[++i];   // ui/ui_script.cpp
        else if (strcmp(argv[i], "--save-dir") == 0 && i + 1 < argc) saveDir = argv[++i]; // default: ./save
        else if (strcmp(argv[i], "--shot-dir") == 0 && i + 1 < argc) s_shotDir = argv[++i];
        else if (strcmp(argv[i], "--audio-debug") == 0) audio::setDebug(true);
        else if (strcmp(argv[i], "--audio-null") == 0) g_audioNullOutput = true;          // test: mix but don't output
        else if (strcmp(argv[i], "--realtime") == 0) realtime = true;
    }
    if (!platform_init(cfg)) return 1;
    if (saveDir) file_set_save_root(saveDir);
    if (!assets().init()) return 1;
    register_all();
    audio::init();
    audio_backend_init();
    UISystem::get().init();
    input().init();
    EventSystem::get().padOverride = &input().pad();     // UI follows the active (or scripted) pad
    if (script && !ui_script_load(script)) return 1;
    if (script && frames < 0) frames = 1 << 30;            // fixed steps; the script ends the run
    if (startScene) world().loadScene(startScene);
    else GameFlowController::Boot();

    if (script) platform_start_watchdog(&s_frameCount, &g_mainStage, 5.0f, &watchdog_report);
    double last = platform_time();
    int frame = 0;
    while (platform_pump() && !GameFlowController::QuitRequested) {
        ++s_frameCount;
        double now = platform_time();
        float dt = frames >= 0 ? 1.0f / 60.0f : (float)(now - last);
        last = now;
        g_mainStage = "GameFlowController::Update";
        GameFlowController::Update();
        g_mainStage = "script";
        if (script && !ui_script_pre_frame(frame)) break;
        g_mainStage = "input";
        input().update();
        GameInput::UpdateRebinding();
        if (platform_system_ui_active()) dt = 0;   // Xbox guide open: freeze the game
        g_mainStage = "world tick";
        world().tick(dt);
        g_mainStage = "audio::update";
        audio::update(dt);
        g_mainStage = "render";
        rhi()->beginFrame(Color(0, 0, 0, 1));
        RenderSystem::get().render(rhi()->width(), rhi()->height());
        rhi()->endFrame();
        g_mainStage = "script shots";
        if (script && !ui_script_post_frame(frame, &save_shot)) break;
        if (frames >= 0 && ++frame >= frames) {
            if (shot) save_shot(shot);
            break;
        }
        g_mainStage = "present";
        platform_present();
        if (frames >= 0 && realtime) {
            double wait = (now + 1.0 / 60.0) - platform_time();
            if (wait > 0.0005) platform_sleep(wait);
        }
        // Application.targetFrameRate without vSync (fixed-step test runs go flat out)
        if (frames < 0 && Application::vSyncCount == 0 && Application::targetFrameRate > 0) {
            double frameTime = 1.0 / (double)Application::targetFrameRate;
            double wait = (now + frameTime) - platform_time();
            if (wait > 0.0005) platform_sleep(wait);
        }
    }
    audio_backend_shutdown();
    audio::shutdown();
    platform_shutdown();
    return 0;
}

} // namespace crab
