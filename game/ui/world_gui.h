// Gameplay UI: WorldGuiManager (HUD + screen orchestration), pause screen, evolution picker,
// end-of-run results screen and HUD ability icons.
#ifndef CRAB_GAME_UI_WORLD_GUI_H
#define CRAB_GAME_UI_WORLD_GUI_H

#include "ui_common.h"
#include "../world/combat/combat.h"

namespace crab {

class EvolutionManager;
class EICCharacterAttack;
class CharacterDashManager;
class PlayerCharacter;
class PauseScreenUI;
class EvolutionPickerUI;
class EndResultsScreenUI;

// World.WorldGuiManager
class WorldGuiManager : public Singleton<WorldGuiManager> {
    CRAB_DECLARE_COMPONENT(WorldGuiManager)
public:
    WorldGuiManager();
    void load(LoadContext& ctx, const Node& d);
    void continueAwake();
    void start();
    void continueOnDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool IsPaused() const;
    // C#: get_IsShowingEvolutionPickerScreen
    bool IsShowingEvolutionPickerScreen() const;
    EvolutionPickerUI* evolutionPickerUI() const { return EvolutionPicker; }
    void ClosePauseScreen();
    bool IsEndScreenShown() const { return m_endScreen.valid(); }
    void ShowEndScreen(bool won);
    // the living player wins while the run is going: PlayerWon, then the win screen (ERunEndReason)
    bool TryStartWinFlow(int winReason);
    void RecordRunEnd(bool won);    // meta progression (TrackRunData -> SaveManager)
    void onMapRecreated();
    void onPlayerDied(PlayerCharacter* p);
private:
    void updateHud();
    GameObject* HUD;
    std::vector<MMProgressBar*> HealthBars, PlatingBars, EvolutionProgressBars;
    Component* _remainingHealthText;
    Component* _remainingProgressText;
    EvolutionPickerUI* EvolutionPicker;
    Component* _geneticsManagerUI;
    Component* PoiChoicePickerUI;
    PauseScreenUI* Pause;
    GameObject* PauseScreen;
    GameObject* CharacterScreen;
    GameObject* SettingsScreen;
    Component* _codexScreen;
    GameObject* _rebindingPanel;
    Transform* _uiCanvasRoot;
    ObjRef _deathScreenPrefab, _winScreenPrefab;
    GameObject* _mutagenRoot;
    Component* _minuteText;
    Component* _secondText;
    Image* m_timeFill;
    Ref<GameObject> m_endScreen;
    bool m_mapHooked, m_runStarted, m_runRecorded;
    float m_deathTimer;
    Component* m_fpsCounter;
};

// World.UI.PauseScreenUI: Start opens it; resume / restart / main menu
class PauseScreenUI : public Component {
    CRAB_DECLARE_COMPONENT(PauseScreenUI)
public:
    PauseScreenUI() : _contentCanvasGroup(0), m_hooked(false), m_open(false), m_prevTimeScale(1), m_openFrame(0) {}
    void load(LoadContext& ctx, const Node& d);
    void Open();
    void Close();
    bool IsOpen() const { return m_open; }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onResume() { Close(); }
    void onRestart();
    void onMainMenu();
private:
    CanvasGroup* _contentCanvasGroup;
    bool m_hooked, m_open;
    UIColumnSlots m_buttons;
    float m_prevTimeScale;
    u32 m_openFrame;
};

// World.Evolutions.UI.EvolutionPickerUI: cards driven by EvolutionManager choices
class EvolutionPickerUI : public Component {
    CRAB_DECLARE_COMPONENT(EvolutionPickerUI)
public:
    EvolutionPickerUI() : _evolutionCardParent(0), _rerollButton(0), _skipButton(0), m_choices(0), m_evolutionMode(0), m_shown(false),
                          m_rerollsLeft(0), m_openFrame(0), m_revealTimer(0) {}
    void load(LoadContext& ctx, const Node& d);
    // EvolutionManager.CoChooseEvolution shows the choices (the manager's list: a reroll refills it)
    void Show(int evolutionMode, PlayerCharacter* player, std::vector<EvolutionUpgradeData>* evolutions, bool isLastEvolutions);
    void ShowAsChosenEvolution(int evolutionMode, PlayerCharacter* player, const EvolutionUpgradeData& evolution);
    void ConfirmClosePicker();
    void Hide();
    bool IsShown() const { return m_shown; }
    const std::vector<EvolutionUpgradeData>* CachedEvolutionUpgradesToChooseFrom() const { return m_choices; }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onCard0() { choose(0); }
    void onCard1() { choose(1); }
    void onCard2() { choose(2); }
    void onReroll();
    void onSkip();
private:
    void choose(int i);
    void fillCard(GameObject* card, int index);
    void hookCards();
    RectTransform* _evolutionCardParent;
    Button* _rerollButton;
    Button* _skipButton;
    std::vector<Ref<GameObject> > m_cards;
    std::vector<EvolutionUpgradeData>* m_choices;
    std::vector<EvolutionUpgradeData> m_forcedChoice;
    std::vector<int> m_evolutionsAlreadyRolled;
    int m_evolutionMode;
    Ref<PlayerCharacter> m_player;
    bool m_shown;
    int m_rerollsLeft;
    u32 m_openFrame;
    float m_revealTimer;     // unscaled seconds until the picker music goes to its loop
};

// World.UI.EndResultsScreen.EndResultsScreenUI (death / win prefab)
class EndResultsScreenUI : public Component {
    CRAB_DECLARE_COMPONENT(EndResultsScreenUI)
public:
    EndResultsScreenUI() : m_openFrame(0) {}
    void start();
    void onDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onRetry();
    void onMainMenu();
private:
    u32 m_openFrame;
};

// World.UI.HudAttackAbilityUI / HudDashAbilityUI: icon + cooldown fill
class HudAbilityUI : public Component {
    CRAB_DECLARE_COMPONENT(HudAbilityUI)
public:
    HudAbilityUI() : m_isDash(false), _attackSlot(0), _abilityIconImage(0), _abilityRechargeImage(0), _emptyAbilityImage(0),
                     _cooldownCountdown(0), _contextualInfo(0), _placeholderArtText(0), m_lastAbility(-1) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool IsDash() const { return m_isDash; }
    int AttackSlot() const { return _attackSlot; }      // C# EAttackSlot: Primary = 1, Secondary = 2, Ultimate = 3
protected:
    bool m_isDash;
    int _attackSlot;
    Image* _abilityIconImage;
    Image* _abilityRechargeImage;
    Image* _emptyAbilityImage;
    TextMeshProUGUI* _cooldownCountdown;
    TextMeshProUGUI* _contextualInfo;
    TextMeshProUGUI* _placeholderArtText;
    int m_lastAbility;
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

// World.UI.HUD.HudUIManager (subset): the run timer text is a debug option (Config.ShowTimer, off in release)
// and the "unavailable gameplay" part of the run bar covers the minutes not in the game yet
// (1 - WorldConsts.MAX_MINS_FOR_CURRENT_DEVELOPMENT / 16: nothing in this version)
class HudUIManager : public Component {
    CRAB_DECLARE_COMPONENT(HudUIManager)
public:
    HudUIManager() : _unavailableProgressBarFillImage(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
private:
    Ref<GameObject> _gameTimerTextRoot;
    Image* _unavailableProgressBarFillImage;
};

// World.UI.HudAbilityManager (slot visibility): the ultimate slot is shown only while an ultimate is equipped
// or the evolution picker offers one; the other slots are always shown.
class HudAbilityManager : public Component {
    CRAB_DECLARE_COMPONENT(HudAbilityManager)
public:
    void load(LoadContext& ctx, const Node& d);
    void update();
    int updateFlags() const { return WANT_UPDATE; }
private:
    std::vector<HudAbilityUI*> _hudAbilities;
};

class HudDashAbilityUI : public HudAbilityUI {
    CRAB_DECLARE_COMPONENT(HudDashAbilityUI)
public:
    HudDashAbilityUI() { m_isDash = true; }
};

// World.UI.RarityUISwapper: sprite per ERarity
class RarityUISwapper : public Component {
    CRAB_DECLARE_COMPONENT(RarityUISwapper)
public:
    RarityUISwapper() : _image(0) {}
    void load(LoadContext& ctx, const Node& d);
    void SetRarity(int rarity);
private:
    Image* _image;
    ObjRef m_sprites[5];
};

} // namespace crab

#endif
