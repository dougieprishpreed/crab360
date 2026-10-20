#include "game.h"
#include "../engine/scene/world.h"
#include "../engine/render/renderer2d.h"
#include "../engine/core/file.h"

namespace crab {

int game_main(const PlatformConfig& cfg, int argc, char** argv) {
    (void)argc; (void)argv;
    if (!platform_init(cfg)) return 1;
    register_render_components();
    if (!assets().init()) return 1;
    // TODO: boot sequence (Preload -> SplashScreen -> MainMenu -> Gameplay)
    world().loadScene("level6");
    double last = platform_time();
    while (platform_pump()) {
        double now = platform_time();
        world().tick((float)(now - last));
        last = now;
        rhi()->beginFrame(Color(0, 0, 0, 1));
        RenderSystem::get().render(rhi()->width(), rhi()->height());
        rhi()->endFrame();
        platform_present();
    }
    platform_shutdown();
    return 0;
}

} // namespace crab
