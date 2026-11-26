// World.Evolutions.Abilities.Attacks.Unique.Shellephant: the shellephant's unique attacks.
//
//   SpinAttack_Shellephant -> spins in place (shielded, auto-retaliating) while its spike ring turns, telegraphs,
//                             shoots its spikes out (Spike_SpinAttack_Shellephant damage areas), then is dizzy
//   TrunkSwingAttack_Shellephant -> melee swing to the side of the target
//   TrunkSwingAttack_Player    -> the player's Trunk attack: the melee attack while the trunk swings (IsSwinging)
//   RollAttack_Shellephant     -> rolls after its target
#ifndef CRAB_SHELLEPHANT_ATTACKS_H
#define CRAB_SHELLEPHANT_ATTACKS_H

#include "combat.h"
#include "../mapgen/map_generator.h"

namespace crab {

class AutoRetaliate;

// ------------------------------------------------------------------ Spike_SpinAttack_Shellephant
class Spike_SpinAttack_Shellephant : public Component {
    CRAB_DECLARE_COMPONENT(Spike_SpinAttack_Shellephant)
public:
    Spike_SpinAttack_Shellephant() : _damageArea(0), _damageAreaCollider2D(0), _damageAreaVisualTemplate(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void Init(Character* owner);
    void StartAttackWarningSignalling();
    void StartAttackingDamageSignaling();
    void EndAttackSignalling();
    void EnableDamageArea(float scaleMultiplier);
    void DisableDamageArea();
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
    DamageOnTouch* _damageArea;
    Collider2D* _damageAreaCollider2D;
    SpriteRenderer* _damageAreaVisualTemplate;
    Vec3 _defaultSize;
};

// ------------------------------------------------------------------ SpinAttack_Shellephant
class SpinAttack_Shellephant : public EICCharacterAttack {
    CRAB_DECLARE_COMPONENT(SpinAttack_Shellephant)
public:
    SpinAttack_Shellephant();
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void onDisable();
    void TurnWeaponOff();
    bool IsConsideredAPhysicalContactAttack() const { return true; }
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
protected:
    friend class SpinLaunchAttackCo;
    Task* CoLaunchAttack();
    virtual void StartAttackWarningSignalling();
    virtual void StartAttackingDamageSignaling();
    virtual void EndAttackSignalling();
    virtual void EnableDamageArea();
    virtual void DisableDamageArea();
    void SetOwnerAnimatorBool(u32 param, bool value);
    Transform* _damageSpikesRoot;
    float _spikeRotationSpinSpeedPerSecond;
    AnimationCurve _spinSpeedMultiplier;
    std::vector<Spike_SpinAttack_Shellephant*> _damageSpikes;
    float _spikeScaleMultiplier;
    bool _applyShieldWhileSpinning;
    bool _autoRetaliateWhileSpinning;
    float _autoRetaliateDamageWhileSpinning;
    float _delayBeforeShowingWarningAreas;
    Vec2 _spinDurationRangeBeforeSpiking;
    float _showSpikeAttackAnimationDuration;
    float _durationToPersistAttackVisuals;
    bool _isDizzyAfterAttack;
    float _dizzyIntroDuration;
    float _dizzynessAfterAttackDuration;
    AttackAudioDriver* _attackAudioDriver;
    UnityEvent _onAttackStarted, _onAttackFinished;
    bool _attackInProgress;
};

// ------------------------------------------------------------------ TrunkSwingAttack_Player
// (World.Evolutions.Abilities.Attacks.Unique.Player.TrunkSwingAttack_Player)
class TrunkSwingAttack_Player : public CharacterMeleeAttack {
    CRAB_DECLARE_COMPONENT(TrunkSwingAttack_Player)
public:
    TrunkSwingAttack_Player() : _swingingAnimator(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onDisable();
    void TurnWeaponOff();
protected:
    friend class TrunkSwingPlayerLaunchAttackCo;
    Task* CoLaunchAttack();
    Task* BaseCoLaunchAttack() { return CharacterMeleeAttack::CoLaunchAttack(); }
    void DisableTrunk();
    Animator* _swingingAnimator;
};

// ------------------------------------------------------------------ TrunkSwingAttack_Shellephant
// a melee swing whose side (SwingLeft) depends on where the target is
class TrunkSwingAttack_Shellephant : public CharacterMeleeAttack {
    CRAB_DECLARE_COMPONENT(TrunkSwingAttack_Shellephant)
public:
    TrunkSwingAttack_Shellephant() : _swingingAnimator(0), _minDotProductNeededToPickRandomly(0.7f), _aiDetectionController(0),
        DEBUG_lastAngle(0), DEBUG_lastSignedAngle(0) {}
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
protected:
    friend class TrunkSwingLaunchAttackCo;
    Task* CoLaunchAttack();
    Task* BaseCoLaunchAttack() { return CharacterMeleeAttack::CoLaunchAttack(); }
    Animator* _swingingAnimator;
    float _minDotProductNeededToPickRandomly;
    AIDetectionController* _aiDetectionController;
    float DEBUG_lastAngle, DEBUG_lastSignedAngle;
};

// ------------------------------------------------------------------ RollAttack_Shellephant
// rolls after its target along a navmesh path (steering with "magnetism", faster when aligned), bouncing off
// obstacles; it stops after its duration or once its hits add up to enough collision points
class RollAttack_Shellephant : public EICCharacterAttack {
    CRAB_DECLARE_COMPONENT(RollAttack_Shellephant)
public:
    RollAttack_Shellephant();
    void load(LoadContext& ctx, const Node& d);
    int updateFlags() const { return EICCharacterAttack::updateFlags() | WANT_FIXED_UPDATE; }
    void Initialization();
    void onEnable();
    void onDisable();
    void onDestroy();
    void fixedUpdate();
    void TurnWeaponOff();
    bool IsConsideredAPhysicalContactAttack() const { return true; }
    bool onCollisionMessage(const char* fn, const Collision2D& c);
    void OnHitObject(const Collision2D& other);
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
protected:
    friend class RollLaunchAttackCo;
    Task* CoLaunchAttack();
    DamageOnTouch* _damageArea;
    Collider2D* _damageAreaCollider2D;
    Vec2 _duration;
    float _delayBeforeStartingMovementAndDamageArea;
    float _defaultMagnetismStrength;
    bool _allowStrongerMagnetismWhenPointingWrongWay;
    float _minDotProductBeforeUnapplyingStrongerMagnetism;
    float _pointingWrongWayMagnetismStrength;
    float _minSpeed, _maxSpeed;
    float _accelerationSpeedPerSecond, _deaccelerationSpeedPerSecond;
    float _maxTerrainAdaptationSpeedRemovalPercentage;
    float _minDotProductAngleNeededToAccelerate, _maxDotProductAngleNeededToDeccelerate;
    float _distanceToNextPathPointBeforeMovingToNext;
    float _minTimeToBounceOffObstacles;
    float _collisionPointsNeededToStopRolling, _collisionPointsForHittingPlayer, _collisionPointsForRegularEnemy,
        _collisionPointsForAlphaEnemy, _collisionPointsForBoss, _collisionPointsForShellephantBoss, _collisionPointsForShellephantBabyBoss;
    float _currentCollisionPoints;
    AttackAudioDriver* _attackAudioDriver;
    UnityEvent _onAttackStarted, _onAttackFinished;
    AIDetectionController* _aiDetectionController;
    float _currentVelocity;
    Vec2 _currentMovementDirection;
    bool _attackInProgress;
    GridCellId _lastKnownTargetGridCellId;
    bool _isNavMeshDirty;
    std::vector<Vec2> _path;
    int _currentCornerIndex;
    float _timeLastBuiltNavMesh;
    float _timeLastHitObstacle;
    bool _isRolling;
private:
    void OnNavMeshUpdated();
    void OnOwnerDied(Health* health);
    void OnHitDamageable(Health* health);
    void FinishAttack();
    void StopRolling();
    float GetMaxSpeedForCurrentTerrain() const;
    void EnableDamageArea();
    void DisableDamageArea();
    Vec2 CalculateNewDesiredMovementDirectionWithMagnetism(const Vec2& currentDirection, const Vec2& directionToTarget, float dotProduct) const;
    Vec2 GetNextNavMeshPathPosition();
    bool TryRecalculateNavMeshPathToTarget();
    void SetOwnerAnimatorBool(u32 param, bool value);
    Ref<Health> m_boundHealth;
    bool m_boundNavMesh;
};

} // namespace crab

#endif
