#include "game_flow.h"
#include "../meta/runtime_data.h"
#include "../save/save_manager.h"

namespace crab {

int GameFlowController::s_current = -1;
int GameFlowController::s_pending = -1;
int GameFlowController::s_loadingFrames = 0;
int GameFlowController::s_holdFrames = 0;
int GameFlowController::MainMenuStateOverrideRequest = 0;
bool GameFlowController::QuitRequested = false;
bool GameFlowController::LanguageChosen = false;
Event0 GameFlowController::OnSceneChangeStarted;
Event0 GameFlowController::OnSceneChangeFinished;

const char* scene_file(int scene) {
    static const char* names[] = { "level0", "level1", "level2", "level3", "level4", "level5", "level6", "level7" };
    return scene >= 0 && scene < 8 ? names[scene] : "";
}

// C#: the Preload scene's managers awake (registering as save data users), then RuntimeDataManager loads the save
// (SaveManager.LoadCurrentSaveDataFile hands it to them) and starts the game
void GameFlowController::Boot() {
    // Preload holds the persistent managers (input, audio, tooltips, runtime data, unlocks...).
    world().loadScene(scene_file(SCENE_PRELOAD));
    SaveManager& save = SaveManager::Instance();
    save.LoadCurrentSaveDataFile();
    save.ApplySettings();
    if (!save.Settings.Language.empty()) LanguageChosen = true;
    // PC-only services/overlays have no console equivalent
    static const char* pcOnly[] = { "Quantum Console (SRP)", "TwitchPanel", "GifCreator", "GifRecorder", "BugReporting",
                                    "UGSAnalytics", "RemoteConfig", "CrashNotifier", "ResolutionMonitor" };
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(pcOnly); ++i) {
        GameObject* g = world().find(pcOnly[i]);
        if (g) g->setActive(false);
    }
    // the generic decision popup is shown on demand by gameplay/UI code
    GameObject* popup = world().find("GenericDecisionPopup");
    if (popup) popup->setActive(false);
    for (u32 i = 0; i < world().rootCount(); ++i) world().dontDestroyOnLoad(world().rootAt(i));
    s_current = SCENE_PRELOAD;
    GotoStartupScreenScene();
}

// the SplashScreen scene's two logos (PlayIntroSplashScreen), which go on with ProgressWithStartupFlow; script runs
// (tests) skip them unless asked (--intro)
bool GameFlowController::PlayIntroVideos = true;

void GameFlowController::GotoStartupScreenScene() {
    if (PlayIntroVideos) GotoScene(SCENE_SPLASH);
    else ProgressWithStartupFlow(true);
}

// the first launch's language screen, then the main menu (C#-ok: the PC's login screen, DRM and cheating checks)
void GameFlowController::ProgressWithStartupFlow(bool allowSkippingLoginScreen) {
    (void)allowSkippingLoginScreen;
    if (!LanguageChosen) GotoScene(SCENE_LANGUAGE);
    else GotoMainMenuScene();
}

void GameFlowController::TriggerPlayAgainFlow() {
    MainMenuStateOverrideRequest = RuntimeDataManager::Run().Challenge == 0 ? 3 : 1;
    GotoMainMenuScene();
}

void GameFlowController::GotoMainMenuScene() { GotoScene(SCENE_MAINMENU); }
void GameFlowController::GotoPlayGameScene() { GotoScene(SCENE_GAMEPLAY); }
void GameFlowController::GoToCreditsScene() { GotoScene(SCENE_CREDITS); }
void GameFlowController::QuitGame() { QuitRequested = true; }

void GameFlowController::GotoScene(int scene) {
    if (s_pending >= 0) return;
    s_pending = scene;
    s_loadingFrames = 0;
    OnSceneChangeStarted.invoke();
}

void GameFlowController::Update() {
    if (s_pending < 0) return;
    // show the loading screen for one frame before the (synchronous) load
    if (s_loadingFrames++ == 0 && s_current != SCENE_PRELOAD) {
        world().loadScene(scene_file(SCENE_LOADING));
        return;
    }
    int target = s_pending;
    s_pending = -1;
    world().loadScene(scene_file(target));
    assets().unloadTextures();      // textures reload lazily for the new scene
    s_current = target;
    s_holdFrames = 1;
    Time::timeScale = 1;            // a pause / level-up picker may have frozen time when leaving
    OnSceneChangeFinished.invoke();
}

} // namespace crab
