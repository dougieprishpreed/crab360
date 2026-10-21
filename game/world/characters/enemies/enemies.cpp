#include "../../ai/nav_mesh_helper.h"
#include "enemies.h"
#include "../charm.h"
#include "../../statuses/status_controller.h"
#include "../../../core/spawning_pool.h"
#include "../../ai/pack.h"
#include "../../../ai/bd/bd.h"
#include "../../items/items.h"
#include "../../navigation/nav_grid.h"
#include "../../time/time_manager.h"
#include "../../evolutions/evolution.h"
#include "../../../feedbacks/mmf.h"
#include "../../../meta/challenges.h"
#include "../../../../engine/scene/world.h"
#include "../../../../engine/physics2d/physics2d.h"
#include "../../../../engine/anim/animator.h"

namespace crab {

// ======================================================================= helpers
StatCharacter* ai_stat_character(GameObject* go) {
    if (!go || go->isDestroyed()) return 0;
    StatCharacter* s = go->getComponent<StatCharacter>();
    if (!s) s = go->transform()->root()->gameObject()->getComponent<StatCharacter>();
    return s;
}

int ai_apex_rank(StatCharacter* c) {
    if (!c) return 0;
    if (c->IsPlayerCharacter()) {
        // EvolutionHandler.EvolutionApexLevel accumulates affinity apex scores per evolution;
        // approximated by the number of evolutions gained (level - 1).
        EvolutionHandler* eh = static_cast<PlayerCharacter*>(c)->evolutionHandler();
        int lvl = eh ? eh->EvolutionLevel : 1;
        return crab_max(0, lvl - 1);
    }
    if (c->typeInfo()->isA(&BasicEnemyCharacter::s_type)) {
        AIDetectionController* d = static_cast<BasicEnemyCharacter*>(c)->detection();
        return d ? d->ApexRank() : 0;
    }
    return 0;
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
      _frequencyToUpdateReturnToOwnerSpeed(0.25f), _timeLastRecalculatedMovementSpeed(0), m_moving(false) {}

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
    if (_enemyCharacter && _enemyCharacter->controller()) _enemyCharacter->controller()->SetMovement(Vec3(v.x, v.y, 0));
    bool moving = v.sqrLength() > 0.01f;
    if (_enemyCharacter && _enemyCharacter->animator()) {
        Animator* a = _enemyCharacter->animator();
        if (moving != m_moving) a->setBool("Walking", moving);
        a->setFloat("Speed", v.length());
    }
    m_moving = moving;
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
        OnAfterAttack.add<EnemyAttackManager, &EnemyAttackManager::onAfterAttack>(this);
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
    static const Key kData("_dropChancesData"), kR("_dropRadius");
    _dropChancesData = load_so<FoodDropChancesData>(d[kData]);
    _dropRadius = d[kR].asVec2(Vec2(0.1f, 3.0f));
}

void DropItemsOnDeath::OnDeath() {
    if (m_dropped) return;
    m_dropped = true;
    DropItems();
}

int DropItemsOnDeath::DropItems() {
    if (!_dropChancesData) return 0;
    int n = _dropChancesData->NumFoodItemsToDrop();
    Vec2 pos = transform()->position2();
    int made = 0;
    for (int i = 0; i < n; ++i) {
        Vec2 p;
        if (!FoodSpawningHelpers::TryCalculateDropPoint(pos, _dropRadius, p, false)) {
            Vec2 r = Random::insideUnitCircle();
            p = pos + r * Random::range(_dropRadius.x, _dropRadius.y);
        }
        if (FoodSpawningHelpers::CreateRandomFood(_dropChancesData, p, true)) ++made;
    }
    s_totalDropped += made;
    return made;
}

// ======================================================================= EnemyPassiveCharmController
CRAB_DEFINE_COMPONENT(EnemyPassiveCharmController, Component)
CRAB_REGISTER_SCRIPT(EnemyPassiveCharmController, "World.Characters.EnemyPassiveCharmController")

void EnemyPassiveCharmController::load(LoadContext& ctx, const Node& d) {
    static const Key kS("_statusVisuals"), kI("_interactableRoot");
    _statusVisuals = ctx.gameObject(d[kS]);
    _interactableRoot = ctx.gameObject(d[kI]);
}

void EnemyPassiveCharmController::awake() {
    if (_statusVisuals.valid()) _statusVisuals->setActive(false);
    if (_interactableRoot.valid()) _interactableRoot->setActive(false);
}

// ======================================================================= BasicEnemyCharacter
CRAB_DEFINE_COMPONENT(BasicEnemyCharacter, StatCharacter)
CRAB_REGISTER_SCRIPT(BasicEnemyCharacter, "World.Characters.Enemies.BasicEnemyCharacter")

BasicEnemyCharacter::BasicEnemyCharacter()
    : region(0), _basicEnemyStats(0), _enemyAttackManager(0), _aiDetectionController(0), _navMeshAgent(0), _navMeshController(0),
      _behaviourTree(0), _disappearFromMapFeedback(0), _regularMass(0.8f, 1.0f), _alphaMass(1.1f, 1.4f), m_statsReady(false),
      m_dead(false), m_registered(false), m_deathTime(-1) {}

BasicEnemyCharacter::~BasicEnemyCharacter() {}

void BasicEnemyCharacter::load(LoadContext& ctx, const Node& d) {
    StatCharacter::load(ctx, d);
    static const Key kStats("_basicEnemyStats"), kEAM("_enemyAttackManager"), kAI("_aiDetectionController"), kAgent("_navMeshAgent"),
        kNav("_navMeshController"), kBT("_behaviourTree"), kDis("_disappearFromMapFeedback"), kShiny("_shinyVfxRoot"),
        kRM("_regularEnemyDynamicMassVariation"), kAM("_alphaEnemyDynamicMassVariation");
    _basicEnemyStats = load_so<BasicEnemyStatsData>(d[kStats]);
    _enemyAttackManager = ctx.get<EnemyAttackManager>(d[kEAM]);
    _aiDetectionController = ctx.get<AIDetectionController>(d[kAI]);
    _navMeshAgent = ctx.get<NavMeshAgent>(d[kAgent]);
    _navMeshController = ctx.get<NavMeshController>(d[kNav]);
    _behaviourTree = ctx.get<BehaviorTree>(d[kBT]);
    _disappearFromMapFeedback = ctx.get<MMFeedbacks>(d[kDis]);
    _shinyVfxRoot = ctx.gameObject(d[kShiny]);
    _regularMass = d[kRM].asVec2(Vec2(0.8f, 1.0f));
    _alphaMass = d[kAM].asVec2(Vec2(1.1f, 1.4f));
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
    }
}

void BasicEnemyCharacter::start() {
    SetupInitialStats();
    if (_navMeshController) _navMeshController->InitialiseEnemyStats(this);
    if (!m_registered)
        if (EnemyDirector* d = EnemyDirector::instance()) d->RegisterEnemy(this);
    if (animator()) animator()->setBool("Alive", true);
}

void BasicEnemyCharacter::onDestroy() {
    if (EnemyDirector* d = EnemyDirector::instance()) d->UnregisterEnemy(this);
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

int BasicEnemyCharacter::Archetype() const { return _aiDetectionController ? _aiDetectionController->EnemyArchetype() : 0; }
int BasicEnemyCharacter::Rank() const { return _aiDetectionController ? _aiDetectionController->EnemyRank() : 0; }

void BasicEnemyCharacter::InitEnemy(int archetype, int rank, int shiny) {
    if (_aiDetectionController) _aiDetectionController->InitEnemy(archetype, rank, shiny);
    if (_shinyVfxRoot.valid()) _shinyVfxRoot->setActive(shiny == Shiny_Shiny);
    if (_rigidbody) {
        Vec2 m = rank == EnemyRank_Alpha ? _alphaMass : _regularMass;
        _rigidbody->mass = Random::range(m.x, m.y);
    }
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
    if (_disappearFromMapFeedback) _disappearFromMapFeedback->PlayFeedbacks(transform()->position(), 1.0f);
    world().invoke(this, &BasicEnemyCharacter::destroySelf, 1.5f);
}

void BasicEnemyCharacter::destroySelf() { world().destroy(gameObject()); }

void BasicEnemyCharacter::Despawn() {
    if (EnemyDirector* d = EnemyDirector::instance()) d->UnregisterEnemy(this);
    world().destroy(gameObject());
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

float EnemyDirector::s_timeBetweenAiUpdatesOverride = -1;

EnemyDirector::EnemyDirector()
    : TotalEnemiesSpawned(0), TotalEnemiesKilled(0), AdditionalApexRankFromEndless(0), ForceAttackPlayerOnSightDueToExtinctionLevel(false),
      HasSpawnedInitialWaveOfEnemies(false), _enemyParentTransform(0),
      _timeBetweenAiUpdates(0.075f), _extinctionLevelToForceAttackPlayerOnSight(1), m_bound(false), m_nextRepopulate(0) {}

void EnemyDirector::load(LoadContext& ctx, const Node& d) {
    static const Key kP("_enemyParentTransform"), kT("_timeBetweenAiUpdates"), kE("_extinctionLevelToForceAttackPlayerOnSight"),
        kC("_enemyMoveSpeedToDistanceStopperRangeCurve"), kSC("_enemyStatusControllerPrefab"), kHR("_hitReactionControllerPrefab"),
        kCT("_courtedTargetControllerPrefab");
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

void EnemyDirector::continueAwake() {
    register_bd_components();
    BehaviorManager::get().autoTick = false;
    m_mappings.load(GlobalGameData::field("_enemyMappings")["_enemyMappings"]);
}

void EnemyDirector::start() {
    MapGenerator* mg = MapGenerator::instance();
    if (mg && !m_bound) {
        m_bound = true;
        mg->OnRegionInitialized.add<EnemyDirector, &EnemyDirector::onRegionInitialized>(this);
        mg->OnRegionStateChanged.add<EnemyDirector, &EnemyDirector::onRegionStateChanged>(this);
        // regions generated before we started listening
        std::vector<Region*> act;
        mg->GetActiveRegions(act);
        for (u32 i = 0; i < act.size(); ++i) InitializeEnemiesInRegion(act[i]);
    }
    m_nextRepopulate = Time::time + 5.0f;
}

void EnemyDirector::continueOnDestroy() {
    MapGenerator* mg = MapGenerator::instance();
    if (mg && m_bound) {
        mg->OnRegionInitialized.remove<EnemyDirector, &EnemyDirector::onRegionInitialized>(this);
        mg->OnRegionStateChanged.remove<EnemyDirector, &EnemyDirector::onRegionStateChanged>(this);
    }
    m_bound = false;
}

int EnemyDirector::MaxNumEnemiesAllowed() const {
    TimeManager* tm = TimeManager::instance();
    float norm = tm ? tm->CurrentSnapshot().normalizedMaxEnemiesAllowed() : 0.4f;
    return crab_min(60, (int)(norm * 60.0f));
}

float EnemyDirector::EvaluateStoppingDistanceRangePointForEnemySpeed(float speed) const {
    if (_enemyMoveSpeedToDistanceStopperRangeCurve.empty()) return 1.0f;
    return clamp01(_enemyMoveSpeedToDistanceStopperRangeCurve.evaluate(speed));
}

bool EnemyDirector::TryGetEnemyCharacterPrefab(int archetype, int rank, int shiny, ObjRef& out) const {
    Node m = m_mappings.findInt(archetype);
    if (!m.valid()) return false;
    const char* order[4];
    int n = 0;
    if (rank == EnemyRank_Alpha) {
        if (shiny) order[n++] = "_alphaShinyEnemy";
        order[n++] = "_alphaEnemy";
    }
    if (shiny) order[n++] = "_basicShinyEnemy";
    order[n++] = "_basicEnemy";
    for (int i = 0; i < n; ++i) {
        ObjRef r = m[order[i]].asRef();
        if (!r.isNull()) { out = r; return true; }
    }
    return false;
}

bool EnemyDirector::SupportsTerrain(int archetype, int terrain) const {
    Node m = m_mappings.findInt(archetype);
    if (!m.valid()) return false;
    Node t = m["_supportedTerrainsToSpawnIn"];
    if (!t.size()) return true;
    for (u32 i = 0; i < t.size(); ++i)
        if (t.i32(i) == terrain) return true;
    return false;
}

int EnemyDirector::pickWeighted(const char* slot, const char* dictField, int fallback) const {
    TimeManager* tm = TimeManager::instance();
    if (!tm) return fallback;
    SerializedDict d;
    d.load(tm->CurrentSnapshot().get(slot)[dictField]);
    float total = 0;
    for (u32 i = 0; i < d.size(); ++i) total += crab_max(0.0f, d.values.f32(i));
    if (total <= 0) return fallback;
    float r = Random::range(0.0f, total);
    for (u32 i = 0; i < d.size(); ++i) {
        float w = crab_max(0.0f, d.values.f32(i));
        if (r < w) return d.keys.i32(i);
        r -= w;
    }
    return d.keys.i32(d.size() - 1);
}

bool EnemyDirector::tryFindSpawnCell(Region* r, int archetype, GridCellId& out) const {
    MapGenerator* mg = MapGenerator::instance();
    if (!mg || !r) return false;
    PlayerCharacter* pc = PlayerCharacter::Instance();
    Vec2 ppos = pc ? pc->transform()->position2() : Vec2(1e9f, 1e9f);
    for (int tries = 0; tries < 16; ++tries) {
        GridCellId c(r->cells.x + Random::range(0, r->cells.w + 1), r->cells.y + Random::range(0, r->cells.h + 1));
        if (!SupportsTerrain(archetype, mg->GetTerrainTypeAtGridCell(c))) continue;
        Vec2 p = mg->GetWorldPosFromGridCellId(c);
        if ((p - ppos).length() < 9.0f) continue;      // never pop in right next to the player
        NavGrid& g = NavGrid::get();
        if (g.valid() && !g.isWalkable(p, 0xFFFFFFFFu)) continue;
        out = c;
        return true;
    }
    return false;
}

int EnemyDirector::numEnemiesInRegion(Region* r) const {
    int n = 0;
    for (u32 i = 0; i < m_active.size(); ++i)
        if (m_active[i].get() && m_active[i]->region == r) ++n;
    for (u32 i = 0; i < m_queue.size(); ++i) {
        MapGenerator* mg = MapGenerator::instance();
        if (mg && mg->GetRegionFromRegionId(mg->GetRegionIdFromGridCellId(m_queue[i].cell), false) == r) ++n;
    }
    return n;
}

int EnemyDirector::InitializeEnemiesInRegion(Region* r) {
    if (!r || !r->allowsEnemies()) return 0;
    TimeManager* tm = TimeManager::instance();
    MinMaxFloat range;
    range.min = 5;
    range.max = 7;
    if (tm) range = tm->CurrentSnapshot().numEnemiesPerRegion();
    int wanted = Random::range((int)range.min, (int)range.max + 1) - numEnemiesInRegion(r);
    int room = MaxNumEnemiesAllowed() - ActiveEnemiesCount() - (int)m_queue.size();
    int n = crab_min(wanted, room);
    int queued = 0;
    for (int i = 0; i < n; ++i) {
        EnemySpawnInfo info;
        bool found = false;
        for (int a = 0; a < 4 && !found; ++a) {
            info.archetype = pickWeighted("EnemyTypeSpawnRates", "_weightedEnemyTypeSpawnRates", 1);
            found = tryFindSpawnCell(r, info.archetype, info.cell);
        }
        if (!found) continue;
        info.rank = pickWeighted("EnemyRankSpawnRates", "_weightedEnemyRankSpawnRates", EnemyRank_Basic);
        info.shiny = GetRandomShinyState();
        if (RequestEnqueueSpawning(info)) ++queued;
    }
    r->timeLastRepopulated = Time::time;
    return queued;
}

void EnemyDirector::onRegionInitialized(Region* r) { InitializeEnemiesInRegion(r); }

void EnemyDirector::onRegionStateChanged(Region* r, int prev) {
    (void)prev;
    if (!r || r->allowsEnemies()) return;
    // region left the simulated area: remove its (off-screen) enemies
    PlayerCharacter* pc = PlayerCharacter::Instance();
    Vec2 ppos = pc ? pc->transform()->position2() : Vec2();
    for (u32 i = 0; i < m_active.size();) {
        BasicEnemyCharacter* e = m_active[i].get();
        if (e && e->region == r && (!pc || (e->transform()->position2() - ppos).length() > 25.0f)) {
            e->Despawn();       // unregisters (erases from m_active)
            continue;
        }
        ++i;
    }
}

void EnemyDirector::repopulate() {
    MapGenerator* mg = MapGenerator::instance();
    if (!mg) return;
    std::vector<Region*> act;
    mg->GetActiveRegions(act);
    for (u32 i = 0; i < act.size(); ++i)
        if (Time::time - act[i]->timeLastRepopulated > 20.0f) InitializeEnemiesInRegion(act[i]);
}

bool EnemyDirector::RequestEnqueueSpawning(const EnemySpawnInfo& info, bool ignoreCap) {
    if (!ignoreCap && ActiveEnemiesCount() + (int)m_queue.size() >= MaxNumEnemiesAllowed()) return false;
    m_queue.push_back(info);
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
    GameObject* go = world().instantiateAt(prefab, Vec3(p.x, p.y, 0), Quat(), _enemyParentTransform);
    if (!go) return 0;
    BasicEnemyCharacter* e = go->getComponent<BasicEnemyCharacter>();
    if (!e) {
        world().destroy(go);
        return 0;
    }
    e->region = mg ? mg->GetRegionFromWorldPos(p) : 0;
    e->InitEnemy(info.archetype, info.rank, info.shiny);
    if (e->navigation()) e->navigation()->Warp(p);
    RegisterEnemy(e);
    ++TotalEnemiesSpawned;
    OnEnemySpawned.invoke(e);
    return e;
}

int EnemyDirector::GetRandomShinyState() const {
    if (ChallengeRuntimeManager::IsInChallenge(Challenge_ChaosTheory)) return Shiny_Regular;
    WorldStats* ws = WorldStats::Instance();
    return (ws && Random::value() < ws->_chanceToSpawnShinyEnemy) ? Shiny_Shiny : Shiny_Regular;
}

void EnemyDirector::RegisterEnemy(BasicEnemyCharacter* e) {
    for (u32 i = 0; i < m_active.size(); ++i)
        if (m_active[i].get() == e) return;
    m_active.push_back(Ref<BasicEnemyCharacter>(e));
}

void EnemyDirector::UnregisterEnemy(BasicEnemyCharacter* e) {
    for (u32 i = 0; i < m_active.size(); ++i) {
        if (m_active[i].get() != e) continue;
        m_active.erase(m_active.begin() + i);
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

bool EnemyDirector::IsEnemyOnScreen(BasicEnemyCharacter* e) const {
    if (!e || e->isDestroyed() || !e->gameObject()->activeInHierarchy()) return false;
    Camera* cam = Camera::main();
    if (!cam) return false;
    WorldMapGridCellTrackable* t = e->GridCellTrackable();
    MapGenerator* map = MapGenerator::instance();
    Region* r = t && map ? map->GetRegionFromRegionId(t->CurrentRegionId(), false) : 0;
    if (!r || r->state != RS_Active) return false;
    float ey = cam->orthographicSize;
    float ex = ey * (rhi() ? (float)rhi()->width() / (float)crab_max(1, rhi()->height()) : 16.0f / 9.0f);
    Vec2 c = cam->transform()->position2();
    Vec2 p = e->transform()->position2();
    float rad = e->detection() ? e->detection()->EntityRadius() : 0.5f;
    bool inX = (p.x - rad >= c.x - ex && p.x - rad <= c.x + ex) || (p.x + rad >= c.x - ex && p.x + rad <= c.x + ex);
    bool inY = (p.y + rad >= c.y - ey && p.y + rad <= c.y + ey) || (p.y - rad >= c.y - ey && p.y - rad <= c.y + ey);
    return inX && inY;
}

// endless runs: enemies rank up with the player and attack the player on sight from a given extinction level
void EnemyDirector::RecalculateEndlessRankAddition() {
    TimeManager* tm = TimeManager::instance();
    if (!tm) return;
    int level = tm->ExtinctionLevel;
    AdditionalApexRankFromEndless = level < 1 ? 0 : (PlayerCharacter::Instance() ? PlayerCharacter::Instance()->ApexRank() : 0);
    ForceAttackPlayerOnSightDueToExtinctionLevel = _extinctionLevelToForceAttackPlayerOnSight <= level;
}

void EnemyDirector::UnregisterAIReadyToStart(AIDetectionController* c) {
    for (u32 i = 0; i < m_waitingBts.size(); ++i)
        if (m_waitingBts[i].get() == c) { m_waitingBts.erase(m_waitingBts.begin() + i); return; }
}

void EnemyDirector::update() {
    // drop destroyed refs
    for (u32 i = 0; i < m_active.size();) {
        if (!m_active[i].valid()) m_active.erase(m_active.begin() + i);
        else ++i;
    }
    // spawn queued enemies (spread over frames)
    bool spawned = false;
    for (int k = 0; k < 2 && !m_queue.empty(); ++k) {
        EnemySpawnInfo info = m_queue.front();
        m_queue.erase(m_queue.begin());
        spawned = CreateEnemy(info) != 0 || spawned;
    }
    if (spawned) HasSpawnedInitialWaveOfEnemies = true;
    // enable one waiting behaviour tree per frame
    while (!m_waitingBts.empty()) {
        Ref<AIDetectionController> c = m_waitingBts.front();
        m_waitingBts.erase(m_waitingBts.begin());
        if (c.valid()) { c->EnableAIBehaviourTree(); break; }
    }
    float interval = s_timeBetweenAiUpdatesOverride >= 0 ? s_timeBetweenAiUpdatesOverride : _timeBetweenAiUpdates;
    BehaviorManager::get().update(interval, 5);
    if (Time::time >= m_nextRepopulate) {
        m_nextRepopulate = Time::time + 5.0f;
        repopulate();
    }
}

} // namespace crab
