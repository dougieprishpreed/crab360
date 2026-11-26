// World.Characters.Enemies.Spitfish: animator controller swaps of the spitfish.
//
//   ASwapAnimator                -> picks the Animator's controller (RefreshCurrentAnimator) when enabled
//   SwapAnimatorOnSpearStateLost -> armed (default controller) or spearless once it has thrown its spear; whether a
//                                   spitfish starts with its spear can be random
//   SwapAnimatorOnTerrainChange  -> the controller mapped to the terrain under it (else the default one), refreshed as it
//                                   moves from tile to tile
#ifndef CRAB_SPITFISH_H
#define CRAB_SPITFISH_H

#include "../../../core/csharp.h"

namespace crab {

class Animator;
class EnemyAttackManager;
class WorldMapGridCellTrackable;
struct GridCellId;

class ASwapAnimator : public Component {
    CRAB_DECLARE_COMPONENT(ASwapAnimator)
public:
    ASwapAnimator() : _animator(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable() { RefreshCurrentAnimator(); }
protected:
    virtual void RefreshCurrentAnimator() = 0;
    Animator* _animator;
    ObjRef _defaultAnimatorController;
};

class SwapAnimatorOnSpearStateLost : public ASwapAnimator {
    CRAB_DECLARE_COMPONENT(SwapAnimatorOnSpearStateLost)
public:
    SwapAnimatorOnSpearStateLost()
        : _attackManager(0), _shouldRandomiseStartingWithSpear(false), _shouldStartWithSpear(true), _chanceToStartWithSpear(0.5f), _hasSpear(true) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    EnemyAttackManager* AttackManager() const { return _attackManager; }
    bool HasSpear() const { return _hasSpear; }
    void SetHasSpear(bool value);
protected:
    void RefreshCurrentAnimator();
private:
    ObjRef _spearlessAnimatorController;
    EnemyAttackManager* _attackManager;
    bool _shouldRandomiseStartingWithSpear;
    bool _shouldStartWithSpear;
    float _chanceToStartWithSpear;
    bool _hasSpear;
};

class SwapAnimatorOnTerrainChange : public ASwapAnimator {
    CRAB_DECLARE_COMPONENT(SwapAnimatorOnTerrainChange)
public:
    SwapAnimatorOnTerrainChange() : _gridCellTrackable(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
protected:
    void RefreshCurrentAnimator();
private:
    void OnCurrentTilePosChanged(WorldMapGridCellTrackable*, GridCellId, GridCellId);
    WorldMapGridCellTrackable* _gridCellTrackable;
    std::map<int, ObjRef> _terrainTypeToAnimatorControllerMapping;
    Ref<WorldMapGridCellTrackable> m_boundTrackable;
    bool m_bound;
};

} // namespace crab

#endif
