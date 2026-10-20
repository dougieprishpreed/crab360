// Renders a frame with the player prefab (and optionally a scene) and writes a PNG.
#include "../engine/scene/world.h"
#include "../engine/render/renderer2d.h"
#include "../engine/platform/platform.h"
#include "../engine/core/png_write.h"
#include "../engine/core/file.h"
#include <vector>

using namespace crab;

int main(int argc, char** argv) {
    PlatformConfig cfg;
    cfg.dataRoot = argc > 1 ? argv[1] : "GameData";
    cfg.headless = true;
    const char* out = argc > 2 ? argv[2] : "render.png";
    if (!platform_init(cfg)) return 1;
    register_render_components();
    if (!assets().init()) return 1;
    ObjRef player = assets().findByScript("sharedassets0.assets", "World.Characters.PlayerCharacter");
    GameObject* go = world().instantiate(player);
    go->transform()->setPosition(Vec3(0, 0, 0));
    GameObject* camGo = world().createGameObject("Camera");
    Camera* cam = camGo->addComponent<Camera>();
    cam->orthographicSize = argc > 3 ? (float)atof(argv[3]) : 3.0f;
    for (int f = 0; f < 3; ++f) world().tick(1.0f / 60.0f);
    rhi()->beginFrame(Color(0.3f, 0.5f, 0.3f, 1));
    RenderSystem::get().render(rhi()->width(), rhi()->height());
    rhi()->endFrame();
    std::vector<u8> px(rhi()->width() * rhi()->height() * 4);
    rhi()->readPixels(&px[0]);
    png_write(out, &px[0], rhi()->width(), rhi()->height());
    CRAB_LOG("visible renderers: %u, draw calls: %u -> %s\n", RenderSystem::get().visibleCount(), sprite_batch().drawCalls(), out);
    platform_shutdown();
    return 0;
}
