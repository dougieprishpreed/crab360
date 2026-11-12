// The ultimate attack evolutions (World.Evolutions.Abilities.Attacks.Ultimates) and their attacks
#ifndef CRAB_ULTIMATE_EVOLUTIONS_H
#define CRAB_ULTIMATE_EVOLUTIONS_H

#include "../combat/combat.h"
#include "ability_ids.h"
#include "../../../engine/audio/ak_components.h"
#include "../../core/spawning_pool.h"
#include "../characters/effect_area.h"
#include "../stats/stats.h"
#include "../../core/csharp.h"
#include <deque>

namespace crab {

class Animator;
class WorldMapGridCellTrackable;
class BasicEnemyCharacter;
class CharacterDashManager;
class AttackAudioDriver;
class AIDetectionController;
class PlayerCharmController;
class IAttackableEntity;
class DamageOnTouch;
class EnemyDirector;

// Burrower: the ultimate digs a burrow where the player stands (never in water); its cooldown pauses while the player
// hides in a burrow
class Burrower_EvoAbility : public AUltimateAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(Burrower_EvoAbility)
public:
    Burrower_EvoAbility() : _animator(0), _isInWater(false) {}
    void load(LoadContext& ctx, const Node& d);
    int AttackAbilityId() const { return AttackId_Burrower; }
    void onDestroy();
protected:
    void OnLinkedToNewWeapon();
    void OnUnlinkedFromOldWeapon();
private:
    void OnPlayerConditionStateChanged(CharacterStates::CharacterConditions newState, CharacterStates::CharacterConditions previousState);
    void RefreshCurrentBurrowState();
    void RefreshTerrain();
    void OnCurrentTerrainChanged(WorldMapGridCellTrackable*, int) { RefreshTerrain(); }
    void ChangeAbilityEnabled(bool forceEnabled = false);
    void CreateBurrow(EICCharacterAttack* attack);
    void PlayAnimation();
    void unbindPlayer();
    void unbindWeapon();
    ObjRef _burrowPrefab;
    Animator* _animator;
    AkEventRef _createBurrowSfx;
    bool _isInWater;
    Ref<CharacterAttackManager> m_boundManager;
    Ref<WorldMapGridCellTrackable> m_boundTrackable;
    Ref<Character> m_boundPlayer;
};

// the Burrower ultimate's attack: it only marks itself finished (the ability digs the burrow on OnBeforeAttack); while the
// player is in a burrow its cooldown stays frozen where it was
class Burrower_UltimateAttack : public EICCharacterAttack {
    CRAB_DECLARE_COMPONENT(Burrower_UltimateAttack)
public:
    Burrower_UltimateAttack() : _originalCooldownTime(0), _originalNormalizedCooldown(0), _isInBurrow(false) {}
    bool IsConsideredAPhysicalContactAttack() const { return false; }
    float NormalizedCooldownTime() const;
    void SetOwner(Character* newOwner, CharacterHandleWeapon* handleWeapon);
    void MarkInBurrow(bool isInBurrow);
protected:
    Task* CoLaunchAttack();
private:
    friend class BurrowerLaunchAttackCo;
    Ref<Character> _playerCharacter;
    float _originalCooldownTime;
    float _originalNormalizedCooldown;
    bool _isInBurrow;
};

// the ring drawn around a constricted enemy: it follows the enemy and tells its ability once the player is too far from it
class ConstrictionTemplate : public Component, public ISpawningPoolBehaviour {
    CRAB_DECLARE_COMPONENT(ConstrictionTemplate)
public:
    // C#: OnPlayerNoLongerInPositionDelegate (the target is the delegate's object)
    typedef void (*OnPlayerNoLongerInPositionDelegate)(Component* target, ConstrictionTemplate* instance);
    ConstrictionTemplate()
        : _defaultAreaSizeForRegularEnemies(3), _defaultAreaSizeForBosses(3), _onPlayerNoLongerInPosition(0), _defaultScale(1),
          _maxDistanceToMoveBeforeCollapsing(0), _isShowing(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void lateUpdate();
    int updateFlags() const { return WANT_LATE_UPDATE; }
    BasicEnemyCharacter* AssociatedCharacter() const { return m_associatedCharacter.get(); }
    void Show(BasicEnemyCharacter* attachmentCharacter, OnPlayerNoLongerInPositionDelegate onPlayerNoLongerInPosition, Component* target);
    void Hide();
    void OnReturnedBackToSpawningPool() { m_associatedCharacter.reset(); }
    void OnPulledFromSpawningPool() {}
private:
    float _defaultAreaSizeForRegularEnemies, _defaultAreaSizeForBosses;
    OnPlayerNoLongerInPositionDelegate _onPlayerNoLongerInPosition;
    Ref<Component> m_onPlayerNoLongerInPositionTarget;
    float _defaultScale;
    float _maxDistanceToMoveBeforeCollapsing;
    bool _isShowing;
    Ref<BasicEnemyCharacter> m_associatedCharacter;
};

// Constriction: the ultimate's hit stuns the enemy inside a ring and hurts it over time; it lets go when the stun runs out,
// when the player walks out of the ring or hides in a burrow, or (by data) dashes, constricts again or hits the enemy with
// another attack
class Constriction_EvoAbility : public AUltimateAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(Constriction_EvoAbility)
public:
    Constriction_EvoAbility()
        : _damageMultiplier(0, 0), _stunDuration(0), _timeBetweenDotApplications(1), _stunEndTime(0), _dotPerApplication(0),
          _isConstricting(false), _cooldownToNextConstriction(0) {}
    void load(LoadContext& ctx, const Node& d);
    int AttackAbilityId() const { return AttackId_Constriction; }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onDestroy();
protected:
    void OnAddedLevel(int levelUpRarity);
    void OnLinkedToNewWeapon();
    void OnUnlinkedFromOldWeapon();
    void OnCooldownChanged();
private:
    struct DoTTracker {
        Ref<Health> StunnedEnemyHealth;
        float NextApplicationTime;
        int RemainingApplications;
        Ref<ConstrictionTemplate> Template;
    };
    void OnAttackedEnemy(Health* enemyHealth);
    void OnDealtDamage(AAttackHandler*, Health* enemyHealth) { OnAttackedEnemy(enemyHealth); }
    static void OnPlayerLeftConstrictionArea(Component* self, ConstrictionTemplate* constrictionTemplate);
    void ApplyDamageOverTime(Health* enemy);
    void ChangeStunState(Health* enemyHealth, bool isStunned);
    void ListenToOtherAttacksDamaging(bool shouldSubscribeToOnDamage);
    void OnAttackDamagedSomething(Health* targetHealth);
    void OnOtherAttackDealtDamage(AAttackHandler*, Health* targetHealth) { OnAttackDamagedSomething(targetHealth); }
    void OnBeforeAttack(EICCharacterAttack* characterAttack);
    void OnAfterAttack(EICCharacterAttack* characterAttack);
    void UnconstrictEnemy(BasicEnemyCharacter* enemy);
    void Unconstrict();
    void unbindWeapon();
    ObjRef _templatePrefab;
    std::vector<DoTTracker> _stunnedEnemies;
    Vec2 _damageMultiplier;
    float _stunDuration;
    float _timeBetweenDotApplications;
    float _stunEndTime;
    float _dotPerApplication;
    bool _isConstricting;
    float _cooldownToNextConstriction;
    Ref<AAttackHandler> m_hitHandler;
    Ref<AAttackHandler> m_otherHandlers[2];
    Ref<CharacterAttackManager> m_boundManager;
    Ref<CharacterDashManager> m_boundDashManager;
};

// Courting: the ultimate courts the enemy it hits (a charm that ignores the chances); with a courted ally it commands it
// instead: attack what the ultimate hits, or go where it points
class Courting_EvoAbility : public AUltimateAttackEvolutionAbility, public IAreaOfEffectUser {
    CRAB_DECLARE_COMPONENT(Courting_EvoAbility)
public:
    Courting_EvoAbility()
        : _cooldownToNextCharm(0), _cooldownBetweenCommands(1), _attackAudioDriver(0), _effectArea(0), _entityAttackedInCurrentAttack(0),
          _directionOfAttackAtStart(0, 0) {}
    void load(LoadContext& ctx, const Node& d);
    int AttackAbilityId() const { return AttackId_Courting; }
    void onDestroy();
protected:
    void OnCooldownChanged();
    void OnLinkedToNewWeapon();
    void OnUnlinkedFromOldWeapon();
private:
    void RefreshAttackAudioDriverSfx();
    void OnHitSomething(GameObject* objectHit);
    void OnEnemyDespawned(BasicEnemyCharacter* enemy);
    void TryCharm(AIDetectionController* aiController);
    void UnregisterCharmedEnemy();
    void OnCharmedEnemyDied(Health*) { UnregisterCharmedEnemy(); }
    void OnBeforeAttack(EICCharacterAttack* attack);
    void OnAfterAttack(EICCharacterAttack* attack);
    bool ReactToTargetingAnEntity(GameObject* objectHit);
    void unbind();
    void unlistenHits();
    float _cooldownToNextCharm;
    float _cooldownBetweenCommands;
    AkEventRef _charmEnemySfx, _hitEnemySfx;
    AttackAudioDriver* _attackAudioDriver;
    EffectArea* _effectArea;
    IAttackableEntity* _entityAttackedInCurrentAttack;
    Vec2 _directionOfAttackAtStart;
    std::vector<IAttackableEntity*> _attackableEntities;
    Ref<PlayerCharmController> _charmController;
    Ref<CharacterAttackManager> m_boundManager;
    Ref<EnemyDirector> m_boundDirector;
    Ref<Health> m_boundCourtedHealth;
    std::vector<Ref<DamageOnTouch> > m_hitSources;
};

// IsMoulting_Constraint: the ability (the character's Moulting) is in a moult
bool is_player_moulting(AEvolutionAbility* moultingAbility);

// Lick Wounds: the ultimate heals; while it recharges, every hit the player takes shortens what is left (more with a higher
// feeding speed)
class LickWounds_EvoAbility : public AUltimateAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(LickWounds_EvoAbility)
public:
    LickWounds_EvoAbility() : _animator(0), _healAmountForCurrentLevel(0), _cooldownReductionPerDamageForCurrentLevel(0) {}
    void load(LoadContext& ctx, const Node& d);
    int AttackAbilityId() const { return AttackId_LickWounds; }
    void onDestroy();
protected:
    void OnAddedLevel(int levelUpRarity);
    void OnLinkedToNewWeapon();
    void OnUnlinkedFromOldWeapon();
    void DoResetToInitialLevel();
private:
    void RecalculateCooldownReductionWhenDamaged();
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    void OnAfterAttack(EICCharacterAttack* characterAttack);
    void PlayAnimation();
    void unbindHealth();
    void unbindWeapon();
    Animator* _animator;
    int _healAmountForCurrentLevel;
    float _cooldownReductionPerDamageForCurrentLevel;
    AnimationCurve m_feedingSpeedCooldownReductionWhenDamagedCurve;
    Ref<Health> m_boundHealth;
    Ref<CharacterAttackManager> m_boundManager;
    bool m_boundFeedingSpeed;
};

// Moulting: the ultimate sheds the shell: stunned for a moment, then a burst of random stat boosts (one per carcinisation
// level); a big hit or low health interrupts it, and it ends when the ultimate is ready again
class Moulting_EvoAbility : public AUltimateAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(Moulting_EvoAbility)
public:
    Moulting_EvoAbility()
        : IsMoulting(false), _animator(0), _stunDuration(0), _maxHpPercentageDamageTakenInterruption(0), _minHpInterruption(0),
          _numTimesMoultingUsed(0), _isStunned(false), _moultingBonusGainTime(0) {}
    void load(LoadContext& ctx, const Node& d);
    int AttackAbilityId() const { return AttackId_Moulting; }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onDestroy();
    bool IsMoulting;
protected:
    void OnAddedLevel(int levelUpRarity);
    void OnLinkedToNewWeapon();
    void OnUnlinkedFromOldWeapon();
private:
    void UpdateMoulting();
    void UpdateBoosts();
    void OnAfterAttack(EICCharacterAttack* attack);
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    void StopStun();
    void StopMoulting();
    void ChangeStunState(bool isStunned);
    void GainBoosts();
    void TriggerNextBonus(const StatIncreaseInfo& boostToUse);
    void PlayAnimation();
    void unbindWeapon();
    Animator* _animator;
    AkEventRef _cooldownFinishedSfx;
    float _stunDuration;
    float _maxHpPercentageDamageTakenInterruption;
    float _minHpInterruption;
    int _numTimesMoultingUsed;
    bool _isStunned;
    float _moultingBonusGainTime;
    // C#: Queue<KeyValuePair<BonusStatBoost, float>> (a boost is its _statIncreaseInfo)
    std::deque<std::pair<StatIncreaseInfo, float> > _boostsGainTimes;
    Ref<Health> m_boundHealth;
    Ref<CharacterAttackManager> m_boundManager;
};

// Pistol Pincer: the ultimate's snap knocks the enemy back, harder with each level
class PistolPincer_EvoAbility : public AUltimateAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(PistolPincer_EvoAbility)
public:
    PistolPincer_EvoAbility() : _forceToPushEnemy(0) {}
    int AttackAbilityId() const { return AttackId_PistolPincer; }
protected:
    void OnAddedLevel(int levelUpRarity);
    void OnLinkedToNewWeapon();
    void OnUnlinkedFromOldWeapon();
    void DoResetToInitialLevel();
private:
    void RefreshKnockbackForce();
    // boss kills count for an achievement (hits are listened to while it is locked)
    void OnDealtDamage(AAttackHandler*, Health* targetHealth) { OnDamagedEnemy(targetHealth); }
    void OnDamagedEnemy(Health* targetHealth);
    void UnlistenToHitDamageable();
    Ref<AAttackHandler> m_hitHandler;
    float _forceToPushEnemy;
};

// Sharpen: each use adds a stack (up to a cap, each for a while) that raises physical contact damage by the player's
// affinity score
class Sharpen_EvoAbility : public AUltimateAttackEvolutionAbility, public IDamageValueAdjustment {
    CRAB_DECLARE_COMPONENT(Sharpen_EvoAbility)
public:
    Sharpen_EvoAbility() : _animator(0), _affinityMultiplierDamageDealt(0), _buffDuration(0), _maxNumStacks(0) {}
    void load(LoadContext& ctx, const Node& d);
    int AttackAbilityId() const { return AttackId_Sharpen; }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void onDestroy();
    float AdjustDamageValue(EICCharacterAttack* owningAttack, int damageType, AEntityStats* stats, float originalValue, float currentValue,
                            int damageMode);
protected:
    void OnAddedLevel(int levelUpRarity);
    void OnLinkedToNewWeapon();
    void OnUnlinkedFromOldWeapon();
private:
    void OnBeforeAttack(EICCharacterAttack* characterAttack);
    void PlayAnimation();
    void AdjustDamage();
    void unbind();
    Animator* _animator;
    float _affinityMultiplierDamageDealt;
    float _buffDuration;
    int _maxNumStacks;
    std::deque<float> _stackExpirationTimes;
    Ref<CharacterAttackManager> m_boundManager;
    Ref<StatCharacter> m_adjustedCharacter;
};

} // namespace crab

#endif
