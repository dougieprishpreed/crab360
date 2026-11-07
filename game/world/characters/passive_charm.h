// Passive charming: now and then a calm enemy near the player is offered as charmable for a short while (status
// PassiveCharmChance, a filling icon above it); walking up to it and interacting charms it.
// World.Characters.EnemyPassiveCharmController (on each enemy: the trigger, icon and prompt), PassiveCharmData (the
// tuning) and PassiveCharmingManager (picks the enemies to offer).
#ifndef CRAB_PASSIVE_CHARM_H
#define CRAB_PASSIVE_CHARM_H

#include "../interactable.h"
#include "../../tde/tde.h"
#include <set>

namespace crab {

class AIDetectionController;
class SpriteFillShaderHelper;
class Collider2D;
class Rigidbody2D;
class BasicEnemyCharacter;
struct MMDamageTakenEvent;

// something that hides an enemy from passive charming while registered (a camouflaged spiderfrog, a mimic posing
// as fruit)
class IPreventPassiveCharming {
public:
    virtual ~IPreventPassiveCharming() {}
};

class EnemyPassiveCharmController : public Component, public IPlayerInteractable {
    CRAB_DECLARE_COMPONENT(EnemyPassiveCharmController)
public:
    EnemyPassiveCharmController() : _aiDetectionController(0), _collider(0), _rigidbody2D(0), _passiveCharmingStatusIconFiller(0), m_deathBound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    void onEnable();
    void onDisable();
    void SetIsPassiveCharmable(bool isPassiveCharmable);
    void SetPassiveCharmingStatusIconFiller(float fill);
    void ResetPassiveCharmingStatusIconFiller();
    bool CanBePassivelyCharmed() const { return _activePassiveCharmingCloakers.empty(); }
    void RegisterPassiveCharmingCloaker(IPreventPassiveCharming* cloaker);
    void UnregisterPassiveCharmingCloaker(IPreventPassiveCharming* cloaker);
    // (controller, hidden)
    Event2<EnemyPassiveCharmController*, bool> OnPassiveCharmingVisibilityChanged;
    // IPlayerInteractable
    bool CanInteract() const;
    Event1<IPlayerInteractable*>& OnInteractStateChanged() { return m_onInteractStateChanged; }
    void SetIsFocusedInteractable(bool isFocused);
    void InteractWithPlayer();
    Component* InteractableComponent() { return this; }
private:
    void OnDeath(Health* affectedHealth);
    void DoSetIsPassiveCharmable(bool isPassiveCharmable, bool raiseEvent);
    AIDetectionController* _aiDetectionController;
    Collider2D* _collider;
    Rigidbody2D* _rigidbody2D;
    Ref<GameObject> _statusVisuals;
    SpriteFillShaderHelper* _passiveCharmingStatusIconFiller;
    Ref<GameObject> _interactableRoot;
    std::set<IPreventPassiveCharming*> _activePassiveCharmingCloakers;
    Event1<IPlayerInteractable*> m_onInteractStateChanged;
    Ref<Health> m_deathHealth;
    bool m_deathBound;
};

class PassiveCharmData : public ScriptableObject {
    CRAB_DECLARE_SO(PassiveCharmData)
public:
    PassiveCharmData();
    void load(const Node& d);
    MinMaxFloat _timeRangeBetweenReevaluations;
    AnimationCurve _socialStatChanceMultiplierCurve;
    float _alphaChanceMultiplier;
    AnimationCurve _distanceScalingChanceMultiplierCurve, _pacifistPlaystyleChanceMultiplierCurve,
        _currentNumCharmedAlliesMultiplierCurve, _pityTimerChanceMultiplierCurve;
    MinMaxFloat _timeToOfferPassiveCharmingChanceRange;
    float _enemyCharmResistanceAffectOfferDurationMultiplier;
    float _absoluteMinimumChanceToOfferPassiveCharming;
    int _maxNumPassiveCharmsOfferedInASingleEvaluation;
    float _minTimeBetweenReofferingToSameEnemy;
};

class PassiveCharmingManager : public Singleton<PassiveCharmingManager> {
    CRAB_DECLARE_COMPONENT(PassiveCharmingManager)
public:
    PassiveCharmingManager() : _passiveCharmData(0), _timeUntilNextReevaluation(0), _numTimesEvaluatedWithoutOffering(0),
                               _timePlayerLastAttacked(0), m_listening(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void continueOnDestroy();
    void update();
    bool TryOfferCharmChance(BasicEnemyCharacter* enemyCharacter);
    void ClearPassiveCharmChancesForAllEnemies();
    void OnMMEvent(const MMDamageTakenEvent& eventType);
private:
    struct PassiveCharmEntryData {
        Ref<BasicEnemyCharacter> EnemyCharacter;
        float TimeStarted, TimeToEnd, Duration;
    };
    void TryRunPassiveCharmChances();
    float CalculateBaseCharmChance(Vec2& playerPosition, float& playerSize);
    bool TryCalculateCharmChanceForEnemy(BasicEnemyCharacter* enemyCharacter, const Vec2& playerPosition, float playerSize,
                                         float baseChanceMultiplier, float& actualChance);
    void ChooseNextReevaluationTime();
    void UpdateExistingPassiveCharmedEnemiesTimers();
    PassiveCharmData* _passiveCharmData;
    float _timeUntilNextReevaluation;
    int _numTimesEvaluatedWithoutOffering;
    float _timePlayerLastAttacked;
    std::vector<PassiveCharmEntryData> _activePassiveCharmEntries;
    std::map<int, float> _timeLastOfferedEnemyAsPassiveCharm;
    bool m_listening;
};

} // namespace crab

#endif
