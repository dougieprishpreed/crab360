#include "player_test_hooks.h"
#include "characters/stat_character.h"
namespace crab {
void player_test_prepare() {}
void player_test_run(PlayerCharacter* p, const char* outDir, ShotFn shot, FramesFn frames, GamepadState* pad) {
    (void)p; (void)outDir; (void)shot; (void)frames; (void)pad;
}
}
