// World.UI.HUD: the in-run HUD's managers.
//
//   HudUIManager                    -> the run's progress bar with its boss indicators, the boss bars while a fight is
//                                      on, the mutagen and cataclysm-resistance counter, the thermometer
//   BossBar                         -> one boss's health, plating and enrage timer, its name
//   CharmedAlliesCountUI            -> "charmed allies x / y" while the player has any
//   TemporaryModifierVisual(sManager)-> the stack counts and fills of the player's temporary modifiers
#ifndef CRAB_GAME_UI_HUD_H
#define CRAB_GAME_UI_HUD_H

#include "ui_common.h"
#include "../../engine/ui/localization.h"
#include <map>

namespace crab {

class BossEntity;
class Animator;
class Health;
class MMF_Player;
class PlayerThermometer;
class PlayerCharacter;
class LocalizeStringEvent;
class StatCharacter;
class ASpawnBoss_Event;
struct EventMomentData;
struct BossSpawnInfo;
class AIDetectionController;

// World.UI.HUD.BossBar
class BossBar : public Component {
    CRAB_DECLARE_COMPONENT(BossBar)
public:
    BossBar()
        : _bossHealthBar(0), _bossPlatingBar(0), _showEnrageTimerBar(false), _bossEnrageTimerBar(0), _enrageTimerTickIconsRoot(0),
          _bossBarNameLocHandler(0), _surrenderFlag(0), _cachedHealthBarDisplayDurationOnHit(0), _cachedPlatingBarDisplayDurationOnHit(0),
          m_boundEnrage(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onDestroy();
    BossEntity* CurrentBossEntity() const { return m_currentBossEntity.get(); }
    // the bar follows the boss (its own floating bars stay hidden meanwhile); its name, the enrage ticks
    void SetBoss(BossEntity* bossEntity, bool showSurrenderFlag);
    void ClearBossEntity();
private:
    void CreateEnrageChangeIndicators();
    void OnBossHealthChanged(Health* affectedHealth);
    void OnBossHit(float damage, GameObject* instigator, Health* health);
    void UpdateEnrageTimer(float normalizedTime);
    Health* BossHealth() const;
    Ref<BossEntity> m_currentBossEntity;
    MMProgressBar* _bossHealthBar;
    MMProgressBar* _bossPlatingBar;
    bool _showEnrageTimerBar;
    MMProgressBar* _bossEnrageTimerBar;
    RectTransform* _enrageTimerTickIconsRoot;
    ObjRef _enrageTimerTickPrefab;
    LocalizeStringEvent* _bossBarNameLocHandler;
    LocalizedStringRef _unknownBossNameLocKey;
    Image* _surrenderFlag;
    float _cachedHealthBarDisplayDurationOnHit, _cachedPlatingBarDisplayDurationOnHit;
    bool m_boundEnrage;
};

// World.UI.HUD.HudUIManager
class HudUIManager : public Component, public CoroutineHost {
    CRAB_DECLARE_COMPONENT(HudUIManager)
public:
    HudUIManager();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void onDestroy();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    // C#: CHEAT_ShowHUD (the canvas)
    void SetShowHUD(bool value);
private:
    friend class CoHideMutagenInfo;
    void OnPlayerExists();
    void OnHealthChanged(Health* affectedHealth);
    void OnNumMutagenPointsAvailableChanged(int prevValue, int newValue);
    void HandleShowingAfterChangeOfNumber(MMF_Player* feedbackToPlay);
    void OnEvolutionScreenShown(const std::vector<struct EvolutionUpgradeData>* choices);
    void OnEvolutionOrPoiScreenShown();
    void OnEvolutionScreenOrPoiClosed();
    void OnEndlessStarted();
    void SpawnProgressBarIndicators();
    void CreateProgressBarIndicator(const ObjRef& prefab, int timeToTrigger);
    void CheckForChangingRemainingGameplayBar(const ASpawnBoss_Event* spawnBossEvent, int timeToTrigger);
    void OnGameReady();
    void RevealNextBossIndicator();
    void RevealAllBossIndicatorsBeforeCurrentTime();
    bool TryRevealBossIndicatorForEventMoment(const EventMomentData& eventMomentData);
    void SpawnBossBar(BossEntity* bossEntity);
    void AllBossesDeadOrTimedOut(const std::vector<BossSpawnInfo>* bosses, int fightEndedState, int fightIndex);
    void RefreshThermometerState(PlayerThermometer* thermometer);
    void UpdateCataclysmResistance();
    void StartHideCoroutine();
    Canvas* _canvas;
    GameObject* _mutagenAndCataclysmRoot;
    TextMeshProUGUI* _numMutagenPointsTxt;
    Image* _mutagenImage;
    float _durationToShowForAfterGainingPoints, _durationToShowForAfterClosingEvolutionPicker;
    GameObject* _cataclysmRoot;
    LocalizeStringEvent* _cataclysmResistanceLocKeyHandler;
    GameObject* _progressBar;
    RectTransform* _indicatorIconsRoot;
    Image* _progressBarFillImage;
    Image* _unavailableProgressBarFillImage;
    ObjRef _unrevealedBossIndicatorPrefab, _unrevealedFinalBossIndicatorPrefab;
    std::map<int, ObjRef> _bossIndicatorPrefabs;            // EBoss
    GameObject* _gameTimerTextRoot;
    GameObject* _bossBarRoot;
    std::vector<BossBar*> _bossBars;
    Animator* _thermometerAnimator;
    Image* _thermometerImageMask;
    MMF_Player* _revealMutagenFeedback;
    MMF_Player* _hideMutagenFeedback;
    MMF_Player* _onGainedMutagenFeedback;
    MMF_Player* _onLostMutagenFeedback;
    bool m_hideCoroutineRunning;
    u32 m_hideCoroutineGen;
    float _timeWhenToHide;
    std::map<int, Ref<GameObject> > _bossTimestampIconsMapping;
    bool __cheatShowHUD;
    Ref<Health> m_playerHealth;
    bool m_bound;
};

// World.UI.HUD.CharmedAlliesCountUI
class CharmedAlliesCountUI : public Component {
    CRAB_DECLARE_COMPONENT(CharmedAlliesCountUI)
public:
    CharmedAlliesCountUI() : _text(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
private:
    void PlayerSpawned();
    void RefreshVisualState();
    void OnCharmChanged(AIDetectionController*) { RefreshVisualState(); }
    void OnCharmLimitChanged(int) { RefreshVisualState(); }
    void unbind();
    LocalizedStringRef _charmedAlliesLocKey;
    TextMeshProUGUI* _text;
    Ref<Component> m_charmController;
    bool m_bound;
};

// World.UI.HUD.TemporaryModifierVisual: one modifier's icon (its stack count, or its fill)
class TemporaryModifierVisual : public Component {
    CRAB_DECLARE_COMPONENT(TemporaryModifierVisual)
public:
    TemporaryModifierVisual() : _stackableEffectType(0), _stackCountText(0), _isFillable(false), _imageFill(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void RefreshVisualState(int stackCount);
    void RefreshVisualState(float amount);
    void Hide() { gameObject()->setActive(false); }
private:
    int _stackableEffectType;
    TextMeshProUGUI* _stackCountText;
    bool _isFillable;
    Image* _imageFill;
};

// World.UI.HUD.TemporaryModifierVisualsManager: the player's (or the character above it) temporary modifiers
class TemporaryModifierVisualsManager : public Component {
    CRAB_DECLARE_COMPONENT(TemporaryModifierVisualsManager)
public:
    TemporaryModifierVisualsManager() : _isPlayer(false), m_worldBound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
private:
    void OnPlayerSpawned(PlayerCharacter* playerCharacter);
    void SubscribeToTempModifierChanges(StatCharacter* playerCharacter);
    void UnbindPlayer();
    void OnTemporaryModifierChanged(int modifierType, int stackCount);
    void OnFillableTemporaryModifierChanged(int modifierType, float normalizedProgress);
    void OnHideTemporaryModifier(int modifierType);
    bool _isPlayer;
    std::map<int, TemporaryModifierVisual*> _temporaryModifiers;      // ETemporaryModifierType
    Ref<StatCharacter> m_character;
    bool m_worldBound;
};

// World.UI.HUD.TemporaryDamageResistanceVisual: the increased / decreased resistance marks
class TemporaryDamageResistanceVisual : public Component {
    CRAB_DECLARE_COMPONENT(TemporaryDamageResistanceVisual)
public:
    enum EDamageResistanceLevel { DamageResistance_None = 0, DamageResistance_Increased = 1, DamageResistance_Decreased = 2 };
    TemporaryDamageResistanceVisual() : _increasedResistanceVisual(0), _decreasedResistanceVisual(0), _damageResistanceLevel(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake() { Refresh(); }
    int DamageResistanceLevel() const { return _damageResistanceLevel; }
    void SetDamageResistanceLevel(int value) {
        _damageResistanceLevel = value;
        Refresh();
    }
private:
    void Refresh();
    GameObject* _increasedResistanceVisual;
    GameObject* _decreasedResistanceVisual;
    int _damageResistanceLevel;
};

} // namespace crab

#endif
