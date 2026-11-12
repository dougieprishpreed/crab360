#include "fps_manager.h"
#include "../save/save_manager.h"
#include "../../engine/scene/world.h"

namespace crab {

static const char* const FPS_PATH = "EIC.PrefsSettings.FPS";
static const char* const VSYNC_PATH = "EIC.PrefsSettings.VSYNC";

int FpsManager::s_fps = FPS_60;
bool FpsManager::s_vsync = false;
const int FpsManager::Options[5] = { FPS_30, FPS_60, FPS_90, FPS_120, FPS_Unlimited };   // Enum.GetValues: unsigned order

void FpsManager::LoadFromPrefs() {
    SaveManager& p = SaveManager::Instance();
    s_fps = p.GetPrefInt(FPS_PATH, FPS_60);
    p.SetPrefInt(FPS_PATH, s_fps);
    s_vsync = p.GetPrefBool(VSYNC_PATH, false);
    p.SetPrefBool(VSYNC_PATH, s_vsync);
    RefreshFPS();
}

void FpsManager::SetFPS(int value) {
    s_fps = value;
    SaveManager::Instance().SetPrefInt(FPS_PATH, value);
    RefreshFPS();
}

void FpsManager::SetVSync(bool value) {
    s_vsync = value;
    SaveManager::Instance().SetPrefBool(VSYNC_PATH, value);
    RefreshFPS();
}

void FpsManager::RefreshFPS() {
    Application::targetFrameRate = s_fps;
    Application::vSyncCount = s_vsync ? 1 : 0;
}

} // namespace crab
