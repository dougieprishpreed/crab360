#include "force_face_target.h"
#include "enemies.h"
#include "../../ai/ai_detection.h"
#include "../attackable.h"
#include "../../biomes/weather_cover.h"
#include "../../mapgen/map_generator.h"
#include "../../../tde/tde.h"

namespace crab {

CRAB_DEFINE_COMPONENT(ForceFaceTarget, Component)
CRAB_REGISTER_SCRIPT(ForceFaceTarget, "World.Characters.Enemies.ForceFaceTarget")
CRAB_DEFINE_COMPONENT(DynamicWeatherCover, Component)
CRAB_REGISTER_SCRIPT(DynamicWeatherCover, "World.Biomes.DynamicWeatherCover")

// ======================================================================= ForceFaceTarget
void ForceFaceTarget::load(LoadContext& ctx, const Node& d) {
    static const Key kAi("_aIDetectionController"), kAtk("_attackManager"), kOri("_orientation"), kTowards("_faceTowardsTarget"),
        kChase("_affectChasingAttackTarget"), kFlee("_affectFleeingTarget");
    _aIDetectionController = ctx.get<AIDetectionController>(d[kAi]);
    _attackManager = ctx.get<EnemyAttackManager>(d[kAtk]);
    _orientation = ctx.get<CharacterOrientation2D>(d[kOri]);
    _faceTowardsTarget = d[kTowards].asBool(true);
    _affectChasingAttackTarget = d[kChase].asBool(true);
    _affectFleeingTarget = d[kFlee].asBool(true);
}

void ForceFaceTarget::lateUpdate() {
    if (!_attackManager || !_aIDetectionController || _attackManager->IsCurrentlyAttacking()) return;
    if (_affectFleeingTarget)
        if (IAttackableEntity* flee = _aIDetectionController->CurrentFleeTarget()) {
            FaceTarget(flee->EntityTransform());
            return;
        }
    if (_affectChasingAttackTarget)
        if (IAttackableEntity* target = _aIDetectionController->CurrentAttackTarget()) FaceTarget(target->EntityTransform());
}

// east when the target is to the right (or level), west otherwise; the other way when facing away
void ForceFaceTarget::FaceTarget(Transform* target) {
    if (!target || !_orientation) return;
    bool east = (transform()->position().x <= target->position().x) == _faceTowardsTarget;
    _orientation->Face(east ? Character::East : Character::West);
}

// ======================================================================= DynamicWeatherCover
void DynamicWeatherCover::load(LoadContext& ctx, const Node& d) {
    static const Key kCover("_weatherCover"), kTrack("_gridCellTrackable");
    _weatherCover = ctx.get<WeatherCover>(d[kCover]);
    _gridCellTrackable = ctx.get<WorldMapGridCellTrackable>(d[kTrack]);
}

void DynamicWeatherCover::start() {
    if (!_gridCellTrackable) return;
    _gridCellTrackable->OnCurrentTerrainChanged.add<DynamicWeatherCover, &DynamicWeatherCover::OnTerrainChanged>(this);
    m_bound = true;
}

void DynamicWeatherCover::onDestroy() {
    if (m_bound && _gridCellTrackable) _gridCellTrackable->OnCurrentTerrainChanged.remove<DynamicWeatherCover, &DynamicWeatherCover::OnTerrainChanged>(this);
    m_bound = false;
}

void DynamicWeatherCover::OnTerrainChanged(WorldMapGridCellTrackable*, int) {
    if (_weatherCover) _weatherCover->ReEvaluateState();
}

} // namespace crab
