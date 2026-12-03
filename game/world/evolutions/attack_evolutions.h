// The player's attack evolution abilities (World.Evolutions.Abilities.Attacks.*_EvoAbility[Attack]): each gives
// the attack in its slot its damage and cooldown (AAttackEvolutionAbility) and adds its own effects and its
// specialisations' on top.
#ifndef CRAB_ATTACK_EVOLUTIONS_H
#define CRAB_ATTACK_EVOLUTIONS_H

#include "../combat/combat.h"
#include "ability_ids.h"

namespace crab {

class DropItemsOnDeath;
class AmmoHandler;
class CircleCollider2D;
class FoodDropChancesData;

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
    void OnLinkedToNewWeapon();
    void OnUnlinkedFromOldWeapon();
private:
    // kills of group 13 bosses count for an achievement (hits are listened to while it is locked)
    void OnDealtDamage(AAttackHandler*, Health* targetHealth) { OnDamagedEnemy(targetHealth); }
    void OnDamagedEnemy(Health* targetHealth);
    void UnlistenToHitDamageable();
    Ref<AAttackHandler> m_hitHandler;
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

// Stoner: thrown stones, charged for reach and damage, from an ammo supply picked up off the ground (the pickup reach
// grows with the feeding distance); Training makes each kill raise the base damages, Signal tracks what it hits
class Stoner_EvoAbility : public AAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(Stoner_EvoAbility)
public:
    Stoner_EvoAbility();
    void load(LoadContext& ctx, const Node& d);
    int AttackAbilityId() const { return AttackId_Stoner; }
    void onDestroy();
    // the HUD's "ammo/max"
    bool GetContextualAbilityInfo(std::string& contextualInfo) const;
    // the ammo cap and damage from Cheek Pouch and Prehensile Tail
    void RefreshWeaponStats();
protected:
    void Initialize();
    void OnAddedLevel(int levelUpRarity);
    void OnLinkedToNewWeapon();
    void OnUnlinkedFromOldWeapon();
    void DoSetSpecialization(int specializationAbilityId);
    void DoResetToInitialLevel();
private:
    void UnlistenToHitDamageable();
    void ListenToHitDamageable();
    void SetSpecializationData();
    void OnDamagedEnemy(Health* targetHealth);
    void OnDealtDamage(AAttackHandler*, Health* targetHealth) { OnDamagedEnemy(targetHealth); }
    void OnChargeStateChange(int state);
    void RefreshAmmoCount();
    void OnAmmoChanged(AmmoHandler*) { RefreshAmmoCount(); }
    void OnTriedUsingUnauthorizedAbility();
    void OnFeedingDistanceChanged();
    void bindFeedingDistance();
    void unbindFeedingDistance();
    void unbindWeapon();
    AmmoHandler* _ammoHandler;
    CircleCollider2D* _colliderChild;
    AkEventRef _triedUsingUnathorizedAttackSfx;
    float _damageIncrease, _adChangedSoFar, _pdChangedSoFar;
    int _extraAmmoFromStorageSoFar;
    float _startingRadius, _extraReachFromFeedingDistanceSoFar;
    AnimationCurve m_distanceChargeCurve, m_damageMultiplierChargeCurve;
    Ref<AAttackHandler> m_hitHandler;
    Ref<EICCharacterAttack> m_boundWeapon;
    Ref<AmmoHandler> m_boundAmmo;
    bool m_feedingDistanceBound;
};

// Beak: a peck that speeds up eating with each level; Sharp pierces plating, Long reaches further and scoops food
// out of the burrows it pecks (BeakLongBurrowScooper)
class Beak_EvoAbilityAttack : public AAttackEvolutionAbility {
    CRAB_DECLARE_COMPONENT(Beak_EvoAbilityAttack)
public:
    Beak_EvoAbilityAttack() : _feedingSpeedIncreaseChangedSoFar(0), _dropTypesData(0) {}
    int AttackAbilityId() const { return AttackId_Beak; }
    void onDestroy();
protected:
    void OnAddedLevel(int levelUpRarity);
    void OnLinkedToNewWeapon();
    void OnUnlinkedFromOldWeapon();
    void DoSetSpecialization(int specializationAbilityId);
    void DoResetToInitialLevel();
private:
    void OnAttackedEnemy(Health* enemyHealth);
    void OnDealtDamage(AAttackHandler*, Health* enemyHealth) { OnAttackedEnemy(enemyHealth); }
    void SetupSpecialization();
    void OnBeforeAttack(EICCharacterAttack* characterAttack);
    void OnAfterAttack(EICCharacterAttack* characterAttack);
    void ToggleBurrowScooperAbility(EICCharacterAttack* characterAttack, bool isOn);
    void SetupSpecializationFoodData();
    void unbindSpecialization();
    void unlistenForHits();
    float _feedingSpeedIncreaseChangedSoFar;
    FoodDropChancesData* _dropTypesData;
    Ref<AAttackHandler> m_hitHandler;
    Ref<CharacterAttackManager> m_specializationManager;
};

// the Long beak's tip: an available burrow it touches is evicted and gives up food from the beak's drop chances
class BeakLongBurrowScooper : public Component {
    CRAB_DECLARE_COMPONENT(BeakLongBurrowScooper)
public:
    BeakLongBurrowScooper() : _dropRadius(0.5f, 0.8f), _dropTypesData(0) {}
    void load(LoadContext& ctx, const Node& d);
    void SetupFoodData(FoodDropChancesData* dropTypesData) { _dropTypesData = dropTypesData; }
    void onTriggerEnter2D(Collider2D* other);
private:
    void SpawnFood();
    Vec2 _dropRadius;
    FoodDropChancesData* _dropTypesData;
};

// the Long beak's reach around the player: once Long is chosen it outlines the available burrows it touches and grows
// with the player's attack area
class BeakLongBurrowHighlight : public Component {
    CRAB_DECLARE_COMPONENT(BeakLongBurrowHighlight)
public:
    BeakLongBurrowHighlight() : _collider(0), m_specializationBound(false), m_attackAreaBound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable() { RefreshCollider(); }
    void onDisable() { unbind(); }
    void onDestroy() { unbind(); }
    void onTriggerEnter2D(Collider2D* other);
    void onTriggerExit2D(Collider2D* other);
private:
    void OnPlayerChoseSpecialisation(int evolutionAbilityId, int specialisation);
    void OnPlayerAttackAreaModifierStatChanged();
    void RefreshCollider();
    void unbind();
    Collider2D* _collider;
    bool m_specializationBound;
    bool m_attackAreaBound;
};

} // namespace crab

#endif
