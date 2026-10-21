#include "spitfish.h"
#include "enemies.h"
#include "../../../../engine/anim/animator.h"

namespace crab {

CRAB_DEFINE_COMPONENT(ASwapAnimator, Component)
CRAB_DEFINE_COMPONENT(SwapAnimatorOnSpearStateLost, ASwapAnimator)
CRAB_REGISTER_SCRIPT(SwapAnimatorOnSpearStateLost, "World.Characters.Enemies.Spitfish.SwapAnimatorOnSpearStateLost")

void ASwapAnimator::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator"), kDefault("_defaultAnimatorController");
    _animator = ctx.get<Animator>(d[kAnim]);
    _defaultAnimatorController = d[kDefault].asRef();
}

void SwapAnimatorOnSpearStateLost::load(LoadContext& ctx, const Node& d) {
    ASwapAnimator::load(ctx, d);
    static const Key kSpearless("_spearlessAnimatorController"), kManager("_attackManager"), kRandom("_shouldRandomiseStartingWithSpear"),
        kStart("_shouldStartWithSpear"), kChance("_chanceToStartWithSpear");
    _spearlessAnimatorController = d[kSpearless].asRef();
    _attackManager = ctx.get<EnemyAttackManager>(d[kManager]);
    _shouldRandomiseStartingWithSpear = d[kRandom].asBool();
    _shouldStartWithSpear = d[kStart].asBool(true);
    _chanceToStartWithSpear = d[kChance].asFloat(0.5f);
}

void SwapAnimatorOnSpearStateLost::onEnable() {
    _hasSpear = _shouldRandomiseStartingWithSpear ? Random::range(0.0f, 1.0f) <= _chanceToStartWithSpear : _shouldStartWithSpear;
    RefreshCurrentAnimator();
}

void SwapAnimatorOnSpearStateLost::SetHasSpear(bool value) {
    if (value == _hasSpear) return;
    _hasSpear = value;
    RefreshCurrentAnimator();
}

void SwapAnimatorOnSpearStateLost::RefreshCurrentAnimator() {
    if (_animator) _animator->setController(_hasSpear ? _defaultAnimatorController : _spearlessAnimatorController);
}

} // namespace crab
