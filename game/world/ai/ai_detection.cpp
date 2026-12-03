#include "ai_detection.h"
#include "pack.h"
#include "nav_mesh_helper.h"
#include "../characters/charm.h"
#include "../characters/enemies/enemies.h"
#include "../characters/stat_character.h"
#include "../items/items.h"
#include "../mapgen/map_generator.h"
#include "../navigation/nav_grid.h"
#include "../stats/world_stats.h"
#include "../time/time_manager.h"
#include "../world_events.h"
#include "../evolutions/evolution.h"
#include "../../ai/bd/bd.h"
#include <algorithm>
#include <float.h>

namespace crab {

CRAB_DEFINE_COMPONENT(AIDetectionController, Component)
CRAB_REGISTER_SCRIPT(AIDetectionController, "World.AI.AIDetectionController")

bool AIDetectionController::s_log = false;
int AIDetectionController::s_mealsEaten = 0;

static const float TIME_BETWEEN_UPDATES = 0.2f;     // TIME_BETWEEN_FLEE/ATTACK/FOOD_UPDATES

static GameObject* sv_go(bd::SharedVar* v) { return v ? v->gameObject() : 0; }
static void sv_set_go(bd::SharedVar* v, GameObject* g) { if (v) v->setGameObject(g); }

static bool is_spider(int archetype) { return (u32)(archetype - 2000) < 3 || (u32)(archetype - 1040) < 3 || archetype == 5020; }

AIDetectionController::AIDetectionController()
    : TimeLastDamagedByEnemy(0), TimeOfLastAIUpdate(0), CanSwitchFoodTargets(true), GetCurrentFoodItemOverrideCallbackOverride(0),
      stateChanges(0), _behaviourTree(0), _gridCellTrackable(0), _edibleItemConsumer(0), _packEntity(0), _health(0),
      _enemyCharmController(0), _enemyArchetype(0), _enemyRank(0), _shinyState(0), _generalStats(0), _fleeingStats(0),
      _hitWhileFleeingStats(0), _attackStats(0), _eatingStats(0), _wanderStats(0), _idlingStats(0), _charmEnhancementStats(0),
      _fleeCollider(0), _attackCollider(0), _detectFoodCollider(0), _preventTryingToEatSpineapples(false), m_enemyCharacter(0),
      _bossEntity(0), _additionalApexRankFromEndless(0), m_radius(0.5f), _ownTransform(0), m_bound(false),
      _angleOffset2D(0), _isCharmedBTVar(0), _charmedByBTVar(0), _forceCharmedToMoveBTVar(0), _forceCharmedToMoveToCertainLocationBTVar(0),
      _currentFleeTarget(0), _currentAttackTarget(0), _currentFoodTarget(0), _distanceRangeToCircleAttackTargetBtParam(0),
      _arrivalDistanceToCurrentAttackTargetBtParam(0), _canCircleAttackTargetBtParam(0), _preventFleeing(false), _isFleeTargetsDirty(false),
      _timeSinceLastFleeCheckUpdate(0), _timeSinceLastAttackedCurrentFleeTarget(0), _timeUntilNextCheckingWhetherToAttackCurrentFleeTarget(0),
      _isInAttackWhileFleeingState(false), _latestChanceOfHittingWhileFleeing(0), _latestBaseHitChance(0), _latestApexRankDifferenceMultiplier(0),
      _latestRemainingHpMultiplier(0), _latestNumSurroundingFleeTargetsMultiplier(0), _latestDistanceToTargetMultiplier(0),
      _wasInForceFleeStateLastUpdate(false), _timeSinceLastInteractionWithCurrentAttackTarget(0),
      _timeUntilNextCheckingWhetherToGiveUpPursuitOfAttackTarget(0), _latestChanceOfGivingUpChase(0), _isAttackTargetsDirty(false),
      _timeSinceLastAttackCheckUpdate(0), __allowAiToStartAttacking(true), m_overrideAttackScore(0), _isFoodTargetsDirty(false),
      _timeSinceLastFoodCheckUpdate(0) {}

void AIDetectionController::load(LoadContext& ctx, const Node& d) {
    static const Key kBT("_behaviourTree"), kGrid("_gridCellTrackable"), kEIC("_edibleItemConsumer"), kPack("_packEntity"),
        kPrev("_preventBeingAttackedOnSight"), kH("_health"), kCharm("_enemyCharmController"), kA("_enemyArchetype"), kR("_enemyRank"),
        kS("_shinyState"), kTips("_contextualDeathTips"), kG("_generalStats"), kF("_fleeingStats"), kHWF("_hitWhileFleeingStats"),
        kAt("_attackStats"), kE("_eatingStats"), kW("_wanderStats"), kI("_idlingStats"), kCE("_charmEnhancementStats"),
        kSens("_sensorsRoot"), kFC("_fleeCollider"), kAC("_attackCollider"), kDC("_detectFoodCollider"),
        kSpine("_preventTryingToEatSpineapples");
    _behaviourTree = ctx.get<BehaviorTree>(d[kBT]);
    _gridCellTrackable = ctx.get<WorldMapGridCellTrackable>(d[kGrid]);
    _edibleItemConsumer = ctx.get<EdibleItemConsumer>(d[kEIC]);
    _packEntity = ctx.get<PackEntity>(d[kPack]);
    load_component_list(ctx, d[kPrev], _preventBeingAttackedOnSight);
    _health = ctx.get<Health>(d[kH]);
    _enemyCharmController = ctx.get<EnemyCharmController>(d[kCharm]);
    _enemyArchetype = d[kA].asInt();
    _enemyRank = d[kR].asInt();
    _shinyState = d[kS].asInt();
    _contextualDeathTips = assets().node(d[kTips].asRef());
    if (_contextualDeathTips.valid()) {
        static const Key kList("_contextualDeathTips");
        Node list = _contextualDeathTips[kList];
        for (u32 i = 0; i < list.size(); ++i) m_contextualDeathTips.push_back(list.i32(i));
    }
    _generalStats = load_so<GeneralAiEntityStatsData>(d[kG]);
    _fleeingStats = load_so<BasicAiFleeingStatsData>(d[kF]);
    _hitWhileFleeingStats = load_so<HitWhileFleeingStatsData>(d[kHWF]);
    _attackStats = load_so<BasicAiAttackStatsData>(d[kAt]);
    _eatingStats = load_so<BasicAiEatingStatsData>(d[kE]);
    _wanderStats = load_so<BasicAiWanderStatsData>(d[kW]);
    _idlingStats = load_so<BasicAiIdlingStatsData>(d[kI]);
    _charmEnhancementStats = load_so<AiCharmEnhancementStats>(d[kCE]);
    _sensorsRoot = ctx.gameObject(d[kSens]);
    _fleeCollider = ctx.get<CircleCollider2D>(d[kFC]);
    _attackCollider = ctx.get<CircleCollider2D>(d[kAC]);
    _detectFoodCollider = ctx.get<CircleCollider2D>(d[kDC]);
    _preventTryingToEatSpineapples = d[kSpine].asBool();
}

void AIDetectionController::InitEnemy(int archetype, int rank, int shiny) {
    _enemyArchetype = archetype;
    _enemyRank = rank;
    _shinyState = shiny;
}

BasicEnemyCharacter* AIDetectionController::EnemyCharacter() const {
    if (!m_enemyCharacter) m_enemyCharacter = getComponent<BasicEnemyCharacter>();
    return m_enemyCharacter;
}

// C#: AAiStatsData.get_IsDaytime
bool AIDetectionController::isDaytime() const {
    DayAndNightCycleManager* m = DayAndNightCycleManager::instance();
    return !m || m->IsDaytime();
}

// ======================================================================= IAttackableEntity
int AIDetectionController::ApexRank() const {
    return (_generalStats ? _generalStats->apexRank[isDaytime() ? AI_DAY : AI_NIGHT] : 0) + _additionalApexRankFromEndless;
}

int AIDetectionController::EntityCharacterType() const {
    if (IsBossOrBabyBoss()) return IsFinalBoss() ? CharacterType_AI_FinalBoss : CharacterType_AI_RegularBoss;
    return CharacterType_AI_NormalEnemy;
}

StatCharacter* AIDetectionController::CharmedBy() const { return _enemyCharmController ? _enemyCharmController->CharmedBy() : 0; }
StatCharacter* AIDetectionController::RootCharmedBy() const { return _enemyCharmController ? _enemyCharmController->RootCharmedBy() : 0; }
bool AIDetectionController::IsCharmed() const { return _enemyCharmController && _enemyCharmController->IsCharmed(); }
bool AIDetectionController::IsCharmedByPlayer() const { return _enemyCharmController && _enemyCharmController->IsCharmedByPlayer(); }
StatCharacter* AIDetectionController::EntityStatCharacter() const { return EnemyCharacter(); }

bool AIDetectionController::IsPartOfAPack() const { return _packEntity && _packEntity->IsPartOfPack(); }

bool AIDetectionController::bossEntityIsWild() const {
    BossEntity* b = _bossEntity && _bossEntity->typeInfo()->isA(&BossEntity::s_type) ? static_cast<BossEntity*>(_bossEntity) : 0;
    return b && b->IsWildBoss();
}

float AIDetectionController::SeekCoverMaxDistance() const {
    return _generalStats ? _generalStats->seekCoverMaxDistance[isDaytime() ? AI_DAY : AI_NIGHT] : 0;
}
float AIDetectionController::FleeRange() const { return _fleeCollider ? _fleeCollider->radius : 0; }
float AIDetectionController::VisibleAttackRadius() const { return _attackCollider ? _attackCollider->radius : 0; }
const AnimationCurve* AIDetectionController::ReturnToCharmedOwnerSpeedMultiplierAnimationCurve() const {
    return _wanderStats ? &_wanderStats->_returnToCharmedOwnerSpeedMultiplierCurve : 0;
}
float AIDetectionController::AdditionalSpeedDeltaWhenCharmed() const { return _generalStats ? _generalStats->_additionalSpeedDeltaWhenCharmed : 0; }
bool AIDetectionController::IsForcingToLocation() const { return _forceCharmedToMoveBTVar && _forceCharmedToMoveBTVar->b; }

GameObject* AIDetectionController::AttackTarget() const { return sv_go(_currentAttackTarget); }

void AIDetectionController::SetCanUseSensors(bool canUse) { if (_sensorsRoot.valid()) _sensorsRoot->setActive(canUse); }

void AIDetectionController::ForceMoveToLocationWhenCourted(const Vec2& location) {
    if (!HasInitializedBt() || !_forceCharmedToMoveBTVar) return;
    _forceCharmedToMoveBTVar->b = true;
    if (_forceCharmedToMoveToCertainLocationBTVar) _forceCharmedToMoveToCertainLocationBTVar->v = Vec3((float)(int)location.x, (float)(int)location.y, 0);
}

void AIDetectionController::ClearMoveToLocationWhenCourted() {
    if (!HasInitializedBt() || !_forceCharmedToMoveBTVar) return;
    _forceCharmedToMoveBTVar->b = false;
    if (_forceCharmedToMoveToCertainLocationBTVar) _forceCharmedToMoveToCertainLocationBTVar->v = Vec3();
}

// ======================================================================= lifecycle
void AIDetectionController::awake() {
    _bossEntity = gameObject()->getComponentByScript("World.Characters.Bosses.BossEntity");
    if (_behaviourTree) {
        _behaviourTree->restartWhenComplete = true;
        _behaviourTree->pauseWhenDisabled = true;
        _behaviourTree->startWhenEnabled = false;
    }
}

void AIDetectionController::start() {
    BasicEnemyCharacter* e = EnemyCharacter();
    if (!e) return;
    // the larger of the physical collider and the agent radius, scaled
    float r = e->PhysicalCollider() ? e->PhysicalCollider()->radius : 0.5f;
    NavMeshAgent* agent = e->navigation() ? e->navigation()->agent() : 0;
    if (agent && agent->radius > r) r = agent->radius;
    m_radius = r * transform()->localScale().x;
    if (_health) _health->OnTookHitInfo.add<AIDetectionController, &AIDetectionController::OnTookHit>(this);
    _ownTransform = transform();
    if (_attackStats && _attackStats->CanAttack && _attackStats->_canGiveUpOnPursuit && e->AttackManager())
        e->AttackManager()->OnDealtDamage.add<AIDetectionController, &AIDetectionController::OnDealtDamage>(this);
    if (_enemyCharmController) _enemyCharmController->OnCharmedByChanged.add<AIDetectionController, &AIDetectionController::OnCharmedByChanged>(this);
    if (DayAndNightCycleManager* tod = DayAndNightCycleManager::instance())
        tod->TimeOfDayChanged.add<AIDetectionController, &AIDetectionController::onTimeOfDayChanged>(this);
    m_bound = true;
}

void AIDetectionController::onDestroy() {
    if (_health) _health->OnTookHitInfo.remove<AIDetectionController, &AIDetectionController::OnTookHit>(this);
    if (!m_bound) return;
    BasicEnemyCharacter* e = EnemyCharacter();
    if (e && e->AttackManager()) e->AttackManager()->OnDealtDamage.remove<AIDetectionController, &AIDetectionController::OnDealtDamage>(this);
    if (_enemyCharmController) _enemyCharmController->OnCharmedByChanged.remove<AIDetectionController, &AIDetectionController::OnCharmedByChanged>(this);
    if (DayAndNightCycleManager* tod = DayAndNightCycleManager::instance())
        tod->TimeOfDayChanged.remove<AIDetectionController, &AIDetectionController::onTimeOfDayChanged>(this);
    m_bound = false;
}

void AIDetectionController::onTimeOfDayChanged(int) { InitializeDayOrNightStats(); }

// assign the archetype's tree, publish the stats, then run it
void AIDetectionController::onEnable() {
    if (EnemyDirector* dir = EnemyDirector::instance()) _additionalApexRankFromEndless = dir->AdditionalApexRankFromEndless;
    // C#: BehaviourTreeManager.Rent (a copy of the archetype's tree for this enemy: the port's BehaviorTree builds its own
    // tasks from the tree; the game hands out copies it instantiated at the scene's start)
    if (_behaviourTree && _behaviourTree->externalBehavior().isNull()) {
        ObjRef tree = BehaviourTreeManager::TreeForArchetype(_enemyArchetype);
        if (!tree.isNull()) _behaviourTree->setExternalBehavior(tree);
    }
    InitialiseBehaviourTreeStats();
    TriggerWhenBehaviourTreeReady.MarkReady();
    EnableAIBehaviourTree();
}

void AIDetectionController::onDisable() {
    bool wasReady = HasInitializedBt();
    EntitiesToIgnore.clear();
    TriggerWhenBehaviourTreeReady.FullCleanse();
    SetCanUseSensors(true);
    if (wasReady) {
        if (_angleOffset2D) _angleOffset2D->f = 0;
        if (_isCharmedBTVar) _isCharmedBTVar->b = false;
        _isCharmedBTVar = 0;
        sv_set_go(_charmedByBTVar, 0);
        _angleOffset2D = 0;
        _charmedByBTVar = 0;
        if (_forceCharmedToMoveBTVar) _forceCharmedToMoveBTVar->b = false;
        if (_forceCharmedToMoveToCertainLocationBTVar) _forceCharmedToMoveToCertainLocationBTVar->v = Vec3();
        _forceCharmedToMoveBTVar = 0;
        _forceCharmedToMoveToCertainLocationBTVar = 0;
        _potentialFleeInfos.clear();
        _potentialFleeInfoLatestScores.clear();
        sv_set_go(_currentFleeTarget, 0);
        m_currentFleeTarget = EntityRef();
        _isFleeTargetsDirty = true;
        _isInAttackWhileFleeingState = false;
        _timeSinceLastAttackedCurrentFleeTarget = 0;
        _potentialAttackInfos.clear();
        _potentialAttackInfoLatestScores.clear();
        if (CurrentAttackTarget()) {
            m_currentAttackTarget = EntityRef();
            sv_set_go(_currentAttackTarget, 0);
            _timeSinceLastInteractionWithCurrentAttackTarget = 0;
            _isAttackTargetsDirty = true;
            OnAttackTargetChanged.invoke(this, 0);
        }
        _timeLastDamagedByEnemyRecordings.clear();
        m_forcedAttackTarget = EntityRef();
        __allowAiToStartAttacking = true;
        _isAttackTargetsDirty = true;
        _potentialFoodTargets.clear();
        _timeLastNoticedFoodInDetectionRange.clear();
        sv_set_go(_currentFleeTarget, 0);
        _currentFleeTarget = 0;
        sv_set_go(_currentAttackTarget, 0);
        _currentAttackTarget = 0;
        sv_set_go(_currentFoodTarget, 0);
        _currentFoodTarget = 0;
        m_currentFoodTarget = IRef<ISeeminglyEdibleItem>();
        m_currentAttackTarget = EntityRef();
        m_currentFleeTarget = EntityRef();
        _isFoodTargetsDirty = true;
    }
    if (EnemyDirector* dir = EnemyDirector::instance()) dir->UnregisterAIReadyToStart(this);
    _timeLastNoticedEnemyInFleeRange.clear();
    _timeLastNoticedEnemyInAttackRange.clear();
    _enemiesBeingConsideredForAttackingMappings.clear();
    _enemiesBeingConsideredForFleeingMappings.clear();
    _currentAiDisablers.clear();
    // stop being anyone's ally
    if (_enemyCharmController && _enemyCharmController->CharmedBy()) _enemyCharmController->ForceCharmedByCharacter(0);
}

void AIDetectionController::EnableAIBehaviourTree() {
    if (!_behaviourTree) return;
    _behaviourTree->setEnabled(true);
    BehaviorManager::get().RestartBehavior(_behaviourTree);
    BehaviorManager::get().EnableBehavior(_behaviourTree);
}

// ======================================================================= behaviour tree stats
void AIDetectionController::InitialiseBehaviourTreeStats() {
    BehaviorTree* bt = _behaviourTree;
    if (!bt) return;
    _angleOffset2D = bt->GetVariable("AngleOffset2D");
    _isCharmedBTVar = bt->GetVariable("IsCharmed");
    _charmedByBTVar = bt->GetVariable("CharmedBy");
    _forceCharmedToMoveBTVar = bt->GetVariable("ForceCharmedToMove");
    _forceCharmedToMoveToCertainLocationBTVar = bt->GetVariable("ForceCharmedToMoveToCertainLocation");
    _currentFleeTarget = bt->GetVariable("FleeTarget");
    _currentAttackTarget = bt->GetVariable("AttackTarget");
    _currentFoodTarget = bt->GetVariable("FoodTarget");
    _arrivalDistanceToCurrentAttackTargetBtParam = bt->GetVariable("ArrivalDistanceToCurrentAttackTarget_PostAttackBehaviour");
    _canCircleAttackTargetBtParam = bt->GetVariable("CanCircleAttackTarget_PostAttackBehaviour");
    _distanceRangeToCircleAttackTargetBtParam = bt->GetVariable("DistanceRangeToCircleAttackTarget_PostAttackBehaviour");
    applyStatsToBehaviourTree();
}

// the day / night values of every stats asset into the tree, and the sensor radii
void AIDetectionController::applyStatsToBehaviourTree() {
    BehaviorTree* bt = _behaviourTree;
    if (!bt || !_attackStats || !_fleeingStats || !_eatingStats || !_wanderStats || !_idlingStats) return;
    int t = isDaytime() ? AI_DAY : AI_NIGHT;
    bt->SetBool("CanAttack", _attackStats->CanAttack);
    bt->SetFloat("AttackRange", _attackStats->CanAttack ? _attackStats->attackRange[t] : 0.0f);
    if (_attackStats->CanAttack) {
        bt->SetBool("CanGoDirectlyToAttackTarget_PostAttackBehaviour", _attackStats->_allowGoDirectlyToAttackTargetPostAttack);
        bt->SetFloat("CircleAttackTargetCirclingTime_PostAttackBehaviour", _attackStats->_circleAttackTargetCirclingTime);
        RecalculateDynamicPostAttackBehaviours();
    }
    bt->SetBool("CanFlee", _fleeingStats->CanFlee);
    bt->SetFloat("FleeingRange", _fleeingStats->CanFlee ? _fleeingStats->fleeingRange[t] : 0.0f);
    bt->SetFloat("DistanceToFleeFromTarget", _fleeingStats->distanceToFleeFromTarget[t]);
    bt->SetBool("CanEat", _eatingStats->CanEat);
    bt->SetFloat("EatingRange", _eatingStats->CanEat ? _eatingStats->eatingRange[t] : 0.0f);
    bt->SetBool("CanWander", _wanderStats->CanWander);
    Vec2 wr = _wanderStats->CanWander ? _wanderStats->wanderRange[t] : Vec2();
    bt->SetFloat("WanderRange_Min", wr.x);
    bt->SetFloat("WanderRange_Max", wr.y);
    bt->SetFloat("CharmMaxDistanceFromCharmer", _wanderStats->charmMaxDistanceFromCharmer[t] + m_radius);
    bt->SetFloat("CharmReturnToCharmerSafetyProximity", _wanderStats->charmReturnToCharmerSafetyProximity[t] + m_radius);
    bt->SetBool("CanIdleBetweenWanders", _idlingStats->CanIdleBetweenWanders);
    Vec2 it = _idlingStats->CanIdleBetweenWanders ? _idlingStats->idlingTimeBetweenWanders[t] : Vec2();
    bt->SetFloat("IdlingTime_Min", it.x);
    bt->SetFloat("IdlingTime_Max", it.y);
    if (!_fleeingStats->CanFlee) {
        if (_fleeCollider) _fleeCollider->gameObject()->setActive(false);
    } else if (_fleeCollider) {
        _fleeCollider->radius = crab_max(_fleeingStats->distanceToFleeFromTarget[t], _fleeingStats->fleeingRange[t]);
        _fleeCollider->markShapeDirty();
    }
    if (!_attackStats->CanAttack) {
        if (_attackCollider) _attackCollider->gameObject()->setActive(false);
    } else if (_attackCollider) {
        float r = _attackStats->attackRange[t];
        EnemyDirector* dir = EnemyDirector::instance();
        if (IsBossOrBabyBoss() && dir && dir->IsCurrentActiveBoss(_bossEntity)) r = 100.0f;
        _attackCollider->radius = r;
        _attackCollider->markShapeDirty();
    }
    if (!_eatingStats->CanEat) {
        if (_detectFoodCollider) _detectFoodCollider->gameObject()->setActive(false);
    } else if (_detectFoodCollider) {
        _detectFoodCollider->radius = _eatingStats->eatingRange[t];
        _detectFoodCollider->markShapeDirty();
    }
}

void AIDetectionController::ForceReduceAttackVisibility() {
    if (_attackCollider) {
        _attackCollider->radius = 0.1f;
        _attackCollider->markShapeDirty();
    }
}

void AIDetectionController::OnCharmedByChanged(StatCharacter* charmer) {
    _isAttackTargetsDirty = _isFleeTargetsDirty = _isFoodTargetsDirty = true;
    if (!HasInitializedBt() || !_isCharmedBTVar) return;
    _isCharmedBTVar->b = charmer != 0;
    sv_set_go(_charmedByBTVar, charmer ? charmer->gameObject() : 0);
}

// ======================================================================= per frame
void AIDetectionController::purgeDeadEntities() {
    struct P {
        static void list(std::vector<EntityRef>& v) {
            for (u32 i = 0; i < v.size();)
                if (!v[i].valid()) v.erase(v.begin() + i);
                else ++i;
        }
    };
    P::list(_potentialFleeInfos);
    P::list(_potentialAttackInfos);
    P::list(_knownCharacterAggros);
    P::list(EntitiesToIgnore);
    for (u32 i = 0; i < _potentialFoodTargets.size();)
        if (!_potentialFoodTargets[i].valid()) _potentialFoodTargets.erase(_potentialFoodTargets.begin() + i);
        else ++i;
    _timeLastDamagedByEnemyRecordings.purge();
    _enemiesBeingConsideredForAttackingMappings.purge();
    _enemiesBeingConsideredForFleeingMappings.purge();
    _potentialFleeInfoLatestScores.purge();
    _timeLastNoticedEnemyInFleeRange.purge();
    _potentialAttackInfoLatestScores.purge();
    _timeLastNoticedEnemyInAttackRange.purge();
    _timeLastNoticedFoodInDetectionRange.purge();
    _aggroRateMappings.purge();
}

float AIDetectionController::AngleOffset2D() const { return _angleOffset2D ? _angleOffset2D->f : 0.0f; }

void AIDetectionController::lateUpdate() {
    purgeDeadEntities();
    UpdateAggroCooldowns();
    if (!_angleOffset2D) return;
    float angle = _angleOffset2D->f;
    UpdateAttackTarget(angle);
    UpdateFleeTarget(angle);
    UpdateFoodTarget(angle);
}

// ======================================================================= fleeing
void AIDetectionController::SetPreventFleeing(bool v) {
    if (v == _preventFleeing) return;
    _preventFleeing = v;
    _isFleeTargetsDirty = true;
}

bool AIDetectionController::IsInForceFleeState() const {
    if (!_fleeingStats || !_fleeingStats->_forceFleeWhenHealthIsLow || !_health) return false;
    if (_fleeingStats->_maxHealthBeforeFleeing < _health->CurrentRemainingNormalizedHealth()) return false;
    if (_preventFleeing) return false;
    return !(_enemyCharmController && _enemyCharmController->IsCharmed());
}

void AIDetectionController::ForceFleeTarget(IAttackableEntity* entity) {
    if (entity == this) return;
    SetFleeTarget(entity);
    if (entity) {
        addEntityIfMissing(_potentialFleeInfos, entity);
        _potentialFleeInfoLatestScores.set(entity, 100.0f, entity->EntityGameObject());
        _aggroRateMappings.set(entity, 100.0f, entity->EntityGameObject());
    }
    ReleaseAttackTarget();
}

// the same root charmer, an ally we (indirectly) charmed, or a pack mate
bool AIDetectionController::IsAlly(IAttackableEntity* t) const {
    if (!t) return false;
    StatCharacter* root = t->RootCharmedBy();
    if (!root) return false;
    if (root == EnemyCharacter()) return true;
    if (!_enemyCharmController) return false;
    if (_enemyCharmController->RootCharmedBy() == root) return true;
    return _packEntity && _packEntity->CheckIsInPack(t);
}

void AIDetectionController::UpdateFleeTarget(float lookAngleOffset) {
    if (!_fleeingStats || !_fleeingStats->CanFlee) return;
    BasicEnemyCharacter* e = EnemyCharacter();
    if (!e || (e->AttackManager() && e->AttackManager()->IsCurrentlyAttacking())) return;
    float now = Time::time;
    if (!_isFleeTargetsDirty && now < _timeSinceLastFleeCheckUpdate + TIME_BETWEEN_UPDATES) return;
    _timeSinceLastFleeCheckUpdate = now;
    _isFleeTargetsDirty = false;
    _wasInForceFleeStateLastUpdate = IsInForceFleeState();
    if (!_preventFleeing && GetCurrentRegionState() == RS_Active && !_potentialFleeInfos.empty()) {
        GameObject* active = sv_go(_currentFleeTarget);
        bool hasActive = active != 0;
        Vec2 pos = _ownTransform->position2();
        bool isCharmed = _enemyCharmController && _enemyCharmController->IsCharmed();
        IAttackableEntity* best = 0;
        float bestScore = -FLT_MAX;
        int considered = 0;
        std::vector<EntityRef> candidates = _potentialFleeInfos;
        for (u32 i = 0; i < candidates.size(); ++i) {
            IAttackableEntity* key = candidates[i].get();
            if (!key) continue;
            _potentialFleeInfoLatestScores.set(key, 0.0f, key->EntityGameObject());
            if (!key->EntityIsActiveAndEnabled() || key == this || (isCharmed && IsAlly(key))) continue;
            bool consider = true;
            if (_enemiesBeingConsideredForFleeingMappings.tryGet(key, consider) && !consider) continue;
            float dist = (key->EntityTransform()->position2() - pos).length();
            float score = CalculateFleeTargetScore(key, hasActive, active, now, dist, lookAngleOffset);
            if (score > 0 && score > bestScore) {
                best = key;
                bestScore = score;
            }
            ++considered;
            _potentialFleeInfoLatestScores.set(key, score, key->EntityGameObject());
        }
        if (!best) {
            if (hasActive) ReleaseFleeTarget();
            return;
        }
        if (!_isInAttackWhileFleeingState) {
            if (!hasActive || best->EntityGameObject() != active) SetFleeTarget(best);
        } else {
            _timeSinceLastAttackedCurrentFleeTarget += Time::deltaTime;
        }
        ReevaluateAttackWhileFleeingState(best, considered);
        return;
    }
    sv_set_go(_currentFleeTarget, 0);
}

void AIDetectionController::SetFleeTarget(IAttackableEntity* fleeTarget) {
    _timeSinceLastAttackedCurrentFleeTarget = 0;
    _isInAttackWhileFleeingState = false;
    removeEntity(_potentialAttackInfos, fleeTarget);
    if (!fleeTarget || !_currentFleeTarget) return;
    sv_set_go(_currentFleeTarget, fleeTarget->EntityGameObject());
    m_currentFleeTarget = EntityRef(fleeTarget);
    if (_hitWhileFleeingStats) _timeUntilNextCheckingWhetherToAttackCurrentFleeTarget = _hitWhileFleeingStats->_reevaluationTime;
}

void AIDetectionController::ReleaseFleeTarget() {
    if (!_currentFleeTarget) return;
    sv_set_go(_currentFleeTarget, 0);
    m_currentFleeTarget = EntityRef();
}

void AIDetectionController::ClearAttackWhileFleeingState() {
    _isInAttackWhileFleeingState = false;
    _isFleeTargetsDirty = true;
    _timeSinceLastAttackedCurrentFleeTarget = 0;
}

// every so often, maybe turn and fight what we flee from (cornered, healthy, outranking it, close...)
void AIDetectionController::ReevaluateAttackWhileFleeingState(IAttackableEntity* fleeTarget, int numTargets) {
    if (!_hitWhileFleeingStats || !fleeTarget || !_attackStats || !_attackStats->CanAttack) return;
    _timeUntilNextCheckingWhetherToAttackCurrentFleeTarget -= Time::deltaTime;
    if (_timeUntilNextCheckingWhetherToAttackCurrentFleeTarget > 0) return;
    _timeUntilNextCheckingWhetherToAttackCurrentFleeTarget = _hitWhileFleeingStats->_reevaluationTime;
    if (_isInAttackWhileFleeingState) {
        ClearAttackWhileFleeingState();
        ReleaseAttackTarget();
        ReleaseFleeTarget();
        return;
    }
    const HitWhileFleeingStatsData* h = _hitWhileFleeingStats;
    _latestBaseHitChance = h->baseChanceToHitWhileFleeing.evaluate(_timeSinceLastAttackedCurrentFleeTarget);
    _latestApexRankDifferenceMultiplier = h->_apexRankDifferenceMultiplier.evaluate((float)(ApexRank() - fleeTarget->ApexRank()));
    _latestRemainingHpMultiplier = h->_ownNormalizedHpRemainingMultiplier.evaluate(_health ? _health->CurrentRemainingNormalizedHealth() : 1.0f);
    _latestNumSurroundingFleeTargetsMultiplier = h->_numSurroundingTargetsToFleeFromMultiplier.evaluate((float)numTargets);
    float dist = (transform()->position2() - fleeTarget->EntityTransform()->position2()).length();
    _latestDistanceToTargetMultiplier = h->_distanceToTargetMultiplier.evaluate(dist);
    _latestChanceOfHittingWhileFleeing = _latestApexRankDifferenceMultiplier * _latestBaseHitChance * _latestRemainingHpMultiplier *
                                         _latestNumSurroundingFleeTargetsMultiplier * _latestDistanceToTargetMultiplier;
    _isInAttackWhileFleeingState = Random::value() <= _latestChanceOfHittingWhileFleeing;
    if (!_isInAttackWhileFleeingState) return;
    ReleaseFleeTarget();
    SetAttackTarget(fleeTarget);
    _timeUntilNextCheckingWhetherToAttackCurrentFleeTarget = Random::range(h->_timeoutInCaseOfBeingUnableToAttack.x, h->_timeoutInCaseOfBeingUnableToAttack.y);
}

float AIDetectionController::CalculateFleeTargetScore(IAttackableEntity* t, bool hasActive, GameObject* activeGo, float now, float dist,
                                                     float lookAngleOffset) {
    if (!t || !t->EntityGridCellTrackable()) return 0;
    MapGenerator* map = MapGenerator::instance();
    if (!map) return 0;
    if (map->IsBlockingBrambleInPlay() && _gridCellTrackable &&
        map->IsGridCellInBlockingBrambleArea(_gridCellTrackable->CurrentGridCellId()) !=
            map->IsGridCellInBlockingBrambleArea(t->EntityGridCellTrackable()->CurrentGridCellId()))
        return 0;
    StatCharacter* sc = t->EntityStatCharacter();
    if (sc && !sc->IsVisibleToEnemies()) return 0;
    if (containsEntity(EntitiesToIgnore, t)) return 0;
    GameObject* go = t->EntityGameObject();
    float score = 0;
    bool isActive = hasActive && go == activeGo;
    if (isActive) score = 5.0f;
    float noticed;
    if (_timeLastNoticedEnemyInFleeRange.tryGet(t, noticed) && now - noticed <= 1.0f) {
        score += (1.0f - (now - noticed)) * 10.0f;
        if (isActive) score += 10.0f;
    }
    float range = _fleeingStats->fleeingRange[isDaytime() ? AI_DAY : AI_NIGHT];
    float angle;
    if (dist < range && _generalStats &&
        WithinFov(_ownTransform, _generalStats->fieldOfView[isDaytime() ? AI_DAY : AI_NIGHT], range, go, lookAngleOffset, angle)) {
        _timeLastNoticedEnemyInFleeRange.set(t, now, go);
        score += 20.0f;
    }
    score += CalculateAggroScore(t);
    if (!_packEntity || _packEntity->CurrentPackSize() < 1) return score;
    return score - (float)_packEntity->ReduceFleeingChanceIncreasePerAllyInPack();
}

int AIDetectionController::GetMinApexToRunFrom() const {
    int t = isDaytime() ? AI_DAY : AI_NIGHT;
    return _additionalApexRankFromEndless + (_generalStats ? _generalStats->apexRank[t] : 0) + (_fleeingStats ? _fleeingStats->cowardlyApex[t] : 0) +
           (_packEntity ? _packEntity->ApexAttackIncreaseChance() : 0);
}

void AIDetectionController::OnTargetEnteredFleeDetectionRadius(Collider2D* c) {
    IAttackableEntity* item = c ? get_attackable(c->gameObject()) : 0;
    if (!item || item->EnemyArchetype() == _enemyArchetype) return;
    bool consider;
    if (!item->ShouldConsiderFleeingFrom()) consider = false;
    else if (_fleeingStats && _fleeingStats->ignoresArchetype(item->EnemyArchetype())) consider = false;
    else if (item->ApexRank() < GetMinApexToRunFrom()) {
        if (!IsInForceFleeState()) consider = false;
        else consider = item->ApexRank() >= 1 ? true : item->IsPlayer();
    } else consider = true;
    if (containsEntity(_potentialFleeInfos, item) || item == this) return;
    _potentialFleeInfos.push_back(EntityRef(item));
    if (!consider) {
        _enemiesBeingConsideredForFleeingMappings.tryAdd(item, false, item->EntityGameObject());
        return;
    }
    _enemiesBeingConsideredForFleeingMappings.set(item, true, item->EntityGameObject());
    _isFleeTargetsDirty = true;
}

void AIDetectionController::OnTargetExitedFleeDetectionRadius(Collider2D* c) {
    IAttackableEntity* item = c ? get_attackable(c->gameObject()) : 0;
    if (!item || item->EnemyArchetype() == _enemyArchetype) return;
    if (removeEntity(_potentialFleeInfos, item)) {
        _potentialFleeInfoLatestScores.remove(item);
        _isFleeTargetsDirty = true;
    }
}

// ======================================================================= attacking
bool AIDetectionController::IsConsideringAttacking(IAttackableEntity* entity) {
    bool v = false;
    if (!entity || !_enemiesBeingConsideredForAttackingMappings.tryGet(entity, v) || !v) return false;
    return containsEntity(_potentialAttackInfos, entity);
}

void AIDetectionController::SetAllowAiToStartAttacking(bool value) {
    __allowAiToStartAttacking = value;
    if (value) {
        _isAttackTargetsDirty = true;
        return;
    }
    if (CurrentAttackTarget() && !IsCharmed()) ReleaseAttackTarget();
}

void AIDetectionController::UpdateAttackTarget(float lookAngleOffset) {
    float dt = Time::deltaTime;
    _timeSinceLastInteractionWithCurrentAttackTarget += dt;
    if (!_attackStats || !_attackStats->CanAttack) return;
    BasicEnemyCharacter* e = EnemyCharacter();
    if (!e || (e->AttackManager() && e->AttackManager()->IsCurrentlyAttacking())) return;
    if (!__allowAiToStartAttacking) return;
    float now = Time::time;
    if (!_isAttackTargetsDirty && now < _timeSinceLastAttackCheckUpdate + TIME_BETWEEN_UPDATES) return;
    _timeSinceLastAttackCheckUpdate = now;
    _isAttackTargetsDirty = false;
    if (GetCurrentRegionState() != RS_Active) {
        ReleaseAttackTarget();
        return;
    }
    if (_potentialAttackInfos.empty()) {
        if (CurrentAttackTarget() || sv_go(_currentAttackTarget)) ReleaseAttackTarget();
        return;
    }
    GameObject* active = sv_go(_currentAttackTarget);
    bool hasActive = active != 0;
    IAttackableEntity* pick = 0;
    if (IsInForceFleeState()) {
        // fleeing for our life: only keep a target we turned on while fleeing; everything strong enough is a threat now
        if (_isInAttackWhileFleeingState) pick = CurrentAttackTarget();
        if (!_wasInForceFleeStateLastUpdate) {
            for (u32 i = 0; i < _potentialFleeInfos.size(); ++i) {
                IAttackableEntity* f = _potentialFleeInfos[i].get();
                if (f && (f->ApexRank() > 0 || f->IsPlayer())) _enemiesBeingConsideredForFleeingMappings.set(f, true, f->EntityGameObject());
            }
            _isFleeTargetsDirty = true;
        }
    } else {
        Vec2 pos = _ownTransform->position2();
        bool isCharmed = IsCharmed();
        bool charmedByPlayer = false;
        IAttackableEntity* charmerFocus = 0;
        if (isCharmed) {
            charmedByPlayer = IsCharmedByPlayer();
            StatCharacter* root = RootCharmedBy();
            ACharmController* cc = root ? root->CharmController() : 0;
            charmerFocus = cc ? cc->CurrentFocusedAttackableEntity : 0;
        }
        IAttackableEntity* forced = ForcedAttackTarget();
        if (forced && ShouldConsiderAttackingTarget(forced, isCharmed)) {
            _potentialAttackInfoLatestScores.set(forced, FLT_MAX, forced->EntityGameObject());
            pick = forced;
        } else {
            float best = -FLT_MAX;
            std::vector<EntityRef> candidates = _potentialAttackInfos;
            for (u32 i = 0; i < candidates.size(); ++i) {
                IAttackableEntity* key = candidates[i].get();
                if (!key) continue;
                _potentialAttackInfoLatestScores.set(key, 0.0f, key->EntityGameObject());
                if (!ShouldConsiderAttackingTarget(key, isCharmed)) continue;
                float bonus = 0;
                bool checkConsidered = true;
                if (charmerFocus && key == charmerFocus) {
                    bonus = 250.0f;
                    checkConsidered = false;
                }
                if (!charmedByPlayer) {
                    bool v = true;
                    if (checkConsidered && _enemiesBeingConsideredForAttackingMappings.tryGet(key, v) && !v) continue;
                } else {
                    StatCharacter* sc = key->EntityStatCharacter();
                    if (sc && sc->Status().HasStatus(Status_Tracked)) bonus += 50.0f;
                }
                int arch = key->EnemyArchetype();
                if (isCharmed || arch == 0) {
                    if (key->IsPlayer()) bonus += _attackStats->bonusAttackScoreToPlayer[isDaytime() ? AI_DAY : AI_NIGHT];
                } else if (const BasicAiAttackStatsData::EnemyAttackResponseData* r = _attackStats->TryGetResponse(arch)) {
                    if (r->_reactionToEnemy == BasicAiAttackStatsData::NeverAttack && !key->IsCharmed()) continue;
                    if (r->_reactionToEnemy == BasicAiAttackStatsData::PrioritiseAttacking) bonus += r->_bonusAttackScoreForEnemy;
                }
                WorldMapGridCellTrackable* tg = key->EntityGridCellTrackable();
                if (!tg || !CanReachTarget(tg->CurrentGridCellId(), true)) continue;
                float dist = (key->EntityTransform()->position2() - pos).length();
                float score = m_overrideAttackScore ? m_overrideAttackScore(this, key, hasActive, active, now, dist, lookAngleOffset)
                                                    : CalculateAttackTargetScore(key, hasActive, active, now, dist, lookAngleOffset);
                score += bonus;
                if (score > 0 && score > best) {
                    pick = key;
                    best = score;
                }
                _potentialAttackInfoLatestScores.set(key, score, key->EntityGameObject());
            }
        }
    }
    if (!pick) {
        if (!hasActive || _isInAttackWhileFleeingState) return;
        ReleaseAttackTarget();
        return;
    }
    if (!hasActive || pick->EntityGameObject() != active) {
        SetAttackTarget(pick);
        return;
    }
    // same target: maybe give up a fruitless chase
    if (!_attackStats->_canGiveUpOnPursuit) return;
    EnemyDirector* dir = EnemyDirector::instance();
    if (IsBossOrBabyBoss() && dir && !dir->IsActivelyInBossFight() && dir->IsCurrentActiveBoss(_bossEntity)) return;
    _timeUntilNextCheckingWhetherToGiveUpPursuitOfAttackTarget -= dt;
    if (_timeUntilNextCheckingWhetherToGiveUpPursuitOfAttackTarget > 0) return;
    _timeUntilNextCheckingWhetherToGiveUpPursuitOfAttackTarget = _attackStats->_frequencyToReevaluateWillingnessToGiveUp;
    int t = isDaytime() ? AI_DAY : AI_NIGHT;
    float chance = _attackStats->willingnessToGiveUp[t].evaluate(_timeSinceLastInteractionWithCurrentAttackTarget);
    if (chance <= 0) return;
    float remaining = 0;
    NavMeshController* nav = e->navigation();
    if (nav && nav->agent()) {
        NavMeshAgent* a = nav->agent();
        remaining = a->isOnNavMesh() && !a->pathPending() ? a->remainingDistance() : (a->transform()->position2() - a->destination()).length();
    }
    _latestChanceOfGivingUpChase = _attackStats->distanceToGiveUpCurveMultiplier[t] *
                                   _attackStats->_distanceToTargetWillingnessToGiveUpMultiplier.evaluate(remaining) * chance;
    WorldStats* ws = WorldStats::Instance();
    if (pick->IsPlayer() && ws && PlayerStats::Instance())
        _latestChanceOfGivingUpChase *= ws->GetChanceToGiveUpChasingPlayerMultiplierBasedOnSocialStat(PlayerStats::Instance()->Social.value());
    if (ws) _latestChanceOfGivingUpChase *= ws->GetEnemyWillingnessToGiveUpChasingMultiplier(isDaytime());
    if (_latestChanceOfGivingUpChase < Random::value()) return;
    ReleaseAttackTarget();
    removeEntity(_knownCharacterAggros, pick);
    _aggroRateMappings.remove(pick);
    _enemiesBeingConsideredForAttackingMappings.set(pick, false, pick->EntityGameObject());
    _isAttackTargetsDirty = true;
}

bool AIDetectionController::ShouldConsiderAttackingTarget(IAttackableEntity* t, bool isCharmed) {
    if (!t || !t->EntityIsActiveAndEnabled() || t == this) return false;
    GameObject* go = t->EntityGameObject();
    if (!go || !go->activeInHierarchy()) return false;
    StatCharacter* sc = t->EntityStatCharacter();
    if (sc) {
        if (!sc->IsVisibleToEnemies()) return false;
        if (t->EntityHealth() && !t->EntityHealth()->IsAlive()) return false;
        if (containsEntity(EntitiesToIgnore, t)) return false;
        bool targetCharmed = t->IsCharmed();
        if (isCharmed && IsAlly(t)) return false;
        if (targetCharmed && t->CharmedBy() == EnemyCharacter()) return false;
        if (!t->IsPlayer()) {
            if (!isCharmed && !targetCharmed && is_spider(t->EnemyArchetype()) && is_spider(_enemyArchetype)) return false;
            return true;
        }
        TimeManager* tm = TimeManager::instance();
        if (tm) {
            if (!tm->GameIsRunning) return false;
            BasicEnemyCharacter* own = EnemyCharacter();
            if (own && own->Status().HasStatus(Status_PassiveCharmChance)) return false;
        }
        return true;
    }
    return false;
}

void AIDetectionController::setAttackTargetRef(IAttackableEntity* e) { m_currentAttackTarget = EntityRef(e); }

void AIDetectionController::SetAttackTarget(IAttackableEntity* entity) {
    if (CurrentAttackTarget() != entity) {
        setAttackTargetRef(entity);
        _timeSinceLastInteractionWithCurrentAttackTarget = 0;
        _timeUntilNextCheckingWhetherToGiveUpPursuitOfAttackTarget = _attackStats ? _attackStats->_frequencyToReevaluateWillingnessToGiveUp : 0;
        ++stateChanges;
    }
    if (!entity || !_currentAttackTarget) return;
    sv_set_go(_currentAttackTarget, entity->EntityGameObject());
    RecalculateDynamicPostAttackBehaviours();
    OnAttackTargetChanged.invoke(this, CurrentAttackTarget());
    if (entity->IsPlayer()) {
        if (s_log) CRAB_LOG("[ai] %s#%u targets the player\n", gameObject()->name().c_str(), gameObject()->instanceId());
        WorldEvents::EnemyStartedTargettingPlayer.invoke(this);
    }
}

void AIDetectionController::ReleaseAttackTarget() {
    if (!CurrentAttackTarget()) return;
    m_currentAttackTarget = EntityRef();
    if (!_currentAttackTarget) return;
    sv_set_go(_currentAttackTarget, 0);
    _timeSinceLastInteractionWithCurrentAttackTarget = 0;
    _isAttackTargetsDirty = true;
    ++stateChanges;
    OnAttackTargetChanged.invoke(this, 0);
}

float AIDetectionController::CalculateAttackTargetScore(IAttackableEntity* t, bool hasActive, GameObject* activeGo, float now, float dist,
                                                       float lookAngleOffset) {
    if (!t) return 0;
    GameObject* go = t->EntityGameObject();
    float score = 0;
    bool isActive = hasActive && go == activeGo;
    if (isActive) score = 10.0f;
    float noticed;
    if (_timeLastNoticedEnemyInAttackRange.tryGet(t, noticed) && now - noticed <= 3.0f) {
        score += (3.0f - (now - noticed)) * 10.0f;
        if (isActive) score += 20.0f;
    }
    int tod = isDaytime() ? AI_DAY : AI_NIGHT;
    float range = _attackStats->attackRange[tod];
    float angle;
    if (dist < range && _generalStats && WithinFov(_ownTransform, _generalStats->fieldOfView[tod], range, go, lookAngleOffset, angle)) {
        _timeLastNoticedEnemyInAttackRange.set(t, now, go);
        score += 10.0f;
    }
    return CalculateAggroScore(t) + score;
}

// within our aggressivity apex band (the player when extinction forces it), unless it has a deterrent
bool AIDetectionController::WouldConsiderAttackingAsUnknownTarget(IAttackableEntity* character) {
    if (!character) return false;
    bool consider = false;
    EnemyDirector* dir = EnemyDirector::instance();
    if (character->IsPlayer() && dir && dir->ForceAttackPlayerOnSightDueToExtinctionLevel) {
        consider = true;
    } else {
        int lo, hi;
        GetAttackApexRanks(lo, hi);
        int apex = character->ApexRank();
        consider = apex >= lo && apex <= hi;
    }
    if (!consider) return false;
    const std::vector<APreventBeingAttackedOnSight*>& prev = character->PreventBeingAttackedOnSight();
    for (u32 i = 0; i < prev.size(); ++i)
        if (prev[i] && prev[i]->ShouldPreventBeingAttackedOnSight(this)) return false;
    return true;
}

void AIDetectionController::GetAttackApexRanks(int& lo, int& hi) const {
    int t = isDaytime() ? AI_DAY : AI_NIGHT;
    int own = _generalStats ? _generalStats->apexRank[t] : 0;
    int pack = _packEntity ? _packEntity->ApexAttackIncreaseChance() : 0;
    lo = (_attackStats ? _attackStats->aggressivityApex[t][0] : 0) + _additionalApexRankFromEndless + own;
    hi = (_attackStats ? _attackStats->aggressivityApex[t][1] : 0) + _additionalApexRankFromEndless + own + pack;
}

void AIDetectionController::OnTargetEnteredAttackDetectionRadius(Collider2D* c) {
    IAttackableEntity* item = c ? get_attackable(c->gameObject()) : 0;
    if (!item) return;
    if (item->EnemyArchetype() == _enemyArchetype && !item->IsCharmed()) return;
    bool consider;
    if (IsCharmedByPlayer()) {
        // the player's allies go for what the player tracks
        StatCharacter* sc = item->EntityStatCharacter();
        consider = sc && sc->Status().HasStatus(Status_Tracked);
    } else {
        if (const BasicAiAttackStatsData::EnemyAttackResponseData* r = _attackStats ? _attackStats->TryGetResponse(item->EnemyArchetype()) : 0)
            consider = r->AttackOnSight();
        else
            consider = WouldConsiderAttackingAsUnknownTarget(item);
        float chance = (_attackStats ? _attackStats->aggressivityChance[isDaytime() ? AI_DAY : AI_NIGHT] : 0) *
                       (_packEntity ? _packEntity->PackAttackChanceMultiplier() : 1.0f);
        if (item->IsPlayer())
            if (WorldStats* ws = WorldStats::Instance()) chance *= ws->EnemyAggressivityChanceTowardsPlayerMultiplier;
        if (consider && chance < 1.0f && chance < Random::value()) consider = false;
    }
    if (containsEntity(_potentialAttackInfos, item) || item == this) return;
    _potentialAttackInfos.push_back(EntityRef(item));
    if (!consider) {
        _enemiesBeingConsideredForAttackingMappings.tryAdd(item, false, item->EntityGameObject());
        return;
    }
    _enemiesBeingConsideredForAttackingMappings.set(item, true, item->EntityGameObject());
    _isAttackTargetsDirty = true;
}

void AIDetectionController::OnTargetExitedAttackDetectionRadius(Collider2D* c) {
    IAttackableEntity* item = c ? get_attackable(c->gameObject()) : 0;
    if (!item || item == ForcedAttackTarget() || item->EnemyArchetype() == _enemyArchetype) return;
    if (removeEntity(_potentialAttackInfos, item)) {
        _potentialAttackInfoLatestScores.remove(item);
        _isAttackTargetsDirty = true;
    }
}

// landing hits keeps the chase going
void AIDetectionController::OnDealtDamage(AAttackHandler*, Health* health) {
    if (_timeSinceLastInteractionWithCurrentAttackTarget > 1.0f && health && CurrentAttackTarget() && CurrentAttackTarget()->EntityHealth() == health)
        _timeSinceLastInteractionWithCurrentAttackTarget = crab_max(1.0f, _timeSinceLastInteractionWithCurrentAttackTarget - 0.5f);
    if (_isInAttackWhileFleeingState) ClearAttackWhileFleeingState();
}

// circle the target after attacking when it hit us recently, else (optionally) go straight at it
void AIDetectionController::RecalculateDynamicPostAttackBehaviours() {
    if (!_attackStats) return;
    bool canCircle = false;
    if (_attackStats->CanAttack) {
        IAttackableEntity* t = CurrentAttackTarget();
        if (_attackStats->_allowCirclingAttackTargetPostAttack && t) {
            if (!_attackStats->_allowGoDirectlyToAttackTargetPostAttack) canCircle = true;
            else {
                float last;
                if (_timeLastDamagedByEnemyRecordings.tryGet(t, last))
                    canCircle = Time::time <= last + _attackStats->_maxTimeSinceReceivedAttackByTargetToRequireCircling;
            }
            float arrive = t->EntityRadius() + m_radius;
            if (_arrivalDistanceToCurrentAttackTargetBtParam) _arrivalDistanceToCurrentAttackTargetBtParam->f = arrive + 0.2f;
            if (_distanceRangeToCircleAttackTargetBtParam)
                _distanceRangeToCircleAttackTargetBtParam->v = Vec3((float)(int)(arrive + _attackStats->_distanceRangeToCircleAttackTarget.x),
                                                                    (float)(int)(arrive + _attackStats->_distanceRangeToCircleAttackTarget.y), 0);
        }
    }
    if (_canCircleAttackTargetBtParam) _canCircleAttackTargetBtParam->b = canCircle;
}

// ======================================================================= food
void AIDetectionController::SetCurrentFoodTarget(ISeeminglyEdibleItem* e) {
    m_currentFoodTarget.p = e;
    m_currentFoodTarget.go = e ? e->EdibleGameObject() : 0;
}

void AIDetectionController::ForceFoodTarget(EdibleItem* edibleItem) {
    ReleaseAttackTarget();
    if (!_currentFleeTarget) return;
    sv_set_go(_currentFleeTarget, 0);
    m_currentFleeTarget = EntityRef();
    _potentialAttackInfos.clear();
    _potentialAttackInfoLatestScores.clear();
    _potentialFleeInfos.clear();
    _potentialFleeInfoLatestScores.clear();
    _potentialFoodTargets.clear();
    ISeeminglyEdibleItem* e = edibleItem;
    SetCurrentFoodTarget(e);
    if (!e || !_currentFoodTarget) return;
    sv_set_go(_currentFoodTarget, edibleItem->gameObject());
    _timeLastNoticedFoodInDetectionRange.set(e, Time::time, edibleItem->gameObject());
    IRef<ISeeminglyEdibleItem> r;
    r.p = e;
    r.go = edibleItem->gameObject();
    _potentialFoodTargets.push_back(r);
}

void AIDetectionController::UpdateFoodTarget(float lookAngleOffset) {
    if (!_eatingStats || !_eatingStats->CanEat) return;
    if (!CanSwitchFoodTargets && CurrentFoodTarget()) return;
    float now = Time::time;
    if (!_isFoodTargetsDirty && now < _timeSinceLastFoodCheckUpdate + TIME_BETWEEN_UPDATES) return;
    if (!IsCharmedByPlayer() || GetCurrentFoodItemOverrideCallbackOverride) {
        _timeSinceLastFoodCheckUpdate = now;
        _isFoodTargetsDirty = false;
        if (GetCurrentRegionState() == RS_Active && !_potentialFoodTargets.empty()) {
            GameObject* active = sv_go(_currentFoodTarget);
            bool hadTarget = active != 0;
            ISeeminglyEdibleItem* best = GetCurrentFoodItemOverrideCallbackOverride
                                             ? GetCurrentFoodItemOverrideCallbackOverride(this, CurrentFoodTarget(), lookAngleOffset)
                                             : GetDefaultBestFoodTarget(CurrentFoodTarget(), lookAngleOffset);
            if (best) {
                if (hadTarget && best->EdibleGameObject() == active) return;
                SetCurrentFoodTarget(best);
                sv_set_go(_currentFoodTarget, best->EdibleGameObject());
                return;
            }
            if (!hadTarget) return;
        }
    }
    SetCurrentFoodTarget(0);
    sv_set_go(_currentFoodTarget, 0);
}

ISeeminglyEdibleItem* AIDetectionController::GetDefaultBestFoodTarget(ISeeminglyEdibleItem*, float lookAngleOffset) {
    Vec2 pos = _ownTransform->position2();
    float now = Time::time;
    GameObject* active = sv_go(_currentFoodTarget);
    bool hasActive = active != 0;
    ISeeminglyEdibleItem* best = 0;
    float bestScore = -FLT_MAX;
    for (u32 i = 0; i < _potentialFoodTargets.size(); ++i) {
        ISeeminglyEdibleItem* f = _potentialFoodTargets[i].get();
        if (!f || !f->EdibleIsActiveAndEnabled()) continue;
        float dist = (f->EdibleGameObject()->transform()->position2() - pos).length();
        float score = CalculateFoodTargetScore(f, hasActive, active, now, dist, lookAngleOffset);
        if (score > 0 && score > bestScore) {
            best = f;
            bestScore = score;
        }
    }
    return best;
}

float AIDetectionController::CalculateFoodTargetScore(ISeeminglyEdibleItem* f, bool hasActive, GameObject* activeGo, float now, float dist,
                                                     float lookAngleOffset) {
    if (!f) return 0;
    GameObject* go = f->EdibleGameObject();
    if (!CanReachTarget(go, true)) return 0;
    IAttackableEntity* holder = f->PickedUpBy();
    if (holder && holder != this) return 0;
    MapGenerator* map = MapGenerator::instance();
    if (!map) return 0;
    Region* r = map->GetRegionFromRegionId(map->GetRegionIdFromWorldPos(go->transform()->position2()), false);
    if (!r || r->state != RS_Active) return 0;
    int tod = isDaytime() ? AI_DAY : AI_NIGHT;
    float score = 0;
    bool isActive = hasActive && go == activeGo;
    if (isActive) score = _eatingStats->currentFoodStickiness[tod] + 0.0f;
    // (the game normalizes the current health by itself, so the HP food preference below never applies)
    float ownHp = 1.0f;
    float noticed;
    if (_timeLastNoticedFoodInDetectionRange.tryGet(f, noticed) && now - noticed <= 3.0f) {
        score += (3.0f - (now - noticed)) * 10.0f;
        if (isActive) score += 20.0f;
    }
    float range = _eatingStats->eatingRange[tod];
    float angle;
    if (dist < range && _generalStats && WithinFov(_ownTransform, _generalStats->fieldOfView[tod], range, go, lookAngleOffset, angle)) {
        _timeLastNoticedFoodInDetectionRange.set(f, now, go);
        score += 10.0f;
    }
    float rarity = (ownHp < 1.0f && f->EdibleType() == EdibleType_HpFood) ? 10.0f : -1.0f;
    switch (f->Rarity()) {
    case 0: rarity += 3.0f; break;
    case 1: rarity += 5.0f; break;
    case 2: rarity += 8.0f; break;
    case 3: rarity += 10.0f; break;
    }
    return rarity + score;
}

void AIDetectionController::OnTargetEnteredFoodDetectionRadius(Collider2D* c) {
    if (_potentialFoodTargets.size() > 24 || !c) return;
    ISeeminglyEdibleItem* item = get_edible(c->gameObject());
    if (!item || item->EdibleCurrentState() == Edible_FullyEaten || !item->CanBeEatenByAi()) return;
    for (u32 i = 0; i < _potentialFoodTargets.size(); ++i)
        if (_potentialFoodTargets[i].p == item && _potentialFoodTargets[i].valid()) return;
    if (_preventTryingToEatSpineapples && item->IsMimicFruit()) return;
    IRef<ISeeminglyEdibleItem> r;
    r.p = item;
    r.go = item->EdibleGameObject();
    _potentialFoodTargets.push_back(r);
    _isFoodTargetsDirty = true;
}

void AIDetectionController::OnTargetExitedFoodDetectionRadius(Collider2D* c) {
    ISeeminglyEdibleItem* item = c ? get_edible(c->gameObject()) : 0;
    if (!item || !item->CanBeEatenByAi()) return;
    for (u32 i = 0; i < _potentialFoodTargets.size(); ++i)
        if (_potentialFoodTargets[i].p == item) {
            _potentialFoodTargets.erase(_potentialFoodTargets.begin() + i);
            _timeLastNoticedFoodInDetectionRange.remove(item);
            _isFoodTargetsDirty = true;
            return;
        }
}

// ======================================================================= aggro
void AIDetectionController::DrawAttention(IAttackableEntity* character, float aggroValue) {
    addEntityIfMissing(_knownCharacterAggros, character);
    addEntityIfMissing(_potentialAttackInfos, character);
    RecordAttackFromCharacter(character, aggroValue);
    _isAttackTargetsDirty = true;
}

float AIDetectionController::GetCurrentAggro(IAttackableEntity* character) {
    float v = 0;
    if (character) _aggroRateMappings.tryGet(character, v);
    return v;
}

void AIDetectionController::ForgetAboutCharacter(IAttackableEntity* character) {
    removeEntity(_knownCharacterAggros, character);
    _aggroRateMappings.remove(character);
    if (character) _enemiesBeingConsideredForAttackingMappings.set(character, false, character->EntityGameObject());
    _isAttackTargetsDirty = true;
}

// courted allies: keep attacking this one until it dies (marked with the Courted status)
void AIDetectionController::ForceAttackCharacterUntilDeath(IAttackableEntity* character) {
    if (IAttackableEntity* f = ForcedAttackTarget())
        if (StatCharacter* sc = f->EntityStatCharacter()) sc->Status().RemoveStatus(Status_CourtedAttackTarget, this);
    m_forcedAttackTarget = EntityRef(character);
    if (!character) return;
    FocusAggroOnCharacter(character);
    StatCharacter* sc = character->EntityStatCharacter();
    if (!sc || sc->IsPlayerCharacter()) return;
    sc->Status().AddStatus(Status_CourtedAttackTarget, this);
}

void AIDetectionController::FocusAggroOnCharacter(IAttackableEntity* character) {
    for (u32 i = 0; i < _knownCharacterAggros.size(); ++i) {
        IAttackableEntity* k = _knownCharacterAggros[i].get();
        if (k && k != character) _aggroRateMappings.set(k, 0.0f, k->EntityGameObject());
    }
    if (CurrentAttackTarget() && CurrentAttackTarget() != character) ReleaseAttackTarget();
    if (character == this || !character) return;
    addEntityIfMissing(_knownCharacterAggros, character);
    addEntityIfMissing(_potentialAttackInfos, character);
    _aggroRateMappings.set(character, 20.0f, character->EntityGameObject());
    _enemiesBeingConsideredForAttackingMappings.set(character, true, character->EntityGameObject());
    _isAttackTargetsDirty = true;
}

void AIDetectionController::ForgetAboutAllAttackers() {
    for (u32 i = 0; i < _knownCharacterAggros.size(); ++i) {
        IAttackableEntity* k = _knownCharacterAggros[i].get();
        if (k) _aggroRateMappings.set(k, 0.0f, k->EntityGameObject());
    }
    ReleaseAttackTarget();
}

void AIDetectionController::AddAggro(IAttackableEntity* character, float aggro) {
    if (!character || character == this) return;
    addEntityIfMissing(_knownCharacterAggros, character);
    addEntityIfMissing(_potentialAttackInfos, character);
    _aggroRateMappings.set(character, aggro, character->EntityGameObject());
    _enemiesBeingConsideredForAttackingMappings.set(character, true, character->EntityGameObject());
    _isAttackTargetsDirty = true;
}

void AIDetectionController::ForgetAggroOnCharacter(IAttackableEntity* character) {
    removeEntity(_knownCharacterAggros, character);
    _aggroRateMappings.remove(character);
    _isAttackTargetsDirty = true;
}

// being hit builds aggro on the attacker (the player's anaesthetic leech bite doesn't wake anyone up)
void AIDetectionController::OnTookHit(const HitResponseInfo& hit) {
    if (!hit.Instigator) return;
    IAttackableEntity* attacker = try_get_attackable(hit.Instigator);
    if (!attacker) return;
    bool isPlayer = attacker->IsPlayer();
    if (isPlayer) {
        PlayerCharacter* pc = dynamic_cast<PlayerCharacter*>(attacker->EntityStatCharacter());
        EvolutionHandler* eh = pc ? pc->evolutionHandler() : 0;
        CharacterAttackManager* am = pc ? pc->AttackManager() : 0;
        if (eh && am && eh->HasEvolution(Evolution_Attack_Leech) && eh->HasSpecialization(Specialization_Leech_Anaesthetic)) {
            EICCharacterAttack* a = am->CurrentActiveAttack();
            if (a && a->PlayerAttackAbilityId() == Evolution_Attack_Leech) return;
        }
    }
    float now = Time::time;
    float dmg = hit.FinalDamage;
    if (isPlayer) dmg *= 1.2f;
    BasicEnemyCharacter* own = EnemyCharacter();
    bool surrendered = isPlayer && own && own->Status().HasStatus(Status_Surrender);
    if (!surrendered) {
        float aggro = 0;
        if (!_aggroRateMappings.tryGet(attacker, aggro)) addEntityIfMissing(_knownCharacterAggros, attacker);
        aggro += crab_max(dmg, 1.0f);
        _aggroRateMappings.set(attacker, aggro, attacker->EntityGameObject());
        bool fleeing = !_attackStats || !_attackStats->CanAttack || IsInForceFleeState();
        (fleeing ? _enemiesBeingConsideredForFleeingMappings : _enemiesBeingConsideredForAttackingMappings).set(attacker, true, attacker->EntityGameObject());
        if (attacker == CurrentAttackTarget()) _timeSinceLastInteractionWithCurrentAttackTarget = 0;
    }
    _timeLastDamagedByEnemyRecordings.set(attacker, now, attacker->EntityGameObject());
    RecalculateDynamicPostAttackBehaviours();
    TimeLastDamagedByEnemy = now;
    // hitting an enemy that was about to be passively charmed breaks the spell
    if (isPlayer && hit.DamageMode == 0 && own && own->Status().HasStatus(Status_PassiveCharmChance)) own->Status().ClearStatus(Status_PassiveCharmChance);
}

void AIDetectionController::RecordAttackFromCharacter(IAttackableEntity* character, float aggroValue) {
    if (!character) return;
    if (character->IsPlayer()) {
        BasicEnemyCharacter* own = EnemyCharacter();
        if (own && own->Status().HasStatus(Status_Surrender)) return;
    }
    float aggro = 0;
    if (!_aggroRateMappings.tryGet(character, aggro)) _knownCharacterAggros.push_back(EntityRef(character));
    aggro += crab_max(aggroValue, 1.0f);
    _aggroRateMappings.set(character, aggro, character->EntityGameObject());
    if (!_attackStats) return;
    bool fleeing = !_attackStats->CanAttack || IsInForceFleeState();
    (fleeing ? _enemiesBeingConsideredForFleeingMappings : _enemiesBeingConsideredForAttackingMappings).set(character, true, character->EntityGameObject());
    if (character == CurrentAttackTarget()) _timeSinceLastInteractionWithCurrentAttackTarget = 0;
}

void AIDetectionController::UpdateAggroCooldowns() {
    float dt = Time::deltaTime;
    for (int i = (int)_knownCharacterAggros.size() - 1; i >= 0; --i) {
        IAttackableEntity* k = _knownCharacterAggros[i].get();
        if (!k) continue;
        float v = 0;
        _aggroRateMappings.tryGet(k, v);
        v -= dt;
        if (v <= 0) {
            _knownCharacterAggros.erase(_knownCharacterAggros.begin() + i);
            _aggroRateMappings.remove(k);
        } else {
            _aggroRateMappings.set(k, v, k->EntityGameObject());
        }
    }
}

float AIDetectionController::CalculateAggroScore(IAttackableEntity* t) {
    float v = 0;
    _aggroRateMappings.tryGet(t, v);
    return v * 10.0f;
}

// ======================================================================= enabling
void AIDetectionController::DisableAi(IAiDisabler* d) {
    if (!d || std::find(_currentAiDisablers.begin(), _currentAiDisablers.end(), d) != _currentAiDisablers.end()) return;
    _currentAiDisablers.push_back(d);
    if (_currentAiDisablers.size() == 1) RefreshAiState();
}

bool AIDetectionController::TryEnableAI(IAiDisabler* d) {
    std::vector<IAiDisabler*>::iterator it = std::find(_currentAiDisablers.begin(), _currentAiDisablers.end(), d);
    if (!d || it == _currentAiDisablers.end()) return false;
    _currentAiDisablers.erase(it);
    if (_currentAiDisablers.empty()) RefreshAiState();
    return true;
}

// off-screen enemies wait in the director's queue for their tree to be switched back on
void AIDetectionController::RefreshAiState() {
    EnemyDirector* dir = EnemyDirector::instance();
    if (_currentAiDisablers.empty()) {
        if (dir && !dir->IsEnemyOnScreen(EnemyCharacter()) && dir->HasSpawnedInitialWaveOfEnemies) {
            dir->RegisterAIReadyToStart(this);
            return;
        }
        EnableAIBehaviourTree();
        return;
    }
    if (_behaviourTree && _behaviourTree->enabled()) {
        _behaviourTree->DisableBehavior(true);
        _behaviourTree->setEnabled(false);
    }
    if (dir) dir->UnregisterAIReadyToStart(this);
}

int AIDetectionController::GetCurrentRegionState() const {
    MapGenerator* map = MapGenerator::instance();
    if (!_gridCellTrackable || !map) return RS_Inactive;
    Region* r = map->GetRegionFromRegionId(_gridCellTrackable->CurrentRegionId(), false);
    return r ? r->state : RS_Inactive;
}

// within view distance and inside the field of view cone around the facing direction (rotated by the BT's angle offset)
bool AIDetectionController::WithinFov(Transform* origin, float fov, float viewDistance, GameObject* target, float angleOffset2D, float& angle) const {
    if (!target) {
        angle = 0;
        return false;
    }
    if (!origin) return false;
    Vec3 d = target->transform()->position() - origin->position();
    Vec3 e = origin->rotation().toEulerDeg();
    Quat q = Quat::fromEulerDeg(e.x, e.y, e.z - angleOffset2D);
    Vec3 fwd = q.rotate(Vec3(0, 1, 0));
    float dl = d.length(), fl = fwd.length();
    float c = dl > 1e-5f && fl > 1e-5f ? crab_clamp(d.dot(fwd) / (dl * fl), -1.0f, 1.0f) : 1.0f;
    angle = dl > 1e-5f ? acosf(c) * 57.29578f : 0.0f;
    if (sqrtf(d.x * d.x + d.y * d.y) >= viewDistance) return false;
    return angle < fov * 0.5f;
}

bool AIDetectionController::CanReachTarget(GameObject* target, bool checkTerrain) const {
    MapGenerator* map = MapGenerator::instance();
    if (!target || !map) return false;
    return CanReachTarget(map->GetGridCellIdFromWorldPos(target->transform()->position2()), checkTerrain);
}

// not across a blocking bramble edge; bosses and same-terrain targets always, others if our agent can walk there
bool AIDetectionController::CanReachTarget(const GridCellId& cell, bool checkTerrain) const {
    MapGenerator* map = MapGenerator::instance();
    if (!map) return false;
    if (map->IsBlockingBrambleInPlay() && _gridCellTrackable &&
        map->IsGridCellInBlockingBrambleArea(_gridCellTrackable->CurrentGridCellId()) != map->IsGridCellInBlockingBrambleArea(cell))
        return false;
    if (!checkTerrain || IsBossOrBabyBoss()) return true;
    if (!_gridCellTrackable) return false;
    int terrain = map->GetTerrainTypeAtGridCell(cell);
    if (terrain == _gridCellTrackable->CurrentTerrainType()) return true;
    BasicEnemyCharacter* e = EnemyCharacter();
    NavMeshAgent* agent = e && e->navigation() ? e->navigation()->agent() : 0;
    if (!agent) return false;
    return (NavMeshHelper::GetTerrainTypeAsNavMeshAreaBit(terrain) & agent->areaMask) != 0;
}

// TriggerParentTriggerEnter2D / Exit2D persistent calls
bool AIDetectionController::onObjectMessage(const char* fn, Object* arg) {
    Collider2D* c = dynamic_cast<Collider2D*>(arg);
    if (strcmp(fn, "OnTargetEnteredAttackDetectionRadius") == 0) OnTargetEnteredAttackDetectionRadius(c);
    else if (strcmp(fn, "OnTargetExitedAttackDetectionRadius") == 0) OnTargetExitedAttackDetectionRadius(c);
    else if (strcmp(fn, "OnTargetEnteredFleeDetectionRadius") == 0) OnTargetEnteredFleeDetectionRadius(c);
    else if (strcmp(fn, "OnTargetExitedFleeDetectionRadius") == 0) OnTargetExitedFleeDetectionRadius(c);
    else if (strcmp(fn, "OnTargetEnteredFoodDetectionRadius") == 0) OnTargetEnteredFoodDetectionRadius(c);
    else if (strcmp(fn, "OnTargetExitedFoodDetectionRadius") == 0) OnTargetExitedFoodDetectionRadius(c);
    else return false;
    return true;
}

// ======================================================================= helpers
void AIDetectionController::addEntityIfMissing(std::vector<EntityRef>& list, IAttackableEntity* e) {
    if (e && !containsEntity(list, e)) list.push_back(EntityRef(e));
}

bool AIDetectionController::removeEntity(std::vector<EntityRef>& list, IAttackableEntity* e) {
    for (u32 i = 0; i < list.size(); ++i)
        if (list[i].p == e) {
            list.erase(list.begin() + i);
            return true;
        }
    return false;
}

bool AIDetectionController::containsEntity(const std::vector<EntityRef>& list, IAttackableEntity* e) {
    for (u32 i = 0; i < list.size(); ++i)
        if (list[i].p == e && list[i].valid()) return true;
    return false;
}

} // namespace crab
