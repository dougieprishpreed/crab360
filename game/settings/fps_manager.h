// General.FpsManager: the frame rate (EFps) and vSync options (prefs), applied as Application.targetFrameRate and
// QualitySettings.vSyncCount.
#ifndef CRAB_GAME_FPS_MANAGER_H
#define CRAB_GAME_FPS_MANAGER_H

#include "../core/csharp.h"

namespace crab {

enum EFps { FPS_Unlimited = -1, FPS_30 = 30, FPS_60 = 60, FPS_90 = 90, FPS_120 = 120 };

struct FpsManager {
    static int FPS() { return s_fps; }
    static void SetFPS(int value);
    static bool VSync() { return s_vsync; }
    static void SetVSync(bool value);
    static void RefreshFPS();
    // the static constructor: the prefs' frame rate (60) and vSync (off)
    static void LoadFromPrefs();
    // Enum.GetValues(EFps), the dropdown's order
    static const int Options[5];
private:
    static int s_fps;
    static bool s_vsync;
};

} // namespace crab

#endif
