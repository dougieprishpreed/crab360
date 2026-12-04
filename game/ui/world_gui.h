// Gameplay UI: WorldGuiManager (HUD + screen orchestration), pause screen, evolution picker,
// end-of-run results screen and HUD ability icons.
#ifndef CRAB_GAME_UI_WORLD_GUI_H
#define CRAB_GAME_UI_WORLD_GUI_H

#include "ui_common.h"
#include "../world/combat/combat.h"
#include "../tde/tde.h"
#include "generic_popup.h"
#include "end_results.h"

namespace crab {

class GeneticsManagerUI;
class EvolutionManager;
class EICCharacterAttack;
class CharacterDashManager;
class PlayerCharacter;
class PauseScreenUI;
class CodexManager;
class DisplayTooltipOnHover;
class ProgressScreenUI;
class ProgressUnlockedSnapshotComparison;
class EvolutionPickerUI;
class EndResultsScreenUI;
class TemporaryDamageResistanceVisual;
class DamageType;

// World.WorldGuiManager (the game's IGuiManager): the HUD's player bars and run timer, the pause, character and
// codex screens, the death and win screens
class WorldGuiManager : public Singleton<WorldGuiManager>, public IGuiManager {
    CRAB_DECLARE_COMPONENT(WorldGuiManager)
public:
    WorldGuiManager();
    void load(LoadContext& ctx, const Node& d);
    void continueAwake();
    void start();
    void continueOnDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    // C#: get_IsOnCombatScreen (no UI screen open and the game not paused)
    bool IsOnCombatScreen() const;
    bool IsPauseOrCharacterScreenOrCodexOpen() const;
    bool IsShowingCodex() const;
    bool IsEndScreenOpen() const;
    bool IsShowingEvolutionPickerScreen() const;
    bool IsShowingSpecializationPickerUI() const;
    bool IsShowingPauseScreen() const { return PauseScreen && PauseScreen->activeInHierarchy(); }
    bool IsShowingCharacterScreen() const { return CharacterScreen && CharacterScreen->activeInHierarchy(); }
    bool IsShowingPoiScreen() const { return PoiChoicePickerUI && PoiChoicePickerUI->gameObject()->activeInHierarchy(); }
    bool IsShowingDeathScreen() const;
    bool IsShowingWinScreen() const;
    EvolutionPickerUI* evolutionPickerUI() const { return EvolutionPicker; }
    void SetHUDActive(bool state) { if (HUD) HUD->setActive(state); }
    void SetPauseScreen(bool state);
    void ClosePauseScreen() { SetPauseScreen(false); }
    void SetCharacterScreen(bool state);
    // the HUD's general resistance mark: up (multiplier under 1), down (over 1) or none
    void RefreshTemporaryDamageResistance(DamageType* damageType, float damageMultiplier);
    void CloseCharacterScreen() { SetCharacterScreen(false); }
    void SetCodexScreen(bool state);
    bool onMessage(const char* fn, const Node& param);
    void HideEndResultsScreens();
    // the end screen's progress, one page at a time
    void ShowProgressScreen(const ProgressUnlockedSnapshotComparison& progressSnapshot);
    bool IsShowingProgressScreen() const;
    // a new run of the same kind (a new seed), the gameplay scene loaded again
    void RestartWorld();
    // IGuiManager
    void ShowDeathScreen();
    void UpdateHealthBar(float currentHealth, float minHealth, float maxHealth, const std::string& playerID);
    void UpdatePlatingBar(float currentPlating, float minPlating, float maxPlating, const std::string& playerID);
    void UpdateEvolutionProgressBar(float currentNormalizedProgress, int currentNumPoints, int pointsTillNextLevel, const std::string& playerID,
                                    bool animate);
    void SetEvolutionLevel(int level, const std::string& playerID);
    // the living player wins while the run is going: PlayerWon, then the win screen (ERunEndReason)
    bool TryStartWinFlow(int winReason);
    void ShowWinScreen(int winReason);
    void StartEndless();
private:
    void Initialization();
    void OnTimeUpdated(int minutes, int seconds);
    void OnNumMutagenPointsAvailableChanged(int prevNumber, int newNumber);
    void OnBeforeMapSetupStarted() { if (HUD) HUD->setActive(true); }
    void OnGeneticsRequested();
    static std::string GetTimeAsString(int time);
    float _minPlatingOpacity, _maxPlating;
    GameObject* HUD;
    std::vector<MMProgressBar*> HealthBars, PlatingBars, EvolutionProgressBars;     // the last: ProgressBarWithText
    TextMeshProUGUI* _remainingHealthText;
    TemporaryDamageResistanceVisual* _temporaryGeneralDamageResistanceVisuals;
    TextMeshProUGUI* _remainingProgressText;
    EvolutionPickerUI* EvolutionPicker;
    GeneticsManagerUI* _geneticsManagerUI;
    Component* PoiChoicePickerUI;
    GameObject* PauseScreen;
    GameObject* CharacterScreen;
    GameObject* SettingsScreen;
    CodexManager* _codexScreen;
    GameObject* _rebindingPanel;
    Transform* _uiCanvasRoot;
    ObjRef _deathScreenPrefab, _winScreenPrefab, _progressScreenUIPrefab;
    Ref<EndResultsScreenUI> _deathScreen, _winScreen;
    Ref<ProgressScreenUI> _progressScreenUI;
    GameObject* _mutagenRoot;
    TextMeshProUGUI* _mutagenNumber;
    TextMeshProUGUI* _minuteText;
    TextMeshProUGUI* _secondText;
    Component* _fpsCounter;
    bool _initialized, m_timeBound;
};

// World.UI.PauseScreenUI (an AUIScreen that pauses the game while shown): resume, restart, quit to the main menu,
// end endless, the settings; restart / quit / end endless ask first (GenericPopupUI)
class PauseScreenUI : public Component, public IPanelShortcutsActions {
    CRAB_DECLARE_COMPONENT(PauseScreenUI)
public:
    PauseScreenUI()
        : _canvas(0), _contentCanvasGroup(0), _tooltip(0), _parent(0), _titleOneTransform(0), _settingsPanel(0), _reportFeedbackButton(0), _codexButton(0), _quitRunButton(0), _endEndlessButton(0),
          _titleTwoRoot(0), _mutagenNumber(0), _titleOneLocHandler(0), _titleTwoLocHandler(0), _cameraButton(0), _codexNotUnlockedTooltip(0),
          _codexNotAvailableInAmnesiaTooltip(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool onMessage(const char* fn, const Node& param);
    void OnClose();
    void BTN_RequestRestart();
    void BTN_SaveAndQuitToMainMenu();
    void BTN_ShowCharacterScreen();
    void BTN_ClosePauseScreen();
    void BTN_ToggleSettingsScreen();
    void BTN_EndEndless();
private:
    void UpdateMutagenPoints();
    void SetRunDetails();
    void ConfirmRestart();
    void ConfirmEndEndless();
    void ConfirmQuit();
    void TryClearSaveScum();
    void SaveCurrentCreature();
    Canvas* _canvas;
    CanvasGroup* _contentCanvasGroup;
    // the cursor over the camera button: the content fades out to show the world; over the challenge's title: the
    // challenge's description in a rented tooltip
    void CameraHoverStarted();
    void CameraHoverEnded();
    void ChallengeHoverStarted();
    void ChallengeHoverEnded();
    GenericTooltip* _tooltip;
    Transform* _parent;
    RectTransform* _titleOneTransform;
    Component* _settingsPanel;
    Button* _reportFeedbackButton;
    Button* _codexButton;
    Button* _quitRunButton;
    Button* _endEndlessButton;
    LocalizedStringRef _quitClickQuestionLocKey, _quitConfirmAnswerLocKey, _quitRefuseAnswerLocKey, _restartClickQuestionLocKey,
        _restartSaveScumClickQuestionLocKey, _restartConfirmAnswerLocKey, _restartRefuseAnswerLocKey, _endEndlessClickQuestionLocKey,
        _endEndlessConfirmAnswerLocKey, _endEndlessRefuseAnswerLocKey, _extinctionLocKey;
    GameObject* _titleTwoRoot;
    TextMeshProUGUI* _mutagenNumber;
    LocalizeStringEvent* _titleOneLocHandler;
    LocalizeStringEvent* _titleTwoLocHandler;
    Button* _cameraButton;
    DisplayTooltipOnHover *_codexNotUnlockedTooltip, *_codexNotAvailableInAmnesiaTooltip;
    bool m_bound;
};


// World.UI.AbilityUsageFeedback.*: the small cooldown icon next to the player, shown from an ability's use
// until its cooldown has refilled (Start hides it; the fill reaching 1 hides it again)
class APlayerAbilityUsageFeedback : public Component {
    CRAB_DECLARE_COMPONENT(APlayerAbilityUsageFeedback)
public:
    APlayerAbilityUsageFeedback() : _playerCharacter(0), _imageFill(0) {}
    void load(LoadContext& ctx, const Node& d);
    int updateFlags() const { return WANT_UPDATE; }
protected:
    void SetEnabled(bool enabled) { gameObject()->setActive(enabled); }
    void UpdateNormalizedCooldownTime(float amount);
    PlayerCharacter* _playerCharacter;
    Image* _imageFill;
};

class PlayerDashAbilityUsageFeedback : public APlayerAbilityUsageFeedback {
    CRAB_DECLARE_COMPONENT(PlayerDashAbilityUsageFeedback)
public:
    PlayerDashAbilityUsageFeedback() : m_dash(0) {}
    void start();
    void onDestroy();
    void update();
private:
    void OnDashStarted();
    CharacterDashManager* m_dash;
};

class PlayerAttackAbilityUsageFeedback : public APlayerAbilityUsageFeedback {
    CRAB_DECLARE_COMPONENT(PlayerAttackAbilityUsageFeedback)
public:
    PlayerAttackAbilityUsageFeedback() : _matchedAttackSlot(0) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    void update();
private:
    void OnAttackCooldownSlotTimeChanged(int attackSlot, const AttackCooldownData& data);
    int _matchedAttackSlot;               // EAttackSlot (Primary = 1)
    Ref<CharacterAttackManager> _playerAttackManager;
    AttackCooldownData _currentAttackCooldownData;
};

// World.UI.ButtonStateVisualModifier: the alpha of some images follows the button's interactable state
class ButtonStateVisualModifier : public Component {
    CRAB_DECLARE_COMPONENT(ButtonStateVisualModifier)
public:
    ButtonStateVisualModifier() : _button(0), _alphaWhenButtonEnabled(0), _alphaWhenButtonDisabled(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable() { Refresh(); }
    void Refresh();
private:
    Button* _button;
    std::vector<Image*> _imagesToAffectAlpha;
    float _alphaWhenButtonEnabled, _alphaWhenButtonDisabled;
};

// World.UI.RarityUISwapper: sprite per ERarity
class RarityUISwapper : public Component {
    CRAB_DECLARE_COMPONENT(RarityUISwapper)
public:
    RarityUISwapper() : _image(0) {}
    void load(LoadContext& ctx, const Node& d);
    // C#: ChangeRarity
    void ChangeRarity(int rarity);
private:
    Image* _image;
    ObjRef m_sprites[5];
};

} // namespace crab

#endif
