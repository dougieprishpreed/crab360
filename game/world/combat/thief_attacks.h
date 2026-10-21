// World.Evolutions.Abilities.Attacks.Thief: thrown-object attacks.
//
//   ThrowSpear_Attack_Spitfish      -> the spitfish stops, aims at where its target stands and lobs its spear there
//                                      (a SplineBasedProjectile); afterwards it is spearless
//   ThrowSpineapple_Attack_Thief    -> the thief walks to a hidden spineapple mimic, picks it up, charges and throws it
//                                      along an arc onto the charged landing point (a charged ranged attack)
//   SpineappleDamageProjectileDummy -> the damage area that lands with it (on near the end of the arc)
#ifndef CRAB_THIEF_ATTACKS_H
#define CRAB_THIEF_ATTACKS_H

#include "charged_ranged_attack.h"

namespace crab {

class SwapAnimatorOnSpearStateLost;
class MimicAsFruit;
class DynamicBezierCurve;
class ThrowSpineapple_AIHandlerData;

class ThrowSpear_Attack_Spitfish : public CharacterRangedAttack {
    CRAB_DECLARE_COMPONENT(ThrowSpear_Attack_Spitfish)
public:
    ThrowSpear_Attack_Spitfish()
        : _animationNameToPlayWhenThrowing("Attacking_Quaternary"), _aiDetectionController(0), _swapAnimatorOnSpearState(0) {}
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void onDisable();
    void TurnWeaponOff();
protected:
    friend class SpearLaunchAttackCo;
    friend class SpearFireProjectileCo;
    Task* CoLaunchAttack();
    Task* CoFireProjectile(const Vec2& direction);
    Task* BaseCoLaunchAttack() { return CharacterRangedAttack::CoLaunchAttack(); }
    Task* BaseCoFireProjectile(const Vec2& direction) { return CharacterRangedAttack::CoFireProjectile(direction); }
private:
    bool TryGetBestPositionForThrowing(Vec3& targetPos) const;
    void CleanupThrow();
    std::string _animationNameToPlayWhenThrowing;
    Vec2 _spearSpawnOffsetFromCharacter;
    AIDetectionController* _aiDetectionController;
    SwapAnimatorOnSpearStateLost* _swapAnimatorOnSpearState;
    Vec3 _spearLandingPosition;
};

// ------------------------------------------------------------------ SpineappleDamageProjectileDummy
class SpineappleDamageProjectileDummy : public AEICProjectile {
    CRAB_DECLARE_COMPONENT(SpineappleDamageProjectileDummy)
public:
    void onDisable() { _attachedMimic.reset(); }
    void EnableDamageArea(MimicAsFruit* attachedMimic);
protected:
    void DoInitialize(IAttackableEntity* owner, const Vec2& spawnPosition, const Vec2& direction, const Vec2* damage, float sizeModifier,
                      float maxDistance);
private:
    Ref<MimicAsFruit> _attachedMimic;
};

// ------------------------------------------------------------------ ThrowSpineapple_Attack_Thief
class ThrowSpineapple_Attack_Thief : public CharacterChargedRangedAttack {
    CRAB_DECLARE_COMPONENT(ThrowSpineapple_Attack_Thief)
public:
    ThrowSpineapple_Attack_Thief();
    void load(LoadContext& ctx, const Node& d);
    void Initialization();
    void onEnable();
    void onDisable();
    void TurnWeaponOff();
    bool IsConsideredAPhysicalContactAttack() const { return false; }
    bool TryGetBestMimicForThrowing(MimicAsFruit*& mimicAsFruit);
    void onTriggerEnter2D(Collider2D* other);
    void onTriggerExit2D(Collider2D* other);
protected:
    friend class SpineappleLaunchAttackCo;
    friend class SpineappleFireProjectileCo;
    Task* CoLaunchAttack();
    Task* CoFireProjectile(const Vec2& direction);
    Task* ChargedCoLaunchAttack() { return CharacterChargedRangedAttack::CoLaunchAttack(); }
    Task* RangedCoFireProjectile(const Vec2& direction) { return CharacterRangedAttack::CoFireProjectile(direction); }
private:
    Vec2 CalculatePotentialDamage() const;
    void OnDamagedEntity(Health* damagedEntity);
    void OnSpineappleHideStateChanged(MimicAsFruit* mimic);
    void CleanupThrow();
    bool IsValidSpineappleForThrowing(MimicAsFruit* mimicAsFruit) const;
    bool TryGetMimicAsFruitAbility(Collider2D* other, MimicAsFruit*& mimicAsFruit) const;
    void ReevaluateCanUse();
    void UnbindSpineapples();
    ThrowSpineapple_AIHandlerData* _attackData;
    std::string _animationNameToPlayWhenThrowing;
    float _waitTimeForThrowAnimation;
    float _xControlPointNormalizedPos;
    float _heightOffsetAtApexOfSpline;
    float _throwDistancePerSecond;
    float _normalizedTimeToEnableDamageArea;
    std::vector<Ref<MimicAsFruit> > _nearbySpineapples;
    Ref<MimicAsFruit> _currentThrowableSpineapple;
    ObjRef _splinePrefab;
    Ref<DynamicBezierCurve> _splineInstance;
    AIDetectionController* _aiDetectionController;
    Ref<AEICProjectile> m_boundProjectile;
};

} // namespace crab

#endif
