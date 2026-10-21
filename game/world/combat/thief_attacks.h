// World.Evolutions.Abilities.Attacks.Thief: thrown-object attacks.
//
//   ThrowSpear_Attack_Spitfish -> the spitfish stops, aims at where its target stands and lobs its spear there
//                                 (a SplineBasedProjectile); afterwards it is spearless
// PENDING: ThrowSpineapple_Attack_Thief / SpineappleDamageProjectileDummy (the thief throwing spineapple mimics) wait
// for the mimic port (MimicAsFruit).
#ifndef CRAB_THIEF_ATTACKS_H
#define CRAB_THIEF_ATTACKS_H

#include "ranged_attack.h"

namespace crab {

class SwapAnimatorOnSpearStateLost;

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

} // namespace crab

#endif
