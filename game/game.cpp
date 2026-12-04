#include "input/game_input.h"
#include "game.h"
#include "../engine/scene/world.h"
#include "../engine/render/renderer2d.h"
#include "../engine/render/video_player.h"
#include "world/ai/ai_detection.h"
#include "../engine/physics2d/physics2d.h"
#include "../engine/core/perf.h"
#include "../engine/platform/platform.h"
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
#include "ui/virtual_mouse.h"
#include "../engine/ui/ui.h"
#include <algorithm>
#include "../engine/ui/ui_select.h"

namespace crab {

static const char* s_shotDir = "";   // --shot-dir: where relative screenshot paths go (default: working directory)
// main loop progress for the test watchdog (platform_start_watchdog) and the console's log writer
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

// A texture as the GPU holds it against its file, level by level (console captures: the cursor came out as a faint
// square and the title logo with holes, which these tell apart from drawing faults): the differing 16-byte runs and
// the first one's byte offset.
static void check_texture(Texture* tex, const char* what) {
    if (!tex || !tex->isLoaded() || !rhi()) return;
    u8* buf = 0;
    u32 size = 0;
    if (!file_read_all(tex->file().c_str(), &buf, &size) || size < 12 || memcmp(buf, "CTX1", 4) != 0) {
        free(buf);
        return;
    }
    int mips = buf[9] > 16 ? 16 : buf[9];
    u32 p = 12;
    std::string line;
    std::vector<u8> got;
    for (int i = 0; i < mips && p + 4 <= size; ++i) {
        u32 n = load_le32(buf + p);
        if (n == 0 || p + 4 + n > size) break;
        got.resize(n);
        char part[64];
        if (!rhi()->readTextureLevel(tex->handle(), i, &got[0], n)) {
            crab_snprintf(part, sizeof(part), " L%d unread", i);
        } else {
            u32 bad = 0, first = 0xFFFFFFFFu;
            for (u32 k = 0; k < n; k += 16) {
                u32 m = n - k < 16 ? n - k : 16;
                if (memcmp(&got[k], buf + p + 4 + k, m) != 0) {
                    if (first == 0xFFFFFFFFu) first = k;
                    ++bad;
                }
            }
            if (bad) crab_snprintf(part, sizeof(part), " L%d %u/%u bad from %u", i, bad, (n + 15) / 16, first);
            else crab_snprintf(part, sizeof(part), " L%d ok", i);
        }
        line += part;
        p += 4 + n;
    }
    CRAB_LOG("texcheck: %s %s %dx%d:%s\n", what, tex->file().c_str(), tex->width(), tex->height(), line.c_str());
    free(buf);
}

void check_shot_textures() {
    if (VirtualMouseUI* vm = VirtualMouseUI::Instance())
        if (Image* im = vm->CursorImage())
            if (im->activeSprite()) check_texture(im->activeSprite()->texture, "cursor");
    if (GameObject* logo = world().find("Logo"))
        if (Image* im = logo->getComponent<Image>())
            if (im->activeSprite()) check_texture(im->activeSprite()->texture, "logo");
}

// Registration of engine builtin components (script components self-register).
static void register_all() {
    register_render_components();
    register_video_components();
    register_physics_components();
    register_particle_components();
    register_anim_components();
    register_tilemap_components();
    register_navigation_components();
}

int game_main(const PlatformConfig& cfg, int argc, char** argv) {
    // dev/test options: --scene levelN, --frames N --shot out.png (fixed 1/60 s steps), --press frame:buttons,
    // --script file, --save-dir dir (saves are only written after a normal boot, not with --scene),
    // --shot-dir dir (relative --shot / script screenshot paths), --audio-debug (audio event log), --ai-log (enemy AI)
    const char* startScene = 0;
    const char* shot = 0;
    const char* script = 0;
    const char* saveDir = 0;
    int frames = -1;
    bool playIntro = false;    // --intro: a script run plays the logo videos too
    bool realtime = false;     // test: fixed steps paced at 60 a second (music cues keep up with the game)
    bool softAlpha = false;    // --soft-alpha: faint sprites in the console's two passes (RHI::setSoftAlpha)
    for (int i = 1; i < argc; ++i) {
        if (strcmp(argv[i], "--scene") == 0 && i + 1 < argc) startScene = argv[++i];
        else if (strcmp(argv[i], "--frames") == 0 && i + 1 < argc) frames = atoi(argv[++i]);
        else if (strcmp(argv[i], "--shot") == 0 && i + 1 < argc) shot = argv[++i];
        else if (strcmp(argv[i], "--script") == 0 && i + 1 < argc) script = argv[++i];   // ui/ui_script.cpp
        else if (strcmp(argv[i], "--save-dir") == 0 && i + 1 < argc) saveDir = argv[++i]; // default: ./save
        else if (strcmp(argv[i], "--shot-dir") == 0 && i + 1 < argc) s_shotDir = argv[++i];
        else if (strcmp(argv[i], "--audio-debug") == 0) audio::setDebug(true);
        else if (strcmp(argv[i], "--ai-log") == 0) AIDetectionController::s_log = true;     // enemy targets and attacks
        else if (strcmp(argv[i], "--audio-null") == 0) g_audioNullOutput = true;          // test: mix but don't output
        else if (strcmp(argv[i], "--realtime") == 0) realtime = true;
        else if (strcmp(argv[i], "--soft-alpha") == 0) softAlpha = true;
        else if (strcmp(argv[i], "--intro") == 0) playIntro = true;         // the logo videos in a script run too
        else if (strcmp(argv[i], "--profile") == 0) world().profile.enabled = g_perfZones = true;
#if defined(_WIN32) && !defined(CRAB_XSDK)
        else if (strcmp(argv[i], "--sample") == 0) sampler_start();   // stack samples, reported at exit
#endif   // a frame time summary every 10 s
    }
    if (!platform_init(cfg)) return 1;
    if (softAlpha && rhi()) rhi()->setSoftAlpha(true);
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
    GameFlowController::PlayIntroVideos = !script || playIntro;
    if (startScene) world().loadScene(startScene);
    else GameFlowController::Boot();

    if (script) platform_start_watchdog(&s_frameCount, &g_mainStage, 5.0f, &watchdog_report);
    log_watch_frames(&s_frameCount);     // the console's log is written while frames stop (engine/core/log.cpp)
    double last = platform_time();
    int frame = 0;
    // --profile: the main loop's stages, summed over 10 s of frames
    double profStart = last, profAudio = 0, profRender = 0, profPresent = 0, profInput = 0, profFlow = 0, profWorst = 0;
    int profFrames = 0;
    while (platform_pump() && !GameFlowController::QuitRequested) {
        ++s_frameCount;
        double now = platform_time();
        float dt = frames >= 0 ? 1.0f / 60.0f : (float)(now - last);
        last = now;
        const bool prof = world().profile.enabled;
        double p0 = prof ? platform_time() : 0;
        g_mainStage = "GameFlowController::Update";
        GameFlowController::Update();
        if (prof) profFlow += (platform_time() - p0) * 1000.0;
        g_mainStage = "script";
        if (script && !ui_script_pre_frame(frame)) break;
        if (prof) p0 = platform_time();
        g_mainStage = "input";
        input().update();
        GameInput::UpdateRebinding();
        if (prof) profInput += (platform_time() - p0) * 1000.0;
        if (platform_system_ui_active()) dt = 0;   // Xbox guide open: freeze the game
        g_mainStage = "world tick";
        world().tick(dt);
        if (prof) p0 = platform_time();
        g_mainStage = "audio::update";
        audio::update(dt);
        if (prof) {
            double p1 = platform_time();
            profAudio += (p1 - p0) * 1000.0;
            p0 = p1;
        }
        g_mainStage = "render";
        rhi()->beginFrame(Color(0, 0, 0, 1));
        if (!GameFlowController::ConsumeLoadingHoldFrame()) RenderSystem::get().render(rhi()->width(), rhi()->height());
        rhi()->endFrame();
        if (prof) profRender += (platform_time() - p0) * 1000.0;
        g_mainStage = "script shots";
        if (script && !ui_script_post_frame(frame, &save_shot)) break;
        if (frames >= 0 && ++frame >= frames) {
            if (shot) save_shot(shot);
            break;
        }
        // Back + RB pressed together: the frame as the display gets it, crab360_shot_NNN.png beside the XEX (console
        // looks to compare with the PC's)
        {
            static u32 s_prevShotPad = 0;
            static int s_shotIndex = 0;
            u32 b = platform_pad(0).buttons;
            bool combo = (b & PAD_BACK) && (b & PAD_RB), was = (s_prevShotPad & PAD_BACK) && (s_prevShotPad & PAD_RB);
            s_prevShotPad = b;
            if (combo && !was && !script) {
                char name[64];
                for (;;) {      // the next free number (earlier sessions' shots stay)
                    crab_snprintf(name, sizeof(name), "crab360_shot_%03d.png", s_shotIndex++);
                    FILE* f = fopen(name, "rb");
                    if (!f || s_shotIndex > 999) break;
                    fclose(f);
                }
                g_mainStage = "screenshot";
                save_shot(name);
                CRAB_LOG("shot: %s\n", name);
                check_shot_textures();
            }
        }
        g_mainStage = "present";
        if (prof) p0 = platform_time();
        platform_present();
        if (prof) {
            double p1 = platform_time();
            profPresent += (p1 - p0) * 1000.0;
            double frameMs = (p1 - now) * 1000.0;
            if (frameMs > profWorst) profWorst = frameMs;
            ++profFrames;
            if (p1 - profStart >= 10.0 && profFrames > 0) {
                World::Profile& wp = world().profile;
                double n = (double)profFrames;
                CRAB_LOG("perf: %d frames in %.1f s (%.1f fps), worst %.1f ms; avg ms: flow %.2f input %.2f start %.2f fixed %.2f physics %.2f "
                         "update %.2f tasks %.2f anim %.2f late %.2f audio %.2f render %.2f present %.2f\n",
                         profFrames, p1 - profStart, n / (p1 - profStart), profWorst, profFlow / n, profInput / n, wp.startMs / n, wp.fixedMs / n,
                         wp.physicsMs / n, wp.updateMs / n, wp.tasksMs / n, wp.animMs / n, wp.lateMs / n, profAudio / n, profRender / n,
                         profPresent / n);
                // the costliest component classes (update + fixed update + late update)
                std::vector<std::pair<double, const char*> > top;
                for (std::map<const char*, double>::const_iterator it = wp.perType.begin(); it != wp.perType.end(); ++it)
                    top.push_back(std::make_pair(it->second, it->first));
                std::sort(top.begin(), top.end());
                std::string line;
                for (int k = (int)top.size() - 1, shown = 0; k >= 0 && shown < 10; --k, ++shown) {
                    char buf[96];
                    crab_snprintf(buf, sizeof(buf), "%s %.2f  ", top[k].second, top[k].first / n);
                    line += buf;
                }
                CRAB_LOG("perf: top classes (ms/frame): %s\n", line.c_str());
                Physics2D& ph = physics2d();
                audio::Stats as = audio::stats();
                CRAB_LOG("perf: physics %u colliders %u bodies %u contacts; per frame %.1f steps %.1f grid builds %.0f queries %.0f "
                         "narrow %.0f awake %.0f cells %.0f items (cell %.1f, %dx%d); audio %d voices %d instances %u emitters\n",
                         ph.colliderCount(), ph.bodyCount(), ph.pairCount(), ph.counters.steps / n, ph.counters.gridBuilds / n,
                         ph.counters.queries / n, ph.counters.narrow / n, ph.counters.awake / n, ph.counters.cells / n, ph.counters.items / n, ph.cellSize(), ph.gridW(), ph.gridH(), as.voices, as.instances, as.emitters);
                memset(&ph.counters, 0, sizeof(ph.counters));
                line.clear();
                for (PerfZone* z = perf_zones(); z; z = z->next) {
                    if (z->ms / n >= 0.01) {
                        char buf[128];
                        crab_snprintf(buf, sizeof(buf), "%s %.2f (%.1fx)  ", z->name, z->ms / n, z->calls / n);
                        line += buf;
                    }
                    z->ms = 0;
                    z->calls = 0;
                }
                CRAB_LOG("perf: zones (ms/frame): %s\n", line.c_str());
                wp.reset();
                profStart = p1;
                profAudio = profRender = profPresent = profInput = profFlow = profWorst = 0;
                profFrames = 0;
            }
        }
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
#if defined(_WIN32) && !defined(CRAB_XSDK)
    sampler_report();
#endif
    audio_backend_shutdown();
    audio::shutdown();
    platform_shutdown();
    return 0;
}

} // namespace crab
