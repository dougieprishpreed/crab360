// World.Evolutions.Abilities.Attacks: Krabken's (the final boss) egg spit and fungal breath, and the cataclysm meteors.
//
//   EggSpitAttack_Krabken     -> lobs an egg at its target (pushed out to a minimum distance when the target is close)
//   EggSpitProjectile_Krabken -> the egg: where it lands it hatches enemies that Krabken charms and sends at the player
//   EggSpit_EnemySpawnChances -> the hatchlings' archetype weights
//   FungalBreath_Krabken      -> breathes a spore cone a random angle off its aim, then seeds mushrooms around it
//   Cataclysm_MeteorProjectile -> one meteor of the CataclysmManager's shower: falls onto its landing spot, whose warning
//                                area grows under it, and hurts whatever is there when it lands (Krabken too)
#ifndef CRAB_KRABKEN_ATTACKS_H
#define CRAB_KRABKEN_ATTACKS_H

#include "ranged_attack.h"

namespace crab {

class AIDetectionController;
class AMovementController;

// ------------------------------------------------------------------ EggSpit_EnemySpawnChances
class EggSpit_EnemySpawnChances : public ScriptableObject {
    CRAB_DECLARE_SO(EggSpit_EnemySpawnChances)
public:
    void load(const Node& d);
    // EnemySpawnChances (EEnemyArchetype -> weight), as parallel lists
    std::vector<int> _enemySpawnArchetypes;
    std::vector<float> _enemySpawnChances;
};

// ------------------------------------------------------------------ EggSpitProjectile_Krabken
class EggSpitProjectile_Krabken : public SplineBasedProjectile {
    CRAB_DECLARE_COMPONENT(EggSpitProjectile_Krabken)
public:
    EggSpitProjectile_Krabken()
        : _eggSpitEnemySpawnChances(0), _numEnemiesToSpawnMin(1), _numEnemiesToSpawnMax(3), _numRocksToSpawnMin(2), _numRocksToSpawnMax(6),
          _rockSpawningRange(0.2f, 4) {}
    void load(LoadContext& ctx, const Node& d);
protected:
    void TriggerImpact();
private:
    static float _timeSinceLastSpawningABoss;     // EggsHaveBoss cooldown, shared by every egg
    EggSpit_EnemySpawnChances* _eggSpitEnemySpawnChances;
    int _numEnemiesToSpawnMin, _numEnemiesToSpawnMax;
    int _numRocksToSpawnMin, _numRocksToSpawnMax;
    Vec2 _rockSpawningRange;
};

// ------------------------------------------------------------------ EggSpitAttack_Krabken
class EggSpitAttack_Krabken : public CharacterRangedAttack {
    CRAB_DECLARE_COMPONENT(EggSpitAttack_Krabken)
public:
    EggSpitAttack_Krabken() : _minDistanceToShootProjectile(10), _randomisedOffsetForLandingSpotFromTarget(0.5f, 2), _aiDetectionController(0) {}
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void onDisable();
    void TurnWeaponOff();
protected:
    friend class EggSpitLaunchAttackCo;
    friend class EggSpitFireProjectileCo;
    Task* CoLaunchAttack();
    Task* CoFireProjectile(const Vec2& direction);
private:
    // the base coroutines this one wraps (<>n__0 / <>n__1)
    Task* BaseCoLaunchAttack() { return CharacterRangedAttack::CoLaunchAttack(); }
    Task* BaseCoFireProjectile(const Vec2& direction) { return CharacterRangedAttack::CoFireProjectile(direction); }
    bool TryGetBestPositionForThrowing(Vec3& targetPos);
    // CoFireProjectile, once the egg is out: send it along its spline to the landing spot
    void ThrowCurrentProjectile();
    void CleanupThrow();
    float _minDistanceToShootProjectile;
    Vec2 _randomisedOffsetForLandingSpotFromTarget;
    Vec2 _spawnOffsetFromCharacter;
    AIDetectionController* _aiDetectionController;
    Vec3 _landingPosition;
};

// ------------------------------------------------------------------ FungalBreath_Krabken
class FungalBreath_Krabken : public EICCharacterAttack {
    CRAB_DECLARE_COMPONENT(FungalBreath_Krabken)
public:
    FungalBreath_Krabken();
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void onDisable();
    void TurnWeaponOff();
    void SetDamage(const Vec2& damageRange);
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
protected:
    friend class FungalBreathLaunchAttackCo;
    Task* CoLaunchAttack();
    virtual void CreateDamageArea();
    virtual void EnableDamageArea();
    virtual void DisableDamageArea();
    bool _attackInProgress;
    SpriteRenderer* _damageAreaVisualTemplate;
    AttackAudioDriver* _attackAudioDriver;
    UnityEvent _onAttackStarted, _onAttackFinished;
private:
    void SpawnMushrooms();
    void TrySpawnMushroom();
    AMovementController* OwnerMovementController() const;
    AIDetectionController* _aiDetectionController;
    DamageOnTouch* _existingDamageArea;
    Ref<GameObject> _activeVfx;
    DamageOnTouch* _damageOnTouch;
    Ref<GameObject> _damageArea;
    float _animationChargeDuration, _additionalChargeDurationBeforeAttacking;
    Vec2 _attackDuration;
    Color _warningColour, _attackColour;
    Collider2D* _damageAreaCollider2D;
    Vec2 _maxOffsetAngle;
    int _numMushroomsToSpawnMin, _numMushroomsToSpawnMax;
    float _mushroomSpawningMaxAngleFromEpicenter;
    Vec2 _mushroomSpawningDistanceRangeEpicenter;
    int _maxAllowedActiveMushroomsOnMap;
};

// ------------------------------------------------------------------ Cataclysm_MeteorProjectile
class Cataclysm_MeteorProjectile : public SpitProjectile {
    CRAB_DECLARE_COMPONENT(Cataclysm_MeteorProjectile)
public:
    Cataclysm_MeteorProjectile()
        : _showPoisonousVisuals(false), _warningAreaTransformRoot(0), _warningAreaVisuals(0), _dangerAreaVisuals(0), _progressToEnableDamageArea(0.8f),
          _hasEnabledDamageArea(false), _timeToLand(0), _timeFallenSoFar(0) {}
    void load(LoadContext& ctx, const Node& d);
    void fixedUpdate();
protected:
    bool ShowPoisonState(IAttackableEntity* owner);
    void DoInitialize(IAttackableEntity* owner, const Vec2& landingPosition, const Vec2& direction, const Vec2* damage, float sizeModifier,
                      float maxDistance);
    void TriggerImpact();
private:
    AkEventRef _appearSfx;
    AnimationCurve _dropletTransparency;    // alpha over the normalized fall
    bool _showPoisonousVisuals;
    Transform* _warningAreaTransformRoot;
    SpriteRenderer* _warningAreaVisuals;
    SpriteRenderer* _dangerAreaVisuals;
    AnimationCurve _warningAreaScale;       // warning area size over the normalized fall
    float _progressToEnableDamageArea;
    bool _hasEnabledDamageArea;
    float _timeToLand, _timeFallenSoFar;
    Vec3 _landingSpot;
};

} // namespace crab

#endif
