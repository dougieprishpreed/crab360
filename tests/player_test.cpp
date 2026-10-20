// Player gameplay test: spawn via LevelManager in level7, move with scripted input,
// eat food, level up/evolve, take damage.  Writes PNG screenshots.
#include "../engine/scene/world.h"
#include "../engine/render/renderer2d.h"
#include "../engine/physics2d/physics2d.h"
#include "../engine/platform/platform.h"
#include "../engine/core/png_write.h"
#include "../engine/core/file.h"
#include "../game/world/characters/stat_character.h"
#include "../game/world/player_test_hooks.h"
#include <vector>

namespace crab { void register_anim_components(); }
using namespace crab;

static GamepadState g_pad;

static void shot(const char* path, Vec2 center, float size) {
    GameObject* camGo = world().find("__TestCam");
    if (!camGo) {
        camGo = world().createGameObject("__TestCam");
        camGo->addComponent<Camera>();
    }
    Camera* cam = camGo->getComponent<Camera>();
    cam->orthographicSize = size;
    cam->depth = 100;
    camGo->transform()->setPosition(Vec3(center.x, center.y, -10));
    std::vector<Camera*> cams = RenderSystem::get().cameras();
    for (u32 i = 0; i < cams.size(); ++i) if (cams[i] != cam) cams[i]->setEnabled(false);
    rhi()->beginFrame(Color(0.3f, 0.5f, 0.3f, 1));
    RenderSystem::get().render(rhi()->width(), rhi()->height());
    rhi()->endFrame();
    std::vector<u8> px(rhi()->width() * rhi()->height() * 4);
    rhi()->readPixels(&px[0]);
    png_write(path, &px[0], rhi()->width(), rhi()->height());
    CRAB_LOG("wrote %s\n", path);
}

static void frames(int n) {
    for (int i = 0; i < n; ++i) {
        input().update();
        world().tick(1.0f / 60.0f);
    }
}

int main(int argc, char** argv) {
    PlatformConfig cfg;
    cfg.dataRoot = argc > 1 ? argv[1] : "GameData";
    cfg.headless = true;
    const char* outDir = argc > 2 ? argv[2] : ".";
    if (!platform_init(cfg)) return 1;
    register_render_components();
    register_physics_components();
    register_anim_components();
    if (!assets().init()) return 1;
    input().init();
    memset(&g_pad, 0, sizeof(g_pad));
    g_pad.connected = true;
    input().setTestPad(&g_pad);
    player_test_prepare();
    world().loadScene("level7");
    frames(5);
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!p) { CRAB_LOG("FAIL: no player spawned\n"); return 1; }
    Health* h = p->health();
    PlayerStats* st = p->Stats();
    CRAB_LOG("player at (%.2f,%.2f) hp %.0f/%.0f speedStat %.2f size %.2f\n", p->transform()->position().x, p->transform()->position().y,
             h ? h->CurrentHealth : -1, h ? h->MaximumHealth : -1, st->MovementSpeed.value(), st->Size.value());
    CharacterMovement* cm = p->FindAbility<CharacterMovement>();
    CRAB_LOG("walk speed %.2f\n", cm ? cm->MovementSpeed : -1);
    Vec2 start = p->transform()->position2();
    char path[512];
    crab_snprintf(path, sizeof(path), "%s/player_spawn.png", outDir);
    shot(path, start, 6);
    for (int i = 0; i < 6; ++i) { frames(10); CRAB_LOG("idle t%d pos (%.2f,%.2f)\n", i, p->transform()->position().x, p->transform()->position().y); }
    start = p->transform()->position2();
    // move right for 1 second
    g_pad.lx = 1;
    for (int i = 0; i < 6; ++i) { frames(10); CRAB_LOG("move t%d pos (%.2f,%.2f) cur (%.2f,%.2f)\n", i, p->transform()->position().x, p->transform()->position().y, p->controller()->CurrentMovement.x, p->controller()->CurrentMovement.y); }
    g_pad.lx = 0;
    frames(10);
    Vec2 moved = p->transform()->position2();
    CRAB_LOG("moved %.2f units right (expected ~ speed)\n", moved.x - start.x);
    player_test_run(p, outDir, &shot, &frames, &g_pad);
    CRAB_LOG("done\n");
    platform_shutdown();
    return 0;
}
