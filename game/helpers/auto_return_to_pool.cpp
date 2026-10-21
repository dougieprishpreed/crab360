#include "auto_return_to_pool.h"
#include "../../engine/anim/animator.h"

namespace crab {

CRAB_DEFINE_COMPONENT(AutoReturnToPoolAtEndOfAnimation, Component)
CRAB_REGISTER_SCRIPT(AutoReturnToPoolAtEndOfAnimation, "Helpers.Animation.AutoReturnToPoolAtEndOfAnimation")

static u32 random_int_hash() { static const u32 h = crc32_str("RandomIntIndex"); return h; }

void AutoReturnToPoolAtEndOfAnimation::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator"), kSpawn("_onSpawnSfx"), kGone("_onDisappearSfx"), kRand("_hasRandomIntIndexOnSpawn"),
        kRange("_validRandomIntIndexRange");
    _animator = ctx.get<Animator>(d[kAnim]);
    _onSpawnSfx.load(d[kSpawn]);
    _onDisappearSfx.load(d[kGone]);
    _hasRandomIntIndexOnSpawn = d[kRand].asBool();
    _validRandomIntIndexRange = d[kRange].asVec2(Vec2(0, 3));
}

void AutoReturnToPoolAtEndOfAnimation::awake() {
    if (_animator) _startingStateHash = _animator->currentState(0).fullPathHash;
}

void AutoReturnToPoolAtEndOfAnimation::onEnable() {
    if (_onSpawnSfx.valid()) _onSpawnSfx.post(gameObject());
    if (_animator) _animator->play(_startingStateHash, 0, 0);
}

void AutoReturnToPoolAtEndOfAnimation::onDisable() {
    if (_onDisappearSfx.valid()) _onDisappearSfx.post(gameObject());
}

// back to the pool once the first animation state has played to its end
void AutoReturnToPoolAtEndOfAnimation::update() {
    if (_animator && _animator->currentState(0).normalizedTime >= 1.0f) return_to_spawning_pool(this);
}

void AutoReturnToPoolAtEndOfAnimation::OnPulledFromSpawningPool() {
    if (!_hasRandomIntIndexOnSpawn || !_animator) return;
    int lo = (int)_validRandomIntIndexRange.x, hi = (int)_validRandomIntIndexRange.y;
    _animator->setInteger(random_int_hash(), Random::range(lo, hi + 1));
}

} // namespace crab
