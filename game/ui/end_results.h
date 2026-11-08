// World.UI.EndResultsScreen: the death and win screens.
//
//   EndScreenStatInfo   -> one stat row: its value and the new-record marker
//   EndResultsScreenUI  -> the run's stats, what consumed the player (or how the run was won), retry / main menu /
//                          endless
#ifndef CRAB_GAME_UI_END_RESULTS_H
#define CRAB_GAME_UI_END_RESULTS_H

#include "ui_common.h"
#include "../../engine/ui/localization.h"

namespace crab {

class LocalizeStringEvent;

// World.UI.EndResultsScreen.EndScreenStatInfo
class EndScreenStatInfo : public Component {
    CRAB_DECLARE_COMPONENT(EndScreenStatInfo)
public:
    EndScreenStatInfo() : _infoText(0), _valueText(0), _bestImageRoot(0) {}
    void load(LoadContext& ctx, const Node& d);
    void SetValue(const std::string& value, bool isNewBestResult);
private:
    TextMeshProUGUI* _infoText;
    TextMeshProUGUI* _valueText;
    GameObject* _bestImageRoot;
};

// World.UI.EndResultsScreen.EndResultsScreenUI
class EndResultsScreenUI : public Component {
    CRAB_DECLARE_COMPONENT(EndResultsScreenUI)
public:
    EndResultsScreenUI();
    void load(LoadContext& ctx, const Node& d);
    void onDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    // the death screen (reason 0) or a win (ERunEndReason)
    void Show(int winReason);
    void Hide();
    void BTN_ReplayButtonClicked();
    void BTN_EndlessButtonClicked();
    void OnMainMenu();
private:
    void FinaliseScreenReady();
    void SetupStats();
    void SetupDeathSpecificInfo();
    void SetupWinSpecificInfo(bool hasBeatenEndlessBestTime);
    Component* _levelSelector;
    bool _isDeathScreen;
    GameObject* _mainContentRoot;
    LocalizeStringEvent* _consumedByLocHandler;
    TextMeshProUGUI* _contextualDeathTipText;
    Component* _importantCDTIcon;
    LocalizeStringEvent* _winInfoLocHandler;
    LocalizedStringRef _explorationModeWinLocKey, _nonFinalDifficultyWinLocKey, _finalDifficultyWinLocKey, _nonFinalChallengeWinLocKey,
        _finalChallengeWinLocKey, _readyForNextEndlessLocKey, _endEndlessPersonalBestLocKey, _endEndlessNotPersonalBestLocKey;
    Component* _mostDamagedByPortrait;
    Component* _mostDamagedEnemyPortrait;
    Component* _playerVisualRenderer;
    EndScreenStatInfo* _challengeNameStatInfo;
    EndScreenStatInfo* _difficultyStatInfo;
    EndScreenStatInfo* _levelStatInfo;
    EndScreenStatInfo* _timeStatInfo;
    EndScreenStatInfo* _mutagenPointsStatInfo;
    EndScreenStatInfo* _killsStatInfo;
    EndScreenStatInfo* _overallDamageTakenStatInfo;
    EndScreenStatInfo* _overallDamageDealtStatInfo;
    EndScreenStatInfo* _poisFoundStatInfo;
    Button* _showProgressButton;
    Button* _mainMenuButton;
    Button* _restartButton;
    Button* _captureGifButton;
    GameObject* _captureGifSpecificRoot;
    Button* _endlessButton;
    LocalizedStringRef _consumedBySelfLocKey, _consumedByHeatLocKey, _consumedByColdLocKey, _namedEnemyLocKey, _mysteryLocKey;
    int m_winReason;
    u32 m_shownFrame;
    bool m_shown;
};

} // namespace crab

#endif
