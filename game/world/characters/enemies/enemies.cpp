#include "../../../meta/achievements.h"
#include "../../bosses/boss_music_changer.h"
#include "../../../audio/audio_manager.h"
#include "../../mapgen/seeds.h"
#include "../../../save/save_manager.h"
#include "../../../meta/genetics.h"
#include "../../ai/nav_mesh_helper.h"
#include "enemies.h"
#include "../../../../engine/ui/localization.h"
#include "../../bosses/boss_tier_data.h"
#include "../../world_events.h"
#include "../../../../engine/data/assets.h"
#include <string.h>
#include "../charm.h"
#include "../passive_charm.h"
#include "../../statuses/status_controller.h"
#include "../../../core/spawning_pool.h"
#include "../../ai/pack.h"
#include "../../../ai/bd/bd.h"
#include "../../items/items.h"
#include "../../navigation/nav_grid.h"
#include "../../time/time_manager.h"
#include "../../stats/world_stats.h"
#include "../../mapgen/terraform.h"
#include "../../evolutions/evolution.h"
#include "../../../feedbacks/mmf.h"
#include "../../../meta/challenges.h"
#include "../../../meta/difficulties.h"
#include "../../../../engine/scene/world.h"
#include "../../../../engine/physics2d/physics2d.h"
#include "../../../../engine/anim/animator.h"
#include "../../events/run_events.h"
#include "../../bosses/boss_tier_data.h"
#include "../../../ui/world_gui.h"
#include <algorithm>

namespace crab {

// ======================================================================= helpers
StatCharacter* ai_stat_character(GameObject* go) {
    if (!go || go->isDestroyed()) return 0;
    StatCharacter* s = go->getComponent<StatCharacter>();
    if (!s) s = go->transform()->root()->gameObject()->getComponent<StatCharacter>();
    return s;
}

int ai_archetype(StatCharacter* c) {
    if (c && c->typeInfo()->isA(&BasicEnemyCharacter::s_type)) return static_cast<BasicEnemyCharacter*>(c)->Archetype();
    return -1;
}

bool ai_is_alive(StatCharacter* c) {
    if (!c || c->isDestroyed() || !c->gameObject()->activeInHierarchy()) return false;
    if (c->typeInfo()->isA(&BasicEnemyCharacter::s_type) && static_cast<BasicEnemyCharacter*>(c)->IsDead()) return false;
    return !c->health() || c->health()->IsAlive();
}

static bool is_night() {
    DayAndNightCycleManager* m = DayAndNightCycleManager::instance();
    return m && !m->IsDaytime();
}

// ======================================================================= NavMeshController
CRAB_DEFINE_COMPONENT(NavMeshController, AMovementController)
CRAB_REGISTER_SCRIPT(NavMeshController, "World.Characters.Enemies.Navigation.NavMeshController")

NavMeshController::NavMeshController()
    : IsCurrentlyControllerByGroupMovementBehaviour(false), _aiDetectionController(0), _movementSpeedModificationController(0), _navMeshAgent(0),
      _enemyCharacter(0), _activeRegionTimeBetweenRecheckingTransformDestinationRecalculations(0.2f),
      _otherRegionsTimeBetweenRecheckingTransformDestinationRecalculations(1), _distanceNeededToMoveToRetriggerPathing(0.25f),
      m_navigationType(NavigationType_None), _timeLastSetDestination(0), m_currentMovementRequester(0), __movementType(Move_Wander),
      _frequencyToUpdateReturnToOwnerSpeed(0.25f), _timeLastRecalculatedMovementSpeed(0) {}

void NavMeshController::load(LoadContext& ctx, const Node& d) {
    static const Key kAI("_aiDetectionController"), kAgent("_navMeshAgent"), kMS("_movementSpeedModificationController"),
        kA("_activeRegionTimeBetweenRecheckingTransformDestinationRecalculations"),
        kO("_otherRegionsTimeBetweenRecheckingTransformDestinationRecalculations"), kDist("_distanceNeededToMoveToRetriggerPathing"),
        kRet("_frequencyToUpdateReturnToOwnerSpeed");
    _aiDetectionController = ctx.get<AIDetectionController>(d[kAI]);
    _navMeshAgent = ctx.get<NavMeshAgent>(d[kAgent]);
    _movementSpeedModificationController = ctx.get<MovementSpeedModificationController>(d[kMS]);
    _activeRegionTimeBetweenRecheckingTransformDestinationRecalculations = d[kA].asFloat(0.2f);
    _otherRegionsTimeBetweenRecheckingTransformDestinationRecalculations = d[kO].asFloat(1);
    _distanceNeededToMoveToRetriggerPathing = d[kDist].asFloat(0.25f);
    _frequencyToUpdateReturnToOwnerSpeed = d[kRet].asFloat(0.25f);
}

void NavMeshController::awake() {
    if (!_navMeshAgent) _navMeshAgent = getComponent<NavMeshAgent>();
    if (!_movementSpeedModificationController) _movementSpeedModificationController = getComponent<MovementSpeedModificationController>();
    if (_movementSpeedModificationController)
        _movementSpeedModificationController->MovementSpeedChangedEvent.add<NavMeshController, &NavMeshController::onSpeedModifierChanged>(this);
    // port: movement is applied through the TopDownController2D (rigidbody + collisions); the agent only steers
    if (_navMeshAgent) _navMeshAgent->updatePosition = false;
}

void NavMeshController::onDisable() {
    if (_aiDetectionController && _navMeshAgent) {
        _navMeshAgent->stoppingDistance = _aiDetectionController->EntityRadius() + 0.1f;
        m_currentMovementRequester = 0;
        m_currentTransformTargetDestination.reset();
        _navMeshAgent->setEnabled(true);
        _movementSpeedModifiers.clear();
    }
}

void NavMeshController::InitialiseEnemyStats(BasicEnemyCharacter* c) {
    _enemyCharacter = c;
    if (_enemyCharacter && _navMeshAgent) _navMeshAgent->angularSpeed = _enemyCharacter->Stats().TurningSpeed.value();
}

void NavMeshController::SetMovementType(int value) {
    if (__movementType == value) return;
    __movementType = value;
    RecalculateMovementSpeed();
}

bool NavMeshController::IsOnNavMesh() const { return _navMeshAgent && _navMeshAgent->isOnNavMesh(); }
u32 NavMeshController::AreaMask() const { return _navMeshAgent ? _navMeshAgent->areaMask : 0; }

bool NavMeshController::SamplePosition(const Vec2& position, Vec2& hitPosition, float maxDistanceOverride, const u32* areaMaskOverride) const {
    hitPosition = Vec2(0, 0);
    if (position.x != position.x || position.y != position.y) {
        CRAB_LOG("[NavMeshController] SamplePosition position was NaN\n");
        return false;
    }
    if (!_navMeshAgent) return false;
    u32 mask = areaMaskOverride ? *areaMaskOverride : _navMeshAgent->areaMask;
    float maxDistance = maxDistanceOverride >= 0 ? maxDistanceOverride : _navMeshAgent->height + _navMeshAgent->height;
    NavHit hit;
    if (!NavGrid::get().samplePosition(position, maxDistance, mask, hit)) return false;
    hitPosition = hit.position;
    return true;
}

bool NavMeshController::CalculatePath(const Vec2& ownerPosition, const Vec2& targetPosition, std::vector<Vec2>& path,
                                      const u32* areaMaskOverride) const {
    u32 mask = areaMaskOverride ? *areaMaskOverride : AreaMask();
    path.clear();
    return NavGrid::get().calculatePath(ownerPosition, targetPosition, mask, path, false);
}
float NavMeshController::RemainingDistance() const { return _navMeshAgent ? _navMeshAgent->remainingDistance() : 0.0f; }
float NavMeshController::StoppingDistance() const { return _navMeshAgent ? _navMeshAgent->stoppingDistance : 0.0f; }
Vec2 NavMeshController::Destination() const { return _navMeshAgent ? _navMeshAgent->destination() : transform()->position2(); }
bool NavMeshController::IsStopped() const { return _navMeshAgent && _navMeshAgent->isStopped; }
float NavMeshController::Radius() const { return _navMeshAgent ? _navMeshAgent->radius : 0.0f; }
bool NavMeshController::HasPath() const { return _navMeshAgent && _navMeshAgent->hasPath(); }
bool NavMeshController::PathPending() const { return _navMeshAgent && _navMeshAgent->pathPending(); }
bool NavMeshController::IsPathStale() const { return _navMeshAgent && _navMeshAgent->isPathStale(); }
Vec2 NavMeshController::MovementVelocity() const { return _navMeshAgent ? _navMeshAgent->velocity : Vec2(); }
float NavMeshController::Height() const { return _navMeshAgent ? _navMeshAgent->height : 0.0f; }
float NavMeshController::Speed() const { return _navMeshAgent ? _navMeshAgent->speed : 0.0f; }

void NavMeshController::ResetStoppingDistance() {
    if (_aiDetectionController && _navMeshAgent) _navMeshAgent->stoppingDistance = _aiDetectionController->EntityRadius() + 0.1f;
}

bool NavMeshController::RequiresPathReplan() const {
    if (!_navMeshAgent || _navMeshAgent->pathPending()) return false;
    return !_navMeshAgent->hasPath() || _navMeshAgent->isPathStale() || _navMeshAgent->pathStatus() != 0;
}

void NavMeshController::SetStoppingDistance(float distance) {
    if (_navMeshAgent) _navMeshAgent->stoppingDistance = distance;
}

bool NavMeshController::SetTargetDestination(const void* requester, Transform* target, float stoppingDistanceOverride, const Vec2& offset) {
    if (!target) {
        CRAB_LOG("[NavMeshController] Tried setting null TargetDestination for %s\n", gameObject()->name().c_str());
        StopCurrentMovement();
        return false;
    }
    Vec2 destination = target->position2() + offset;
    bool ok = UpdateNavMeshDestination(destination, true, stoppingDistanceOverride);
    if (ok) {
        m_currentTransformTargetDestination = target;
        m_currentTransformTargetOffset = offset;
        m_navigationType = NavigationType_Transform;
        m_currentMovementRequester = requester;
    }
    return ok;
}

bool NavMeshController::SetDestination(const void* requester, const Vec2& destination, float stoppingDistanceOverride) {
    Vec2 d = destination;
    bool ok = UpdateNavMeshDestination(d, true, stoppingDistanceOverride);
    if (ok) {
        m_currentTransformTargetDestination.reset();
        m_navigationType = NavigationType_Position;
        m_currentTransformTargetOffset = Vec2();
        m_currentMovementRequester = requester;
    }
    return ok;
}

// re-paths towards a moving transform target: when the path is gone, stale or partial (throttled, more so outside
// the active region), otherwise once the target moved past the stopping distance plus the retrigger distance
void NavMeshController::CheckIfNeedsToUpdateTransformDestination() {
    if (!_navMeshAgent || _navMeshAgent->pathPending() || IsMovementDisabled()) return;
    bool forceRepath = !_navMeshAgent->hasPath() || _navMeshAgent->isPathStale() || _navMeshAgent->pathStatus() != 0;
    float now = Time::time;
    if (forceRepath) {
        if (now < _timeLastSetDestination + _activeRegionTimeBetweenRecheckingTransformDestinationRecalculations) return;
        WorldMapGridCellTrackable* gct = _enemyCharacter ? _enemyCharacter->GridCellTrackable() : 0;
        MapGenerator* map = MapGenerator::instance();
        Region* r = gct && map ? map->GetRegionFromRegionId(gct->CurrentRegionId(), false) : 0;
        if (!r) return;
        if (r->state != RS_Active && now < _timeLastSetDestination + _otherRegionsTimeBetweenRecheckingTransformDestinationRecalculations)
            return;
    }
    Transform* t = m_currentTransformTargetDestination.get();
    if (!t) return;
    Vec2 destination = t->position2() + m_currentTransformTargetOffset;
    if (!forceRepath && (destination - m_latestSetDestination).length() < _navMeshAgent->stoppingDistance + _distanceNeededToMoveToRetriggerPathing)
        return;
    UpdateNavMeshDestination(destination, false, -1.0f);
}

bool NavMeshController::UpdateNavMeshDestination(Vec2& destination, bool changeStoppingDistance, float stoppingDistanceOverride) {
    if (!_navMeshAgent || IsMovementDisabled()) return false;
    if (!_navMeshAgent->isOnNavMesh()) {
        StopCurrentMovement();
        return false;
    }
    if (destination.x != destination.x || destination.y != destination.y) {
        CRAB_LOG("[NavMeshController] SamplePosition destination was NaN\n");
        return false;
    }
    NavHit hit;
    if (!NavGrid::get().samplePosition(destination, _navMeshAgent->height + _navMeshAgent->height, _navMeshAgent->areaMask, hit)) return false;
    destination = hit.position;
    float previousStoppingDistance = _navMeshAgent->stoppingDistance;
    if (changeStoppingDistance) {
        if (stoppingDistanceOverride < 0) ResetStoppingDistance();
        else _navMeshAgent->stoppingDistance = stoppingDistanceOverride;
    }
    if (_navMeshAgent->isStopped) _navMeshAgent->isStopped = false;
    if (_navMeshAgent->SetDestination(destination) && (_navMeshAgent->pathPending() || _navMeshAgent->hasPath())) {
        m_latestSetDestination = destination;
        _timeLastSetDestination = Time::time;
        return true;
    }
    _navMeshAgent->stoppingDistance = previousStoppingDistance;
    return false;
}

void NavMeshController::Warp(const Vec2& destination) {
    if (_navMeshAgent) _navMeshAgent->Warp(destination);
    // port: the rigidbody owns the position (the agent doesn't move the transform)
    if (Rigidbody2D* rb = getComponent<Rigidbody2D>()) rb->setPosition(destination);
}

bool NavMeshController::CanAgentStepOnTerrain(int terrainType) const {
    return _navMeshAgent && (NavMeshHelper::GetTerrainTypeAsNavMeshAreaBit(terrainType) & _navMeshAgent->areaMask) != 0;
}

void NavMeshController::StopCurrentMovement() {
    if (_navMeshAgent && _navMeshAgent->enabled() && _navMeshAgent->isOnNavMesh()) {
        _navMeshAgent->isStopped = true;
        _navMeshAgent->velocity = Vec2();
        _navMeshAgent->ResetPath();
        _navMeshAgent->isStopped = IsMovementDisabled();
        m_currentMovementRequester = 0;
    }
    m_navigationType = NavigationType_None;
}

void NavMeshController::DoRefreshMovementState(bool isEnabled) {
    if (!_navMeshAgent) return;
    if (_navMeshAgent->isOnNavMesh()) _navMeshAgent->isStopped = !isEnabled;
    if (_navMeshAgent->enabled() != isEnabled) _navMeshAgent->setEnabled(isEnabled);
}

void NavMeshController::StopTrackingTargetAndKillCurrentPathfinding() {
    m_navigationType = NavigationType_None;
    if (_navMeshAgent && _navMeshAgent->isOnNavMesh()) _navMeshAgent->ResetPath();
}

void NavMeshController::RecalculateMovementSpeed() {
    if (!_enemyCharacter || !_navMeshAgent) return;
    EnemyStats& stats = _enemyCharacter->Stats();
    float speed = GetBaseSpeed(__movementType);
    if (_enemyCharacter->SprintMode() == Sprint_Sprinting) speed *= stats.SprintSpeedMultiplier.value();
    else if (_enemyCharacter->SprintMode() == Sprint_Recovering) speed *= stats.SprintRecoveryImpactSpeedMultiplier.value();
    speed *= CalculateMovementSpeedMultiplier();
    if (__movementType != Move_ReturnToOwner) {
        EnemyCharmController* charm = _aiDetectionController ? _aiDetectionController->enemyCharmController() : 0;
        if (charm && charm->IsCharmedByPlayer() && _aiDetectionController->generalStats())
            speed += _aiDetectionController->generalStats()->_additionalSpeedDeltaWhenCharmed;
    }
    WorldMapGridCellTrackable* gct = _enemyCharacter->GridCellTrackable();
    if (!gct) return;
    speed = _enemyCharacter->CalculateAllowedSpeedFromMovementTile(speed, gct->CurrentTerrainType(), gct->CurrentTerrainTileData());
    if (!_movementSpeedModificationController || !_aiDetectionController) return;
    speed *= _movementSpeedModificationController->CurrentModifier();
    if (PackEntity* pack = _aiDetectionController->packEntity()) speed *= pack->GetSpeedMultiplier();
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return;
    speed += ws->EnemyHiddenSpeedFlatAddition;
    _navMeshAgent->acceleration = crab_max(12.0f, speed * 2.5f);
    _navMeshAgent->speed = speed;
    _timeLastRecalculatedMovementSpeed = Time::time;
}

float NavMeshController::GetBaseSpeed(int movementState) const {
    EnemyStats& stats = _enemyCharacter->Stats();
    switch (movementState) {
    case Move_Wander: return stats.MovementSpeed.value();
    case Move_Flee: return stats.FleeSpeed.value();
    case Move_Chase: return stats.ChaseSpeed.value();
    case Move_PostAttack: {
        const BasicAiAttackStatsData* a = _aiDetectionController ? _aiDetectionController->attackStats() : 0;
        return stats.ChaseSpeed.value() * (a ? a->_postAttackTargetSpeedMultiplier : 1.0f);
    }
    case Move_ReturnToOwner: {
        // the faster of flee and chase speed, scaled by the distance to the charmer when charmed by the player
        float flee = stats.FleeSpeed.value(), chase = stats.ChaseSpeed.value();
        float multiplier = 1.0f;
        EnemyCharmController* charm = _aiDetectionController ? _aiDetectionController->enemyCharmController() : 0;
        if (charm && charm->IsCharmedByPlayer()) {
            const BasicAiWanderStatsData* w = _aiDetectionController->wanderStats();
            float distance = 1.0f;
            if (charm->IsCharmed() && charm->CharmedBy())
                distance = (charm->CharmedBy()->transform()->position2() - _aiDetectionController->transform()->position2()).length();
            multiplier = w ? w->_returnToCharmedOwnerSpeedMultiplierCurve.evaluate(distance) : 1.0f;
        }
        return crab_max(flee, chase) * multiplier;
    }
    default:
        CRAB_LOG("[NavMeshController] Unsupported EMovementState %d\n", movementState);
        return 0.0f;
    }
}

void NavMeshController::RegisterMovementSpeedModifier(const void* modifier, float multiplier) {
    if (!modifier) return;
    for (u32 i = 0; i < _movementSpeedModifiers.size(); ++i) {
        if (_movementSpeedModifiers[i].first == modifier) {
            _movementSpeedModifiers[i].second = multiplier;
            RecalculateMovementSpeed();
            return;
        }
    }
    _movementSpeedModifiers.push_back(std::make_pair(modifier, multiplier));
    RecalculateMovementSpeed();
}

void NavMeshController::UnregisterMovementSpeedModifier(const void* modifier) {
    if (!modifier) return;
    for (u32 i = 0; i < _movementSpeedModifiers.size(); ++i) {
        if (_movementSpeedModifiers[i].first == modifier) {
            _movementSpeedModifiers.erase(_movementSpeedModifiers.begin() + i);
            return;
        }
    }
}

float NavMeshController::CalculateMovementSpeedMultiplier() const {
    float m = 1.0f;
    for (u32 i = 0; i < _movementSpeedModifiers.size(); ++i) m *= _movementSpeedModifiers[i].second;
    return m;
}

void NavMeshController::update() {
    if (m_navigationType == NavigationType_Transform) CheckIfNeedsToUpdateTransformDestination();
    if (__movementType == Move_ReturnToOwner && _timeLastRecalculatedMovementSpeed + _frequencyToUpdateReturnToOwnerSpeed < Time::time)
        RecalculateMovementSpeed();
    // port: feed the agent's steering velocity to the TDE controller (moves the rigidbody, drives the orientation)
    if (!_navMeshAgent) return;
    Vec2 v = (IsMovementDisabled() || !_navMeshAgent->enabled() || (_enemyCharacter && _enemyCharacter->IsDead())) ? Vec2() : _navMeshAgent->velocity;
    if (_enemyCharacter && _enemyCharacter->controller()) _enemyCharacter->controller()->SetMovementKeepingDirection(Vec3(v.x, v.y, 0));
}

// ======================================================================= attacks
CRAB_DEFINE_COMPONENT(QuaternaryAttack_Handler, AAttackHandler)
CRAB_DEFINE_COMPONENT(QuinaryAttack_Handler, AAttackHandler)
CRAB_REGISTER_SCRIPT(QuaternaryAttack_Handler, "World.Evolutions.Abilities.Attacks.QuaternaryAttack_Handler")
CRAB_REGISTER_SCRIPT(QuinaryAttack_Handler, "World.Evolutions.Abilities.Attacks.QuinaryAttack_Handler")
CRAB_DEFINE_COMPONENT(EnemyAttackManager, CharacterAttackManager)
CRAB_REGISTER_SCRIPT(EnemyAttackManager, "World.Characters.Enemies.EnemyAttackManager")
CRAB_DEFINE_COMPONENT(DamageOnTouchDamageModifier, Component)
CRAB_REGISTER_SCRIPT(DamageOnTouchDamageModifier, "World.Characters.Enemies.DamageOnTouchDamageModifier")

void EnemyAttackManager::PreInitialization() {
    CharacterAttackManager::PreInitialization();
    EnemyCharacter = _character && _character->typeInfo()->isA(&BasicEnemyCharacter::s_type) ? static_cast<BasicEnemyCharacter*>(_character) : 0;
}

void EnemyAttackManager::Initialization() {
    CharacterAttackManager::Initialization();
    if (!m_boundWeaponChange) {
        for (int i = 0; i < 5; ++i)
            if (m_handlers[i]) m_handlers[i]->OnWeaponChange.add<EnemyAttackManager, &EnemyAttackManager::RefreshDamageDealt>(this);
        m_boundWeaponChange = true;
    }
    RefreshDamageDealt();
}

void EnemyAttackManager::onDisable() { CurrentAttackInProgress = 0; }

void EnemyAttackManager::onDestroy() {
    if (m_boundWeaponChange) {
        for (int i = 0; i < 5; ++i)
            if (m_handlers[i]) m_handlers[i]->OnWeaponChange.remove<EnemyAttackManager, &EnemyAttackManager::RefreshDamageDealt>(this);
        m_boundWeaponChange = false;
    }
    CharacterAttackManager::onDestroy();
}

// the enemy's CooldownModifier stat on top of the soak slowdown
float EnemyAttackManager::GetGlobalCooldownMultiplier() const {
    if (!EnemyCharacter) return 1.0f;
    return EnemyCharacter->Stats().CooldownModifier.value() * EnemyCharacter->CooldownMultiplierDueToSoak();
}

void EnemyAttackManager::RefreshDamageDealt() {
    StatCharacter* owner = GetStatCharacter();
    if (!owner) return;
    std::vector<DamageOnTouchDamageModifier*> mods;
    gameObject()->getComponentsInChildren<DamageOnTouchDamageModifier>(mods, true);
    for (u32 i = 0; i < mods.size(); ++i) mods[i]->SetDamage(owner);
}

void DamageOnTouchDamageModifier::load(LoadContext& ctx, const Node& d) {
    static const Key kD("_damageOnTouch"), kT("_attackDamageType"), kM("_damageMultiplier"), kSP("_setPoisonDamage"),
        kPM("_poisonDamageMultiplier");
    _damageOnTouch = ctx.get<DamageOnTouch>(d[kD]);
    _attackDamageType = d[kT].asInt();
    _damageMultiplier = d[kM].asVec2(Vec2(0.8f, 1.2f));
    _setPoisonDamage = d[kSP].asBool();
    _poisonDamageMultiplier = d[kPM].asVec2(Vec2(0.8f, 1.2f));
}

void DamageOnTouchDamageModifier::SetDamage(StatCharacter* statCharacter) {
    _owner = statCharacter;
    _isCritter = false;
    if (!statCharacter) return;
    _associatedAIController = statCharacter->getComponent<AIDetectionController>();
    if (!statCharacter->IsPlayer() && _associatedAIController) _isCritter = !_associatedAIController->IsBossOrBabyBoss();
    EICCharacterAttack* attack = getComponentInParent<EICCharacterAttack>();
    float v = statCharacter->CalculateDamageValue(attack, _attackDamageType, 0, 0);
    SetDamage(Vec2(_damageMultiplier.x * v, _damageMultiplier.y * v));
    if (_setPoisonDamage && _damageOnTouch) {
        float p = statCharacter->CalculateDamageValue(attack, AttackDamage_Ability, 1, 0);
        _damageOnTouch->SetPoisonDamage(Vec2(p * _poisonDamageMultiplier.x, p * _poisonDamageMultiplier.y));
    }
}

// the first typed damage carries the damage when there is one
void DamageOnTouchDamageModifier::SetDamage(const Vec2& range) {
    if (!_damageOnTouch) return;
    if (_damageOnTouch->TypedDamages.empty()) {
        _damageOnTouch->MinDamageCaused = range.x;
        _damageOnTouch->MaxDamageCaused = range.y;
    } else {
        _damageOnTouch->TypedDamages[0].MinDamageCaused = range.x;
        _damageOnTouch->TypedDamages[0].MaxDamageCaused = range.y;
    }
}

float DamageOnTouchDamageModifier::GetDamageMitigationFromCritterToBoss(Health* healthToDamage) {
    (void)healthToDamage;
    if (!_isCritter) return 1.0f;
    if (_associatedAIController && _associatedAIController->IsCharmedByPlayer()) return 1.0f;
    WorldStats* ws = WorldStats::Instance();
    return ws ? ws->CritterToBossDamageMultiplier : 1.0f;
}

// ======================================================================= DropItemsOnDeath
CRAB_DEFINE_COMPONENT(DropItemsOnDeath, CharacterAbility)
CRAB_REGISTER_SCRIPT(DropItemsOnDeath, "DropItemsOnDeath")

int DropItemsOnDeath::s_totalDropped = 0;

void DropItemsOnDeath::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kData("_dropChancesData"), kR("_dropRadius"), kWait("_waitForDeathAnimationToComplete");
    _dropChancesData = load_so<FoodDropChancesData>(d[kData]);
    _dropRadius = d[kR].asVec2(Vec2(0.1f, 3.0f));
    _waitForDeathAnimationToComplete = d[kWait].asBool();
}

void DropItemsOnDeath::PreInitialization() {
    CharacterAbility::PreInitialization();
    _statCharacter = _character && _character->typeInfo()->isA(&StatCharacter::s_type) ? static_cast<StatCharacter*>(_character) : 0;
    if (!_statCharacter || m_bound) return;
    m_bound = true;
    _dropOnDeath = !_waitForDeathAnimationToComplete || _statCharacter->IsPlayerCharacter();
    if (!_dropOnDeath) _statCharacter->OnDeathAnimComplete.add<DropItemsOnDeath, &DropItemsOnDeath::OnDeathAnimComplete>(this);
    _statCharacter->Status().OnStatusAdded.add<DropItemsOnDeath, &DropItemsOnDeath::OnStatusAdded>(this);
    if (_statCharacter->Status().HasStatus(Status_Tracked)) _wasTracked = true;
}

void DropItemsOnDeath::onEnable() {
    m_dropped = false;
    _droppedBossFruit = false;
}

void DropItemsOnDeath::onDisable() { JawsNeckBiteDropMultiplier = 1; }

void DropItemsOnDeath::onDestroy() {
    if (_statCharacter && m_bound) {
        _statCharacter->OnDeathAnimComplete.remove<DropItemsOnDeath, &DropItemsOnDeath::OnDeathAnimComplete>(this);
        _statCharacter->Status().OnStatusAdded.remove<DropItemsOnDeath, &DropItemsOnDeath::OnStatusAdded>(this);
    }
    m_bound = false;
    _statCharacter = 0;
}

void DropItemsOnDeath::OnStatusAdded(int status) {
    if (status == Status_Tracked) _wasTracked = true;
}

void DropItemsOnDeath::OnDeath() {
    if (_dropOnDeath) DropItems();
}

void DropItemsOnDeath::OnDeathAnimComplete(StatCharacter*) {
    if (!_dropOnDeath) DropItems();
}

int DropItemsOnDeath::DropItems() {
    if (m_dropped) return 0;           // (the port also calls OnDeath directly)
    m_dropped = true;
    if (!_dropChancesData) {
        CRAB_LOG("DropItemsOnDeath: %s does not have a valid DropFoodOnDeathData data set\n", name());
        return 0;
    }
    if (!_statCharacter) return 0;
    WorldStats* ws = WorldStats::Instance();
    int n = _dropChancesData->NumFoodItemsToDrop();
    if (!_statCharacter->IsPlayerCharacter()) {
        BasicEnemyCharacter* enemy = _statCharacter->typeInfo()->isA(&BasicEnemyCharacter::s_type) ? static_cast<BasicEnemyCharacter*>(_statCharacter) : 0;
        if (enemy && enemy->detection() && enemy->detection()->IsShiny() && ws) n *= ws->_shinyItemDropMultiplier;
        if (_wasTracked && ws) n = RoundingHelpers::RoundWithChanceToInt((float)n * ws->TrackedEnemiesFoodDropMultiplier);
    }
    if (ShouldBeAffectedByWildBossLootDropMultiplier && ws) n = (int)ceil((double)((float)n * ws->WildBossLootDropMultiplier));
    n = RoundingHelpers::RoundWithChanceToInt((float)n * JawsNeckBiteDropMultiplier);
    n = FoodSpawningHelpers::CalculateNumFoodItemsToDrop(n, 1);
    int made = 0;
    for (int i = 0; i < n; ++i) {
        Vec2 p;
        if (!FoodSpawningHelpers::TryCalculateDropPoint(transform()->position2(), _dropRadius, p, true)) continue;
        BasicFood* f = FoodSpawningHelpers::CreateRandomFood(_dropChancesData, p, true);
        if (!f) return made;
        ++made;
        // meat and fish remember what kind of character made the kill
        if (f->FoodType() == FoodType_Meat || f->FoodType() == FoodType_Fish) {
            GameObject* instigator = _health ? _health->LastDamageInstigator.get() : 0;
            IAttackableEntity* entity = 0;     // GetComponentInParent<IAttackableEntity>
            for (Transform* t = instigator ? instigator->transform() : 0; t && !entity; t = t->parent())
                entity = t->gameObject()->getInterface<IAttackableEntity>();
            f->KilledByCharacterType = entity ? entity->EntityCharacterType() : 0;
        }
    }
    s_totalDropped += made;
    int mutagen = _dropChancesData->NumMutagenToDrop();
    if (ShouldBeAffectedByWildBossLootDropMultiplier && ws) mutagen = (int)ceil((double)((float)mutagen * ws->WildBossLootDropMultiplier));
    for (int i = 0; i < mutagen; ++i) {
        Vec2 p;
        if (FoodSpawningHelpers::TryCalculateDropPoint(transform()->position2(), _dropRadius, p, true)) FoodSpawningHelpers::CreateMutagenPickup(p);
    }
    if (!_droppedBossFruit && _dropChancesData->_canDropBossFruit)
        if (EnemyDirector* dir = EnemyDirector::instance()) dir->DropBossFruit(transform()->position2());
    return made;
}

// ======================================================================= BasicEnemyCharacter
CRAB_DEFINE_COMPONENT(BasicEnemyCharacter, StatCharacter)
CRAB_REGISTER_SCRIPT(BasicEnemyCharacter, "World.Characters.Enemies.BasicEnemyCharacter")

BasicEnemyCharacter::BasicEnemyCharacter()
    : _basicEnemyStats(0), _enemyAttackManager(0), _aiDetectionController(0), _navMeshAgent(0), _navMeshController(0),
      _behaviourTree(0), _regularMass(0.8f, 1.0f), _alphaMass(1.1f, 1.4f), _enemyAudioPriority(0),
      _lastNormalizedTimeEnemyStatsWereUpdated(0), m_statsReady(false), m_instanceStatsGenerated(false), m_dead(false), m_registered(false),
      m_regionBound(false), m_btReadyBound(false), m_deathTime(-1), _angleOffset2D(0), m_isWalking(false),
      _delayRemainingBeforeConsideredStationary(0) {}

BasicEnemyCharacter::~BasicEnemyCharacter() {}

// the player's hits on a tracked enemy gain the tracked damage bonus (of the requested damage)
float BasicEnemyCharacter::ModifyPreHit(float originalDamage, float currentDamage, GameObject* instigator) {
    if (!(0.0f < currentDamage) || !PlayerCharacter::IsPlayerAlive() || !instigator) return currentDamage;
    if (!Status().HasStatus(Status_Tracked)) return currentDamage;
    IAttackableEntity* attacker = try_get_attackable(instigator);
    if (!attacker || !attacker->IsCharmedByPlayer()) return currentDamage;
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return currentDamage;
    return crab_max(0.0f, (ws->TrackedEnemiesDamageMultiplier - 1.0f) * originalDamage) + currentDamage;
}

// the player's hits gain the AdditionalDamageToAlphas bonus
float BasicEnemyCharacter::CheckIfPlayerIsAttackingWithSpecialModifiers(float originalDamage, float currentDamage, GameObject* instigator) {
    if (!(0.0f < currentDamage) || !PlayerCharacter::IsPlayerAlive() || !instigator) return currentDamage;
    IAttackableEntity* attacker = try_get_attackable(instigator);
    if (!attacker || !attacker->IsPlayer()) return currentDamage;
    PlayerStats* ps = PlayerStats::Instance();
    if (!ps) return currentDamage;
    return crab_max(0.0f, (ps->AdditionalDamageToAlphas.value() - 1.0f) * originalDamage) + currentDamage;
}

static EnemyPassiveCharmController* passive_charm_of(AIDetectionController* ai) {
    EnemyCharmController* cc = ai ? ai->enemyCharmController() : 0;
    return cc ? cc->PassiveCharmController() : 0;
}

void BasicEnemyCharacter::onStatusAdded(int s) {
    StatCharacter::onStatusAdded(s);
    if (s == Status_PassiveCharmChance)
        if (EnemyPassiveCharmController* p = passive_charm_of(_aiDetectionController)) p->SetIsPassiveCharmable(true);
}

void BasicEnemyCharacter::onStatusRemoved(int s) {
    StatCharacter::onStatusRemoved(s);
    if (s == Status_PassiveCharmChance)
        if (EnemyPassiveCharmController* p = passive_charm_of(_aiDetectionController)) p->SetIsPassiveCharmable(false);
}

void BasicEnemyCharacter::load(LoadContext& ctx, const Node& d) {
    StatCharacter::load(ctx, d);
    static const Key kStats("_basicEnemyStats"), kEAM("_enemyAttackManager"), kAI("_aiDetectionController"), kAgent("_navMeshAgent"),
        kNav("_navMeshController"), kBT("_behaviourTree"), kShiny("_shinyVfxRoot"),
        kRM("_regularEnemyDynamicMassVariation"), kAM("_alphaEnemyDynamicMassVariation"), kStart("_startMovingEvent"),
        kStop("_stopMovingEvent");
    _basicEnemyStats = load_so<BasicEnemyStatsData>(d[kStats]);
    _enemyAttackManager = ctx.get<EnemyAttackManager>(d[kEAM]);
    _aiDetectionController = ctx.get<AIDetectionController>(d[kAI]);
    _navMeshAgent = ctx.get<NavMeshAgent>(d[kAgent]);
    _navMeshController = ctx.get<NavMeshController>(d[kNav]);
    _behaviourTree = ctx.get<BehaviorTree>(d[kBT]);
    _shinyVfxRoot = ctx.gameObject(d[kShiny]);
    _regularMass = d[kRM].asVec2(Vec2(0.8f, 1.0f));
    _alphaMass = d[kAM].asVec2(Vec2(1.1f, 1.4f));
    _startMovingEvent.load(d[kStart]);
    static const Key kRegSwitch("_regularMovementSwitch"), kAltSwitch("_altMovementSwitch");
    _regularMovementSwitch.load(d[kRegSwitch]);
    _altMovementSwitch.load(d[kAltSwitch]);
    _stopMovingEvent.load(d[kStop]);
    if (_navMeshController) _movementController = _navMeshController;
    if (_enemyAttackManager) _attackManager = _enemyAttackManager;
}

void BasicEnemyCharacter::awake() {
    if (_basicEnemyStats && !m_statsReady) {
        m_stats.copyFrom(_basicEnemyStats->Stats);
        m_stats.enableEnforceRangeLimits();
        m_statsReady = true;
    }
    StatCharacter::awake();
}

void BasicEnemyCharacter::Initialization() {
    if (m_initialized) return;
    StatCharacter::Initialization();
    if (CharacterHealth) {
        CharacterHealth->OnDeath.add<BasicEnemyCharacter, &BasicEnemyCharacter::onHealthDeath>(this);
        CharacterHealth->OnTookHit.add<BasicEnemyCharacter, &BasicEnemyCharacter::onTookHit>(this);
        // the Challenger genetic: the player's hits on a (non-boss) alpha take AdditionalDamageToAlphas
        AIDetectionController* ai = _aiDetectionController;
        if (ai && !ai->IsBossOrBabyBoss() && ai->IsAlpha() && GeneticsRuntimeManager::exists() &&
            GeneticsRuntimeManager::IsUsingGenetic(Genetic_Challenger)) {
            m_alphaPreHit.owner = this;
            CharacterHealth->RegisterPreHit(&m_alphaPreHit, 0);
        }
        CharacterHealth->RegisterPreHit(this, 0);
    }
    if (GridCellTrackable() && !m_regionBound) {
        GridCellTrackable()->OnCurrentRegionChanged.add<BasicEnemyCharacter, &BasicEnemyCharacter::OnCurrentRegionChanged>(this);
        m_regionBound = true;
    }
}

void BasicEnemyCharacter::OnCurrentRegionChanged(WorldMapGridCellTrackable*, RegionId, RegionId newRegion) {
    MapGenerator* map = MapGenerator::instance();
    if (!map) return;
    Region* r = map->GetRegionFromRegionId(newRegion, false);
    if (r && r->state > RS_Inactive) r->AssociateEnemyToRegion(this);
    else Despawn();
}

void BasicEnemyCharacter::start() {
    SetupInitialStats();
    if (!m_registered)
        if (EnemyDirector* d = EnemyDirector::instance()) d->RegisterEnemy(this);
}

// AEnemyCharacter.IDLE_ANIM_STATE
static const u32 IDLE_ANIM_STATE = crc32_str("Idle");

// C#: BasicEnemyCharacter.OnEnable (and AEnemyCharacter's): back on the map, on the navmesh (one that isn't, unless a
// boss, goes back to its pool), its animator at the start, alpha and boss markers, walking, its tree to finish setting up
void BasicEnemyCharacter::onEnable() {
    InitEnemyInstanceStatsIfNeeded();
    StatCharacter::onEnable();
    _lastPos = _lastStoppedPosition = transform()->position();
    if (GridCellTrackable()) GridCellTrackable()->RefreshPosition(true);
    if (_navMeshAgent) {
        _navMeshAgent->setEnabled(false);
        _navMeshAgent->setEnabled(true);
        _navMeshAgent->Warp(transform()->position2());
        if (!_navMeshAgent->isOnNavMesh()) {
            GridCellId cell = GridCellTrackable() ? GridCellTrackable()->CurrentGridCellId() : GridCellId();
            if (!_aiDetectionController || !_aiDetectionController->IsBossOrBabyBoss()) {
                CRAB_LOG("[BasicEnemyCharacter] Spawned enemy off of NavMesh (%d, %d) %s: Returning to pool\n", cell.X, cell.Y,
                         gameObject()->name().c_str());
                Despawn();
                return;
            }
            CRAB_LOG("[BasicEnemyCharacter] Spawned boss off of NavMesh (%d, %d) %s: Avoiding returning to pool\n", cell.X, cell.Y,
                     gameObject()->name().c_str());
        }
    }
    if (Animator* a = animator()) {
        a->play(IDLE_ANIM_STATE);       // C#: Animator.Play(IDLE_ANIM_STATE), Update(0): the parameters stay
        a->step(0);
    }
    if (_aiDetectionController) {
        if (StatusController* sc = GetStatusController()) {
            sc->SetAlpha(_aiDetectionController->IsAlpha() && !_aiDetectionController->IsBossOrBabyBoss());
            sc->SetBoss(_aiDetectionController->IsBossOrBabyBoss(), false);
        }
    }
    SetSprintMode(0);
    if (_navMeshController) {
        _navMeshController->TryEnableMovement(this);
        _navMeshController->InitialiseEnemyStats(this);
    }
    if (_aiDetectionController && !m_btReadyBound) {
        m_btReadyBound = true;
        _aiDetectionController->TriggerWhenBehaviourTreeReady.TriggerWhenReady<BasicEnemyCharacter, &BasicEnemyCharacter::OnAiBtReady>(this);
    }
}

// C#: AEnemyCharacter.OnDisable: its tree stops
void BasicEnemyCharacter::onDisable() {
    StatCharacter::onDisable();
    if (_behaviourTree) _behaviourTree->DisableBehavior(false);
}

// this instance's stats brought up to the run's progression, full health, alive again, its animator at the start,
// and among the director's active enemies
void BasicEnemyCharacter::OnPulledFromSpawningPool() {
    if (!gameObject()->activeInHierarchy()) return;   // OnEnable found it off the navmesh and sent it back
    InitEnemyInstanceStatsIfNeeded();
    if (DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance())
        drm->ApplyRunProgressionChangesToEnemyStats(_aiDetectionController, m_stats, _basicEnemyStats, _lastNormalizedTimeEnemyStatsWereUpdated);
    m_dead = false;                                   // C#-ok: the port's death flags (Health.IsDead in the game)
    m_deathTime = 0;
    m_isWalking = false;
    if (Health* h = CharacterHealth) {
        h->MaximumHealth = h->InitialHealth = m_stats.MaxHp.value();
        if (h->CurrentHealth < h->MaximumHealth) h->ResetHealthToMaxHealth();
        h->HideHealthAndPlatingBars();
        h->Revive();
    }
    if (Animator* a = animator()) {
        a->play(IDLE_ANIM_STATE);       // C#: Animator.Play(IDLE_ANIM_STATE), Update(0): the parameters stay
        a->step(0);
    }
    if (EnemyDirector* d = EnemyDirector::instance()) d->RegisterEnemy(this);
}

// C#: AEnemyCharacter.OnReturnedBackToSpawningPool: its animator at the start, out of its region, its walking sound
// stopped, no longer an active enemy
void BasicEnemyCharacter::OnReturnedBackToSpawningPool() {
    if (Animator* a = animator()) {
        a->play(IDLE_ANIM_STATE);       // C#: Animator.Play(IDLE_ANIM_STATE), Update(0): the parameters stay
        a->step(0);
    }
    if (EnemyDirector* d = EnemyDirector::instance()) {
        std::map<BasicEnemyCharacter*, Region*>::iterator it = d->CurrentRegionAssociatedToEnemy.find(this);
        if (it != d->CurrentRegionAssociatedToEnemy.end() && it->second) it->second->UnassociateEnemyToRegion(this);
    }
    _stopMovingEvent.post(gameObject());
    if (EnemyDirector* d = EnemyDirector::instance()) d->UnregisterEnemy(this);
}

void BasicEnemyCharacter::OnAiBtReady() {
    m_btReadyBound = false;
    _angleOffset2D = _behaviourTree ? _behaviourTree->GetVariable("AngleOffset2D") : 0;
    RecalculateMovementSpeed();
    if (EnemyDirector* d = EnemyDirector::instance()) d->FinaliseEnemyInit(this);
}

// C#: AEnemyCharacter.Update.  Once its tree runs, an enemy that moved faces left or right by its horizontal motion
// (not while attacking) and tells its tree the angle it moves at (AngleOffset2D, from straight up, negative facing left)
void BasicEnemyCharacter::update() {
    Character::update();
    if (!_aiDetectionController || !_aiDetectionController->HasInitializedBt()) return;
    if (!_navMeshController || !_navMeshController->IsMovementEnabled()) {
        CheckMovementState(false);
        return;
    }
    Vec3 pos = transform()->position();
    float dt = Time::deltaTime;
    float dx = pos.x - _lastPos.x, dy = pos.y - _lastPos.y;
    // (a zero time step: any motion counts, as dividing by it would)
    float speedX = dt != 0 ? fabsf(dx / dt) : (dx != 0 ? 1e30f : 0.0f);
    float speedY = dt != 0 ? fabsf(dy / dt) : (dy != 0 ? 1e30f : 0.0f);
    bool isMoving = speedX >= 0.01f || speedY >= 0.01f;
    if (isMoving) {
        TopDownController* c = controller();
        if (speedX >= 0.01f && !(AttackManager() && AttackManager()->IsCurrentlyAttacking()) && c)
            c->CurrentDirection = dx > 0 ? Vec3(1, 0, 0) : Vec3(-1, 0, 0);
        _lastPos = pos;
        // Vector3.Angle(Vector3.up, delta)
        float len = sqrtf(dx * dx + dy * dy);
        float angle = len < 1e-15f ? 0.0f : acosf(crab_clamp(dy / len, -1.0f, 1.0f)) * RAD2DEG;
        if (!(c && c->CurrentDirection.x > 0)) angle = -angle;
        if (_angleOffset2D) _angleOffset2D->f = angle;
    }
    CheckMovementState(isMoving);
}

// walking starts once it moved 0.1 from where it last stopped, and stops after 0.1 s without motion (start/stop sounds,
// the Walking animator bool, the walking/idle movement state)
void BasicEnemyCharacter::CheckMovementState(bool isMoving) {
    Animator* a = animator();
    if (!m_isWalking) {
        if (isMoving && (transform()->position() - _lastStoppedPosition).length() >= 0.1f) {
            _startMovingEvent.post(gameObject());
            _delayRemainingBeforeConsideredStationary = 0.1f;
            m_isWalking = true;
            if (a) a->setBool("Walking", true);
        }
    } else if (isMoving) {
        _delayRemainingBeforeConsideredStationary = 0.1f;
    } else if (_delayRemainingBeforeConsideredStationary > 0) {
        _delayRemainingBeforeConsideredStationary -= Time::deltaTime;
        if (_delayRemainingBeforeConsideredStationary < 0) {
            m_isWalking = false;
            _lastStoppedPosition = transform()->position();
            _stopMovingEvent.post(gameObject());
            MovementState.ChangeState(CharacterStates::Idle);
            if (a) a->setBool("Walking", false);
        }
    }
    MovementState.ChangeState(m_isWalking ? CharacterStates::Walking : CharacterStates::Idle);
}

// OnReturnedBackToSpawningPool: the enemy leaves its region (the one it was associated to: its trackable may be gone)
void BasicEnemyCharacter::onDestroy() {
    if (m_btReadyBound && _aiDetectionController)
        _aiDetectionController->TriggerWhenBehaviourTreeReady.Unsubscribe<BasicEnemyCharacter, &BasicEnemyCharacter::OnAiBtReady>(this);
    m_btReadyBound = false;
    if (EnemyDirector* d = EnemyDirector::instance()) {
        std::map<BasicEnemyCharacter*, Region*>::iterator it = d->CurrentRegionAssociatedToEnemy.find(this);
        if (it != d->CurrentRegionAssociatedToEnemy.end() && it->second) it->second->UnassociateEnemyToRegion(this);
        d->CurrentRegionAssociatedToEnemy.erase(this);      // (no stale key once the enemy is freed)
        d->UnregisterEnemy(this);
    }
    StatCharacter::onDestroy();
}

void BasicEnemyCharacter::SetupInitialStats() {
    StatCharacter::SetupInitialStats();
    if (_enemyAttackManager) _enemyAttackManager->RefreshDamageDealt();
}

void BasicEnemyCharacter::RecalculateMovementSpeed() {
    if (_navMeshController) _navMeshController->RecalculateMovementSpeed();
}

void BasicEnemyCharacter::UpdateAnimators() { Character::UpdateAnimators(); }

float BasicEnemyCharacter::CalculateDamageValue(EICCharacterAttack* owningAttack, int damageType, int damageMode,
                                                const ICustomDamageValue* customDamageValue) {
    float damage = StatCharacter::CalculateDamageValue(owningAttack, damageType, damageMode, customDamageValue);
    WorldStats* ws = WorldStats::Instance();
    if (!_aiDetectionController || !ws) return damage;
    if (_aiDetectionController->IsShiny()) damage *= ws->GetShinyDamageMultiplier(_aiDetectionController->EnemyRank());
    return ws->GetDamageMultiplierBasedOnCarcinisationLevel(_aiDetectionController->IsBossOrBabyBoss()) * damage;
}

IAttackableEntity* BasicEnemyCharacter::AttackableEntity() { return _aiDetectionController; }

int BasicEnemyCharacter::Archetype() const { return _aiDetectionController ? _aiDetectionController->EnemyArchetype() : 0; }
int BasicEnemyCharacter::Rank() const { return _aiDetectionController ? _aiDetectionController->EnemyRank() : 0; }

void BasicEnemyCharacter::InitEnemy(int archetype, int rank, int shiny) {
    if (_aiDetectionController) _aiDetectionController->InitEnemy(archetype, rank, shiny);
    // OnPulledFromSpawningPool: this difficulty's stats, brought up to the run's progression (the health follows in
    // SetupInitialStats)
    InitEnemyInstanceStatsIfNeeded();
    if (DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance())
        drm->ApplyRunProgressionChangesToEnemyStats(_aiDetectionController, m_stats, _basicEnemyStats, _lastNormalizedTimeEnemyStatsWereUpdated);
    if (_shinyVfxRoot.valid()) _shinyVfxRoot->setActive(shiny == Shiny_Shiny);
    if (_rigidbody) {
        Vec2 m = rank == EnemyRank_Alpha ? _alphaMass : _regularMass;
        _rigidbody->mass = Random::range(m.x, m.y);
    }
}

// C#: AEnemyCharacter.OnCurrentTerrainTypeDataChanged: the terrain data's default ground tile's terrain type
void BasicEnemyCharacter::OnCurrentTerrainTypeDataChanged(WorldMapGridCellTrackable* gridPos, int terrainType) {
    StatCharacter::OnCurrentTerrainTypeDataChanged(gridPos, terrainType);
    if (AudioManager* am = AudioManager::instance()) am->SetTerrainTypeForGameObject(gameObject(), terrainType);
}

// C#: AEnemyCharacter.set_EnemyAudioPriority (RefreshEnemyPrioritySystem sets it every on-screen pass)
// C#-ok: AEnemyCharacter.RefreshAudioPriorityState has no caller in the game's build
void BasicEnemyCharacter::SetEnemyAudioPriority(int value) {
    if (_enemyAudioPriority == value) return;
    _enemyAudioPriority = value;
    if (AudioManager* am = AudioManager::instance()) am->SetAudioPriorityStateRtpc(gameObject(), _enemyAudioPriority);
}

// C#: AEnemyCharacter.SetSprintMode: sprinting takes the alt movement switch, anything else the regular one
void BasicEnemyCharacter::OnSprintModeSet(int m) {
    (m == Sprint_Sprinting ? _altMovementSwitch : _regularMovementSwitch).setSwitch(gameObject());
}

void BasicEnemyCharacter::InitEnemyInstanceStatsIfNeeded() {
    if (m_instanceStatsGenerated || !_basicEnemyStats || !_aiDetectionController) return;
    DifficultiesRuntimeManager* drm = DifficultiesRuntimeManager::instance();
    if (!drm) return;
    drm->GenerateEnemyStats(_basicEnemyStats, _aiDetectionController->EntityCharacterType(), m_stats);
    m_stats.enableEnforceRangeLimits();
    m_instanceStatsGenerated = true;
}

void BasicEnemyCharacter::onHealthDeath(Health* h) { (void)h; OnDeath(); }

void BasicEnemyCharacter::onTookHit(float damage, GameObject* instigator) {
    (void)instigator;
    if (damage > 0 && animator() && !m_dead) animator()->setTrigger(crc32_str("Damage"));
}

void BasicEnemyCharacter::OnDeath() {
    if (m_dead) return;
    m_dead = true;
    m_deathTime = Time::time;
    StatCharacter::OnDeath();
    if (_behaviourTree) _behaviourTree->DisableBehavior(false);
    if (EnemyDirector* dir = EnemyDirector::instance()) dir->UnregisterAIReadyToStart(_aiDetectionController);
    if (_navMeshController) _navMeshController->Stop();
    if (controller()) controller()->SetMovement(Vec3());
    if (DropItemsOnDeath* drop = getComponent<DropItemsOnDeath>()) drop->OnDeath();
    if (Animator* a = animator()) {
        a->setBool("Alive", false);
        a->setTrigger(crc32_str("Death"));
    }
    if (EnemyDirector* d = EnemyDirector::instance()) {
        ++d->TotalEnemiesKilled;
        d->UnregisterEnemy(this);
    }
    // the "Death" state's exit finishes it (the port's fallback in case that event doesn't come)
    world().invoke(this, &BasicEnemyCharacter::DeathAnimFallback, 5.0f);
}

// the death animation is over: back to the pool
void BasicEnemyCharacter::OnDeathAnimFinished() {
    StatCharacter::OnDeathAnimFinished();
    Despawn();
}

// a fallback still pending from an earlier life of a pooled enemy doesn't count: only 5 s after this death
void BasicEnemyCharacter::DeathAnimFallback() {
    if (m_dead && m_deathTime + 4.9f <= Time::time) FinishDeathAnimation();
}

void BasicEnemyCharacter::Despawn() {
    // C#-ok: WriteDefaultValues (the animator restarts from its defaults when pulled again)
    WorldEvents::EnemyReturnedToSpawningPool.invoke(this);
    if (EnemyDirector* d = EnemyDirector::instance()) d->UnregisterEnemy(this);
    return_to_spawning_pool(this);
}

// ======================================================================= BehaviourTreeManager
CRAB_DEFINE_COMPONENT(BehaviourTreeManager, Component)
CRAB_REGISTER_SCRIPT(BehaviourTreeManager, "AI.BehaviourTreeManagement.BehaviourTreeManager")

void BehaviourTreeManager::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kM("_btMappings");
    m_mappings = d[kM].asRef();
}

ObjRef BehaviourTreeManager::mappings() {
    if (BehaviourTreeManager* m = instance())
        if (!m->m_mappings.isNull()) return m->m_mappings;
    static ObjRef s_fallback;
    static bool s_tried = false;
    if (!s_tried) {
        s_tried = true;
        s_fallback = assets().findByScript("sharedassets0.assets", "AI.BehaviourTreeManagement.ArchetypeToAiBtMappings");
    }
    return s_fallback;
}

ObjRef BehaviourTreeManager::TreeForArchetype(int archetype) {
    static const Key kMap("_archetypeToAiBtMappings"), kDef("_defaultBt");
    Node m = assets().node(mappings());
    SerializedDict dict;
    dict.load(m[kMap]);
    Node v = dict.findInt(archetype);
    if (v.valid() && !v.asRef().isNull()) return v.asRef();
    return m[kDef].asRef();
}

// ======================================================================= EnemyDirector
CRAB_DEFINE_COMPONENT(EnemyDirector, Component)
CRAB_REGISTER_SCRIPT(EnemyDirector, "World.Characters.Enemies.EnemyDirector")


EnemyDirector::EnemyDirector()
    : TotalEnemiesSpawned(0), TotalEnemiesKilled(0), AdditionalApexRankFromEndless(0), ForceAttackPlayerOnSightDueToExtinctionLevel(false),
      HasSpawnedInitialWaveOfEnemies(false), PlayerHasTracker(false), BossSpawnedTime(0), ForcePreventDroppingBossFruit(false), ProtectBossDurationTimeAfterSpawn(0),
      ProtectBossDurationTimeAfterEnragement(0), WasFinalBossDeathCausedByMeteor(false), IsInFinalBossFight(false), _enemyParentTransform(0),
      _timeBetweenAiUpdates(0.075f), _lastIndexUpdated(0), _numTreesUpdatedLastFrame(0), _extinctionLevelToForceAttackPlayerOnSight(1), _playerMovementPredictionStrength(0), _isSpawnListDirty(false),
      m_bossGeneratorSeeded(false), m_enemyToBossGeneratorSeeded(false), m_terraformingSeeded(false),
      _fightingAreaGridCellsWidth(9), _fightingAreaGridCellsHeight(9), _bossFruitDropRadius(1), _pursueDynamicLookAheadLimitedRangeDuringBossCombat(0.5f),
      _initialPursueDynamicLookAheadValue(0), _triggerRealBossState(TriggerBoss_NotStarted), _remainingTimeBeforeForceSpawningBoss(0),
      _bossTimeOutOrDeathResult(BossResult_Nothing), _bossTimeoutDuration(0), _bossRequestStartTime(0), _isBossCountdownTicking(false),
      _blockingBrambleId(0), _autoTimeoutOrDeathResult(BossResult_Nothing), _autoTimeoutDuration(1), _autoTimeoutTime(0), _bossFightIndex(-1),
      m_bossEventsBound(false) {}

void EnemyDirector::load(LoadContext& ctx, const Node& d) {
    static const Key kP("_enemyParentTransform"), kT("_timeBetweenAiUpdates"), kE("_extinctionLevelToForceAttackPlayerOnSight"),
        kC("_enemyMoveSpeedToDistanceStopperRangeCurve"), kSC("_enemyStatusControllerPrefab"), kHR("_hitReactionControllerPrefab"),
        kCT("_courtedTargetControllerPrefab"), kFW("_fightingAreaGridCellsWidth"), kFH("_fightingAreaGridCellsHeight"),
        kBFR("_bossFruitDropRadius"), kLA("_pursueDynamicLookAheadLimitedRangeDuringBossCombat"), kPMP("_playerMovementPredictionStrength");
    _playerMovementPredictionStrength = d[kPMP].asFloat();
    static const Key kOnScreen("_enemiesOnScreenRTPC");
    _enemiesOnScreenRTPC.load(d[kOnScreen]);
    _timeSinceLastCalculatingOnScreenEnemies = 0;
    _isDirty = true;
    _fightingAreaGridCellsWidth = d[kFW].asInt(9);
    _fightingAreaGridCellsHeight = d[kFH].asInt(9);
    _bossFruitDropRadius = d[kBFR].asFloat(1);
    _pursueDynamicLookAheadLimitedRangeDuringBossCombat = d[kLA].asFloat(0.5f);
    _enemyParentTransform = ctx.transform(d[kP]);
    _enemyStatusControllerPrefab = d[kSC].asRef();
    _hitReactionControllerPrefab = d[kHR].asRef();
    _courtedTargetControllerPrefab = d[kCT].asRef();
    _timeBetweenAiUpdates = d[kT].asFloat(0.075f);
    _extinctionLevelToForceAttackPlayerOnSight = d[kE].asInt(1);
    _enemyMoveSpeedToDistanceStopperRangeCurve.load(d[kC]);
}

// ======================================================================= pooled character visuals
StatusController* EnemyDirector::GetStatusController(StatCharacter* character, Transform* parent) {
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (!parent || !pool) return 0;
    Vec3 p = parent->position();
    StatusController* sc = pool->GetInstance<StatusController>(_enemyStatusControllerPrefab, parent, &p);
    if (!sc) return 0;
    sc->Initialize(character);
    sc->transform()->setLocalScale(Vec3(1, 1, 1));
    return sc;
}

void EnemyDirector::ReturnStatusController(StatusController* statusController) {
    if (statusController) return_to_spawning_pool(statusController);
}

HitReactionController* EnemyDirector::GetHitReactionController(float scaleMultiplier, Transform* parent) {
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (!parent || !pool) return 0;
    Vec3 p = parent->position();
    HitReactionController* hr = pool->GetInstance<HitReactionController>(_hitReactionControllerPrefab, parent, &p);
    if (!hr) return 0;
    hr->Initialize(scaleMultiplier);
    hr->transform()->setLocalScale(Vec3(1, 1, 1));
    return hr;
}

void EnemyDirector::ReturnHitReactionController(HitReactionController* hitReactionController) {
    if (hitReactionController) return_to_spawning_pool(hitReactionController);
}

CourtedTargetController* EnemyDirector::GetCourtedTargetController(float scaleMultiplier, Transform* parent) {
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (!parent || !pool) return 0;
    Vec3 p = parent->position();
    CourtedTargetController* ct = pool->GetInstance<CourtedTargetController>(_courtedTargetControllerPrefab, parent, &p);
    if (ct) ct->Initialize(scaleMultiplier);
    return ct;
}

void EnemyDirector::ReturnCourtedTargetController(CourtedTargetController* courtedTargetController) {
    if (courtedTargetController) return_to_spawning_pool(courtedTargetController);
}

// TimeManager: the run's clock stops while a boss is out or about to come
void EnemyDirector::continueAwake() {
    register_bd_components();
    // C#: EnemyDirector.InitializeDynamicLookAheadValues: AI pursuit looks less far ahead during boss fights
    if (bd::SharedVar* v = bd::GlobalVariables::find("PursueDynamicLookAheadValue")) _initialPursueDynamicLookAheadValue = v->f;
    if (!m_bossEventsBound) {
        m_bossEventsBound = true;
        WorldEvents::BossSpawned.add<EnemyDirector, &EnemyDirector::OnBossSpawned>(this);
        WorldEvents::BossFightEnded.add<EnemyDirector, &EnemyDirector::OnBossFightEnded>(this);
        WorldEvents::EndlessStarted.add<EnemyDirector, &EnemyDirector::OnEndlessStarted>(this, 10);   // C#: Start, priority 10
        // C#: Start: the music's user cues start the boss countdown and the boss
        if (AudioManager* am = AudioManager::instance()) {
            am->OnBossCountdownStarted.add<EnemyDirector, &EnemyDirector::BossCountdownStarted>(this);
            am->OnBossStartTriggered.add<EnemyDirector, &EnemyDirector::BossStartTriggered>(this);
        }
    }
}

void EnemyDirector::continueOnDestroy() {
    if (PriorityUpdateManager* pum = PriorityUpdateManager::Instance()) {
        pum->Unregister(this);
        pum->Unregister(&_enemyAI_PUMA);
    }
    CurrentRegionAssociatedToEnemy.clear();
    if (m_bossEventsBound) {
        m_bossEventsBound = false;
        WorldEvents::BossSpawned.remove<EnemyDirector, &EnemyDirector::OnBossSpawned>(this);
        WorldEvents::BossFightEnded.remove<EnemyDirector, &EnemyDirector::OnBossFightEnded>(this);
        WorldEvents::EndlessStarted.remove<EnemyDirector, &EnemyDirector::OnEndlessStarted>(this);
        if (AudioManager* am = AudioManager::instance()) {
            am->OnBossCountdownStarted.remove<EnemyDirector, &EnemyDirector::BossCountdownStarted>(this);
            am->OnBossStartTriggered.remove<EnemyDirector, &EnemyDirector::BossStartTriggered>(this);
        }
    }
    for (u32 i = 0; i < m_bossDeathBindings.size(); ++i)
        if (StatCharacter* sc = m_bossDeathBindings[i].get())
            sc->OnDeathAnimComplete.remove<EnemyDirector, &EnemyDirector::BossDefeatedAnimationFinished>(this);
    m_bossDeathBindings.clear();
}

int EnemyDirector::MaxNumEnemiesAllowed() const {
    TimeManager* tm = TimeManager::instance();
    float norm = tm ? tm->GetCurrentNormalizedMaxNumEnemiesAllowedOnMap() : 0.4f;
    WorldStats* ws = WorldStats::Instance();
    return crab_min(60, (int)(norm * 60.0f * (ws ? ws->NormalizedMaxNumEnemiesAllowed : 1.0f)));
}

float EnemyDirector::EvaluateStoppingDistanceRangePointForEnemySpeed(float speed) const {
    if (_enemyMoveSpeedToDistanceStopperRangeCurve.empty()) return 1.0f;
    return clamp01(_enemyMoveSpeedToDistanceStopperRangeCurve.evaluate(speed));
}

// ======================================================================= enemy loadouts
Node EnemyLoadout::SupportedTerrainsToSpawnIn() const {
    static const Key kT("_supportedTerrainsToSpawnIn");
    return m_data[kT];
}

bool EnemyLoadout::CanSpawnInTerrain(int terrainType) const {
    if (terrainType == TT_Invalid) return false;
    Node t = SupportedTerrainsToSpawnIn();
    if (!t.size()) return terrainType >= TT_Grass && terrainType <= TT_Snow;      // ETerrainTypeExt.PossibleTerrainTypes
    for (u32 i = 0; i < t.size(); ++i)
        if (t.i32(i) == terrainType) return true;
    return false;
}

ObjRef EnemyLoadout::PortraitIcon() const {
    static const Key kPortrait("_portraitIcon");
    return m_data[kPortrait].asRef();
}

bool EnemyLoadout::IsHiddenInCodex() const {
    static const Key kHidden("_isHiddenInCodex");
    return m_data[kHidden].asBool();
}

LocalizedStringRef EnemyLoadout::EnemyDetailsLocKey() const {
    static const Key kDetails("_enemyDetailsLocKey");
    LocalizedStringRef r;
    r.load(m_data[kDetails]);
    return r;
}

LocalizedStringRef EnemyLoadout::PlayerFacingNameLocKey() const {
    static const Key kName("_playerFacingNameLocKey");
    LocalizedStringRef r;
    r.load(m_data[kName]);
    return r;
}

bool EnemyLoadout::TryGetRank(int rank, int shinyStateToPrefer, ObjRef& enemyCharacter) const {
    static const Key kB("_basicEnemy"), kBS("_basicShinyEnemy"), kA("_alphaEnemy"), kAS("_alphaShinyEnemy");
    if (rank != EnemyRank_Basic && rank != EnemyRank_Alpha) {
        CRAB_LOG("EnemyLoadout: unsupported EEnemyRank %d\n", rank);
        return false;
    }
    bool alpha = rank == EnemyRank_Alpha;
    ObjRef shinyRef = m_data[alpha ? kAS : kBS].asRef();
    enemyCharacter = shinyStateToPrefer == Shiny_Shiny && !shinyRef.isNull() ? shinyRef : m_data[alpha ? kA : kB].asRef();
    return !enemyCharacter.isNull();
}

// C#: EEnemyRankExtensions.TryGetLowerRank: an alpha falls back to a basic one
ObjRef EnemyLoadout::GetOfRankOrLower(int rank, int shinyStateToPrefer) const {
    ObjRef r;
    if (TryGetRank(rank, shinyStateToPrefer, r)) return r;
    if (rank == EnemyRank_Alpha && TryGetRank(EnemyRank_Basic, shinyStateToPrefer, r)) return r;
    return ObjRef();
}

EnemyMappings* EnemyMappings::Instance() {
    static EnemyMappings* s_instance = 0;
    if (!s_instance) {
        Node m = GlobalGameData::field("_enemyMappings");
        if (!m.valid()) return 0;
        s_instance = new EnemyMappings();
        s_instance->_enemyMappings.load(m["_enemyMappings"]);
    }
    return s_instance;
}

bool EnemyMappings::TryGetEnemyLoadout(int archetype, EnemyLoadout& loadout) const {
    Node m = _enemyMappings.findInt(archetype);
    if (!m.valid()) return false;
    loadout = EnemyLoadout(m);
    return true;
}

bool EnemyDirector::TryGetEnemyCharacterPrefab(int archetype, int rank, int shiny, ObjRef& out) const {
    EnemyMappings* mappings = EnemyMappings::Instance();
    EnemyLoadout loadout;
    if (!mappings || !mappings->TryGetEnemyLoadout(archetype, loadout)) return false;
    out = loadout.GetOfRankOrLower(rank, shiny);
    return !out.isNull();
}

// ======================================================================= spawn queue
int EnemyDirector::PotentialNumberOfEnemiesStillSpawnable() const {
    return crab_max(0, MaxNumEnemiesAllowed() - QueuedNumberOfEnemiesToSpawn() - ActiveEnemiesCount());
}

bool EnemyDirector::RequestEnqueueSpawning(const EnemySpawnInfo& info, bool ignoreCap, bool forceSpawnImmediately,
                                           EnemySpawnedCallback onSpawned, Component* onSpawnedListener) {
    if (info.archetype == 0) return false;
    if (!ignoreCap && PotentialNumberOfEnemiesStillSpawnable() < 1) return false;
    EnemySpawnRequest request;
    request.info = info;
    request.onSpawned = onSpawned;
    request.listener = onSpawnedListener;
    (ignoreCap || forceSpawnImmediately ? m_forcedQueue : m_queue).push_back(request);
    _isSpawnListDirty = true;
    return true;
}

void EnemyDirector::InformOfBanningEnemySpawningInRegion(const RegionId& regionId) {
    MapGenerator* map = MapGenerator::instance();
    if (!map) return;
    for (int i = (int)m_forcedQueue.size() - 1; i >= 0; --i)
        if (map->GetRegionIdFromGridCellId(m_forcedQueue[i].info.cell) == regionId) m_forcedQueue.erase(m_forcedQueue.begin() + i);
    for (int i = (int)m_queue.size() - 1; i >= 0; --i)
        if (map->GetRegionIdFromGridCellId(m_queue[i].info.cell) == regionId) m_queue.erase(m_queue.begin() + i);
}

struct SpawnRequestCloserToPredictedPlayer {
    MapGenerator* map;
    Vec2 target;
    template <class R> bool operator()(const R& x, const R& y) const {
        return (map->GetWorldPosFromGridCellId(x.info.cell, false) - target).length() <
               (map->GetWorldPosFromGridCellId(y.info.cell, false) - target).length();
    }
};

void EnemyDirector::TrySortEnemySpawnRequests() {
    if (!_isSpawnListDirty) return;
    PlayerCharacter* pc = PlayerCharacter::Instance();
    MapGenerator* map = MapGenerator::instance();
    if (!pc || !map) return;
    Vec2 move = pc->controller() ? Vec2(pc->controller()->CurrentMovement.x, pc->controller()->CurrentMovement.y).normalized() : Vec2();
    _predictedPlayerTargetLocation = pc->transform()->position2() + move * _playerMovementPredictionStrength;
    SpawnRequestCloserToPredictedPlayer closer;
    closer.map = map;
    closer.target = _predictedPlayerTargetLocation;
    std::sort(m_queue.begin(), m_queue.end(), closer);
    _isSpawnListDirty = false;
}

bool EnemyDirector::TrySpawnNextQueuedEnemy() {
    TimeManager* tm = TimeManager::instance();
    if (!tm || !tm->GameIsRunning) return false;
    int queued = QueuedNumberOfEnemiesToSpawn();
    if (queued == 0 || !PlayerCharacter::Instance()) return false;
    if (crab_min(queued, MaxNumEnemiesAllowed() - CurrentNumEnemiesSpawned()) == 0) return false;
    if (!m_forcedQueue.empty()) {
        EnemySpawnRequest request = m_forcedQueue.front();
        m_forcedQueue.erase(m_forcedQueue.begin());
        if (TrySpawnEnemyRequest(request)) return true;
    }
    if ((_currentActiveBosses.empty() || _blockingBrambleId == 0) && !m_queue.empty()) {
        EnemySpawnRequest request = m_queue.front();
        m_queue.erase(m_queue.begin());
        if (TrySpawnEnemyRequest(request)) return true;
    }
    return false;
}

bool EnemyDirector::EnableNextWaitingAIBehaviourTree() {
    if (m_waitingBts.empty()) return false;
    Ref<AIDetectionController> c = m_waitingBts.front();
    m_waitingBts.erase(m_waitingBts.begin());
    if (c.valid()) c->EnableAIBehaviourTree();
    return true;
}

// only in a region that still allows enemies; the requester hears about the new enemy
bool EnemyDirector::TrySpawnEnemyRequest(const EnemySpawnRequest& request) {
    if (MapGenerator* mg = MapGenerator::instance()) {
        Region* r = mg->GetRegionFromRegionId(mg->GetRegionIdFromGridCellId(request.info.cell), false);
        if (!r || !r->allowsEnemies()) return false;
    }
    BasicEnemyCharacter* e = CreateEnemy(request.info);
    if (!e) return false;
    if (request.onSpawned && request.listener.valid()) request.onSpawned(request.listener.get(), e);
    return true;
}

BasicEnemyCharacter* EnemyDirector::CreateEnemy(const EnemySpawnInfo& info, bool ignoreMax) {
    if (!ignoreMax && ActiveEnemiesCount() >= MaxNumEnemiesAllowed()) return 0;
    ObjRef prefab;
    if (!TryGetEnemyCharacterPrefab(info.archetype, info.rank, info.shiny, prefab)) {
        CRAB_LOG("EnemyDirector: no prefab for archetype %d\n", info.archetype);
        return 0;
    }
    MapGenerator* mg = MapGenerator::instance();
    Vec2 p = mg ? mg->GetWorldPosFromGridCellId(info.cell) : Vec2((float)info.cell.X, (float)info.cell.Y);
    // on the navmesh near the cell's centre (within the region's smaller side)
    if (mg) {
        NavHit hit;
        if (!NavGrid::get().samplePosition(p, (float)crab_min(mg->RegionWidth(), mg->RegionHeight()), 0xFFFFFFFFu, hit)) {
            CRAB_LOG("[EnemyDirector] Unable to CreateEnemy due to not having a valid NavMesh position at (%d, %d)\n", info.cell.X, info.cell.Y);
            return 0;
        }
        p = hit.position;
    }
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    Vec3 at(p.x, p.y, 0);
    BasicEnemyCharacter* e = pool ? pool->GetInstance<BasicEnemyCharacter>(prefab, _enemyParentTransform, &at) : 0;
    if (!e) return 0;
    if (!e->gameObject()->activeInHierarchy()) return 0;     // off the navmesh: OnEnable sent it back
    e->InitEnemy(info.archetype, info.rank, info.shiny);
    if (e->navigation()) e->navigation()->Warp(p);
    // OnEnable: the trackable joins the enemy to its region
    if (WorldMapGridCellTrackable* t = e->GridCellTrackable()) t->RefreshPosition(true);
    if (e->isDestroyed()) return 0;
    RegisterEnemy(e);
    OnEnemySpawned.invoke(e);
    return e;
}

int EnemyDirector::GetRandomShinyState() const {
    if (ChallengeRuntimeManager::IsInChallenge(Challenge_ChaosTheory)) return Shiny_Regular;
    WorldStats* ws = WorldStats::Instance();
    return (ws && Random::value() < ws->_chanceToSpawnShinyEnemy) ? Shiny_Shiny : Shiny_Regular;
}

// C#: ListExtensions.AddIfNotExists; a new one counts as spawned
void EnemyDirector::RegisterEnemy(BasicEnemyCharacter* e) {
    for (u32 i = 0; i < m_active.size(); ++i)
        if (m_active[i].get() == e) return;
    m_active.push_back(Ref<BasicEnemyCharacter>(e));
    ++TotalEnemiesSpawned;
    _isDirty = true;
}

void EnemyDirector::UnregisterEnemy(BasicEnemyCharacter* e) {
    for (u32 i = 0; i < m_active.size(); ++i) {
        if (m_active[i].get() != e) continue;
        m_active.erase(m_active.begin() + i);
        _isDirty = true;
        OnEnemyDespawned.invoke(e);
        return;
    }
}

// once the first wave is out, trees are switched on one per frame; before that straight away
void EnemyDirector::RegisterAIReadyToStart(AIDetectionController* c) {
    if (!c) return;
    if (!HasSpawnedInitialWaveOfEnemies) {
        c->EnableAIBehaviourTree();
        return;
    }
    for (u32 i = 0; i < m_waitingBts.size(); ++i)
        if (m_waitingBts[i].get() == c) return;
    m_waitingBts.push_back(Ref<AIDetectionController>(c));
}

void EnemyDirector::SetTrackedIfAlpha(BasicEnemyCharacter* enemyCharacter) {
    if (!PlayerHasTracker || !enemyCharacter) return;
    AIDetectionController* ai = enemyCharacter->detection();
    Health* h = enemyCharacter->health();
    if (!h || !h->IsAlive() || !ai || !ai->IsAlpha() || ai->IsBossOrBabyBoss()) return;
    enemyCharacter->Status().AddStatus(Status_Tracked, this);
}

void EnemyDirector::FinaliseEnemyInit(BasicEnemyCharacter* enemyCharacter) { SetTrackedIfAlpha(enemyCharacter); }

void EnemyDirector::GetCameraBounds(Vec2& center, Vec2& extents) const {
    center = Vec2(0, 0);
    extents = Vec2(0, 0);
    Camera* cam = Camera::main();
    if (!cam) return;
    float aspect = rhi() ? (float)rhi()->width() / (float)crab_max(1, rhi()->height()) : 16.0f / 9.0f;
    center = cam->transform()->position2();
    extents = Vec2((cam->orthographicSize + cam->orthographicSize) * aspect * 0.5f, (cam->orthographicSize + cam->orthographicSize) * 0.5f);
}

bool EnemyDirector::CheckAreaIsInsideBounds(const Vec2& position, float size, const Vec2& center, const Vec2& extents) {
    float minX = center.x - extents.x, maxX = center.x + extents.x, minY = center.y - extents.y, maxY = center.y + extents.y;
    bool inX = (position.x - size >= minX && position.x - size <= maxX) || (position.x + size >= minX && position.x + size <= maxX);
    bool inY = (position.y + size >= minY && position.y + size <= maxY) || (position.y - size >= minY && position.y - size <= maxY);
    return inX && inY;
}

// endless runs: enemies rank up with the player (its evolution apex level, rounded half to even as Math.Round does)
// and attack the player on sight from a given extinction level
void EnemyDirector::RecalculateEndlessRankAddition() {
    TimeManager* tm = TimeManager::instance();
    if (!tm) return;
    int level = tm->ExtinctionLevel;
    int rank = 0;
    if (level >= 1) {
        PlayerCharacter* p = PlayerCharacter::Instance();
        EvolutionHandler* eh = p ? p->evolutionHandler() : 0;
        if (!eh) return;
        double v = (double)eh->EvolutionApexLevel, f = floor(v), frac = v - f;
        rank = (int)(frac > 0.5 ? f + 1 : frac < 0.5 ? f : (fmod(f, 2.0) == 0 ? f : f + 1));
    }
    AdditionalApexRankFromEndless = rank;
    ForceAttackPlayerOnSightDueToExtinctionLevel = _extinctionLevelToForceAttackPlayerOnSight <= level;
}

// C#: OnEndlessStarted: every active enemy is killed (Health.Kill, last first), the bosses and the boss state cleared,
// the pursuit's look-ahead restored, the endless rank recalculated; the first extinction drops a boss fruit above the
// player
void EnemyDirector::OnEndlessStarted() {
    for (int i = (int)m_active.size() - 1; i >= 0; --i) {
        if (i >= (int)m_active.size()) continue;
        BasicEnemyCharacter* e = m_active[i].get();
        if (e && e->health()) e->health()->Kill();
    }
    _currentActiveBosses.clear();
    _triggerRealBossState = TriggerBoss_NotStarted;
    m_enemiesOnScreen.clear();
    m_enemiesOnScreenSet.clear();
    CurrentRegionAssociatedToEnemy.clear();
    if (bd::SharedVar* v = bd::GlobalVariables::find("PursueDynamicLookAheadValue")) v->f = _initialPursueDynamicLookAheadValue;
    RecalculateEndlessRankAddition();
    TimeManager* tm = TimeManager::instance();
    if (tm && tm->ExtinctionLevel == 1)
        if (PlayerCharacter* p = PlayerCharacter::Instance()) {
            Vec3 pos = p->transform()->position();
            DropBossFruit(Vec2(pos.x, pos.y + 3.0f));
        }
}

void EnemyDirector::UnregisterAIReadyToStart(AIDetectionController* c) {
    for (u32 i = 0; i < m_waitingBts.size(); ++i)
        if (m_waitingBts[i].get() == c) { m_waitingBts.erase(m_waitingBts.begin() + i); return; }
}

// C#: Start (the priority updates)
void EnemyDirector::start() {
    if (PriorityUpdateManager* pum = PriorityUpdateManager::Instance()) {
        pum->Register(this, UpdatePriority_High);
        pum->Register(&_enemyAI_PUMA, UpdatePriority_Critical);
    }
}

// C#: Update is the active boss's tick (the port also drops the destroyed enemies from its list)
void EnemyDirector::update() {
    for (u32 i = 0; i < m_active.size();) {
        if (!m_active[i].valid()) {
            m_active.erase(m_active.begin() + i);
            if ((int)i < _lastIndexUpdated) --_lastIndexUpdated;
        } else {
            ++i;
        }
    }
    TickActiveBossUpdate();
}

// the spawns wait for the new regions' navmesh; the first wave comes out at once with its behaviour trees enabled, later
// enemies spawn and switch on one per update
int EnemyDirector::RunPriorityBasedUpdate(int numUpdatesThisFrame) {
    (void)numUpdatesThisFrame;
    MapGenerator* map = MapGenerator::instance();
    if (!map || map->NeedsRebuildingNavMeshAfterCreatingRegions()) return FinishedForThisUpdate;
    if (HasSpawnedInitialWaveOfEnemies) {
        if (TrySpawnNextQueuedEnemy()) return RequiresMoreUpdating;
        return EnableNextWaitingAIBehaviourTree() ? RequiresMoreUpdating : FinishedForThisUpdate;
    }
    bool spawned = false;
    while (TrySpawnNextQueuedEnemy()) spawned = true;
    while (EnableNextWaitingAIBehaviourTree()) {}
    if (spawned) HasSpawnedInitialWaveOfEnemies = true;
    return FinishedForThisUpdate;
}

// the boss timer (true when it forced the bosses out), the on-screen enemies every 0.2 s and the boss countdown
bool EnemyDirector::UpdateBossTimerAndEnemiesOnScreen_PriorityBasedUpdate() {
    bool forcedBossSpawn = false;
    if (_triggerRealBossState == TriggerBoss_WaitingToReceiveWwiseEvent) {
        _remainingTimeBeforeForceSpawningBoss -= Time::deltaTime;
        if (_remainingTimeBeforeForceSpawningBoss <= 0) {
            CRAB_LOG("EnemyDirector: force spawning the bosses (the music's cue didn't come in time)\n");
            std::vector<BossSpawnInfo> bosses = _bossesToTrigger;
            SpawnBosses(bosses, _bossTimeOutOrDeathResult, _bossTimeoutDuration);
            forcedBossSpawn = true;
        }
    }
    if (forcedBossSpawn) return true;
    _timeSinceLastCalculatingOnScreenEnemies += Time::deltaTime;
    if (_timeSinceLastCalculatingOnScreenEnemies >= 0.2f || _isDirty) CalculateTotalEnemiesOnScreen();
    if (_isBossCountdownTicking) BossRequestCountdownTicked.invoke(clamp01((Time::time - _bossRequestStartTime) / 14.0f));
    return false;
}

// EnemyDirector.UPDATE_MODES (the game's static array)
static const int UPDATE_MODES[9] = {
    EnemyDirector::OnScreenOnly, EnemyDirector::OnScreenOnly, EnemyDirector::Active,
    EnemyDirector::OnScreenOnly, EnemyDirector::OnScreenOnly, EnemyDirector::NonActive,
    EnemyDirector::OnScreenOnly, EnemyDirector::OnScreenOnly, EnemyDirector::Active
};

// every _timeBetweenAiUpdates the next pass of UPDATE_MODES ticks its trees, five per update
int EnemyDirector::EnemyAI_PUMA::RunPriorityBasedUpdate(int numUpdatesThisFrame) {
    EnemyDirector* d = EnemyDirector::instance();
    if (!d) return FinishedForThisUpdate;
    if (numUpdatesThisFrame == 0) {
        bool forced = d->UpdateBossTimerAndEnemiesOnScreen_PriorityBasedUpdate();
        d->TrySortEnemySpawnRequests();
        if (forced) return RequiresMoreUpdating;
    }
    float now = Time::time;
    if (now < _timeToNextUpdate) return FinishedForThisUpdate;
    if (!d->RunBehaviourTreeUpdates_PriorityBasedUpdate(UPDATE_MODES[_currentUpdateTypeIndex])) return RequiresMoreUpdating;
    d->_lastIndexUpdated = 0;
    _timeToNextUpdate = crab_max(_timeToNextUpdate + d->TimeBetweenAiUpdates(), now);
    if (++_currentUpdateTypeIndex >= 9) _currentUpdateTypeIndex = 0;
    return FinishedForThisUpdate;
}

bool EnemyDirector::RunBehaviourTreeUpdates_PriorityBasedUpdate(int updateType) {
    _numTreesUpdatedLastFrame = 0;
    float now = Time::time;
    MapGenerator* map = MapGenerator::instance();
    for (;;) {
        if (_lastIndexUpdated >= (int)m_active.size()) return true;
        BasicEnemyCharacter* e = m_active[_lastIndexUpdated].get();
        ++_lastIndexUpdated;
        if (!e || !e->health() || !e->health()->IsAlive() || !e->isActiveAndEnabled()) continue;
        AIDetectionController* ai = e->detection();
        if (!ai || !ai->HasInitializedBt()) continue;
        BehaviorTree* behavior = e->behaviourTree();
        if (!behavior || behavior->externalBehavior().isNull()) continue;
        if (!IsEnemyOnScreen(e)) {
            WorldMapGridCellTrackable* gct = e->GridCellTrackable();
            Region* region = gct && map ? map->GetRegionFromRegionId(gct->CurrentRegionId(), false) : 0;
            if (!region) continue;
            bool update = false;
            if (region->state == RS_Active) update = (updateType & Active) != 0;
            else if (region->state == RS_LowlySimulated) update = (updateType & LowlySimulated) != 0;
            else if (region->state == RS_HighlySimulated) update = (updateType & HighlySimulated) != 0;
            if (!update) continue;
        }
        BehaviorManager::get().Tick(behavior);
        ++_numTreesUpdatedLastFrame;
        behavior->lastTickTime = now;
        if (_numTreesUpdatedLastFrame > 4) return false;
    }
}

// the living enemies of active regions inside the camera: seen in the codex (a shiny boss counts for an achievement),
// their number for the audio
void EnemyDirector::CalculateTotalEnemiesOnScreen() {
    _timeSinceLastCalculatingOnScreenEnemies = 0;
    _isDirty = false;
    m_enemiesOnScreen.clear();
    m_enemiesOnScreenSet.clear();
    // the main camera's bounds: its orthographic view (C#: the aspect of Screen.currentResolution), 2.5 deep
    Camera* cam = Camera::main();
    if (!cam) return;
    float halfHeight = cam->orthographicSize;
    float aspect = rhi() ? (float)rhi()->width() / (float)crab_max(1, rhi()->height()) : 16.0f / 9.0f;
    Vec2 center = cam->transform()->position2();
    Vec2 extents(halfHeight * 2.0f * aspect * 0.5f, halfHeight * 2.0f * 0.5f);
    CodexSaveDataSnapshot& codex = SaveManager::Instance().CurrentCodexSaveData;
    for (int i = (int)m_active.size() - 1; i >= 0; --i) {
        if (i >= (int)m_active.size()) continue;
        BasicEnemyCharacter* e = m_active[i].get();
        if (!e || !e->health()) continue;
        if (!(0 < e->health()->CurrentHealth)) continue;
        WorldMapGridCellTrackable* t = e->GridCellTrackable();
        MapGenerator* map = MapGenerator::instance();
        Region* r = t && map ? map->GetRegionFromRegionId(t->CurrentRegionId(), false) : 0;
        if (!r) continue;
        if (r->state == RS_Active) {
            bool inside = CheckEnemyIsInsideCameraBounds(e, center, extents);
            e->health()->CanPlayVisualFeedbacks = inside;      // off-screen enemies play no hit visuals
            if (!inside) continue;
            m_enemiesOnScreen.push_back(Ref<BasicEnemyCharacter>(e));
            m_enemiesOnScreenSet.insert(e);
            AIDetectionController* ai = e->detection();
            if (!ai) continue;
            codex.MarkEnemySeen(ai->EnemyArchetype(), ai->ShinyState());
            if (ai->ShinyState() == 1 && ai->IsBossOrBabyBoss())
                if (AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance()) arm->AddProgress(913, 1, false);
        } else {
            e->health()->CanPlayVisualFeedbacks = false;
            if (r->state == RS_Inactive) {
                CRAB_LOG("EnemyDirector: Found an enemy that was in an inactive area. Returning (%s)\n", e->name());
                e->Despawn();
            }
        }
    }
    _enemiesOnScreenRTPC.set((float)m_enemiesOnScreen.size());      // SetGlobalValue
    if (AudioManager* am = AudioManager::instance()) am->RefreshEnemyPrioritySystem();
}

// the enemy's position with its detection radius overlapping the camera bounds on both axes
bool EnemyDirector::CheckEnemyIsInsideCameraBounds(BasicEnemyCharacter* enemy, const Vec2& center, const Vec2& extents) const {
    if (!enemy || !enemy->detection()) return false;
    Vec2 p = enemy->transform()->position2();
    float rad = enemy->detection()->EntityRadius();
    float minX = center.x - extents.x, maxX = center.x + extents.x, minY = center.y - extents.y, maxY = center.y + extents.y;
    bool outX = (p.x - rad < minX || maxX < p.x - rad) && (p.x + rad < minX || maxX < p.x + rad);
    bool outY = (p.y + rad < minY || maxY < p.y + rad) && (p.y - rad < minY || maxY < p.y - rad);
    return !(outX || outY);
}

// ======================================================================= boss fights
bool EnemyDirector::IsCurrentActiveBoss(Component* bossEntity) const {
    if (!bossEntity) return false;
    for (u32 i = 0; i < _currentActiveBosses.size(); ++i)
        if (_currentActiveBosses[i].get() == bossEntity) return true;
    return false;
}

bool EnemyDirector::HasCurrentActiveBossesOrWaitingForOneToSpawn() const {
    return !_currentActiveBosses.empty() || _triggerRealBossState == TriggerBoss_WaitingToReceiveWwiseEvent ||
           _triggerRealBossState == TriggerBoss_SpawningBoss;
}

// PENDING RemoteConfigManager.BannedBosses / _bannedBosses (no remote config on the console; nothing is banned)
bool EnemyDirector::IsAllowedToSpawnBoss(int boss) { (void)boss; return true; }

bool EnemyDirector::ShouldTriggerWinOnDeath() const {
    // (WinIfInConferenceMode: never a conference build)
    return _autoTimeoutOrDeathResult == BossResult_Win || _autoTimeoutOrDeathResult == BossResult_FinalBossNoSurrender;
}

bool EnemyDirector::ShouldTriggerWinOnTimeout() const { return _autoTimeoutOrDeathResult == BossResult_Win; }

void EnemyDirector::TryTriggerWin(int winReason) {
    if (_autoTimeoutOrDeathResult == BossResult_Nothing) return;
    if (WorldGuiManager* gui = WorldGuiManager::instance()) gui->TryStartWinFlow(winReason);
}

// SeedIndexBased_SeedDrivenRandomValue over the run seed (seed digits like the map generator's)
SeedIndexRandom& EnemyDirector::bossGeneratorRandom() {
    if (!m_bossGeneratorSeeded) {
        static const int IDX_BOSSES[] = { 3, 10, 2, 4 };
        m_bossGeneratorRandomValue.init(RunSeed::current(), IDX_BOSSES, 4);
        m_bossGeneratorSeeded = true;
    }
    return m_bossGeneratorRandomValue;
}

SeedIndexRandom& EnemyDirector::terraformingRandom() {
    if (!m_terraformingSeeded) {
        static const int IDX_TERRAFORMING[] = { 120, 261, 1 };
        m_terraformingRandomValue.init(RunSeed::current(), IDX_TERRAFORMING, 3);
        m_terraformingSeeded = true;
    }
    return m_terraformingRandomValue;
}

SeedIndexRandom& EnemyDirector::enemyToBossGeneratorRandom() {
    if (!m_enemyToBossGeneratorSeeded) {
        static const int IDX_ENEMY_TO_BOSS[] = { 6, 2, 5, 12 };
        m_enemyToBossGeneratorRandomValue.init(RunSeed::current(), IDX_ENEMY_TO_BOSS, 4);
        m_enemyToBossGeneratorSeeded = true;
    }
    return m_enemyToBossGeneratorRandomValue;
}

// never before the first wave in the regions around the player
bool EnemyDirector::TryConvertToSuitableBossSpawnInfo(EnemySpawnInfo& spawnInfo) {
    if (spawnInfo.archetype >= 1000 && spawnInfo.archetype < 2000) return false;
    if (!ChallengeRuntimeManager::IsInChallenge(Challenge_WildWildWorld)) return false;
    if (!HasSpawnedInitialWaveOfEnemies) {
        MapGenerator* map = MapGenerator::instance();
        Region* r = map ? map->GetRegionFromRegionId(map->GetRegionIdFromGridCellId(spawnInfo.cell), false) : 0;
        if (!r || r->state == RS_Active) return false;
    }
    EnemyMappings* mappings = EnemyMappings::Instance();
    EnemyLoadout loadout;
    if (!mappings || !mappings->TryGetEnemyLoadout(spawnInfo.archetype, loadout)) return false;
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return false;
    Node terrains = loadout.SupportedTerrainsToSpawnIn();
    bool waterOnly = terrains.size() == 1 && terrains.i32(0) == TT_Water;
    float chance = waterOnly ? ws->ChanceToReplaceWaterOnlyEnemyWithBoss : ws->ChanceToReplaceLandEnemyWithBoss;
    if (chance <= enemyToBossGeneratorRandom().nextFloat(1.0f)) return false;
    const std::vector<std::pair<int, AnimationCurve> >& bosses = waterOnly ? ws->WaterOnlyBossSpawnChances : ws->LandBossSpawnChances;
    TimeManager* tm = TimeManager::instance();
    if (bosses.empty() || !tm) return false;
    float progress = tm->ProgressTime_NormalizedTimePassedSoFar();
    std::vector<int> candidates;
    std::vector<float> weights;
    for (u32 i = 0; i < bosses.size(); ++i) {
        EnemyLoadout bossLoadout;
        if (!mappings->TryGetEnemyLoadout(bosses[i].first, bossLoadout)) continue;
        float w = bosses[i].second.evaluate(progress);
        if (w <= 0) continue;
        candidates.push_back(bosses[i].first);
        weights.push_back(w);
    }
    if (candidates.empty()) return false;
    int pick = pick_weighted(&weights[0], (int)weights.size(), enemyToBossGeneratorRandom());
    spawnInfo = EnemySpawnInfo(spawnInfo.cell, pick >= 0 ? candidates[pick] : 0, EnemyRank_Alpha, Shiny_Regular);
    return true;
}

int EnemyDirector::DetermineWhichBossWillSpawn(const std::vector<int>& possibleList) {
    if (possibleList.empty()) {
        CRAB_LOG("EnemyDirector: DetermineWhichBossWillSpawn needs at least 1 possible boss\n");
        return 0;
    }
    // PENDING remote config: the banned-bosses lists are always empty on the console
    std::vector<int> allowed;
    for (u32 i = 0; i < possibleList.size(); ++i)
        if (!_bannedBossGroups.count(BossTierData::GetBossGroupForBoss(possibleList[i]))) allowed.push_back(possibleList[i]);
    SeedIndexRandom& rnd = bossGeneratorRandom();
    if (allowed.empty()) {
        int boss = possibleList[rnd.nextInt((int)possibleList.size())];
        CRAB_LOG("EnemyDirector: no boss outside the banned groups, spawning %d anyway\n", boss);
        return boss;
    }
    return allowed[rnd.nextInt((int)allowed.size())];
}

void EnemyDirector::BanBossByItsGroup(int boss) { _bannedBossGroups.insert(BossTierData::GetBossGroupForBoss(boss)); }

void EnemyDirector::DetermineWhichBossWillSpawnOffspring(const std::vector<EventMomentData>& moments) {
    _bossMomentsToSpawnOffspringIn.clear();
    WorldStats* ws = WorldStats::Instance();
    if (!ws || !ws->SpawnOffSpringWithBosses) return;
    SeedIndexRandom& rnd = bossGeneratorRandom();
    float roll = rnd.nextFloat(0.0f, 1.0f);
    bool multiple = ws->SpawnMultipleBossesOnLastRegularBossFight;
    std::vector<const SpawnRandomBoss_Event*> candidates;
    for (u32 i = 0; i < moments.size(); ++i) {
        const AEvent* e = moments[i].Event;
        if (!e || e->EventType() != EventType_SpawnRandomBoss) continue;
        const SpawnRandomBoss_Event* r = static_cast<const SpawnRandomBoss_Event*>(e);
        if (!(r->SupportsSpawningDualBosses() && multiple)) candidates.push_back(r);
    }
    if (candidates.empty()) return;
    shuffle_deterministic(candidates, rnd);
    u32 wanted = roll <= ws->ChanceToSpawn2OffSpringInRun ? 2u : 1u;
    for (u32 i = 0; i < candidates.size() && _bossMomentsToSpawnOffspringIn.size() < wanted; ++i)
        _bossMomentsToSpawnOffspringIn.push_back(candidates[i]);
}

bool EnemyDirector::IsBossMomentToSpawnOffspringIn(const SpawnRandomBoss_Event* moment) const {
    for (u32 i = 0; i < _bossMomentsToSpawnOffspringIn.size(); ++i)
        if (_bossMomentsToSpawnOffspringIn[i] == moment) return true;
    return false;
}

void EnemyDirector::RequestSpawnRealBosses(const std::vector<BossSpawnInfo>& bosses, int bossTimeOutOrDeathResult, float timeoutDuration) {
    if (_triggerRealBossState == TriggerBoss_WaitingToReceiveWwiseEvent)
        CRAB_LOG("EnemyDirector: boss requested while still waiting for the previous one\n");
    _bossesToTrigger = bosses;
    _bossTimeoutDuration = timeoutDuration;
    _triggerRealBossState = TriggerBoss_WaitingToReceiveWwiseEvent;
    _remainingTimeBeforeForceSpawningBoss = 31.0f;
    _bossTimeOutOrDeathResult = bossTimeOutOrDeathResult;
    // the countdown-to-boss music: its user cues call BossCountdownStarted / BossStartTriggered (the 31 s fallback
    // spawns the boss if they don't come)
    if (AudioManager* am = AudioManager::instance()) am->TriggerCountdownToBossMusic();
}

void EnemyDirector::BossCountdownStarted() {
    if (_triggerRealBossState != TriggerBoss_WaitingToReceiveWwiseEvent) return;
    _isBossCountdownTicking = true;
    _bossRequestStartTime = Time::time;
    OnBossCountdownStarted.invoke();
}

void EnemyDirector::BossStartTriggered() {
    if (_triggerRealBossState != TriggerBoss_WaitingToReceiveWwiseEvent) return;
    std::vector<BossSpawnInfo> bosses = _bossesToTrigger;
    SpawnBosses(bosses, _bossTimeOutOrDeathResult, _bossTimeoutDuration);
    OnBossStartTriggered.invoke();
}

// the boss request falls back to spawning after FORCE_SPAWNING_BOSS_TIMER; the countdown bar fills over 14 s

// Spawns each boss in turn (one frame apart).  A fight boss joins the active bosses, gets the fight health scaling
// and makes everything off screen and outside the arena go away; once all are out the bosses ignore each other,
// the arena closes and the boss music starts.
class DoSpawnBossesCo : public Coroutine<EnemyDirector> {
public:
    DoSpawnBossesCo(EnemyDirector* d, const std::vector<BossSpawnInfo>& bosses, int result, float timeout, const GridCellId& target, bool isWildBoss,
                    EnemyDirector::BossSpawnedCallback cb, void* user)
        : Coroutine<EnemyDirector>(d), m_bosses(bosses), m_result(result), m_timeout(timeout), m_targetSpawnCell(target), m_isWildBoss(isWildBoss),
          m_cb(cb), m_user(user), m_ringW(0), m_ringH(0), m_i(0), m_bossGroup(0) {}
    bool resume(EnemyDirector* d) {
        switch (state) {
        case 0:
            if (!m_isWildBoss) {
                d->_isBossCountdownTicking = false;
                d->_triggerRealBossState = EnemyDirector::TriggerBoss_BossSpawned;
                d->BossSpawnedTime = Time::time;
                d->_autoTimeoutOrDeathResult = m_result;
                d->_autoTimeoutDuration = m_timeout;
                d->_autoTimeoutTime = Time::time + d->_autoTimeoutDuration;
            }
            m_centerOfArena = GridCellId(m_targetSpawnCell.X, m_targetSpawnCell.Y - EnemyDirector::NUM_GRID_CELLS_BELOW_BOSS_TO_CENTER_ARENA);
            m_ringW = d->_fightingAreaGridCellsWidth;
            m_ringH = d->_fightingAreaGridCellsHeight;
            m_i = 0;
            return spawnNext(d);
        case 1:
            return afterSpawn(d);
        case 2:
            return waitForTime(d);
        case 3:
            return afterTerraform(d);
        }
        return false;
    }
private:
    // each boss in turn: a real boss of a fight first reshapes the arena with one of its terraform patterns (a pattern for
    // two real bosses when the fight has a second one), waiting for that to finish
    bool spawnNext(EnemyDirector* d) {
        while (m_i < (int)m_bosses.size()) {
            const BossSpawnInfo& info = m_bosses[m_i];
            if (!d->TryGetEnemyCharacterPrefab(info.BossArchetype, EnemyRank_Alpha, info.ShinyState, m_prefab)) {
                CRAB_LOG("EnemyDirector: no boss prefab for %d\n", info.BossArchetype);
                return false;
            }
            if (!m_isWildBoss) {
                // the ring of a lone boss may be sized by the boss
                Node prefabBoss = boss_entity_on_prefab(m_prefab);
                static const Key kOverride("_overrideRingSize"), kRing("_overwrittenRingSize"), kX("x"), kY("y"),
                    kPatterns("_possibleTerraformPatternsDatas");
                if (m_bosses.size() == 1 && prefabBoss.valid() && prefabBoss[kOverride].asBool()) {
                    m_ringW = prefabBoss[kRing][kX].asInt();
                    m_ringH = prefabBoss[kRing][kY].asInt();
                }
                TerraformPatternsDataContainer* patterns = prefabBoss.valid() ? load_so<TerraformPatternsDataContainer>(prefabBoss[kPatterns]) : 0;
                MapGenerator* mg = MapGenerator::instance();
                if (patterns && !boss_is_baby_boss(info.BossArchetype) && mg) {
                    bool isDualBoss = m_bosses.size() >= 2 && !boss_is_baby_boss(m_bosses[1].BossArchetype);
                    TerraformPatternData* pattern = patterns->GetRandomTerraformPattern(d->terraformingRandom(), isDualBoss);
                    if (mg->Terraform(pattern, m_centerOfArena, m_ringW + 1, m_ringH + 1)) {
                        state = 3;
                        waitFrame();
                        return true;
                    }
                }
            }
            if (createBoss(d)) return true;
        }
        return finish(d);
    }
    // the arena is ready: the boss itself (false when it could not be made: the next one is up)
    bool createBoss(EnemyDirector* d) {
        const BossSpawnInfo& info = m_bosses[m_i];
        EnemySpawnInfo spawn;
        spawn.cell = m_targetSpawnCell;
        spawn.archetype = info.BossArchetype;
        spawn.rank = EnemyRank_Alpha;
        spawn.shiny = info.ShinyState;
        BasicEnemyCharacter* e = d->CreateEnemy(spawn, true);
        if (!e) {
            CRAB_LOG("EnemyDirector: unable to spawn boss %d\n", info.BossArchetype);
            ++m_i;
            return false;
        }
        m_instance = e->getComponent<BossEntity>();
        BossEntity* boss = m_instance.get();
        if (!boss) {
            ++m_i;
            return false;
        }
        if (!m_isWildBoss) {
            d->_currentActiveBosses.push_back(Ref<BossEntity>(boss));
            if (d->ProtectBossDurationTimeAfterSpawn > 0) e->Status().AddStatusForTime(Status_Shielded, d, d->ProtectBossDurationTimeAfterSpawn, e);
        }
        boss->InitializeBoss(m_isWildBoss);
        state = 1;
        waitFrame();
        return true;
    }
    bool afterTerraform(EnemyDirector* d) {
        MapGenerator* mg = MapGenerator::instance();
        if (mg && mg->IsTerraforming()) {
            waitFrame();
            return true;
        }
        if (createBoss(d)) return true;
        return spawnNext(d);
    }
    // the main boss of a multi-boss fight and the extra bosses get their health scaled
    bool afterSpawn(EnemyDirector* d) {
        BossEntity* boss = m_instance.get();
        if (boss) {
            float mult = 1.0f;
            bool scale = false;
            WorldStats* ws = WorldStats::Instance();
            if (!m_mainBoss.valid()) {
                m_mainBoss = boss;
                if (m_bosses.size() > 1 && ws) { mult = ws->HealthMultiplierOfMainBossOnLastRegularBossFight; scale = true; }
            } else if (ws) {
                mult = ws->HealthMultiplierOfExtraBossesOnLastRegularBossFight;
                scale = true;
            }
            BasicEnemyCharacter* e = boss->StatCharacter();
            if (scale && e && e->health()) {
                Health* h = e->health();
                h->MaximumHealth *= mult;
                h->ResetHealthToMaxHealth();
                h->MaximumPlating *= mult;
            }
            if (!m_isWildBoss) {
                d->KillAllOutsideOfBossArenaAndScreen(false, false, false);
                WorldEvents::BossSpawned.invoke(boss);
            }
            if (m_cb) m_cb(boss, m_user);
            // a group 10 boss spawning counts for an achievement
            if (BossTierData::GetBossGroupForBoss(boss->BossArchetype()) == 10)
                if (AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance()) arm->AddProgress(1100, 1, false);
        }
        m_instance.reset();
        ++m_i;
        return spawnNext(d);
    }
    bool finish(EnemyDirector* d) {
        // fight bosses never target each other
        for (u32 a = 0; a < d->_currentActiveBosses.size(); ++a) {
            BossEntity* ba = d->_currentActiveBosses[a].get();
            if (!ba || !ba->GetAIDetectionController()) continue;
            for (u32 b = 0; b < d->_currentActiveBosses.size(); ++b) {
                BossEntity* bb = d->_currentActiveBosses[b].get();
                if (a == b || !bb || !bb->GetAIDetectionController()) continue;
                ba->GetAIDetectionController()->AddEntityToIgnore(bb->GetAIDetectionController());
            }
        }
        if (m_isWildBoss || !PlayerCharacter::IsPlayerAlive()) return false;
        BossEntity* main = m_mainBoss.get();
        if (!main) return false;
        m_bossGroup = BossTierData::GetBossGroupForBoss(main->BossArchetype());
        if (d->_blockingBrambleId == 0)
            if (MapGenerator* mg = MapGenerator::instance()) d->_blockingBrambleId = mg->CreateBlockingBramble(m_centerOfArena, m_ringW, m_ringH, m_bossGroup);
        return waitForTime(d);
    }
    bool waitForTime(EnemyDirector* d) {
        (void)d;
        if (Time::timeScale <= 0) {
            state = 2;
            waitFrame();
            return true;
        }
        // the fight's music, and the gameplay music one intensity up for after it
        if (AudioManager* am = AudioManager::instance())
            if (BossMusicChanger* bmc = am->GetBossMusicChanger()) {
                bmc->PlayBossStartMusic(m_bossGroup);
                am->IncreaseCurrentGameplayMusicIntensityLevel();
            }
        return false;
    }
    static Node boss_entity_on_prefab(const ObjRef& prefab);
    std::vector<BossSpawnInfo> m_bosses;
    int m_result;
    float m_timeout;
    GridCellId m_targetSpawnCell, m_centerOfArena;
    bool m_isWildBoss;
    EnemyDirector::BossSpawnedCallback m_cb;
    void* m_user;
    int m_ringW, m_ringH;
    int m_i;
    Ref<BossEntity> m_instance, m_mainBoss;
    ObjRef m_prefab;
    int m_bossGroup;
};

// the serialized BossEntity of a boss prefab (prefab.GetComponent<BossEntity>()), read without instantiating it
Node DoSpawnBossesCo::boss_entity_on_prefab(const ObjRef& prefab) {
    static const Key kGo("m_GameObject"), kComps("m_Component"), kComp("component");
    CobFile* f = assets().file(prefab.file);
    const CobObject* o = f ? f->find(prefab.pathId) : 0;
    if (!o) return Node();
    const CobObject* go = o->classId == CID_GameObject ? o : f->find(o->root[kGo].asRef().pathId);
    if (!go) return Node();
    for (Node::Iter it = go->root[kComps].iter(); it.valid(); it.next()) {
        const CobObject* c = f->find(it.value()[kComp].asRef().pathId);
        if (c && c->script && !strcmp(c->script, "World.Characters.Bosses.BossEntity")) return c->root;
    }
    return Node();
}

void EnemyDirector::SpawnBosses(const std::vector<BossSpawnInfo>& bosses, int bossTimeOutOrDeathResult, float timeoutDuration,
                                const GridCellId* targetCenterOfArena, bool isWildBoss, BossSpawnedCallback onSpawned, void* user) {
    if (bosses.empty()) {
        CRAB_LOG("EnemyDirector: no bosses to spawn\n");
        return;
    }
    TimeManager* tm = TimeManager::instance();
    if (tm && !tm->GameIsRunning) {
        CRAB_LOG("EnemyDirector: boss trying to spawn while the game is not running\n");
        if (!isWildBoss) _triggerRealBossState = TriggerBoss_NotStarted;
        if (onSpawned) onSpawned(0, user);
        return;
    }
    if (!isWildBoss) {
        ++_bossFightIndex;
        _triggerRealBossState = TriggerBoss_SpawningBoss;
        _currentFightBosses = bosses;
    }
    GridCellId target;
    if (targetCenterOfArena) {
        target = *targetCenterOfArena;
    } else {
        PlayerCharacter* p = PlayerCharacter::Instance();
        WorldMapGridCellTrackable* t = p ? p->GridCellTrackable() : 0;
        if (!t) return;
        target = GridCellId(t->CurrentGridCellId().X, t->CurrentGridCellId().Y + NUM_GRID_CELLS_ABOVE_PLAYER_TO_SPAWN_BOSS);
    }
    start_coroutine(new DoSpawnBossesCo(this, bosses, bossTimeOutOrDeathResult, timeoutDuration, target, isWildBoss, onSpawned, user));
}

// Each frame of a fight: the arena timer drives the enragement stages; when it runs out (and the bosses are free
// to stop) the fight times out, 15 s later at the latest.  A player who got out of the arena opens it and every
// boss comes for them.
void EnemyDirector::TickActiveBossUpdate() {
    TimeManager* tm = TimeManager::instance();
    if (!tm || !tm->GameIsRunning || !PlayerCharacter::IsPlayerAlive() || _currentActiveBosses.empty()) return;
    float normalized = clamp01((Time::time - BossSpawnedTime) / _autoTimeoutDuration);
    BossEnclosedTimeTicked.invoke(normalized);
    bool timedOut = _autoTimeoutTime <= Time::time;
    bool anyAlive = false;
    for (int i = (int)_currentActiveBosses.size() - 1; i >= 0; --i) {
        BossEntity* b = _currentActiveBosses[i].get();
        BasicEnemyCharacter* e = b ? b->StatCharacter() : 0;
        if (!e || !e->health() || !e->health()->IsAlive()) continue;
        b->TickActiveBossUpdate(normalized);
        if (timedOut) timedOut = b->CanMoveToNextEnragementStage();
        anyAlive = true;
    }
    if (Time::time >= _autoTimeoutTime && _autoTimeoutOrDeathResult != BossResult_FinalBossNoSurrender) {
        if ((timedOut && anyAlive) || Time::time >= _autoTimeoutTime + 15.0f) {
            if (!(timedOut && anyAlive)) CRAB_LOG("EnemyDirector: forced to end the boss fight (time grossly exceeded)\n");
            TriggerBossTimeout();
            return;
        }
    }
    MapGenerator* mg = MapGenerator::instance();
    PlayerCharacter* player = PlayerCharacter::Instance();
    if (!mg || !mg->IsBlockingBrambleInPlay() || !player || !player->GridCellTrackable()) return;
    GridCellId cell = player->GridCellTrackable()->CurrentGridCellId();
    if (mg->IsGridCellInBlockingBrambleArea(cell) || mg->IsGridCellOnBlockingBrambleTileWallCell(cell)) return;
    DestroyBramble();
    for (int i = (int)_currentActiveBosses.size() - 1; i >= 0; --i) {
        BossEntity* b = _currentActiveBosses[i].get();
        AIDetectionController* ai = b ? b->GetAIDetectionController() : 0;
        if (!ai) continue;
        ai->FocusAggroOnCharacter(player);
        ai->AddAggro(player, 1000.0f);
    }
}

// the bosses survived: the arena opens, they give up on the player and the boss fruit drops anyway (unless the
// timeout wins the run)
void EnemyDirector::TriggerBossTimeout() {
    if (_triggerRealBossState == TriggerBoss_BossKilled) {
        CRAB_LOG("EnemyDirector: bosses already killed when the timeout happened\n");
        return;
    }
    if (_autoTimeoutOrDeathResult == BossResult_FinalBossNoSurrender) return;
    DestroyBramble();
    for (u32 i = 0; i < _currentActiveBosses.size(); ++i) {
        BossEntity* b = _currentActiveBosses[i].get();
        if (!b) continue;
        if (PlayerCharacter::Instance() && b->GetAIDetectionController()) b->GetAIDetectionController()->ForgetAboutCharacter(PlayerCharacter::Instance());
        SaveManager::Instance().CurrentCoreSaveData.BossesDefeated.TriggerBossTimedOut(b->BossArchetype());
        WorldEvents::BossSurvived.invoke(b);
        if (!ShouldTriggerWinOnTimeout() && b->isActiveAndEnabled()) b->ReduceBossVisibility();
        ClearBossBindings(b);
    }
    if (AudioManager* am = AudioManager::instance())
        if (BossMusicChanger* bmc = am->GetBossMusicChanger()) bmc->ClearMusicState();
    TimeManager* tm = TimeManager::instance();
    if (!ShouldTriggerWinOnTimeout() && tm && tm->ExtinctionLevel <= 0 && !_currentActiveBosses.empty() && _currentActiveBosses[0].get())
        DropBossFruit(_currentActiveBosses[0]->transform()->position2());
    _currentActiveBosses.clear();
    WorldEvents::BossFightEnded.invoke(&_currentFightBosses, BossFight_BossesSurvived, _bossFightIndex);
    _currentFightBosses.clear();
    SaveManager::Instance().CurrentCodexSaveData.MarkSurvivedARegularBossEncounter();
    // C#: CoExecuteTimeOutWin: the boss's "killed" music, then the win (C#-ok: two frames before and after the music)
    if (ShouldTriggerWinOnTimeout()) {
        if (AudioManager* am = AudioManager::instance())
            if (BossMusicChanger* bmc = am->GetBossMusicChanger()) bmc->PlayBossDiedMusic();   // C#: BossMusicChanger.TriggerGameWinMusic (one body with PlayBossDiedMusic)
        TryTriggerWin(RunEndReason_WonBySurviving);
    }
}

void EnemyDirector::MarkBossDead(BossEntity* boss) {
    if (!boss || boss->IsWildBoss() || !IsCurrentActiveBoss(boss) || _triggerRealBossState != TriggerBoss_BossSpawned) return;
    if (BasicEnemyCharacter* e = boss->StatCharacter()) {
        e->OnDeathAnimComplete.add<EnemyDirector, &EnemyDirector::BossDefeatedAnimationFinished>(this);
        m_bossDeathBindings.push_back(Ref<StatCharacter>(e));
        SaveManager::Instance().CurrentCoreSaveData.BossesDefeated.TriggerBossKilled(boss->BossArchetype(),
                                                                                    (float)round_half_even(Time::time - BossSpawnedTime));
    }
    for (u32 i = 0; i < _currentActiveBosses.size(); ++i) {
        BossEntity* b = _currentActiveBosses[i].get();
        BasicEnemyCharacter* e = b ? b->StatCharacter() : 0;
        if (e && e->health() && e->health()->IsAlive()) return;
    }
    _triggerRealBossState = TriggerBoss_BossKilled;
    if (AudioManager* am = AudioManager::instance())
        if (BossMusicChanger* bmc = am->GetBossMusicChanger()) bmc->PlayDeathMusicState();
    DestroyBramble();
    SaveManager::Instance().CurrentCodexSaveData.MarkKilledARegularBossEncounter();
}

// a dead boss's death animation ended: it leaves the fight; the last one drops the boss fruit and ends the fight
void EnemyDirector::BossDefeatedAnimationFinished(StatCharacter* statCharacter) {
    if (!statCharacter) return;
    BossEntity* boss = statCharacter->getComponent<BossEntity>();
    if (!boss) CRAB_LOG("EnemyDirector: stat character without BossEntity: %s\n", statCharacter->name());
    ClearBossBindings(boss);
    bool removed = false;
    for (u32 i = 0; i < _currentActiveBosses.size(); ++i)
        if (_currentActiveBosses[i].get() == boss) { _currentActiveBosses.erase(_currentActiveBosses.begin() + i); removed = true; break; }
    if (!removed) return;
    if (PlayerCharacter::IsPlayerAlive()) WorldEvents::BossKilled.invoke(boss);
    if (_currentActiveBosses.empty()) {
        if (AudioManager* am = AudioManager::instance())
            if (BossMusicChanger* bmc = am->GetBossMusicChanger()) bmc->ClearMusicState();
        TimeManager* tm = TimeManager::instance();
        if (tm && tm->GameIsRunning && tm->ExtinctionLevel <= 0 && !ShouldTriggerWinOnDeath() && boss)
            DropBossFruit(boss->transform()->position2() + Vec2(0, 8.0f));
        if (PlayerCharacter::IsPlayerAlive()) {
            WorldEvents::BossFightEnded.invoke(&_currentFightBosses, BossFight_BossesKilled, _bossFightIndex);
            if (_autoTimeoutOrDeathResult == BossResult_FinalBossNoSurrender)
                TryTriggerWin(WasFinalBossDeathCausedByMeteor ? RunEndReason_WonBySurviving : RunEndReason_WonByKillingBoss);
            else if (ShouldTriggerWinOnDeath())
                TryTriggerWin(RunEndReason_WonByKillingBoss);
        }
        _currentFightBosses.clear();
    }
    WorldEvents::BossRemoved.invoke(boss);
}

void EnemyDirector::ClearBossBindings(BossEntity* bossEntity) {
    BasicEnemyCharacter* e = bossEntity ? bossEntity->StatCharacter() : 0;
    if (!e) return;
    e->OnDeathAnimComplete.remove<EnemyDirector, &EnemyDirector::BossDefeatedAnimationFinished>(this);
    for (u32 i = 0; i < m_bossDeathBindings.size(); ++i)
        if (m_bossDeathBindings[i].get() == e) { m_bossDeathBindings.erase(m_bossDeathBindings.begin() + i); break; }
}

void EnemyDirector::DestroyBramble() {
    if (_blockingBrambleId == 0) return;
    if (MapGenerator* mg = MapGenerator::instance()) mg->DestroyBlockingBramble(_blockingBrambleId);
    _blockingBrambleId = 0;
}

void EnemyDirector::OnBossSpawned(BossEntity* boss) {
    (void)boss;
    if (bd::SharedVar* v = bd::GlobalVariables::find("PursueDynamicLookAheadValue")) v->f = _pursueDynamicLookAheadLimitedRangeDuringBossCombat;
}

void EnemyDirector::OnBossFightEnded(const std::vector<BossSpawnInfo>* currentFightBosses, int fightEndedState, int fightIndex) {
    (void)currentFightBosses; (void)fightEndedState; (void)fightIndex;
    if (bd::SharedVar* v = bd::GlobalVariables::find("PursueDynamicLookAheadValue")) v->f = _initialPursueDynamicLookAheadValue;
}

// The boss fruit drops near the position (a wider ring if there's no room, the player's spot as a last resort).
void EnemyDirector::DropBossFruit(const Vec2& position) {
    if (ForcePreventDroppingBossFruit) {
        CRAB_LOG("EnemyDirector: prevented from dropping the boss fruit\n");
        return;
    }
    // the Independent genetic: no boss fruit
    if (GeneticsRuntimeManager::exists() && GeneticsRuntimeManager::IsUsingGenetic(Genetic_Independent)) return;
    Vec2 drop;
    if (!FoodSpawningHelpers::TryCalculateDropPoint(position, Vec2(_bossFruitDropRadius, _bossFruitDropRadius), drop, false) &&
        !FoodSpawningHelpers::TryCalculateDropPoint(position, Vec2(_bossFruitDropRadius * 2.0f, _bossFruitDropRadius * 5.0f), drop, false)) {
        CRAB_LOG("EnemyDirector: no room to drop the boss fruit\n");
        PlayerCharacter* p = PlayerCharacter::Instance();
        drop = PlayerCharacter::IsPlayerAlive() && p ? p->transform()->position2() : position;
    }
    FoodSpawningHelpers::CreateBossFruit(drop);
    WorldEvents::BossFruitDropped.invoke();
}

// everything not on screen, not alive or outside the arena goes (despawned or killed)
void EnemyDirector::KillAllOutsideOfBossArenaAndScreen(bool kill, bool includeBosses, bool includeCharmedAllies) {
    MapGenerator* mg = MapGenerator::instance();
    for (int i = (int)m_active.size() - 1; i >= 0; --i) {
        if (i >= (int)m_active.size()) continue;
        BasicEnemyCharacter* e = m_active[i].get();
        if (!e || !e->health() || !e->health()->IsAlive()) continue;
        if (IsEnemyOnScreen(e)) continue;
        if (mg && mg->IsPositionInBlockingBrambleArea(e->transform()->position2())) continue;
        AIDetectionController* ai = e->detection();
        if (!includeBosses && ai && ai->IsBossOrBabyBoss()) continue;
        if (!includeCharmedAllies && ai && ai->IsCharmedByPlayer()) continue;
        if (kill) e->health()->Kill();
        else e->Despawn();
    }
}

void EnemyDirector::KillAllEnemies(bool kill, bool includeBosses) {
    for (int i = (int)m_active.size() - 1; i >= 0; --i) {
        if (i >= (int)m_active.size()) continue;
        BasicEnemyCharacter* e = m_active[i].get();
        if (!e || !e->health() || !e->health()->IsAlive()) continue;
        AIDetectionController* ai = e->detection();
        if (!includeBosses && ai && ai->IsBoss()) continue;
        if (kill) e->health()->Kill();
        else e->Despawn();
    }
}

} // namespace crab
