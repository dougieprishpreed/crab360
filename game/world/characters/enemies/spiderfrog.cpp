#include "spiderfrog.h"
#include "enemies.h"
#include "../charm.h"
#include "../../../ai/bd/bd.h"
#include "../../../../engine/anim/animator.h"
#include "../../../../engine/physics2d/physics2d.h"

namespace crab {

// ======================================================================= CamouflageData_Spiderfrog
CRAB_DEFINE_SO(CamouflageData_Spiderfrog, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(CamouflageData_Spiderfrog, "World.Characters.Enemies.Spiderfrog.CamouflageData_Spiderfrog")

CamouflageData_Spiderfrog::CamouflageData_Spiderfrog()
    : _timeBeforeInitiatingAnAttack(0), _maxDistanceInZoneAllowedToInitiateAnAttack(0), _chanceToCamouflageWhenOnGrass(0),
      _chanceToCamouflageWhenOnOtherTerrain(0), _chanceToCamouflageMultiplierWhenOnFoliage(1), _canMoveWhileCamouflaged(false),
      _canCamouflageWhileFleeing(false), _chanceToCamouflageWhileFleeingMultiplier(1), _canCamouflageWhileMovingTowardsFood(false),
      _chanceToCamouflageWhileMovingTowardsFood(1), _minDistanceToFoodToAllowCamouflage(0) {}

void CamouflageData_Spiderfrog::load(const Node& d) {
    static const Key kRemain("_timeToRemainCamouflagedRange"), kBefore("_timeBeforeInitiatingAnAttack"),
        kMaxDist("_maxDistanceInZoneAllowedToInitiateAnAttack"), kIdle("_timeNeededIdlingBeforeStartingCheckToCamouflageRange"),
        kCd("_cooldownUntilNextCamouflagedRange"), kIdleCd("_cooldownBeforeNextIdleCamouflageAttempt"), kGrass("_chanceToCamouflageWhenOnGrass"),
        kOther("_chanceToCamouflageWhenOnOtherTerrain"), kFoliage("_chanceToCamouflageMultiplierWhenOnFoliage"),
        kMove("_canMoveWhileCamouflaged"), kFlee("_canCamouflageWhileFleeing"), kFleeMul("_chanceToCamouflageWhileFleeingMultiplier"),
        kFood("_canCamouflageWhileMovingTowardsFood"), kFoodMul("_chanceToCamouflageWhileMovingTowardsFood"),
        kFoodDist("_minDistanceToFoodToAllowCamouflage");
    _timeToRemainCamouflagedRange = d[kRemain].asVec2();
    _timeBeforeInitiatingAnAttack = d[kBefore].asFloat();
    _maxDistanceInZoneAllowedToInitiateAnAttack = d[kMaxDist].asFloat();
    _timeNeededIdlingBeforeStartingCheckToCamouflageRange = d[kIdle].asVec2();
    _cooldownUntilNextCamouflagedRange = d[kCd].asVec2();
    _cooldownBeforeNextIdleCamouflageAttempt = d[kIdleCd].asVec2();
    _chanceToCamouflageWhenOnGrass = d[kGrass].asFloat();
    _chanceToCamouflageWhenOnOtherTerrain = d[kOther].asFloat();
    _chanceToCamouflageMultiplierWhenOnFoliage = d[kFoliage].asFloat(1);
    _canMoveWhileCamouflaged = d[kMove].asBool();
    _canCamouflageWhileFleeing = d[kFlee].asBool();
    _chanceToCamouflageWhileFleeingMultiplier = d[kFleeMul].asFloat(1);
    _canCamouflageWhileMovingTowardsFood = d[kFood].asBool();
    _chanceToCamouflageWhileMovingTowardsFood = d[kFoodMul].asFloat(1);
    _minDistanceToFoodToAllowCamouflage = d[kFoodDist].asFloat();
}

// ======================================================================= Camouflage_Spiderfrog
CRAB_DEFINE_COMPONENT(Camouflage_Spiderfrog, Component)
CRAB_REGISTER_SCRIPT(Camouflage_Spiderfrog, "World.Characters.Enemies.Spiderfrog.Camouflage_Spiderfrog")

static const char* IS_CAMOUFLAGED_ANIM_HASH = "IsCamouflaged";
static const char* CAMOUFLAGED_IDLE_SPEED_MULTIPLIER_ANIM_HASH = "CamouflagedIdleSpeedMultiplier";

Camouflage_Spiderfrog::Camouflage_Spiderfrog()
    : _data(0), _animator(0), _aIDetectionController(0), _canWanderBtVar(0), _statCharacter(0), _timeEnteredCamouflage(0),
      _timeToUncamouflage(0), _timeWhenCanNextCamouflage(0), _timeToAllowCamouflagingAfterLastStartedBeingIdle(0),
      _timeToAttackPotentialTarget(0), m_btReadyBound(false) {}

void Camouflage_Spiderfrog::load(LoadContext& ctx, const Node& d) {
    static const Key kD("_data"), kA("_animator"), kAi("_aIDetectionController");
    _data = load_so<CamouflageData_Spiderfrog>(d[kD]);
    _animator = ctx.get<Animator>(d[kA]);
    _aIDetectionController = ctx.get<AIDetectionController>(d[kAi]);
}

bool Camouflage_Spiderfrog::HasInitialisedBt() const { return _aIDetectionController && _aIDetectionController->HasInitializedBt(); }

void Camouflage_Spiderfrog::start() {
    _statCharacter = _aIDetectionController ? _aIDetectionController->EnemyCharacter() : 0;
    if (Health* h = _statCharacter ? _statCharacter->health() : 0) {
        h->OnTookHitInfo.add<Camouflage_Spiderfrog, &Camouflage_Spiderfrog::OnTookHit>(this);
        m_boundHealth = h;
    }
}

void Camouflage_Spiderfrog::onDestroy() {
    if (Health* h = m_boundHealth.get()) h->OnTookHitInfo.remove<Camouflage_Spiderfrog, &Camouflage_Spiderfrog::OnTookHit>(this);
    m_boundHealth.reset();
    if (m_btReadyBound && _aIDetectionController)
        _aIDetectionController->TriggerWhenBehaviourTreeReady.Unsubscribe<Camouflage_Spiderfrog, &Camouflage_Spiderfrog::OnAiBtReady>(this);
    m_btReadyBound = false;
}

void Camouflage_Spiderfrog::onEnable() {
    if (_aIDetectionController && !m_btReadyBound) {
        m_btReadyBound = true;
        _aIDetectionController->TriggerWhenBehaviourTreeReady.TriggerWhenReady<Camouflage_Spiderfrog, &Camouflage_Spiderfrog::OnAiBtReady>(this);
    }
}

void Camouflage_Spiderfrog::onDisable() {
    SetIsHiding(false);
    if (_animator) _animator->setBool(IS_CAMOUFLAGED_ANIM_HASH, false);
    _attackableEntityToAttack = EntityRef();
    if (_canWanderBtVar) {
        _canWanderBtVar->b = true;
        _canWanderBtVar = 0;
    }
    _touchingFoliage.clear();
}

void Camouflage_Spiderfrog::OnAiBtReady() {
    m_btReadyBound = false;
    BehaviorTree* bt = _statCharacter ? _statCharacter->behaviourTree() : 0;
    if (!bt && _aIDetectionController && _aIDetectionController->EnemyCharacter()) bt = _aIDetectionController->EnemyCharacter()->behaviourTree();
    _canWanderBtVar = bt ? bt->GetVariable("CanWander") : 0;
}

// a hit from something attackable reveals it
void Camouflage_Spiderfrog::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    if (!_animator || !_animator->getBool(IS_CAMOUFLAGED_ANIM_HASH)) return;
    if (try_get_attackable(hitResponseInfo.Instigator)) SetIsHiding(false);
}

// whether it may hide: idling (or moving when allowed), alive and not attacking; fleeing and walking up to food lower
// the chance or rule it out.  Out of sight, it waits _timeBeforeInitiatingAnAttack once prey comes close, then lets its
// tree attack; at the end of its time it shows itself again
void Camouflage_Spiderfrog::lateUpdate() {
    if (!HasInitialisedBt() || !_statCharacter || !_data || !_aIDetectionController) return;
    AIDetectionController* ai = _aIDetectionController;
    bool hiding;
    bool canCamouflageNow;
    bool idle = false;
    if (!_statCharacter->IsWalking()) idle = _statCharacter->MovementState.CurrentState == CharacterStates::Idle;
    hiding = IsHiding();
    if (idle || _data->_canMoveWhileCamouflaged)
        canCamouflageNow = _statCharacter->health() && _statCharacter->health()->IsAlive() && !ai->CurrentAttackTarget();
    else
        canCamouflageNow = false;
    float chanceMultiplier = 1.0f;
    if (canCamouflageNow && ai->CurrentFleeTarget()) {
        if (!_data->_canCamouflageWhileFleeing) canCamouflageNow = false;
        else chanceMultiplier = _data->_chanceToCamouflageWhileFleeingMultiplier;
    }
    if (canCamouflageNow && ai->CurrentFoodTarget()) {
        GameObject* food = ai->CurrentFoodTarget()->EdibleGameObject();
        float distance = food ? (food->transform()->position2() - transform()->position2()).length() : 0.0f;
        if (!_data->_canCamouflageWhileMovingTowardsFood || distance < _data->_minDistanceToFoodToAllowCamouflage) canCamouflageNow = false;
        else chanceMultiplier *= _data->_chanceToCamouflageWhileMovingTowardsFood;
    }
    if (!canCamouflageNow) {
        if (hiding) SetIsHiding(false);
        return;
    }
    float now = Time::time;
    if (!hiding) {
        if (now < _timeWhenCanNextCamouflage) return;
        // a fresh idle spell: it waits a moment before it considers hiding
        if (_timeToAllowCamouflagingAfterLastStartedBeingIdle <= _timeWhenCanNextCamouflage) {
            _timeToAllowCamouflagingAfterLastStartedBeingIdle =
                Random::range(_data->_timeNeededIdlingBeforeStartingCheckToCamouflageRange.x, _data->_timeNeededIdlingBeforeStartingCheckToCamouflageRange.y) + now;
            return;
        }
        if (now < _timeToAllowCamouflagingAfterLastStartedBeingIdle) return;
        WorldMapGridCellTrackable* cell = _statCharacter->GridCellTrackable();
        float chance = (cell && cell->CurrentTerrainType() == TT_Grass ? _data->_chanceToCamouflageWhenOnGrass : _data->_chanceToCamouflageWhenOnOtherTerrain) *
                       chanceMultiplier;
        if (chance <= 0) return;
        if (!_touchingFoliage.empty()) chance *= _data->_chanceToCamouflageMultiplierWhenOnFoliage;
        // C#: ChanceHelpers.PureRandom.GetNextFloat(1)
        if (chance < Random::value()) {
            float next = Random::range(_data->_cooldownBeforeNextIdleCamouflageAttempt.x, _data->_cooldownBeforeNextIdleCamouflageAttempt.y) + now;
            if (next > _timeWhenCanNextCamouflage) _timeWhenCanNextCamouflage = next;
            return;
        }
        SetIsHiding(true);
        return;
    }
    if (now < _timeToUncamouflage) {
        if (ai->AllowAiToStartAttacking()) return;
        IAttackableEntity* target = _attackableEntityToAttack.get();
        if (!target || !IsValidHiddenAttackTarget(target)) {
            if (!TryGetValidAttackTarget(_attackableEntityToAttack)) return;
            _timeToAttackPotentialTarget = now + _data->_timeBeforeInitiatingAnAttack;
            return;
        }
        if (now < _timeToAttackPotentialTarget) return;
        ai->SetAllowAiToStartAttacking(true);
        ai->DrawAttention(target, 10.0f);
        return;
    }
    SetIsHiding(false);
}

// the lowest-ranked prey it could strike from hiding
bool Camouflage_Spiderfrog::TryGetValidAttackTarget(EntityRef& attackableEntity) {
    attackableEntity = EntityRef();
    int lowestApexRank = 0x7fffffff;
    const std::vector<EntityRef>& potential = _aIDetectionController->PotentialAttackTargets();
    for (u32 i = 0; i < potential.size(); ++i) {
        IAttackableEntity* e = potential[i].get();
        if (!e || !e->EntityHealth() || !e->EntityHealth()->IsAlive() || !IsValidHiddenAttackTarget(e)) continue;
        if (e->ApexRank() < lowestApexRank) {
            attackableEntity = EntityRef(e);
            lowestApexRank = e->ApexRank();
        }
    }
    return attackableEntity.get() != 0;
}

// alive, visible, not an ally; the player always counts (unless it is the player's ally), anyone else only once the
// tree considers attacking it; and within _maxDistanceInZoneAllowedToInitiateAnAttack, edge to edge
bool Camouflage_Spiderfrog::IsValidHiddenAttackTarget(IAttackableEntity* attackableEntity) {
    if (!attackableEntity) return false;
    if (!attackableEntity->EntityHealth() || !attackableEntity->EntityHealth()->IsAlive()) return false;
    StatCharacter* sc = attackableEntity->EntityStatCharacter();
    if (!sc || !sc->IsVisibleToEnemies()) return false;
    AIDetectionController* ai = _aIDetectionController;
    if (ai->IsAlly(attackableEntity)) return false;
    EnemyCharmController* charm = ai->enemyCharmController();
    if (!attackableEntity->IsPlayer() || (charm && charm->IsCharmedByPlayer())) {
        bool considered = false;
        if (!ai->_enemiesBeingConsideredForAttackingMappings.tryGet(attackableEntity, considered) || !considered) return false;
        bool contained = false;
        for (u32 i = 0; i < ai->_potentialAttackInfos.size(); ++i)
            if (ai->_potentialAttackInfos[i].get() == attackableEntity) { contained = true; break; }
        if (!contained) return false;
    }
    Transform* t = attackableEntity->EntityTransform();
    if (!t) return false;
    float distance = (transform()->position2() - t->position2()).length();
    return distance - ai->EntityRadius() - attackableEntity->EntityRadius() <= _data->_maxDistanceInZoneAllowedToInitiateAnAttack;
}

bool Camouflage_Spiderfrog::IsHiding() const { return _animator && _animator->getBool(IS_CAMOUFLAGED_ANIM_HASH); }

// hiding takes the Camouflaged condition (only from Normal) for _timeToRemainCamouflagedRange: unseen, not passively
// charmable, no attacking until prey is close, and rooted unless it can move camouflaged
void Camouflage_Spiderfrog::SetIsHiding(bool value) {
    if (!_statCharacter) return;
    AIDetectionController* ai = _aIDetectionController;
    int condition = _statCharacter->ConditionState.CurrentState;
    float now = Time::time;
    EnemyCharmController* charm = ai ? ai->enemyCharmController() : 0;
    EnemyPassiveCharmController* passiveCharm = charm ? charm->PassiveCharmController() : 0;
    if (value) {
        if (condition != CharacterStates::Normal || !_data) return;
        _timeEnteredCamouflage = now;
        _timeToUncamouflage = Random::range(_data->_timeToRemainCamouflagedRange.x, _data->_timeToRemainCamouflagedRange.y) + now;
        _statCharacter->ConditionState.ChangeState(CharacterStates::Camouflaged);
        _statCharacter->RegisterVisibilityCloaker(this);
        if (!passiveCharm) return;
        passiveCharm->RegisterPassiveCharmingCloaker(this);
        if (!_animator) return;
        _animator->setBool(IS_CAMOUFLAGED_ANIM_HASH, true);
        _animator->setFloat(CAMOUFLAGED_IDLE_SPEED_MULTIPLIER_ANIM_HASH, 0.0f);
        if (!ai) return;
        // C#: AllowAiToStartAttacking = false (releases its target unless charmed)
        ai->SetAllowAiToStartAttacking(false);
        _attackableEntityToAttack = EntityRef();
        if (!_data->_canMoveWhileCamouflaged && _canWanderBtVar) _canWanderBtVar->b = false;
    } else {
        if (condition != CharacterStates::Camouflaged || !_data) return;
        _timeWhenCanNextCamouflage = Random::range(_data->_cooldownUntilNextCamouflagedRange.x, _data->_cooldownUntilNextCamouflagedRange.y) + now;
        _statCharacter->ConditionState.ChangeState(CharacterStates::Normal);
        _statCharacter->UnregisterVisibilityCloaker(this);
        if (!passiveCharm) return;
        passiveCharm->UnregisterPassiveCharmingCloaker(this);
        if (!_animator) return;
        _animator->setBool(IS_CAMOUFLAGED_ANIM_HASH, false);
        _animator->setFloat(CAMOUFLAGED_IDLE_SPEED_MULTIPLIER_ANIM_HASH, 1.0f);
        if (!ai) return;
        ai->SetAllowAiToStartAttacking(true);
        _attackableEntityToAttack = EntityRef();
        if (_canWanderBtVar) _canWanderBtVar->b = true;
    }
}

void Camouflage_Spiderfrog::onTriggerEnter2D(Collider2D* other) {
    if (!other || !other->isTrigger || !other->gameObject()->compareTag("Foliage")) return;
    for (u32 i = 0; i < _touchingFoliage.size(); ++i)
        if (_touchingFoliage[i].get() == other) return;
    _touchingFoliage.push_back(Ref<Collider2D>(other));
}

void Camouflage_Spiderfrog::onTriggerExit2D(Collider2D* other) {
    if (!other || !other->isTrigger || !other->gameObject()->compareTag("Foliage")) return;
    for (u32 i = 0; i < _touchingFoliage.size(); ++i)
        if (_touchingFoliage[i].get() == other) { _touchingFoliage.erase(_touchingFoliage.begin() + i); return; }
}

} // namespace crab
