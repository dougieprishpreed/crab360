// UI test: loads the main menu (level6) and gameplay HUD (level7), writes screenshots,
// and exercises gamepad navigation.
//   ui_test <GameData> <outdir> [locale]
#include "../engine/scene/world.h"
#include "../engine/render/renderer2d.h"
#include "../engine/platform/platform.h"
#include "../engine/core/png_write.h"
#include "../engine/ui/ui_system.h"
#include "../engine/ui/ui_select.h"
#include "../engine/ui/ui_text.h"
#include "../engine/ui/localization.h"
#include <vector>
#include <string>

using namespace crab;

static void frame() {
    world().tick(1.0f / 60.0f);
    rhi()->beginFrame(Color(0, 0, 0, 1));
    RenderSystem::get().render(rhi()->width(), rhi()->height());
    rhi()->endFrame();
}

static void shot(const std::string& path) {
    std::vector<u8> px(rhi()->width() * rhi()->height() * 4);
    rhi()->readPixels(&px[0]);
    png_write(path.c_str(), &px[0], rhi()->width(), rhi()->height());
    CRAB_LOG("wrote %s (visible renderers %u, draw calls %u)\n", path.c_str(), RenderSystem::get().visibleCount(), sprite_batch().drawCalls());
}

static void dump_texts(Transform* t, int depth, int& n) {
    GameObject* go = t->gameObject();
    if (!go->activeInHierarchy()) return;
    TextMeshProBase* tx = tmp_find(go);
    if (tx && n < 40 && !tx->text().empty()) {
        ++n;
        CRAB_LOG("  text '%s': \"%s\" size %.1f\n", go->name().c_str(), tx->text().substr(0, 60).c_str(), tx->fontSize());
    }
    for (u32 i = 0; i < t->childCount(); ++i) dump_texts(t->child(i), depth + 1, n);
}

int main(int argc, char** argv) {
    PlatformConfig cfg;
    cfg.dataRoot = argc > 1 ? argv[1] : "GameData";
    cfg.headless = true;
    std::string out = argc > 2 ? argv[2] : ".";
    if (!platform_init(cfg)) return 1;
    register_render_components();
    if (!assets().init()) return 1;
    UISystem::get().init();
    if (argc > 3) loc().setLocale(argv[3]);
    UISystem::get().debugLog = true;

    world().loadScene("level6");
    for (int f = 0; f < 10; ++f) frame();
    shot(out + "/ui_mainmenu.png");
    int n = 0;
    for (u32 i = 0; i < world().rootCount(); ++i) dump_texts(world().rootAt(i)->transform(), 0, n);

    EventSystem& es = EventSystem::get();
    CRAB_LOG("selectables: %u, selected: %s\n", (u32)es.selectables().size(), es.selectedObject() ? es.selectedObject()->name().c_str() : "(none)");
    es.injectMoveY = -1;
    frame();
    CRAB_LOG("after down: %s\n", es.selectedObject() ? es.selectedObject()->name().c_str() : "(none)");
    es.injectSubmit = true;
    frame();
    CRAB_LOG("activated: %s\n", es.lastSubmitted.c_str());
    for (int f = 0; f < 5; ++f) frame();
    shot(out + "/ui_mainmenu_nav.png");

    world().loadScene("level7");
    for (int f = 0; f < 10; ++f) frame();
    shot(out + "/ui_gameplay.png");
    n = 0;
    for (u32 i = 0; i < world().rootCount(); ++i) dump_texts(world().rootAt(i)->transform(), 0, n);

    // world-space canvases (player prefab: ability cooldown feedback etc.)
    world().loadScene("level2");      // empty scene: clears the HUD
    ObjRef player = assets().findByScript("sharedassets0.assets", "World.Characters.PlayerCharacter");
    GameObject* pgo = world().instantiate(player);
    if (pgo) pgo->transform()->setPosition(Vec3(0, 0, 0));
    GameObject* camGo = world().createGameObject("TestCamera");
    camGo->setTag("MainCamera");
    Camera* cam = camGo->addComponent<Camera>();
    cam->orthographicSize = 3.0f;
    for (int f = 0; f < 3; ++f) frame();
    shot(out + "/ui_worldcanvas.png");
    platform_shutdown();
    return 0;
}
