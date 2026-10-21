// World.Evolutions.Abilities.Attacks dive attacks: the attacker leaves the ground along a bezier arc and lands on a
// chosen grid cell, with a pooled warning area there that turns into a damage area near the end of the arc.
//
//   ADiveAttack                -> landing-spot checks, the pooled area visual and arc spline, the owner's state while
//                                 airborne (kinematic body, colliders off, drawn above everything) and its restore
//   AttachableVisual_DiveAttack -> the pooled warning/damage area (sprite swap + DamageOnTouch)
//   JumpAttack_Krabaroo        -> jumps onto the cell under its attack target; a shadow follows on the ground
#ifndef CRAB_DIVE_ATTACKS_H
#define CRAB_DIVE_ATTACKS_H

#include "combat.h"
#include "../../core/spawning_pool.h"
#include "../mapgen/map_generator.h"
#include <set>

namespace crab {

class Rigidbody2D;
class SortingGroup;
class Sprite;
class DamageOnTouchDamageModifier;
class DynamicBezierCurve;
class AutoReturnToPoolAtEndOfAnimation;
class ADiveAttack;

// ------------------------------------------------------------------ AttachableVisual_DiveAttack
class AttachableVisual_DiveAttack : public Component, public ISpawningPoolBehaviour, public IOwnedByAttackableEntity {
    CRAB_DECLARE_COMPONENT(AttachableVisual_DiveAttack)
public:
    AttachableVisual_DiveAttack()
        : _chargeVisualRenderer(0), _warningAreaSprite(0), _damageAreaSprite(0), _damageOnTouch(0), _damageOnTouchDamageModifier(0),
          _damageAreaCollider(0) {}
    void load(LoadContext& ctx, const Node& d);
    void Initialize(ADiveAttack* owner);
    void EnableDamageArea();
    void DisableDamageArea();
    void OnReturnedBackToSpawningPool() {}
    void OnPulledFromSpawningPool() {}
    bool IsConsideredAPhysicalContactAttack() const { return true; }
    IAttackableEntity* AttackableEntityOwner() const { return m_attackableEntityOwner.get(); }
    IAttackableEntity* OwnerAttackableEntity() const { return AttackableEntityOwner(); }
    DamageOnTouch* GetDamageOnTouch() const { return _damageOnTouch; }
private:
    EntityRef m_attackableEntityOwner;
    SpriteRenderer* _chargeVisualRenderer;
    Sprite* _warningAreaSprite;
    Sprite* _damageAreaSprite;
    DamageOnTouch* _damageOnTouch;
    DamageOnTouchDamageModifier* _damageOnTouchDamageModifier;
    Collider2D* _damageAreaCollider;
};

// ------------------------------------------------------------------ ADiveAttack
class ADiveAttack : public EICCharacterAttack {
    CRAB_DECLARE_COMPONENT(ADiveAttack)
public:
    ADiveAttack();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDisable();
    void TurnWeaponOff();
    void SetOwner(Character* newOwner, CharacterHandleWeapon* handleWeapon);
    bool IsConsideredAPhysicalContactAttack() const { return false; }
    bool CanBeStunnedDuringAttack() const { return false; }
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
protected:
    enum { JUMP_LAYER_ORDER = 1000 };
    static int ABOVE_LAYER_INDEX;
    virtual void ResetToInitialState();
    virtual void StartAttackSignalling(const Vec2& landingPosition);
    virtual void EndAttackSignalling();
    virtual void EnableDamageArea();
    virtual void DisableDamageArea();
    virtual void InitializeDiveAttackAreaPrefabFromSpawningPool(const Vec2& landingPosition);
    void SetColliderEnabledState(bool enabled);
    void ReturnDiveAttackAreaPrefabInstanceToPool();
    bool TryAddingGridCellAsPotentialLandingSpot(const GridCellId& potentialLandingSpotGridCellId, const Vec2& startingPosition, float minDistance,
                                                 bool startingSpotWasInBramble);
    virtual bool IsTerrainTypeAllowed(int terrainType) const = 0;
    void OnDealtDamage(Health* health);
    // the area on the landing spot and the arc, both pooled
    void SpawnSplineInstance(const Vec2& startPosition);

    ObjRef _damageAreaVisualTemplatePrefab;
    Ref<AttachableVisual_DiveAttack> _damageAreaVisualTemplateInstance;
    float _distanceToTravelToLandingPointPerSecond;
    float _diveAreaMaxDistance;
    AttackAudioDriver* _attackAudioDriver;
    UnityEvent _onAttackStarted, _onAttackFinished;
    ObjRef _splinePrefab;
    Ref<DynamicBezierCurve> _splineInstance;
    float _splineXPercentageLandingPoint;
    float _splineYVerticalOffsetFromLandingPoint;
    float _idealDistanceFromPreviousBodyPart;
    float _progressToEnableTheDamageArea;
    float _progressToTriggerTheImpactVfx;
    u32 _attackBoolToSet;               // animator bool hash, 0 = none
    ObjRef _landingAnimatorPrefab;
    SortingGroup* _ownerSortingGroup;
    int _ownerSortingLayerIndex;
    int _ownerSortingLayerOrder;
    Rigidbody2D* _ownerRigidbody;
    SpriteRenderer* _ownerHeadVisualSpriteRenderer;
    bool _attackInProgress;
    int _previousKinematicState;
    Vec2 _attackStartPosition;
    Vec2 _attackLandingPosition;
    std::vector<GridCellId> _reusablePotentialLandingSpots;
    std::set<GridCellId> _alreadyCheckedPotentialLandingSpots;
    std::vector<CharacterHandleWeapon*> _onDamaged;
};

// ------------------------------------------------------------------ JumpAttack_Krabaroo
class JumpAttack_Krabaroo : public ADiveAttack {
    CRAB_DECLARE_COMPONENT(JumpAttack_Krabaroo)
public:
    JumpAttack_Krabaroo() : _shadowSpriteRenderer(0), _landingOffset(0, -2.5f), _minDistance(0.5f) {}
    void load(LoadContext& ctx, const Node& d);
    void SetOwner(Character* newOwner, CharacterHandleWeapon* handleWeapon);
    void TurnWeaponOff();
    void ListenForHitHealthDamageable(CharacterHandleWeapon* listener);
    void UnlistenForHitHealthDamageable(CharacterHandleWeapon* listener);
protected:
    friend class JumpLaunchAttackCo;
    Task* CoLaunchAttack();
    bool IsTerrainTypeAllowed(int terrainType) const;
private:
    SpriteRenderer* _shadowSpriteRenderer;
    Vec2 _landingOffset;
    float _minDistance;
    // its own listener list: the area only reports hits to ADiveAttack's list, so these are never called (as in retail)
    std::vector<CharacterHandleWeapon*> _onDamaged;
};

} // namespace crab

#endif
