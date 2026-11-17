// Game bootstrap
#ifndef CRAB_GAME_H
#define CRAB_GAME_H
#include "../engine/platform/platform.h"
namespace crab {
int game_main(const PlatformConfig& cfg, int argc, char** argv);
// the cursor's and the title logo's textures as the GPU holds them against their files, in the log (captures)
void check_shot_textures();
}
#endif
