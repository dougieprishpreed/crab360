// The player's attack evolution abilities (World.Evolutions.Abilities.Attacks.*_EvoAbility[Attack]): each gives
// the attack in its slot its damage and cooldown (AAttackEvolutionAbility) and adds its own effects and its
// specialisations' on top.
#ifndef CRAB_ATTACK_EVOLUTIONS_H
#define CRAB_ATTACK_EVOLUTIONS_H

#include "../combat/combat.h"
#include "ability_ids.h"

namespace crab {

class DropItemsOnDeath;

// Jaws: a bite whose hits deal extra damage of their own, more on stunned targets; Neck Bite trades damage for
// more food from what it bites, Stalker bites harder at night. Eating is faster with each level.
class Jaws_EvoAbilityAttack : public AAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(Jaws_EvoAbilityAttack)
public:
    Jaws_EvoAbilityAttack();
    int AttackAbilityId() const { return AttackId_Jaws; }
protected:
    void OnAddedLevel(int levelUpRarity);
    void OnLinkedToNewWeapon();
    void OnUnlinkedFromOldWeapon();
    void DoSetSpecialization(int specializationAbilityId);
    void DoResetToInitialLevel();
private:
    void RefreshSpecializationData();
    void OnAttackedEnemy(Health* enemyHealth);
    void OnDealtDamage(AAttackHandler*, Health* enemyHealth) { OnAttackedEnemy(enemyHealth); }
    void OnAfterAttack(EICCharacterAttack* attack);
    void DamageEnemy(Health* enemyHealth);
    Vec2 GetDamageRangeForAttack() const;
    void ResetNeckBiteDropChances();
    void unbindWeapon();
    float _feedingSpeedIncreaseChangedSoFar;
    float _stunDamageMultiplier;
    float _neckBiteDamageReduction;
    float _neckBiteFoodDropMultiplier;
    float _stalkerDamageIncrease;
    std::vector<Ref<DropItemsOnDeath> > _enemiesDamagedThisAttackDropChances;
    Ref<AAttackHandler> m_boundHandler;
    Ref<CharacterAttackManager> m_boundManager;
};

// ARangedAttackEvolutionAbility<TData>: also sets the ranged attack's reach per level (_maxDistancePerLevel)
class ARangedAttackEvolutionAbility : public AAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(ARangedAttackEvolutionAbility)
public:
    ARangedAttackEvolutionAbility() : CurrentMaxDistance(0) {}
    float CurrentMaxDistance;
protected:
    void OnAddedLevel(int levelUpRarity);
    void OnLinkedToNewWeapon();
    void OnMaxDurationChanged();
};

// An attack evolution whose own effect happens on each hit of its attack (the linked weapon's
// ListenForHitHealthDamageable): OnAttackedEnemy
class AHitAttackEvolutionAbility : public AAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(AHitAttackEvolutionAbility)
protected:
    void OnLinkedToNewWeapon();
    void OnUnlinkedFromOldWeapon();
    void onDestroy();
    virtual void OnAttackedEnemy(Health* enemyHealth) = 0;
    void listenForHits();
    void unlistenForHits();
private:
    void OnDealtDamage(AAttackHandler*, Health* enemyHealth) { OnAttackedEnemy(enemyHealth); }
    Ref<AAttackHandler> m_hitHandler;
};

// Spit: a spat projectile; with Poisonous Saliva its hits poison
class Spit_EvoAbility : public ARangedAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(Spit_EvoAbility)
public:
    int AttackAbilityId() const { return AttackId_Spit; }
protected:
    void OnLinkedToNewWeapon();
    void OnUnlinkedFromOldWeapon();
    void onDestroy();
private:
    void OnAttackedEnemy(Health* enemyHealth);
    void OnDealtDamage(AAttackHandler*, Health* enemyHealth) { OnAttackedEnemy(enemyHealth); }
    Ref<AAttackHandler> m_hitHandler;
};

// Stinger: each hit poisons with the stinger's own poison
class Stinger_EvoAbilityAttack : public AHitAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(Stinger_EvoAbilityAttack)
public:
    int AttackAbilityId() const { return AttackId_Stinger; }
protected:
    void OnAttackedEnemy(Health* enemyHealth);
};

// Antlers: hits hurt the crab a share of the damage dealt; striking a food spawner hastens its food at more cost
class Antlers_EvoAbility : public AHitAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(Antlers_EvoAbility)
public:
    Antlers_EvoAbility();
    void load(LoadContext& ctx, const Node& d);
    int AttackAbilityId() const { return AttackId_Antlers; }
protected:
    void OnAddedLevel(int levelUpRarity);
    void OnLinkedToNewWeapon();
    void OnUnlinkedFromOldWeapon();
    void DoResetToInitialLevel();
    void OnAttackedEnemy(Health* enemyHealth);
private:
    void OnHitNonDamageable(GameObject* gameObjectHit);
    void unlistenNonDamageable();
    AkEventRef _hitFoodSpawnerSfx;
    float _selfDamageWhenDealingAnAttackPercentage;
    float _damageToTimeConversionWhenHittingAFoodSpawner;
    float _selfDamageMultiplierWhenHittingAFoodSpawner;
    std::vector<Ref<DamageOnTouch> > m_nonDamageableSources;
};

// Trunk: a longer reach for eating with each level
class Trunk_EvoAbility : public AAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(Trunk_EvoAbility)
public:
    Trunk_EvoAbility() : _feedingDistanceChangedSoFar(0) {}
    int AttackAbilityId() const { return AttackId_Trunk; }
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
private:
    float _feedingDistanceChangedSoFar;
};

// Leech: hits heal the crab a share of the damage dealt (Vasodilators: more with faster eating)
class Leech_EvoAbility : public AHitAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(Leech_EvoAbility)
public:
    Leech_EvoAbility() : _leechAmount(0), _feedingSpeedBonusMultiplier(1) {}
    int AttackAbilityId() const { return AttackId_Leech; }
protected:
    void OnAddedLevel(int levelUpRarity);
    void DoResetToInitialLevel();
    void OnAttackedEnemy(Health* enemyHealth);
private:
    float _leechAmount;
    float _feedingSpeedBonusMultiplier;
};

// Body Slam: damage that grows with the crab's maximum health
class BodySlam_EvoAbility : public AAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(BodySlam_EvoAbility)
public:
    BodySlam_EvoAbility() : m_boundStats(0) {}
    int AttackAbilityId() const { return AttackId_BodySlam; }
    void onDestroy();
protected:
    void OnAddedLevel(int levelUpRarity);
    void OnLinkedToNewWeapon();
    void OnUnlinkedFromOldWeapon();
    float GetCurrentCustomDamageValue() const;
private:
    void OnMaxHpChanged();
    void bindMaxHp();
    void unbindMaxHp();
    AEntityStats* m_boundStats;
};

// Spur: a kick that also fires (without its own animation) whenever another attack starts; Marking tracks what it
// hits so it charms more easily, Primal hits harder with every unspent mutagen point
class Spur_EvoAbility : public AAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(Spur_EvoAbility)
public:
    Spur_EvoAbility() : _mainAttackTypeAnimationToPlay(0), m_boundMp(false) {}
    int AttackAbilityId() const { return AttackId_Spur; }
    void onDestroy();
protected:
    void OnLinkedToNewWeapon();
    void OnUnlinkedFromOldWeapon();
    void DoSetSpecialization(int specializationAbilityId);
    void DoResetToInitialLevel();
    float GetCurrentCustomDamageValue() const;
private:
    void RefreshSpecializationData();
    void OnBeforeAttack(EICCharacterAttack* characterAttack);
    void OnAttackedEnemy(Health* targetHealth);
    void OnDealtDamage(AAttackHandler*, Health* targetHealth) { OnAttackedEnemy(targetHealth); }
    void OnMpChangedChanged(int, int);
    void TryRestoreAttackAnimationType();
    void listenForHits();
    void unlistenForHits();
    void unbindWeapon();
    u32 _mainAttackTypeAnimationToPlay;
    Ref<AAttackHandler> m_hitHandler;
    Ref<CharacterAttackManager> m_boundManager;
    bool m_boundMp;
};

// Toe Beans: each hit tries to charm what it hits (more likely with each level); what resists takes a blow scaled
// by the crab's Social stat when the attack ends
class ToeBeans_EvoAbility : public AAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(ToeBeans_EvoAbility)
public:
    ToeBeans_EvoAbility() : _charmChanceIncrease(0) {}
    int AttackAbilityId() const { return AttackId_ToeBeans; }
    void onDestroy();
protected:
    void OnAddedLevel(int levelUpRarity);
    void OnLinkedToNewWeapon();
    void OnUnlinkedFromOldWeapon();
    void DoResetToInitialLevel();
    float GetCurrentCustomDamageValue() const;
private:
    void OnAttackMade(Health* enemyHealth);
    void OnDealtDamage(AAttackHandler*, Health* enemyHealth) { OnAttackMade(enemyHealth); }
    void OnAfterAttack(EICCharacterAttack* attack);
    bool TryCharm(AIDetectionController* aiController);
    void DamageEnemy(Health* enemyHealth);
    Vec2 GetDamageRangeForFailedCharmAttack() const;
    void unbindWeapon();
    float _charmChanceIncrease;
    std::vector<Ref<Health> > _enemiesToDamage;
    Ref<AAttackHandler> m_hitHandler;
    Ref<CharacterAttackManager> m_boundManager;
};

} // namespace crab

#endif
