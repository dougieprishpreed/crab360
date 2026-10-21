// Helpers.Animation.AutoReturnToPoolAtEndOfAnimation: a pooled one-shot visual (landing dust, impacts...) that
// restarts its animation when deployed and goes back to its pool once the animation has played once.
#ifndef CRAB_AUTO_RETURN_TO_POOL_H
#define CRAB_AUTO_RETURN_TO_POOL_H

#include "../core/csharp.h"
#include "../core/spawning_pool.h"
#include "../../engine/audio/ak_components.h"

namespace crab {

class Animator;

class AutoReturnToPoolAtEndOfAnimation : public Component, public ISpawningPoolBehaviour {
    CRAB_DECLARE_COMPONENT(AutoReturnToPoolAtEndOfAnimation)
public:
    AutoReturnToPoolAtEndOfAnimation() : _animator(0), _startingStateHash(0), _hasRandomIntIndexOnSpawn(false), _validRandomIntIndexRange(0, 3) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable();
    void onDisable();
    int updateFlags() const { return WANT_UPDATE; }
    void update();
    virtual void OnReturnedBackToSpawningPool() {}
    void OnPulledFromSpawningPool();
private:
    Animator* _animator;
    u32 _startingStateHash;
    AkEventRef _onSpawnSfx, _onDisappearSfx;
    bool _hasRandomIntIndexOnSpawn;
    Vec2 _validRandomIntIndexRange;
};

} // namespace crab

#endif
