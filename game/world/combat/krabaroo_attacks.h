// World.Evolutions.Abilities.Attacks.Unique.Krabaroo: the Krabaroo's boxing combo and its cheerleading.
//
//   MultiAttack_Krabaroo     -> a combo of jabs/crosses/hooks, each picked by weight without repeats: telegraph,
//                               wait for the punch, damage area on briefly, then wait for the animator's AttackEnded
//   MultiAttackData          -> per-punch weight, telegraph time and damage delay
//   CheerleadingAttack_Shared -> walks up to the best nearby charmable enemy, dances, then charms it and points it
//                               at its own attack target
#ifndef CRAB_KRABAROO_ATTACKS_H
#define CRAB_KRABAROO_ATTACKS_H

#include "combat.h"
#include "../../helpers/animation_events.h"
#include "../../../engine/audio/ak_components.h"
#include <set>

namespace crab {

class CircleCollider2D;
class BasicEnemyCharacter;

enum EKrabarooMultiAttack { Krabaroo_Jab_Left = 0, Krabaroo_Jab_Right = 1, Krabaroo_Cross_Left = 2, Krabaroo_Cross_Right = 3,
    Krabaroo_Hook_Left = 4, Krabaroo_Hook_Right = 5 };
// EKrabarooMultiAttackExt.ToAnimationStateName: "<attack>_Intro"
std::string krabaroo_attack_animation_state_name(int attack);

// ------------------------------------------------------------------ MultiAttackData
class MultiAttackData : public ScriptableObject {
    CRAB_DECLARE_SO(MultiAttackData)
public:
    MultiAttackData() : _weightedChanceToUse(10), _telegraphingDuration(0.5f, 1), _durationToWaitBeforeEnablingDamageArea(0) {}
    void load(const Node& d);
    float WeightedChanceToUse() const { return _weightedChanceToUse; }
    float TelegraphingDuration() const { return Random::range(_telegraphingDuration.x, _telegraphingDuration.y); }
    float DurationToWaitBeforeEnablingDamageArea() const { return _durationToWaitBeforeEnablingDamageArea; }
private:
    float _weightedChanceToUse;
    Vec2 _telegraphingDuration;
    float _durationToWaitBeforeEnablingDamageArea;
};

// ------------------------------------------------------------------ MultiAttack_Krabaroo
class MultiAttack_Krabaroo : public EICCharacterAttack {
    CRAB_DECLARE_COMPONENT(MultiAttack_Krabaroo)
public:
    // MultiAttack_Krabaroo.DataUsage: one punch's data and damage area
    struct DataUsage {
        MultiAttackData* _data;
        DamageOnTouch* _damageOnTouch;
        Collider2D* _damageCollider;
        SpriteRenderer* _damageSpriteRenderer;
        AkStateRef _attackTypeSwitch;
        DataUsage() : _data(0), _damageOnTouch(0), _damageCollider(0), _damageSpriteRenderer(0) {}
        void StartAttackWarningSignalling();
        void EnableDamageArea(IAttackableEntity* owner);
        void DisableDamageArea();
    };

    MultiAttack_Krabaroo();
    void load(LoadContext& ctx, const Node& d);
    void onDisable();
    void onDestroy();
    void TurnWeaponOff();
    bool IsConsideredAPhysicalContactAttack() const { return true; }
    void SetDamage(const Vec2& damageRange);
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
protected:
    friend class MultiLaunchAttackCo;
    void ContinueStart();
    Task* CoLaunchAttack();
    void MarkAttackFinished();
private:
    void DisableDamageArea();
    int PickNextAttack();
    DataUsage* FindData(int attack);
    void OnAnimationStateEntered(const AnimatorStateEventInfo& data);

    AttackAudioDriver* _attackAudioDriver;
    UnityEvent _onAttackStarted, _onAttackFinished;
    float _durationToLeaveDamageAreaActiveFor;
    int _numAttacksToExecuteMin, _numAttacksToExecuteMax;
    // AttackToDataMappings (EKrabarooMultiAttack -> DataUsage) in serialized order
    std::vector<int> _attackKeys;
    std::vector<DataUsage> _attackToDataMappings;
    std::set<int> _alreadyUsedAttacks;
    bool _allowEndingAttackEarlierIfTargetTooFarAway;
    float _distanceNeededBeforeEndingPrematurely;
    int _minAttacksNeededToHappenBeforeEndingEarly;
    int _autoRefreshAttackSlotIfEndingEarly;
    bool _shouldRefreshOtherAttackSlot;
    bool _attackInProgress;
    bool _isWaitingForCurrentAttackToEnd;
    Ref<AnimationStateChangedEventReceiver> _animationStateChangedEventReceiver;
};

// ------------------------------------------------------------------ CheerleadingAttack_Shared
class CheerleadingAttack_Shared : public EICCharacterAttack {
    CRAB_DECLARE_COMPONENT(CheerleadingAttack_Shared)
public:
    CheerleadingAttack_Shared();
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    void lateUpdate();
    void SetOwner(Character* newOwner, CharacterHandleWeapon* handleWeapon);
    void TurnWeaponOff();
    bool IsConsideredAPhysicalContactAttack() const { return false; }
    void SetDamage(const Vec2& damageRange) { (void)damageRange; }     // no damage of its own
    void onTriggerEnter2D(Collider2D* other);
    void onTriggerExit2D(Collider2D* other);
    float DelayAfterAttackDuration;
protected:
    friend class CheerleadingLaunchAttackCo;
    Task* CoLaunchAttack();
    virtual void StartAttackWarningSignalling();
    virtual void EndAttackSignalling();
private:
    bool TryFindBestCharmTarget(BasicEnemyCharacter*& bestCharmTarget);
    void ReevaluateCanUse();
    float _durationBeforeCharming;
    float _durationAfterCharming;
    float _chaseTargetTimeout;
    float _minDistanceNeededToTarget;
    CircleCollider2D* _enemyTriggerCollider;
    float _maxDistanceToFindCharmableTargets;
    float _charmPlayerAllyScoreMultiplier;
    float _frequencyToReEvaluateCanUse;
    AttackAudioDriver* _attackAudioDriver;
    UnityEvent _onAttackStarted, _onAttackFinished;
    bool _attackInProgress;
    float _timeToNextReevaluate;
    Ref<AIDetectionController> _ownAiDetectionController;
    std::vector<Ref<BasicEnemyCharacter> > _nearbyEnemies;
};

} // namespace crab

#endif
