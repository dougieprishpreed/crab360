// World.Characters.Enemies.Crabbybara: the crabbybara's mood.  Calm by default, it gets enraged by violence near it
// (attacks started or landed within its attack range, hits it takes); the rage decays over time.  Its face shows the
// mood: smiley, neutral, annoyed, angry, enraged.  Annoyed and angry, it walks up to whoever upset it most, with
// its behaviour tree off; enraged (or charmed) it may attack.
#ifndef CRAB_CRABBYBARA_H
#define CRAB_CRABBYBARA_H

#include "../../../core/csharp.h"
#include "../../ai/ai_detection.h"

namespace crab {

class EnemyAttackManager;
class Health;
class NavMeshController;
class StatCharacter;
class EICCharacterAttack;
struct HitResponseInfo;
struct MMDamageTakenEvent;

enum ECrabbybaraMood { CrabbybaraMood_Smiley = 0, CrabbybaraMood_Neutral = 1, CrabbybaraMood_Annoyed = 2, CrabbybaraMood_Angry = 3,
                       CrabbybaraMood_Enraged = 4 };

class CrabbybaraMoodData : public ScriptableObject {
    CRAB_DECLARE_SO(CrabbybaraMoodData)
public:
    CrabbybaraMoodData();
    void load(const Node& d);
    float CappedEnragement() const { return _cappedEnragement; }
    int CalculateMood(float enragementMeter) const;
    float CalculateAttackStartedIncrease(float distance) const { return _attackStartedIncreaseAnimCurve.evaluate(distance); }
    float CalculateAttackHitIncrease(float normalizedDamageTaken) const { return _attackHitAnimCurve.evaluate(normalizedDamageTaken); }
    float CalculateAttackOnOwnerIncrease(float normalizedDamageTaken) const { return _damageOnOwnerAnimCurve.evaluate(normalizedDamageTaken); }

    float _enragementForNeutral, _enragementForAnnoyed, _enragementForAngry, _enragementForEnraged;
    float _cappedEnragement;
    float _decayTimeInterval, _decayAmount;
    float _moveToWhenAnnoyedReevaluateFrequency;
    float _stoppingDistanceToAggroTargetWhenAnnoyed, _stoppingDistanceToAggroTargetWhenAngry;
    float _maxDistanceToAccountForViolence;
    AnimationCurve _attackStartedIncreaseAnimCurve;     // distance -> enragement increase
    AnimationCurve _attackHitAnimCurve;                 // distance (or normalized damage) -> enragement increase
    AnimationCurve _damageOnOwnerAnimCurve;
    float _aiAggroMultiplier;
};

class CrabbybaraMood : public Component, public IAiDisabler {
    CRAB_DECLARE_COMPONENT(CrabbybaraMood)
public:
    CrabbybaraMood();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    void onEnable();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    float EnragementLevel() const { return __enragementLevel; }
    int Mood() const { return __mood; }
private:
    void SetEnragementLevel(float value);
    void SetMood(int value);
    bool IsReadyForAttacking() const;
    void SetIsReadyForAttacking(bool value);
    void OnCharmedByChanged(StatCharacter* charmer);
    void TryRefreshAnnoyedFocusTarget();
    void RefreshShouldHaveAiDisabled();
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    void OnMMEvent(const MMDamageTakenEvent& eventData);
    void OnAttackTriggered(EICCharacterAttack* associatedAttack, StatCharacter* owner);
    bool CanAddAggro(IAttackableEntity* instigator);
    void OnEnemyStartedAttackAttempt(GameObject* instigator, float distance);
    void OnEnemyMadeSuccessfulAttackAttempt(GameObject* instigator, float distance);
    void AddAggro(GameObject* instigator, float aggroToAdd, bool addToAiAsWell);
    void AddAggro(StatCharacter* instigator, float aggroToAdd, bool addToAiAsWell);
    float DistanceFromAi(GameObject* other) const;

    CrabbybaraMoodData* _data;
    AIDetectionController* _aiController;
    EnemyAttackManager* _attackManager;
    Health* _health;
    NavMeshController* _navMeshController;
    GameObject* _smileyFace;
    GameObject* _neutralFace;
    GameObject* _annoyedFace;
    GameObject* _angryFace;
    GameObject* _enragedFace;
    float __enragementLevel;
    int __mood;
    float _timeUntilNextTimeDecay;
    EntityRef _currentAnnoyedTarget;
    float _timeBeforeNextMoveToAggroEnemiesCheck;
    Ref<Health> m_boundHealth;
    Ref<EnemyCharmController> m_boundCharm;
    bool m_listening;
};

} // namespace crab

#endif
