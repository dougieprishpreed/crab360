// World.Evolutions.Abilities.Attacks: the Aquaconda's attacks.
//
//   DiveAttack_Aquaconda          -> leaps out of the water along an arc and dives back in further along the line to
//                                    its target; its body parts follow the head along the arc, and droplets rain
//                                    around the dive line while it is airborne
//   BodyChainPart_DiveAttack_Aquaconda / DropletAttackMoment_Aquaconda / DropletData_DiveAttack_Aquaconda
//                                 -> a body part's visual + shadow, one planned droplet, the droplet tuning data
//   DropletProjectile_Aquaconda   -> a droplet falling onto its landing spot (growing warning area, then damage)
//   WaveFollowupAttackReactor_TailAttack_Aquaconda
//                                 -> when the tail slam hit nothing, a wave rolls out from where it landed in water
#ifndef CRAB_AQUACONDA_ATTACKS_H
#define CRAB_AQUACONDA_ATTACKS_H

#include "dive_attacks.h"
#include "ranged_attack.h"

namespace crab {

class Animator;
class CharacterDeployableAttack;
class AAttackHandler;

// ------------------------------------------------------------------ BodyChainPart_DiveAttack_Aquaconda
class BodyChainPart_DiveAttack_Aquaconda {
public:
    BodyChainPart_DiveAttack_Aquaconda()
        : _visualSpriteRenderer(0), _shadowSpriteRenderer(0), _overrideDefaultIdealDistanceFromPreviousBodyPart(false),
          _idealDistanceFromPreviousBodyPartOverride(2), VisualAnimator(0), VisualTransform(0), ShadowTransform(0), LatestProgress(0) {}
    void load(LoadContext& ctx, const Node& d);
    void Init();
    Vec2 VisualPosition() const;
    void SetVisualPosition(const Vec2& value);
    Vec2 ShadowPosition() const;
    void SetShadowPosition(const Vec2& value);
    SpriteRenderer* _visualSpriteRenderer;
    SpriteRenderer* _shadowSpriteRenderer;
    bool _overrideDefaultIdealDistanceFromPreviousBodyPart;
    float _idealDistanceFromPreviousBodyPartOverride;
    Animator* VisualAnimator;
    Transform* VisualTransform;
    Transform* ShadowTransform;
    Vec2 PreviouslySetVisualPosition;
    float LatestProgress;
};

// ------------------------------------------------------------------ DropletAttackMoment_Aquaconda
struct DropletAttackMoment_Aquaconda {
    float TimeToDeploy;
    Vec2 Position;
    DropletAttackMoment_Aquaconda() : TimeToDeploy(0) {}
    explicit DropletAttackMoment_Aquaconda(const Vec2& position) : TimeToDeploy(0), Position(position) {}
};

// ------------------------------------------------------------------ DropletData_DiveAttack_Aquaconda
class DropletData_DiveAttack_Aquaconda : public ScriptableObject {
    CRAB_DECLARE_SO(DropletData_DiveAttack_Aquaconda)
public:
    DropletData_DiveAttack_Aquaconda();
    void load(const Node& d);
    int GetRandomNumberOfDroplets(float diveDuration) const;
    AnimationCurve _numDropletsToSpawn;     // x: dive duration (s), y: base number of droplets
    Vec2 _numDropletsMultiplierRange;
    Vec2 _rangeOfProgressWhenDropletsCanSpawn;
    float _blendRandomizationBetweenDroplets;
    float _minDistanceBetweenEachDroplet;
    float _dropletFallDistanceToLandingArea;
    float _diveRadiusXRangeMultiplier, _diveRadiusYRangeMultiplier;
    Vec2 _minMaxAllowedXRadiusOfDropArea, _minMaxAllowedYRadiusOfDropArea;
};

// ------------------------------------------------------------------ DiveAttack_Aquaconda
class DiveAttack_Aquaconda : public ADiveAttack {
    CRAB_DECLARE_COMPONENT(DiveAttack_Aquaconda)
public:
    DiveAttack_Aquaconda() : _angleToCauseRotation(2), _headShadowSpriteRenderer(0), _dropletAttackInstance(0), _dropletAttackData(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
protected:
    friend class AquacondaDiveLaunchAttackCo;
    Task* CoLaunchAttack();
    bool IsTerrainTypeAllowed(int terrainType) const;
    void ResetToInitialState();
private:
    void UpdateDiveFacingDirection(const Vec2& previousPosition, const Vec2& currentPosition, Animator* animator);
    void GenerateDropletAttackMoments(float diveDuration, const Vec2& startingPosition, const Vec2& endingPosition, const Vec2& targetPosition);
    void TriggerDroplet(const Vec2& landingPos);
    float _angleToCauseRotation;
    SpriteRenderer* _headShadowSpriteRenderer;
    std::vector<BodyChainPart_DiveAttack_Aquaconda> _bodyChainParts;
    ObjRef _dropletAttackPrefab;
    CharacterRangedAttack* _dropletAttackInstance;
    DropletData_DiveAttack_Aquaconda* _dropletAttackData;
    std::vector<DropletAttackMoment_Aquaconda> _dropletAttackMoments;
    // the droplets report their hits to this attack's listeners (ADiveAttack.OnDealtDamage in the game)
    std::vector<CharacterHandleWeapon*> m_dropletRelayedListeners;
};

// ------------------------------------------------------------------ DropletProjectile_Aquaconda
class DropletProjectile_Aquaconda : public SpitProjectile {
    CRAB_DECLARE_COMPONENT(DropletProjectile_Aquaconda)
public:
    DropletProjectile_Aquaconda()
        : _showPoisonousVisuals(false), _warningAreaTransformRoot(0), _warningAreaVisuals(0), _dangerAreaVisuals(0), _progressToEnableDamageArea(0.8f),
          _hasEnabledDamageArea(false), _timeToLand(0), _timeFallenSoFar(0) {}
    void load(LoadContext& ctx, const Node& d);
    void fixedUpdate();
protected:
    bool ShowPoisonState(IAttackableEntity* owner);
    void DoInitialize(IAttackableEntity* owner, const Vec2& spawnPosition, const Vec2& direction, const Vec2* damage, float sizeModifier,
                      float maxDistance);
    void TriggerImpact();
private:
    AnimationCurve _dropletTransparency;    // alpha over the normalized fall
    bool _showPoisonousVisuals;
    Transform* _warningAreaTransformRoot;
    SpriteRenderer* _warningAreaVisuals;
    SpriteRenderer* _dangerAreaVisuals;
    AnimationCurve _warningAreaScale;       // shadow size over the normalized fall
    float _progressToEnableDamageArea;
    bool _hasEnabledDamageArea;
    float _timeToLand, _timeFallenSoFar;
    Vec3 _landingSpot;
};

// ------------------------------------------------------------------ WaveFollowupAttackReactor_TailAttack_Aquaconda
class WaveFollowupAttackReactor_TailAttack_Aquaconda : public Component {
    CRAB_DECLARE_COMPONENT(WaveFollowupAttackReactor_TailAttack_Aquaconda)
public:
    WaveFollowupAttackReactor_TailAttack_Aquaconda()
        : _didDamageAnything(false), _linkedAttack(0), _waveAttack(0), _numStonesToSpawnOnDestroyingLandRange(1, 3), _maxNumStonesToSpawnPerGridCell(2),
          _paddingToSpawnStonesWithin(0.5f, 0.5f), m_stateBound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onEnable() { OnStartedAttack(); }
    void onDestroy();
private:
    void OnLinkedWeaponStateChanged(Weapon::WeaponStates::E newState, Weapon::WeaponStates::E previousState);
    void OnStartedAttack() { _didDamageAnything = false; }
    void OnFinishedAttack();
    void OnDamagedEntity(Health* damagedObject);
    void OnLinkedHandlerDealtDamage(AAttackHandler* handler, Health* damagedObject);
    void BindLinkedAttackHits();
    void CreateNeighbouringStones(const GridCellId& destroyedLandGridCellId);
    bool _didDamageAnything;
    CharacterDeployableAttack* _linkedAttack;
    CharacterRangedAttack* _waveAttack;
    Vec2 _numStonesToSpawnOnDestroyingLandRange;    // Vector2Int
    int _maxNumStonesToSpawnPerGridCell;
    Vec2 _paddingToSpawnStonesWithin;
    std::map<GridCellId, int> _stonesSpawnedOnGridCells;
    Ref<AAttackHandler> m_hitHandler;
    bool m_stateBound;
};

} // namespace crab

#endif
