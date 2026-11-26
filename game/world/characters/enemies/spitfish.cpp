#include "spitfish.h"
#include "enemies.h"
#include "../../../../engine/anim/animator.h"
#include "../../mapgen/map_generator.h"

namespace crab {

CRAB_DEFINE_COMPONENT(ASwapAnimator, Component)
CRAB_DEFINE_COMPONENT(SwapAnimatorOnSpearStateLost, ASwapAnimator)
CRAB_REGISTER_SCRIPT(SwapAnimatorOnSpearStateLost, "World.Characters.Enemies.Spitfish.SwapAnimatorOnSpearStateLost")
CRAB_DEFINE_COMPONENT(SwapAnimatorOnTerrainChange, ASwapAnimator)
CRAB_REGISTER_SCRIPT(SwapAnimatorOnTerrainChange, "World.Characters.Enemies.Spitfish.SwapAnimatorOnTerrainChange")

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

// ======================================================================= SwapAnimatorOnTerrainChange
void SwapAnimatorOnTerrainChange::load(LoadContext& ctx, const Node& d) {
    ASwapAnimator::load(ctx, d);
    static const Key kTrackable("_gridCellTrackable"), kMapping("_terrainTypeToAnimatorControllerMapping"), kKeys("m_keys"), kValues("m_values");
    _gridCellTrackable = ctx.get<WorldMapGridCellTrackable>(d[kTrackable]);
    _terrainTypeToAnimatorControllerMapping.clear();
    Node keys = d[kMapping][kKeys], values = d[kMapping][kValues];
    for (u32 i = 0; i < keys.size() && i < values.size(); ++i) _terrainTypeToAnimatorControllerMapping[keys.i32(i)] = values.at(i).asRef();
}

// C#: EventBinder.Bind(OnCurrentTilePosChanged, RefreshCurrentAnimator, priority 1000)
void SwapAnimatorOnTerrainChange::awake() {
    if (!_gridCellTrackable || m_bound) return;
    _gridCellTrackable->OnCurrentTilePosChanged.add<SwapAnimatorOnTerrainChange, &SwapAnimatorOnTerrainChange::OnCurrentTilePosChanged>(this);
    m_boundTrackable = _gridCellTrackable;
    m_bound = true;
}

// C#: ASwapAnimator.OnDestroy (the EventBinder lets go)
void SwapAnimatorOnTerrainChange::onDestroy() {
    if (WorldMapGridCellTrackable* t = m_boundTrackable.get())
        t->OnCurrentTilePosChanged.remove<SwapAnimatorOnTerrainChange, &SwapAnimatorOnTerrainChange::OnCurrentTilePosChanged>(this);
    m_boundTrackable.reset();
    m_bound = false;
}

void SwapAnimatorOnTerrainChange::OnCurrentTilePosChanged(WorldMapGridCellTrackable*, GridCellId, GridCellId) { RefreshCurrentAnimator(); }

// C#: _terrainTypeToAnimatorControllerMapping.GetValueOrDefault(CurrentTerrainType, _defaultAnimatorController)
void SwapAnimatorOnTerrainChange::RefreshCurrentAnimator() {
    if (!_gridCellTrackable || !_animator) return;
    std::map<int, ObjRef>::const_iterator it = _terrainTypeToAnimatorControllerMapping.find(_gridCellTrackable->CurrentTerrainType());
    _animator->setController(it != _terrainTypeToAnimatorControllerMapping.end() ? it->second : _defaultAnimatorController);
}

} // namespace crab
