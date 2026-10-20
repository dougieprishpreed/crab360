// Animation test: instantiates the player and some enemies (or a scene), runs
// their animators and writes PNG frames.
//   anim_test <GameData> <outPrefix> [frames] [scene]
#include "../engine/scene/world.h"
#include "../engine/render/renderer2d.h"
#include "../engine/anim/animator.h"
#include "../engine/platform/platform.h"
#include "../engine/core/png_write.h"
#include "../engine/core/file.h"
#include <vector>

using namespace crab;

static void snap(const char* prefix, int frame) {
    rhi()->beginFrame(Color(0.3f, 0.5f, 0.3f, 1));
    RenderSystem::get().render(rhi()->width(), rhi()->height());
    rhi()->endFrame();
    std::vector<u8> px(rhi()->width() * rhi()->height() * 4);
    rhi()->readPixels(&px[0]);
    char fn[512];
    crab_snprintf(fn, sizeof(fn), "%s_%03d.png", prefix, frame);
    png_write(fn, &px[0], rhi()->width(), rhi()->height());
}

static void log_animators(GameObject* go) {
    std::vector<Animator*> as;
    go->getComponentsInChildren<Animator>(as, false);
    for (u32 i = 0; i < as.size(); ++i) {
        Animator* a = as[i];
        AnimatorStateInfo s = a->currentState(0);
        const char* st = "?";
        if (a->controller() && s.stateIndex >= 0) st = a->controller()->sms[a->controller()->layers[0].sm].states[s.stateIndex].name.c_str();
        CRAB_LOG("  animator %s ctrl=%s layers=%d state=%s t=%.2f\n", a->name(), a->controller() ? a->controller()->name() : "-",
                 a->layerCount(), st, s.normalizedTime);
    }
}

int main(int argc, char** argv) {
    PlatformConfig cfg;
    cfg.dataRoot = argc > 1 ? argv[1] : "GameData";
    cfg.headless = true;
    const char* prefix = argc > 2 ? argv[2] : "anim";
    int frames = argc > 3 ? atoi(argv[3]) : 8;
    const char* scene = argc > 4 ? argv[4] : 0;
    if (!platform_init(cfg)) return 1;
    register_render_components();
    register_anim_components();
    if (!assets().init()) return 1;
    std::vector<GameObject*> objs;
    if (scene) {
        world().loadScene(scene);
    } else {
        ObjRef player = assets().findByScript("sharedassets0.assets", "World.Characters.PlayerCharacter");
        GameObject* p = world().instantiate(player);
        p->transform()->setPosition(Vec3(-4, 0, 0));
        objs.push_back(p);
        const char* enemies[] = { "Beeware_Late_Alpha_Shiny", "Turtoid_Mid_Alpha", "Sandshark_Late_Alpha_Shiny" };
        for (int i = 0; i < 3; ++i) {
            ObjRef r = assets().findByName("resources.assets", CID_GameObject, enemies[i]);
            GameObject* e = world().instantiate(r);
            if (!e) { CRAB_LOG("enemy %s not found\n", enemies[i]); continue; }
            e->transform()->setPosition(Vec3(-0.5f + i * 3.5f, 0, 0));
            objs.push_back(e);
        }
        GameObject* camGo = world().createGameObject("Camera");
        Camera* cam = camGo->addComponent<Camera>();
        cam->orthographicSize = 4.0f;
    }
    for (u32 i = 0; i < objs.size(); ++i) {
        CRAB_LOG("%s\n", objs[i]->name().c_str());
        log_animators(objs[i]);
    }
    std::vector<Animator*> all;
    for (u32 i = 0; i < objs.size(); ++i) objs[i]->getComponentsInChildren<Animator>(all, true);
    if (scene) world().findObjectsOfType<Animator>(all, true);
    for (int f = 0; f < frames; ++f) {
        // TopDownEngine normally drives these parameters every frame
        for (u32 i = 0; i < all.size(); ++i) {
            all[i]->setBool("Alive", true);
            all[i]->setBool("Grounded", true);
            all[i]->setBool("Idle", f < frames / 2);
            all[i]->setBool("Walking", f >= frames / 2);
        }
        for (int k = 0; k < 6; ++k) world().tick(1.0f / 60.0f);   // 10 fps capture
        snap(prefix, f);
    }
    for (u32 i = 0; i < objs.size(); ++i) {
        CRAB_LOG("%s\n", objs[i]->name().c_str());
        log_animators(objs[i]);
    }
    for (u32 i = 0; i < all.size(); ++i) all[i]->debugDump();
    CRAB_LOG("animators updated; visible %u\n", RenderSystem::get().visibleCount());
    platform_shutdown();
    return 0;
}
