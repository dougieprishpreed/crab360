#include "thief_attacks.h"
#include "../characters/stat_character.h"
#include "../characters/enemies/enemies.h"
#include "../characters/enemies/spitfish.h"
#include "../ai/ai_detection.h"
#include "../../../engine/anim/animator.h"

namespace crab {

CRAB_DEFINE_COMPONENT(ThrowSpear_Attack_Spitfish, CharacterRangedAttack)
CRAB_REGISTER_SCRIPT(ThrowSpear_Attack_Spitfish, "World.Evolutions.Abilities.Attacks.Thief.ThrowSpear_Attack_Spitfish")

void ThrowSpear_Attack_Spitfish::load(LoadContext& ctx, const Node& d) {
    CharacterRangedAttack::load(ctx, d);
    static const Key kAnim("_animationNameToPlayWhenThrowing"), kOffset("_spearSpawnOffsetFromCharacter");
    _animationNameToPlayWhenThrowing = d[kAnim].asString("Attacking_Quaternary");
    _spearSpawnOffsetFromCharacter = d[kOffset].asVec2();
}

void ThrowSpear_Attack_Spitfish::Initialization() {
    CharacterRangedAttack::Initialization();
    Character* owner = Owner();
    if (!owner) return;
    _aiDetectionController = owner->getComponent<AIDetectionController>();
    _swapAnimatorOnSpearState = owner->getComponentInChildren<SwapAnimatorOnSpearStateLost>(true);
}

void ThrowSpear_Attack_Spitfish::onDisable() {
    CharacterRangedAttack::onDisable();
    CleanupThrow();
}

void ThrowSpear_Attack_Spitfish::TurnWeaponOff() {
    CharacterRangedAttack::TurnWeaponOff();
    CleanupThrow();
}

// the spear (still in flight) is no longer this attack's business; the spitfish may move and leaves its throw pose
void ThrowSpear_Attack_Spitfish::CleanupThrow() {
    _currentProjectileInstance.reset();
    if (!navMeshController()) return;
    navMeshController()->RemoveMovementDisabler(this);
    if (_ownerAnimator) _ownerAnimator->setBool(_animationNameToPlayWhenThrowing.c_str(), false);
}

// where the attack target stands
bool ThrowSpear_Attack_Spitfish::TryGetBestPositionForThrowing(Vec3& targetPos) const {
    targetPos = Vec3();
    IAttackableEntity* target = _aiDetectionController ? _aiDetectionController->CurrentAttackTarget() : 0;
    Transform* tt = target ? target->EntityTransform() : 0;
    if (!tt) return false;
    Vec3 p = tt->position();
    targetPos = Vec3(p.x, p.y, 0);
    return true;
}

// ThrowSpear_Attack_Spitfish.CoFireProjectile: stand still, spawn the spear (base) and send it along its arc from the
// spitfish's hand to the landing point
class SpearFireProjectileCo : public Coroutine<ThrowSpear_Attack_Spitfish> {
public:
    SpearFireProjectileCo(ThrowSpear_Attack_Spitfish* a, const Vec2& direction) : Coroutine<ThrowSpear_Attack_Spitfish>(a), m_direction(direction) {}
    bool resume(ThrowSpear_Attack_Spitfish* a) {
        switch (state) {
        case 0:
            if (!a->navMeshController()) return false;
            a->navMeshController()->AddMovementDisabler(a);
            state = 1;
            // the base coroutine is only MoveNext()ed: its own waits do not hold this one up
            if (m_base.start(a->BaseCoFireProjectile(m_direction))) {
                waitFrame();
                return true;
            }
            return launch(a);
        case 1:
            if (m_base.step(1e30f)) {
                waitFrame();
                return true;
            }
            return launch(a);
        }
        return false;
    }
private:
    bool launch(ThrowSpear_Attack_Spitfish* a) {
        AEICProjectile* p = a->_currentProjectileInstance.get();
        Character* owner = a->Owner();
        if (!owner) return false;
        if (p && p->typeInfo()->isA(&SplineBasedProjectile::s_type)) {
            Vec3 op = owner->transform()->position();
            Vec3 start(op.x + a->_spearSpawnOffsetFromCharacter.x, op.y + a->_spearSpawnOffsetFromCharacter.y, op.z);
            static_cast<SplineBasedProjectile*>(p)->InitializeSpline(start, a->_spearLandingPosition);
            if (a->_ownerAnimator) a->_ownerAnimator->setBool(a->_animationNameToPlayWhenThrowing.c_str(), true);
        }
        return false;
    }
    Vec2 m_direction;
    NestedCoroutine m_base;
};

Task* ThrowSpear_Attack_Spitfish::CoFireProjectile(const Vec2& direction) { return new SpearFireProjectileCo(this, direction); }

// ThrowSpear_Attack_Spitfish.CoLaunchAttack: no target, no throw; else stop, aim at the target's spot and run the
// regular ranged attack - after which the spitfish has lost its spear
class SpearLaunchAttackCo : public AttackCoroutine<ThrowSpear_Attack_Spitfish> {
public:
    explicit SpearLaunchAttackCo(ThrowSpear_Attack_Spitfish* a) : AttackCoroutine<ThrowSpear_Attack_Spitfish>(a) {}
    bool run(ThrowSpear_Attack_Spitfish* a) {
        switch (state) {
        case 0: {
            if (a->_attackInProgress || !a->_aiDetectionController) return false;
            if (!a->TryGetBestPositionForThrowing(a->_spearLandingPosition)) {
                a->CleanupThrow();
                a->MarkAttackFinished();
                return false;
            }
            if (!a->navMeshController()) return false;
            a->navMeshController()->StopCurrentMovement();
            Vec3 p = a->transform()->position();
            Vec3 aim = Vec3(a->_spearLandingPosition.x - p.x, a->_spearLandingPosition.y - p.y, 0).normalized();
            if (!a->_weaponAim) return false;
            a->_weaponAim->SetCurrentAim(aim, false);
            a->RefreshAttackDirection();
            a->FaceAITowardsTarget();
            state = 1;
            if (m_base.start(a->BaseCoLaunchAttack())) {
                waitFrame();
                return true;
            }
            return thrown(a);
        }
        case 1:
            if (m_base.step(Time::deltaTime)) {
                waitFrame();
                return true;
            }
            return thrown(a);
        }
        return false;
    }
private:
    bool thrown(ThrowSpear_Attack_Spitfish* a) {
        if (a->_swapAnimatorOnSpearState) a->_swapAnimatorOnSpearState->SetHasSpear(false);
        a->CleanupThrow();
        return false;
    }
    NestedCoroutine m_base;
};

Task* ThrowSpear_Attack_Spitfish::CoLaunchAttack() { return new SpearLaunchAttackCo(this); }

} // namespace crab
