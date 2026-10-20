// Hooks used by tests/player_test.cpp (implemented in game/world/player_test_hooks.cpp)
#ifndef CRAB_PLAYER_TEST_HOOKS_H
#define CRAB_PLAYER_TEST_HOOKS_H
#include "../../engine/platform/platform.h"
namespace crab {
class PlayerCharacter;
struct Vec2;
typedef void (*ShotFn)(const char* path, Vec2 center, float size);
typedef void (*FramesFn)(int n);
void player_test_prepare();
void player_test_run(PlayerCharacter* p, const char* outDir, ShotFn shot, FramesFn frames, GamepadState* pad);
}
#endif
