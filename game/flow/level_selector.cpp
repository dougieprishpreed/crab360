// GameFlow.EICLevelSelector: the buttons that leave the gameplay scene (save, the gameplay ends, the main menu).
// C#-ok: QuitGame (PC), QuitGameplayScene (no listener in the ported game)
#include "game_flow.h"
#include "../save/save_manager.h"
#include "../world/world_events.h"
#include "../meta/challenges.h"
#include <string.h>

namespace crab {

class EICLevelSelector : public Component {
    CRAB_DECLARE_COMPONENT(EICLevelSelector)
public:
    void load(LoadContext& ctx, const Node& d) { (void)ctx; (void)d; }
    bool onMessage(const char* fn, const Node& param) {
        if (!strcmp(fn, "SaveAndLoadMainMenu")) SaveAndLoadMainMenu();
        else if (!strcmp(fn, "SaveAndLoadPreviousMainMenuSubStateFromGameplay")) SaveAndLoadPreviousMainMenuSubStateFromGameplay();
        else if (!strcmp(fn, "LoadMainMenu")) LoadMainMenu();
        else return Component::onMessage(fn, param);
        return true;
    }
    void SaveAndLoadMainMenu() {
        SaveManager::Instance().Save();
        GameFlowController::MainMenuStateOverrideRequest = 0;
        LoadMainMenu();
    }
    // back to the screen the run was started from: the challenges (1) or the difficulty selector (3)
    void SaveAndLoadPreviousMainMenuSubStateFromGameplay() {
        SaveManager::Instance().Save();
        GameFlowController::MainMenuStateOverrideRequest = ChallengeRuntimeManager::IsInChallengeRun() ? 1 : 3;
        WorldEvents::GameplayEnded.invoke();
        GameFlowController::GotoMainMenuScene();
    }
    void LoadMainMenu() {
        WorldEvents::GameplayEnded.invoke();
        GameFlowController::GotoMainMenuScene();
    }
};

CRAB_DEFINE_COMPONENT(EICLevelSelector, Component)
CRAB_REGISTER_SCRIPT(EICLevelSelector, "GameFlow.EICLevelSelector")

} // namespace crab
