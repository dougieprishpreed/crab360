#include "auto_guide.h"
#include "../characters/enemies/enemies.h"
#include "../characters/stat_character.h"
#include "../mapgen/map_generator.h"
#include "../navigation/nav_grid.h"
#include "../../../engine/physics2d/physics2d.h"
#include "../../../engine/render/renderer2d.h"

namespace crab {

CRAB_DEFINE_COMPONENT(AutoGuideToPlayer, Component)
CRAB_REGISTER_SCRIPT(AutoGuideToPlayer, "World.AI.AutoGuideToPlayer")

enum { ObstacleAvoidance_LowQuality = 1 };

void AutoGuideToPlayer::load(LoadContext& ctx, const Node& d) {
    static const Key kAllowed("_isAllowedToAutoGuide"), kAI("_aiDetectionController"), kGCT("_gridCellTrackable"), kAgent("_navMeshAgent"),
        kFreq("_reguidingFrequency"), kMinDist("_minDistanceBeforeAutoGuideStops"), kMaxTime("_maxTimeAllowedBeforeAutoGuideStops"),
        kCurve("_autoguideSpeedMultiplierCurve"), kColliders("_collidersToDisableWhenAutoguiding");
    _isAllowedToAutoGuide = d[kAllowed].asBool(true);
    _aiDetectionController = ctx.get<AIDetectionController>(d[kAI]);
    _gridCellTrackable = ctx.get<WorldMapGridCellTrackable>(d[kGCT]);
    _navMeshAgent = ctx.get<NavMeshAgent>(d[kAgent]);
    _reguidingFrequency = d[kFreq].asFloat(0.2f);
    _minDistanceBeforeAutoGuideStops = d[kMinDist].asFloat(20);
    _maxTimeAllowedBeforeAutoGuideStops = d[kMaxTime].asFloat(5);
    _autoguideSpeedMultiplierCurve.load(d[kCurve]);
    Node c = d[kColliders];
    _collidersToDisableWhenAutoguiding.clear();
    for (u32 i = 0; i < c.size(); ++i) _collidersToDisableWhenAutoguiding.push_back(ctx.get<Collider2D>(c.at(i)));
}

void AutoGuideToPlayer::awake() {
    if (_navMeshAgent) _defaultObstacleAvoidance = _navMeshAgent->obstacleAvoidanceType;
}

void AutoGuideToPlayer::onEnable() {
    _timeToStopAutoGuide = Time::time + _maxTimeAllowedBeforeAutoGuideStops;
    ReevaluateGuiding();
}

void AutoGuideToPlayer::onDisable() {
    __isAutoGuiding = false;
    if (!_navMeshAgent) return;
    _navMeshAgent->obstacleAvoidanceType = _defaultObstacleAvoidance;
    BasicEnemyCharacter* e = _aiDetectionController ? _aiDetectionController->EnemyCharacter() : 0;
    if (!e) return;
    e->UnregisterVisibilityCloaker(this);
    _aiDetectionController->TryEnableAI(this);
    e->SetSprintMode(Sprint_None);
    if (NavMeshController* nav = e->navigation()) nav->UnregisterMovementSpeedModifier(this);
    ApplyColliderAndSensorState();
}

void AutoGuideToPlayer::update() {
    if (!__isAutoGuiding || Time::time < _timeTillNextReevaluation) return;
    ReevaluateGuiding();
}

// while guided the enemy is hidden from other enemies, its AI is off and it moves faster the further the player is
void AutoGuideToPlayer::SetIsAutoGuiding(bool value) {
    __isAutoGuiding = value;
    BasicEnemyCharacter* e = _aiDetectionController ? _aiDetectionController->EnemyCharacter() : 0;
    if (!e) return;
    NavMeshController* nav = e->navigation();
    if (value) {
        e->RegisterVisibilityCloaker(this);
        _aiDetectionController->DisableAi(this);
        float multiplier = 1.0f;
        if (PlayerCharacter* p = PlayerCharacter::Instance())
            multiplier = _autoguideSpeedMultiplierCurve.evaluate((p->transform()->position2() - transform()->position2()).length());
        if (nav) nav->RegisterMovementSpeedModifier(this, multiplier);
    } else {
        if (_navMeshAgent) _navMeshAgent->obstacleAvoidanceType = _defaultObstacleAvoidance;
        e->UnregisterVisibilityCloaker(this);
        _aiDetectionController->TryEnableAI(this);
        e->SetSprintMode(Sprint_None);
        if (nav) nav->UnregisterMovementSpeedModifier(this);
    }
    ApplyColliderAndSensorState();
}

void AutoGuideToPlayer::ApplyColliderAndSensorState() {
    SetColliderEnableState(!__isAutoGuiding);
    if (_aiDetectionController)
        if (GameObject* sensors = _aiDetectionController->SensorsRoot()) sensors->setActive(!__isAutoGuiding);
}

void AutoGuideToPlayer::ReevaluateGuiding() {
    SetIsAutoGuiding(ShouldAutoGuide());
    BasicEnemyCharacter* e = _aiDetectionController ? _aiDetectionController->EnemyCharacter() : 0;
    if (!e) return;
    NavMeshController* nav = e->navigation();
    if (!__isAutoGuiding) {
        ClearAutoGuide();
        return;
    }
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!nav || !nav->IsOnNavMesh() || !_navMeshAgent || !p) {
        ClearAutoGuide();
        return;
    }
    _navMeshAgent->obstacleAvoidanceType = ObstacleAvoidance_LowQuality;
    if (!nav->SetTargetDestination(this, p->transform(), -1.0f, Vec2())) {
        ClearAutoGuide();
        return;
    }
    e->SetSprintMode(Sprint_Sprinting);
    _timeTillNextReevaluation = Time::time + _reguidingFrequency;
}

// guide while the player lives, within the time budget, and while outside the active region or far from the camera
bool AutoGuideToPlayer::ShouldAutoGuide() const {
    if (!PlayerCharacter::IsPlayerAlive() || !_isAllowedToAutoGuide || Time::time >= _timeToStopAutoGuide) return false;
    MapGenerator* map = MapGenerator::instance();
    Region* r = _gridCellTrackable && map ? map->GetRegionFromRegionId(_gridCellTrackable->CurrentRegionId(), false) : 0;
    if (!r) return false;
    if (r->state != RS_Active) return true;
    Camera* cam = Camera::main();
    if (!cam) return false;
    return (cam->transform()->position2() - transform()->position2()).length() > _minDistanceBeforeAutoGuideStops;
}

void AutoGuideToPlayer::ClearAutoGuide() {
    BasicEnemyCharacter* e = _aiDetectionController ? _aiDetectionController->EnemyCharacter() : 0;
    NavMeshController* nav = e ? e->navigation() : 0;
    if (!nav) return;
    nav->StopCurrentMovement();
    SetIsAutoGuiding(false);
}

void AutoGuideToPlayer::SetColliderEnableState(bool isEnabled) {
    for (u32 i = 0; i < _collidersToDisableWhenAutoguiding.size(); ++i)
        if (Collider2D* c = _collidersToDisableWhenAutoguiding[i]) c->setEnabled(isEnabled);
}

} // namespace crab
