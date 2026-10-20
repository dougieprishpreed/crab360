#include "enemies.h"
#include "../../../ai/bd/bd.h"
#include "../../items/items.h"
#include "../../navigation/nav_grid.h"
#include "../../time/time_manager.h"
#include "../../evolutions/evolution.h"
#include "../../../feedbacks/mmf.h"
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
    : MovementType(Move_Wander), _aiDetectionController(0), _navMeshAgent(0), _movementSpeedModificationController(0),
      _activeRegionRecheck(0.2f), _otherRegionsRecheck(1), _distanceNeededToMoveToRetriggerPathing(0.25f), m_character(0),
      m_followStopping(0), m_nextRecheck(0), m_moving(false) {}

void NavMeshController::load(LoadContext& ctx, const Node& d) {
    static const Key kAI("_aiDetectionController"), kAgent("_navMeshAgent"), kMS("_movementSpeedModificationController"),
        kA("_activeRegionTimeBetweenRecheckingTransformDestinationRecalculations"),
        kO("_otherRegionsTimeBetweenRecheckingTransformDestinationRecalculations"), kDist("_distanceNeededToMoveToRetriggerPathing");
    _aiDetectionController = ctx.get<AIDetectionController>(d[kAI]);
    _navMeshAgent = ctx.get<NavMeshAgent>(d[kAgent]);
    _movementSpeedModificationController = ctx.get<MovementSpeedModificationController>(d[kMS]);
    _activeRegionRecheck = d[kA].asFloat(0.2f);
    _otherRegionsRecheck = d[kO].asFloat(1);
    _distanceNeededToMoveToRetriggerPathing = d[kDist].asFloat(0.25f);
}

void NavMeshController::awake() {
    m_character = getComponent<BasicEnemyCharacter>();
    if (!_navMeshAgent) _navMeshAgent = getComponent<NavMeshAgent>();
    if (!_movementSpeedModificationController) _movementSpeedModificationController = getComponent<MovementSpeedModificationController>();
    if (_movementSpeedModificationController)
        _movementSpeedModificationController->MovementSpeedChangedEvent.add<NavMeshController, &NavMeshController::onSpeedModifierChanged>(this);
    // movement is applied through the TopDownController2D (rigidbody + collisions); the agent only steers
    if (_navMeshAgent) _navMeshAgent->updatePosition = false;
}

void NavMeshController::onDisable() {
    if (_navMeshAgent) _navMeshAgent->ResetPath();
}

void NavMeshController::InitialiseEnemyStats(BasicEnemyCharacter* c) {
    m_character = c;
    RecalculateMovementSpeed();
}

void NavMeshController::RecalculateMovementSpeed() {
    if (!_navMeshAgent || !m_character) return;
    EnemyStats& s = m_character->Stats();
    float v;
    switch (MovementType) {
    case Move_Flee: v = s.FleeSpeed.value(); break;
    case Move_Chase: v = s.ChaseSpeed.value(); break;
    case Move_PostAttack: {
        const BasicAiAttackStatsData* a = _aiDetectionController ? _aiDetectionController->attackStats() : 0;
        v = s.ChaseSpeed.value() * (a ? a->_postAttackTargetSpeedMultiplier : 1.0f);
        break;
    }
    case Move_ReturnToOwner: v = s.MovementSpeed.value() * 1.5f; break;
    default: v = s.MovementSpeed.value(); break;
    }
    if (WorldStats* ws = WorldStats::Instance()) v += ws->EnemyHiddenSpeedFlatAddition;
    if (_movementSpeedModificationController) v *= _movementSpeedModificationController->CurrentModifier();
    _navMeshAgent->speed = crab_max(0.0f, v);
}

Vec2 NavMeshController::MovementVelocity() const { return _navMeshAgent ? _navMeshAgent->velocity : Vec2(); }

bool NavMeshController::SetDestination(const Vec2& p, float stoppingDistance) {
    m_followTarget.reset();
    if (!_navMeshAgent || IsMovementDisabled()) return false;
    _navMeshAgent->stoppingDistance = crab_max(0.0f, stoppingDistance);
    _navMeshAgent->isStopped = false;
    return _navMeshAgent->SetDestination(p);
}

bool NavMeshController::SetTargetDestination(Transform* t, float stoppingDistance, const Vec2& offset) {
    if (!t) return false;
    Vec2 p = t->position2() + offset;
    bool ok = SetDestination(p, stoppingDistance);
    m_followTarget = t;
    m_followOffset = offset;
    m_followStopping = stoppingDistance;
    m_lastFollowPos = p;
    m_nextRecheck = Time::time + _activeRegionRecheck;
    return ok;
}

void NavMeshController::Stop() {
    m_followTarget.reset();
    if (_navMeshAgent) _navMeshAgent->ResetPath();
}

void NavMeshController::Warp(const Vec2& p) {
    if (_navMeshAgent) _navMeshAgent->Warp(p);
    else transform()->setPosition2(p);
    if (Rigidbody2D* rb = getComponent<Rigidbody2D>()) rb->setPosition(p);
}

bool NavMeshController::IsStopped() const { return !_navMeshAgent || _navMeshAgent->isStopped || !_navMeshAgent->hasPath(); }
bool NavMeshController::HasPath() const { return _navMeshAgent && _navMeshAgent->hasPath(); }
float NavMeshController::RemainingDistance() const { return _navMeshAgent && _navMeshAgent->hasPath() ? _navMeshAgent->remainingDistance() : 0.0f; }
float NavMeshController::Radius() const { return m_character ? m_character->Radius() : (_navMeshAgent ? _navMeshAgent->radius : 0.5f); }
Vec2 NavMeshController::Destination() const { return _navMeshAgent ? _navMeshAgent->destination() : transform()->position2(); }
float NavMeshController::Speed() const { return _navMeshAgent ? _navMeshAgent->speed : 0.0f; }

void NavMeshController::DoRefreshMovementState(bool isEnabled) {
    if (!_navMeshAgent) return;
    _navMeshAgent->isStopped = !isEnabled;
    if (!isEnabled) _navMeshAgent->velocity = Vec2();
}

void NavMeshController::update() {
    if (!_navMeshAgent) return;
    if (Transform* t = m_followTarget.get()) {
        if (Time::time >= m_nextRecheck) {
            m_nextRecheck = Time::time + _activeRegionRecheck;
            Vec2 p = t->position2() + m_followOffset;
            if ((p - m_lastFollowPos).length() > _distanceNeededToMoveToRetriggerPathing) {
                m_lastFollowPos = p;
                _navMeshAgent->SetDestination(p);
            }
        }
    }
    // feed the steering velocity to the TDE controller (moves the rigidbody, drives the orientation)
    Vec2 v = (IsMovementDisabled() || (m_character && m_character->IsDead())) ? Vec2() : _navMeshAgent->velocity;
    if (m_character && m_character->controller()) m_character->controller()->SetMovement(Vec3(v.x, v.y, 0));
    bool moving = v.sqrLength() > 0.01f;
    if (m_character && m_character->animator()) {
        Animator* a = m_character->animator();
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
CRAB_DEFINE_COMPONENT(EnemyDashManager, CharacterDashManager)
CRAB_REGISTER_SCRIPT(EnemyDashManager, "World.Evolutions.Abilities.Dashes.EnemyDashManager")
CRAB_DEFINE_COMPONENT(DamageOnTouchDamageModifier, Component)
CRAB_REGISTER_SCRIPT(DamageOnTouchDamageModifier, "World.Characters.Enemies.DamageOnTouchDamageModifier")

void EnemyAttackManager::Initialization() {
    CharacterAttackManager::Initialization();
    EquipInitialWeapons();
}

void EnemyAttackManager::onDestroy() {
    OnAfterAttack.remove<EnemyAttackManager, &EnemyAttackManager::onAfterAttack>(this);
}

void EnemyAttackManager::EquipInitialWeapons() {
    if (m_equipped) return;
    m_equipped = true;
    OnAfterAttack.add<EnemyAttackManager, &EnemyAttackManager::onAfterAttack>(this);
    static const Key kIW("InitialWeapon"), kStop("_stoppingDistanceRange"), kAnim("SingleUseAnimationParameter");
    for (int i = 0; i < 5; ++i) {
        m_stopRange[i] = Vec2();
        AAttackHandler* h = m_handlers[i];
        if (!h) continue;
        ObjRef w = assets().node(h->sourceRef())[kIW].asRef();
        if (w.isNull()) continue;
        EICCharacterAttack* a = h->ChangeWeapon(w);
        if (!a) continue;
        Node wn = assets().node(a->sourceRef());
        m_stopRange[i] = wn[kStop].asVec2();
        m_animParam[i] = wn[kAnim].asString();
    }
    RefreshDamageDealt();
}

EICCharacterAttack* EnemyAttackManager::WeaponForType(int t) const {
    AAttackHandler* h = HandlerForSlot(t - 1);
    return h ? h->CurrentAttack() : 0;
}

bool EnemyAttackManager::CanUseWeapon(int t) const {
    EICCharacterAttack* w = WeaponForType(t);
    if (!w || w->IsOnCooldown() || w->IsAttacking() || !CanAttack()) return false;
    StatCharacter* o = w->owner();
    if (!o || !ai_is_alive(o)) return false;
    if (!w->CanBeUsedWhenStunned && o->Status().HasStatus(Status_Stunned)) return false;
    return true;
}

Vec2 EnemyAttackManager::StoppingDistanceRange(int t) const { return t >= 1 && t <= 5 ? m_stopRange[t - 1] : Vec2(); }

const char* EnemyAttackManager::AnimationParameter(int t) const { return t >= 1 && t <= 5 ? m_animParam[t - 1].c_str() : ""; }

void EnemyAttackManager::RefreshDamageDealt() {
    StatCharacter* owner = getComponentInParent<StatCharacter>();
    if (!owner) return;
    std::vector<DamageOnTouchDamageModifier*> mods;
    gameObject()->getComponentsInChildren<DamageOnTouchDamageModifier>(mods, true);
    for (u32 i = 0; i < mods.size(); ++i) mods[i]->SetDamage(owner);
}

void DamageOnTouchDamageModifier::load(LoadContext& ctx, const Node& d) {
    static const Key kD("_damageOnTouch"), kT("_attackDamageType"), kM("_damageMultiplier");
    _damageOnTouch = ctx.get<DamageOnTouch>(d[kD]);
    _attackDamageType = d[kT].asInt();
    _damageMultiplier = d[kM].asVec2(Vec2(1, 1));
}

void DamageOnTouchDamageModifier::SetDamage(StatCharacter* owner) {
    DamageOnTouch* dot = _damageOnTouch ? _damageOnTouch : getComponent<DamageOnTouch>();
    if (!dot || !owner) return;
    float d = owner->CalculateDamageValue(_attackDamageType);
    dot->MinDamageCaused = d * _damageMultiplier.x;
    dot->MaxDamageCaused = crab_max(dot->MinDamageCaused, d * _damageMultiplier.y);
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

// ======================================================================= AIDetectionController
CRAB_DEFINE_COMPONENT(AIDetectionController, Component)
CRAB_REGISTER_SCRIPT(AIDetectionController, "World.AI.AIDetectionController")

bool AIDetectionController::s_log = false;
int AIDetectionController::s_mealsEaten = 0;

AIDetectionController::AIDetectionController()
    : stateChanges(0), _behaviourTree(0), _edibleItemConsumer(0), _health(0), _enemyArchetype(0), _enemyRank(0), _shinyState(0),
      _generalStats(0), _fleeingStats(0), _attackStats(0), _eatingStats(0), _wanderStats(0), _idlingStats(0), _fleeCollider(0),
      _attackCollider(0), _detectFoodCollider(0), m_character(0), m_lastAttackedTime(-1000), m_nextEval(0), m_tod(-1),
      m_btStarted(false), m_varsInit(false), m_dead(false) {}

void AIDetectionController::load(LoadContext& ctx, const Node& d) {
    static const Key kBT("_behaviourTree"), kEIC("_edibleItemConsumer"), kH("_health"), kA("_enemyArchetype"), kR("_enemyRank"),
        kS("_shinyState"), kG("_generalStats"), kF("_fleeingStats"), kAt("_attackStats"), kE("_eatingStats"), kW("_wanderStats"),
        kI("_idlingStats"), kFC("_fleeCollider"), kAC("_attackCollider"), kDC("_detectFoodCollider");
    _behaviourTree = ctx.get<BehaviorTree>(d[kBT]);
    _edibleItemConsumer = ctx.get<EdibleItemConsumer>(d[kEIC]);
    _health = ctx.get<Health>(d[kH]);
    _enemyArchetype = d[kA].asInt();
    _enemyRank = d[kR].asInt();
    _shinyState = d[kS].asInt();
    _generalStats = load_so<GeneralAiEntityStatsData>(d[kG]);
    _fleeingStats = load_so<BasicAiFleeingStatsData>(d[kF]);
    _attackStats = load_so<BasicAiAttackStatsData>(d[kAt]);
    _eatingStats = load_so<BasicAiEatingStatsData>(d[kE]);
    _wanderStats = load_so<BasicAiWanderStatsData>(d[kW]);
    _idlingStats = load_so<BasicAiIdlingStatsData>(d[kI]);
    _fleeCollider = ctx.get<CircleCollider2D>(d[kFC]);
    _attackCollider = ctx.get<CircleCollider2D>(d[kAC]);
    _detectFoodCollider = ctx.get<CircleCollider2D>(d[kDC]);
}

void AIDetectionController::InitEnemy(int archetype, int rank, int shiny) {
    _enemyArchetype = archetype;
    _enemyRank = rank;
    _shinyState = shiny;
}

void AIDetectionController::start() {
    if (!m_character) m_character = getComponent<BasicEnemyCharacter>();
    if (_health) _health->OnTookHit.add<AIDetectionController, &AIDetectionController::onTookHit>(this);
    if (_edibleItemConsumer) _edibleItemConsumer->OnEdibleEaten.add<AIDetectionController, &AIDetectionController::onEdibleEaten>(this);
    if (_behaviourTree) _behaviourTree->OnBehaviorStart.add<AIDetectionController, &AIDetectionController::onBehaviorStart>(this);
    m_nextEval = Time::time + Random::range(0.0f, 0.25f);
    if (EnemyDirector* d = EnemyDirector::instance()) d->RegisterAIReadyToStart(this);
    else StartBehaviourTree();
}

void AIDetectionController::onDestroy() {
    if (EnemyDirector* d = EnemyDirector::instance()) d->UnregisterAIReadyToStart(this);
}

void AIDetectionController::StartBehaviourTree() {
    if (m_btStarted || m_dead || !_behaviourTree) return;
    if (!m_character) m_character = getComponent<BasicEnemyCharacter>();
    if (m_character && m_character->enemyAttackManager()) m_character->enemyAttackManager()->EquipInitialWeapons();
    ObjRef tree = BehaviourTreeManager::TreeForArchetype(_enemyArchetype);
    if (tree.isNull()) { CRAB_LOG("AIDetectionController: no behaviour tree for archetype %d\n", _enemyArchetype); return; }
    _behaviourTree->setExternalBehavior(tree);
    if (!_behaviourTree->instance()) _behaviourTree->EnableBehavior();
}

void AIDetectionController::onBehaviorStart(BehaviorTree* t) {
    (void)t;
    m_btStarted = true;
    InitialiseBtVariables();
    EvaluateTargets();
}

bool AIDetectionController::IsNight() const { return is_night(); }

int AIDetectionController::ApexRank() const {
    int t = is_night() ? AI_NIGHT : AI_DAY;
    int extra = EnemyDirector::instance() ? EnemyDirector::instance()->AdditionalApexRankFromEndless : 0;
    return (_generalStats ? _generalStats->apexRank[t] : 0) + extra;
}

int AIDetectionController::MinApexToRunFrom() const {
    int t = is_night() ? AI_NIGHT : AI_DAY;
    return ApexRank() + (_fleeingStats ? _fleeingStats->cowardlyApex[t] : 0);
}

void AIDetectionController::AttackApexRanks(int& lo, int& hi) const {
    int t = is_night() ? AI_NIGHT : AI_DAY;
    int own = ApexRank();
    lo = (_attackStats ? _attackStats->aggressivityApex[t][0] : 0) + own;
    hi = (_attackStats ? _attackStats->aggressivityApex[t][1] : 0) + own;
}

static void set_collider_radius(CircleCollider2D* c, float r) {
    if (!c) return;
    c->radius = r;
    c->markShapeDirty();
}

void AIDetectionController::InitialiseBtVariables() {
    BehaviorTree* bt = _behaviourTree;
    if (!bt || !bt->instance()) return;
    int t = is_night() ? AI_NIGHT : AI_DAY;
    m_tod = t;
    m_varsInit = true;
    EnemyAttackManager* am = m_character ? m_character->enemyAttackManager() : 0;
    bool hasWeapon = false;
    for (int k = 1; k <= 5 && am; ++k) if (am->WeaponForType(k)) hasWeapon = true;

    bool canFlee = _fleeingStats && _fleeingStats->CanFlee;
    bt->SetBool("CanFlee", canFlee);
    float fleeRange = _fleeingStats ? _fleeingStats->fleeingRange[t] : 0;
    bt->SetFloat("FleeingRange", fleeRange);
    bt->SetFloat("DistanceToFleeFromTarget", _fleeingStats ? _fleeingStats->distanceToFleeFromTarget[t] : 0);
    set_collider_radius(_fleeCollider, fleeRange);

    bool canAttack = _attackStats && _attackStats->CanAttack && hasWeapon;
    float atkRange = _attackStats ? _attackStats->attackRange[t] : 0;
    bt->SetBool("CanAttack", canAttack);
    bt->SetFloat("AttackRange", atkRange);
    set_collider_radius(_attackCollider, atkRange);
    bt->SetBool("CanCircleAttackTarget_PostAttackBehaviour", false);
    bt->SetBool("CanGoDirectlyToAttackTarget_PostAttackBehaviour", false);
    if (_attackStats) {
        bt->SetFloat("CircleAttackTargetCirclingTime_PostAttackBehaviour", _attackStats->_circleAttackTargetCirclingTime);
        Vec2 r = _attackStats->_distanceRangeToCircleAttackTarget;
        bt->SetVec3("DistanceRangeToCircleAttackTarget_PostAttackBehaviour", Vec3(r.x, r.y, 0));
    }

    bool canEat = _eatingStats && _eatingStats->CanEat && _edibleItemConsumer;
    float eatRange = _eatingStats ? _eatingStats->eatingRange[t] : 0;
    bt->SetBool("CanEat", canEat);
    bt->SetFloat("EatingRange", eatRange);
    set_collider_radius(_detectFoodCollider, eatRange);

    bool canWander = _wanderStats && _wanderStats->CanWander;
    bt->SetBool("CanWander", canWander);
    if (_wanderStats) {
        bt->SetFloat("WanderRange_Min", _wanderStats->wanderRange[t].x);
        bt->SetFloat("WanderRange_Max", _wanderStats->wanderRange[t].y);
        bt->SetFloat("CharmMaxDistanceFromCharmer", _wanderStats->charmMaxDistanceFromCharmer[t]);
        bt->SetFloat("CharmReturnToCharmerSafetyProximity", _wanderStats->charmReturnToCharmerSafetyProximity[t]);
    }
    bool canIdle = _idlingStats && _idlingStats->CanIdleBetweenWanders;
    bt->SetBool("CanIdleBetweenWanders", canIdle);
    bt->SetFloat("IdlingTime_Min", canIdle ? _idlingStats->idlingTimeBetweenWanders[t].x : 0);
    bt->SetFloat("IdlingTime_Max", canIdle ? _idlingStats->idlingTimeBetweenWanders[t].y : 0);
    bt->SetBool("IsCharmed", false);
    bt->SetBool("ForceCharmedToMove", false);

    static const char* const kStop[5] = { "PrimaryAttack_StoppingDistance", "SecondaryAttack_StoppingDistance",
                                          "UltimateAttack_StoppingDistance", "QuaternaryAttack_StoppingDistance",
                                          "QuinaryAttack_StoppingDistance" };
    EnemyDirector* dir = EnemyDirector::instance();
    float point = dir ? dir->EvaluateStoppingDistanceRangePointForEnemySpeed(0) : 1.0f;
    for (int k = 0; k < 5; ++k) {
        Vec2 r = am ? am->StoppingDistanceRange(k + 1) : Vec2();
        bt->SetFloat(kStop[k], r.x + (r.y - r.x) * point);
    }
}

void AIDetectionController::onTookHit(float dmg, GameObject* instigator) {
    (void)dmg;
    if (!instigator) return;
    StatCharacter* s = ai_stat_character(instigator);
    if (!s || s == m_character) return;
    m_lastAttacker = s->gameObject();
    m_lastAttackedTime = Time::time;
    m_nextEval = 0;     // react on the next frame
}

void AIDetectionController::onEdibleEaten(EdibleItem* e) {
    if (!e || e->CurrentState != Edible_FullyEaten) return;
    ++s_mealsEaten;
    if (s_log) CRAB_LOG("[ai] %s#%u finished eating %s\n", gameObject()->name().c_str(), gameObject()->instanceId(), e->gameObject()->name().c_str());
}

bool AIDetectionController::rollAggressivity(StatCharacter* target) {
    u32 id = target->instanceId();
    for (u32 i = 0; i < m_rolls.size(); ++i) {
        if (m_rolls[i].id != id) continue;
        if (Time::time - m_rolls[i].t < 15.0f) return m_rolls[i].ok;
        m_rolls.erase(m_rolls.begin() + i);
        break;
    }
    int t = is_night() ? AI_NIGHT : AI_DAY;
    float chance = _attackStats ? _attackStats->aggressivityChance[t] : 0;
    if (target->IsPlayerCharacter())
        if (WorldStats* ws = WorldStats::Instance()) chance *= ws->EnemyAggressivityChanceTowardsPlayerMultiplier;
    Roll r;
    r.id = id;
    r.ok = Random::value() < chance;
    r.t = Time::time;
    if (m_rolls.size() > 16) m_rolls.erase(m_rolls.begin());
    m_rolls.push_back(r);
    return r.ok;
}

void AIDetectionController::setVar(const char* n, GameObject* g) {
    if (_behaviourTree && _behaviourTree->instance()) _behaviourTree->SetGameObject(n, g);
}

void AIDetectionController::SetAttackTarget(GameObject* g) {
    if (g == m_attack.get()) return;
    m_attack = g;
    setVar("AttackTarget", g);
}

static bool edible_valid(EdibleItem* e, EdibleItemConsumer* c) {
    return e && !e->isDestroyed() && e->gameObject()->activeInHierarchy() && e->_canBeEatenByAi && !e->IsPickedUp() &&
           e->CurrentState != Edible_FullyEaten && e->NumBitesRemaining() > 0 && e->CanBeEaten(c);
}

void AIDetectionController::EvaluateTargets() {
    if (m_dead || !m_btStarted || !m_character) return;
    int t = is_night() ? AI_NIGHT : AI_DAY;
    if (t != m_tod) InitialiseBtVariables();
    Vec2 pos = transform()->position2();
    float selfR = m_character->Radius();

    bool canFlee = _fleeingStats && _fleeingStats->CanFlee;
    bool canAttack = _attackStats && _attackStats->CanAttack;
    float fleeRange = canFlee ? _fleeingStats->fleeingRange[t] : 0;
    float atkRange = canAttack ? _attackStats->attackRange[t] : 0;
    int minApex = MinApexToRunFrom();
    int lo, hi;
    AttackApexRanks(lo, hi);
    int ownArch = _enemyArchetype;

    StatCharacter* bestFlee = 0;
    float bestFleeD = 1e30f;
    StatCharacter* bestAtk = 0;
    float bestAtkScore = 1e30f;
    StatCharacter* curAtk = ai_stat_character(m_attack.get());

    // candidates: the player and every active enemy
    std::vector<StatCharacter*> cands;
    PlayerCharacter* pc = PlayerCharacter::Instance();
    if (pc && PlayerCharacter::IsPlayerAlive() && pc->IsVisibleToEnemies()) cands.push_back(pc);
    if (EnemyDirector* dir = EnemyDirector::instance()) {
        const std::vector<Ref<BasicEnemyCharacter> >& es = dir->ActiveEnemies();
        for (u32 i = 0; i < es.size(); ++i)
            if (es[i].get() && es[i].get() != m_character) cands.push_back(es[i].get());
    }
    for (u32 i = 0; i < cands.size(); ++i) {
        StatCharacter* c = cands[i];
        if (!ai_is_alive(c)) continue;
        int arch = ai_archetype(c);
        if (arch == ownArch && arch >= 0) continue;
        float d = (c->transform()->position2() - pos).length() - c->Radius() - selfR;
        int apex = ai_apex_rank(c);
        if (canFlee && d <= fleeRange && apex >= minApex && !(arch >= 0 && _fleeingStats->ignoresArchetype(arch)) && d < bestFleeD) {
            bestFlee = c;
            bestFleeD = d;
        }
        // keep chasing the current target a bit beyond the detection range
        float range = c == curAtk ? atkRange * 1.5f : atkRange;
        if (canAttack && d <= range && apex >= lo && apex <= hi) {
            float score = d;
            if (c->IsPlayerCharacter()) score -= _attackStats->bonusAttackScoreToPlayer[t];
            if (c == curAtk) score -= 2.0f;
            if (score < bestAtkScore && rollAggressivity(c)) {
                bestAtk = c;
                bestAtkScore = score;
            }
        }
    }
    // retaliate against whoever hit us recently (if we are not running from it)
    StatCharacter* attacker = ai_stat_character(m_lastAttacker.get());
    if (attacker && ai_is_alive(attacker) && Time::time - m_lastAttackedTime < 8.0f) {
        float d = (attacker->transform()->position2() - pos).length();
        bool lowHp = _fleeingStats && _fleeingStats->_forceFleeWhenHealthIsLow && _health &&
                     _health->CurrentRemainingNormalizedHealth() <= _fleeingStats->_maxHealthBeforeFleeing;
        if (lowHp && canFlee) bestFlee = attacker;
        else if (canAttack && bestFlee != attacker && d <= crab_max(atkRange, 10.0f) * 1.5f) bestAtk = attacker;
    }
    if (bestFlee && bestFlee == bestAtk) bestAtk = 0;

    GameObject* fleeGo = bestFlee ? bestFlee->gameObject() : 0;
    GameObject* atkGo = bestAtk ? bestAtk->gameObject() : 0;

    // food (only relevant while calm)
    GameObject* foodGo = 0;
    bool canEat = _eatingStats && _eatingStats->CanEat && _edibleItemConsumer;
    if (canEat && !fleeGo && !atkGo) {
        float eatRange = _eatingStats->eatingRange[t];
        EdibleItem* cur = m_food.valid() ? m_food->getComponent<EdibleItem>() : 0;
        if (cur && edible_valid(cur, _edibleItemConsumer) &&
            (cur->transform()->position2() - pos).length() <= eatRange + _eatingStats->currentFoodStickiness[t]) {
            foodGo = cur->gameObject();
        } else if (EdibleManager* em = EdibleManager::instance()) {
            const std::vector<Ref<EdibleItem> >& v = em->ValidEdibles();
            float best = eatRange * eatRange;
            for (u32 i = 0; i < v.size(); ++i) {
                EdibleItem* e = v[i].get();
                if (!edible_valid(e, _edibleItemConsumer)) continue;
                float d2 = (e->transform()->position2() - pos).sqrLength();
                if (d2 <= best) { best = d2; foodGo = e->gameObject(); }
            }
        }
    }

    bool changed = false;
    if (fleeGo != m_flee.get()) { m_flee = fleeGo; setVar("FleeTarget", fleeGo); changed = true; }
    if (atkGo != m_attack.get()) { m_attack = atkGo; setVar("AttackTarget", atkGo); changed = true; }
    if (foodGo != m_food.get()) { m_food = foodGo; setVar("FoodTarget", foodGo); changed = true; }
    if (changed) {
        ++stateChanges;
        if (s_log)
            CRAB_LOG("[ai] %s#%u arch %d: flee=%s attack=%s food=%s\n", gameObject()->name().c_str(), gameObject()->instanceId(), _enemyArchetype,
                     fleeGo ? fleeGo->name().c_str() : "-", atkGo ? atkGo->name().c_str() : "-", foodGo ? foodGo->name().c_str() : "-");
    }
}

void AIDetectionController::ClearTargets() {
    m_flee.reset();
    m_attack.reset();
    m_food.reset();
    setVar("FleeTarget", 0);
    setVar("AttackTarget", 0);
    setVar("FoodTarget", 0);
}

void AIDetectionController::OnDeath() {
    m_dead = true;
    ClearTargets();
    if (_behaviourTree) _behaviourTree->DisableBehavior(false);
    if (EnemyDirector* d = EnemyDirector::instance()) d->UnregisterAIReadyToStart(this);
}

void AIDetectionController::update() {
    if (m_dead || !m_btStarted || Time::time < m_nextEval) return;
    m_nextEval = Time::time + 0.25f;
    EvaluateTargets();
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
    if (_enemyAttackManager) _enemyAttackManager->EquipInitialWeapons();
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

int BasicEnemyCharacter::Archetype() const { return _aiDetectionController ? _aiDetectionController->Archetype() : 0; }
int BasicEnemyCharacter::Rank() const { return _aiDetectionController ? _aiDetectionController->Rank() : 0; }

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
    if (_aiDetectionController) _aiDetectionController->OnDeath();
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
    : TotalEnemiesSpawned(0), TotalEnemiesKilled(0), AdditionalApexRankFromEndless(0), _enemyParentTransform(0),
      _timeBetweenAiUpdates(0.075f), _extinctionLevelToForceAttackPlayerOnSight(1), m_bound(false), m_nextRepopulate(0) {}

void EnemyDirector::load(LoadContext& ctx, const Node& d) {
    static const Key kP("_enemyParentTransform"), kT("_timeBetweenAiUpdates"), kE("_extinctionLevelToForceAttackPlayerOnSight"),
        kC("_enemyMoveSpeedToDistanceStopperRangeCurve");
    _enemyParentTransform = ctx.transform(d[kP]);
    _timeBetweenAiUpdates = d[kT].asFloat(0.075f);
    _extinctionLevelToForceAttackPlayerOnSight = d[kE].asInt(1);
    _enemyMoveSpeedToDistanceStopperRangeCurve.load(d[kC]);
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
        WorldStats* ws = WorldStats::Instance();
        info.shiny = (ws && Random::value() < ws->_chanceToSpawnShinyEnemy) ? Shiny_Shiny : Shiny_Regular;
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

void EnemyDirector::RegisterAIReadyToStart(AIDetectionController* c) {
    for (u32 i = 0; i < m_waitingBts.size(); ++i)
        if (m_waitingBts[i].get() == c) return;
    m_waitingBts.push_back(Ref<AIDetectionController>(c));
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
    for (int k = 0; k < 2 && !m_queue.empty(); ++k) {
        EnemySpawnInfo info = m_queue.front();
        m_queue.erase(m_queue.begin());
        CreateEnemy(info);
    }
    // enable one waiting behaviour tree per frame
    while (!m_waitingBts.empty()) {
        Ref<AIDetectionController> c = m_waitingBts.front();
        m_waitingBts.erase(m_waitingBts.begin());
        if (c.valid()) { c->StartBehaviourTree(); break; }
    }
    float interval = s_timeBetweenAiUpdatesOverride >= 0 ? s_timeBetweenAiUpdatesOverride : _timeBetweenAiUpdates;
    BehaviorManager::get().update(interval, 5);
    if (Time::time >= m_nextRepopulate) {
        m_nextRepopulate = Time::time + 5.0f;
        repopulate();
    }
}

} // namespace crab
