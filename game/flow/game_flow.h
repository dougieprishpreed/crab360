// GameFlow.GameFlowController: scene flow (Preload -> Splash -> [Language] -> MainMenu <-> Gameplay)
#ifndef CRAB_GAME_FLOW_H
#define CRAB_GAME_FLOW_H

#include "../core/csharp.h"

namespace crab {

// Unity build scene indices -> converted scene files
enum GameScene {
    SCENE_PRELOAD = 0, SCENE_SPLASH = 1, SCENE_LOADING = 2, SCENE_LANGUAGE = 3, SCENE_CREDITS = 4,
    SCENE_LOGIN = 5, SCENE_MAINMENU = 6, SCENE_GAMEPLAY = 7
};

class GameFlowController {
public:
    static void Boot();                         // load Preload, then the startup flow
    static bool PlayIntroVideos;          // the SplashScreen scene's logos at boot
    static void GotoStartupScreenScene();
    static void ProgressWithStartupFlow(bool allowSkippingLoginScreen = true);
    static void GotoMainMenuScene();
    static void GotoPlayGameScene();
    static void GoToCreditsScene();
    static void StartGame() { GotoPlayGameScene(); }
    // another run of the same kind: the main menu on the pressure selector (a challenge: the challenges)
    static void TriggerPlayAgainFlow();
    static void QuitGame();
    static bool IsChangingScenes() { return s_pending >= 0; }
    static int CurrentScene() { return s_current; }
    static int MainMenuStateOverrideRequest;
    // Performs a pending scene change.  Called by the main loop between frames.
    static void Update();
    static Event0 OnSceneChangeStarted;
    static Event0 OnSceneChangeFinished;
    static bool QuitRequested;
    // C#: Localization.HasSetLocale: a language was set before (the save's); else the first launch's language screen.
    // Test scripts set it before boot unless they ask for the first launch (ui_script.cpp)
    static bool LanguageChosen;
private:
    static void GotoScene(int scene);
    static int s_current;
    static int s_pending;
    static int s_loadingFrames;
};

const char* scene_file(int scene);

} // namespace crab

#endif
