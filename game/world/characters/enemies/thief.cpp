#include "thief.h"
#include "enemies.h"
#include "../stat_character.h"
#include "../charm.h"
#include "../ammo_handler.h"
#include "../../ai/ai_detection.h"
#include "../../ai/pack.h"
#include "../../items/items.h"
#include "../../evolutions/evolution.h"
#include "../../combat/charged_ranged_attack.h"
#include "../../mapgen/throwable_stone.h"
#include "../../../ai/bd/bd.h"
#include "../../../../engine/physics2d/physics2d.h"
#include <float.h>

namespace crab {

enum { EvolutionAbility_Passive_Vegan = 784 };

// ======================================================================= ThiefBraveryData
CRAB_DEFINE_SO(ThiefBraveryData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(ThiefBraveryData, "World.Characters.Enemies.Thief.ThiefBraveryData")

ThiefBraveryData::ThiefBraveryData()
    : _maxDistanceFromSelfToEnemyConsideration(0), _ownDistanceToFoodModifier(0), _easyFoodValue(0), _maxDistanceFromEnemyToFoodConsideration(0),
      _enemyDistanceToFoodModifier(0), _recalculatingBestFoodFrequency(0), _maxDistanceFromFoodToStronglyPreferKeepingThis(0),
      _extraCostWhenOnTopOfFood(0), _proximityToStartToFleeFromTargetWithFoodInHand(0), _distanceToDropFoodToPlayerWhenCharmed(0),
      m_MinDistanceFromPlayerToIgnoreFood(0) {
    for (int i = 0; i < 5; ++i) _foodRarityCosts[i] = 0;
}

void ThiefBraveryData::load(const Node& d) {
    static const Key kPack("_packSizeCurve"), kMaxSelf("_maxDistanceFromSelfToEnemyConsideration"), kNear("_nearestEnemyCurve"),
        kApex("_apexRankCurve"), kFocus("_timeFocusedOnFoodCurve"), kDmg("_timeSinceLastDamageCurve"), kRarity("_foodRarityCosts"),
        kOwn("_ownDistanceToFoodModifier"), kOwnCurve("_ownDistanceToFoodModifierCurve"), kEasy("_easyFoodValue"),
        kMaxEnemy("_maxDistanceFromEnemyToFoodConsideration"), kEnemyMod("_enemyDistanceToFoodModifier"), kFreq("_recalculatingBestFoodFrequency"),
        kKeep("_maxDistanceFromFoodToStronglyPreferKeepingThis"), kOnTop("_extraCostWhenOnTopOfFood"),
        kFlee("_proximityToStartToFleeFromTargetWithFoodInHand"), kDrop("_distanceToDropFoodToPlayerWhenCharmed"),
        kIgnore("m_MinDistanceFromPlayerToIgnoreFood");
    static const Key kR[5] = { Key("_common"), Key("_rare"), Key("_epic"), Key("_legendary"), Key("_boss") };
    _packSizeCurve.load(d[kPack]);
    _maxDistanceFromSelfToEnemyConsideration = d[kMaxSelf].asFloat();
    _nearestEnemyCurve.load(d[kNear]);
    _apexRankCurve.load(d[kApex]);
    _timeFocusedOnFoodCurve.load(d[kFocus]);
    _timeSinceLastDamageCurve.load(d[kDmg]);
    Node rarity = d[kRarity];
    for (int i = 0; i < 5; ++i) _foodRarityCosts[i] = rarity[kR[i]].asFloat();
    _ownDistanceToFoodModifier = d[kOwn].asFloat();
    _ownDistanceToFoodModifierCurve.load(d[kOwnCurve]);
    _easyFoodValue = d[kEasy].asFloat();
    _maxDistanceFromEnemyToFoodConsideration = d[kMaxEnemy].asFloat();
    _enemyDistanceToFoodModifier = d[kEnemyMod].asFloat();
    _recalculatingBestFoodFrequency = d[kFreq].asFloat();
    _maxDistanceFromFoodToStronglyPreferKeepingThis = d[kKeep].asFloat();
    _extraCostWhenOnTopOfFood = d[kOnTop].asFloat();
    _proximityToStartToFleeFromTargetWithFoodInHand = d[kFlee].asFloat();
    _distanceToDropFoodToPlayerWhenCharmed = d[kDrop].asFloat();
    m_MinDistanceFromPlayerToIgnoreFood = d[kIgnore].asFloat();
}

// ======================================================================= throw data
CRAB_DEFINE_SO(AThrowableObjectAIHandlerData, ScriptableObject)

void AThrowableObjectAIHandlerData::load(const Node& d) {
    static const Key kCharge("_chargeTime"), kDist("_distanceRange"), kDistCurve("_distanceCurve"), kDmg("_damageMultiplierRange"),
        kDmgCurve("_damageCurve");
    _chargeTime = d[kCharge].asFloat();
    _distanceRange = d[kDist].asVec2();
    _distanceCurve.load(d[kDistCurve]);
    _damageMultiplierRange = d[kDmg].asVec2();
    _damageCurve.load(d[kDmgCurve]);
}

CRAB_DEFINE_SO(StonerAmmo_AIHandlerData, AThrowableObjectAIHandlerData)
CRAB_REGISTER_SCRIPTABLE(StonerAmmo_AIHandlerData, "World.AI.Custom_BT_Support.Thief.StonerAmmo_AIHandlerData")

void StonerAmmo_AIHandlerData::load(const Node& d) {
    AThrowableObjectAIHandlerData::load(d);
    static const Key kType("_damageType"), kMax("_maxAmmo");
    _damageType = d[kType].asInt();
    _maxAmmo = d[kMax].asInt(1);
}

CRAB_DEFINE_SO(ThrowSpineapple_AIHandlerData, AThrowableObjectAIHandlerData)
CRAB_REGISTER_SCRIPTABLE(ThrowSpineapple_AIHandlerData, "World.AI.Custom_BT_Support.Thief.ThrowSpineapple_AIHandlerData")

void ThrowSpineapple_AIHandlerData::load(const Node& d) {
    AThrowableObjectAIHandlerData::load(d);
    static const Key kMult("_maxAdDamageMultiplier");
    _maxAdDamageMultiplier = d[kMult].asVec2();
}

// ======================================================================= ThiefEnemyAI
CRAB_DEFINE_COMPONENT(ThiefEnemyAI, Component)
CRAB_REGISTER_SCRIPT(ThiefEnemyAI, "World.Characters.Enemies.Thief.ThiefEnemyAI")

// the AI's food choice is the thief's (the callback carries no owner: thieves look themselves up)
static std::vector<ThiefEnemyAI*>& thieves() { static std::vector<ThiefEnemyAI*> v; return v; }

static ISeeminglyEdibleItem* thief_pick_food(AIDetectionController* self, ISeeminglyEdibleItem* current, float lookAngleOffset);

ThiefEnemyAI::ThiefEnemyAI()
    : _braveryData(0), _aiDetectionController(0), _packEntity(0), _holdingFoodTarget(0), _isBraveEnoughToGoForFoodBtVar(0), _hasFoodInHandBtVar(0),
      _closestPredatorBtVar(0), _proximityToFleeFromTargetWithFoodInHandBtVar(0), _distanceToDropFoodToPlayerWhenCharmedBtVar(0),
      _recalculateBraveryScorePeriod(0.5f), _isBraveryStateDirty(false), _timeToNextRecalculateBravery(0), _closestPredatorDistanceToUs(0),
      _lastBraveryScore(0), _lastFoodCostToGoFor(0), _currentFoodTarget(0), _distanceFromSelfToFood(0), _timeSinceFocusingOnCurrentFood(0),
      _timeLastRecalculatedBestFood(0), m_readyBound(false) {}

void ThiefEnemyAI::load(LoadContext& ctx, const Node& d) {
    static const Key kData("_braveryData"), kAi("_aiDetectionController"), kPack("_packEntity"), kHold("_holdingFoodTarget"),
        kPeriod("_recalculateBraveryScorePeriod"), kEmpty("_emptyHandsAudioState"), kHolding("_holdingItemInHandsAudioState");
    _braveryData = load_so<ThiefBraveryData>(d[kData]);
    _aiDetectionController = ctx.get<AIDetectionController>(d[kAi]);
    _packEntity = ctx.get<PackEntity>(d[kPack]);
    _holdingFoodTarget = ctx.transform(d[kHold]);
    _recalculateBraveryScorePeriod = d[kPeriod].asFloat(0.5f);
    _emptyHandsAudioState.load(d[kEmpty]);
    _holdingItemInHandsAudioState.load(d[kHolding]);
}

void ThiefEnemyAI::start() {
    thieves().push_back(this);
    if (!_aiDetectionController) return;
    _aiDetectionController->GetCurrentFoodItemOverrideCallbackOverride = &thief_pick_food;
    _emptyHandsAudioState.setSwitch(gameObject());
    BasicEnemyCharacter* e = _aiDetectionController->EnemyCharacter();
    if (!e) return;
    if (Health* h = e->health()) {
        h->OnDeath.add<ThiefEnemyAI, &ThiefEnemyAI::OnDeath>(this);
        m_boundHealth = h;
    }
    e->Status().OnStatusAdded.add<ThiefEnemyAI, &ThiefEnemyAI::OnStatusAdded>(this);
    m_boundStatus = e;
}

void ThiefEnemyAI::Unbind() {
    if (Health* h = m_boundHealth.get()) h->OnDeath.remove<ThiefEnemyAI, &ThiefEnemyAI::OnDeath>(this);
    m_boundHealth.reset();
    if (StatCharacter* s = m_boundStatus.get()) s->Status().OnStatusAdded.remove<ThiefEnemyAI, &ThiefEnemyAI::OnStatusAdded>(this);
    m_boundStatus.reset();
    if (m_readyBound && _aiDetectionController)
        _aiDetectionController->TriggerWhenBehaviourTreeReady.Unsubscribe<ThiefEnemyAI, &ThiefEnemyAI::OnAiBtReady>(this);
    m_readyBound = false;
}

void ThiefEnemyAI::onDestroy() {
    Unbind();
    std::vector<ThiefEnemyAI*>& v = thieves();
    for (u32 i = 0; i < v.size(); ++i)
        if (v[i] == this) { v.erase(v.begin() + i); break; }
}

void ThiefEnemyAI::onEnable() {
    if (!_aiDetectionController) return;
    m_readyBound = !_aiDetectionController->TriggerWhenBehaviourTreeReady.IsReady();
    _aiDetectionController->TriggerWhenBehaviourTreeReady.TriggerWhenReady<ThiefEnemyAI, &ThiefEnemyAI::OnAiBtReady>(this);
}

void ThiefEnemyAI::onDisable() {
    TryDropFood();
    if (!_aiDetectionController) return;
    _aiDetectionController->CanSwitchFoodTargets = true;
    if (HasInitialisedBt()) {
        if (_isBraveEnoughToGoForFoodBtVar) _isBraveEnoughToGoForFoodBtVar->b = false;
        if (_hasFoodInHandBtVar) _hasFoodInHandBtVar->b = false;
        if (_closestPredatorBtVar) _closestPredatorBtVar->go = 0;
    }
    _isBraveEnoughToGoForFoodBtVar = _hasFoodInHandBtVar = _closestPredatorBtVar = 0;
    _proximityToFleeFromTargetWithFoodInHandBtVar = _distanceToDropFoodToPlayerWhenCharmedBtVar = 0;
}

bool ThiefEnemyAI::HasInitialisedBt() const { return _aiDetectionController && _aiDetectionController->HasInitializedBt(); }

bool ThiefEnemyAI::IsHoldingFood() const { return HasInitialisedBt() && _hasFoodInHandBtVar && _hasFoodInHandBtVar->b; }

void ThiefEnemyAI::OnAiBtReady() {
    m_readyBound = false;
    BehaviorTree* bt = _aiDetectionController ? _aiDetectionController->behaviourTree() : 0;
    if (!bt) return;
    _isBraveEnoughToGoForFoodBtVar = bt->GetVariable("IsBraveEnoughToGoForFood");
    _hasFoodInHandBtVar = bt->GetVariable("HasFoodInHand");
    _closestPredatorBtVar = bt->GetVariable("ClosestPredator");
    _proximityToFleeFromTargetWithFoodInHandBtVar = bt->GetVariable("ProximityToFleeFromTargetWithFoodInHand");
    _distanceToDropFoodToPlayerWhenCharmedBtVar = bt->GetVariable("DistanceToDropFoodToPlayerWhenCharmed");
    if (_braveryData && _distanceToDropFoodToPlayerWhenCharmedBtVar)
        _distanceToDropFoodToPlayerWhenCharmedBtVar->f = _braveryData->_distanceToDropFoodToPlayerWhenCharmed;
}

// Predators around, carried food kept in hand, and (food in sight, hands empty) whether it is brave enough to go
void ThiefEnemyAI::update() {
    if (!HasInitialisedBt() || !_braveryData) return;
    IAttackableEntity* predator = 0;
    int num = 0;
    bool found = TryGetClosestEnemyPredatorToTarget(transform(), _braveryData->_maxDistanceFromSelfToEnemyConsideration, predator,
                                                    _closestPredatorDistanceToUs, num);
    _closestPredatorToUs = EntityRef(predator);
    if (_closestPredatorBtVar) _closestPredatorBtVar->go = found && predator ? predator->EntityGameObject() : 0;
    ISeeminglyEdibleItem* food = _aiDetectionController->CurrentFoodTarget();
    if (food != _currentFoodTarget) {
        _currentFoodTarget = food;
        _timeSinceFocusingOnCurrentFood = 0;
    }
    bool holding = _hasFoodInHandBtVar && _hasFoodInHandBtVar->b;
    if (holding && (!food || !food->EdibleGameObject() || !food->EdibleGameObject()->activeInHierarchy())) {
        TryDropFood();
        return;
    }
    if (!food) return;
    if (holding) {
        if (_holdingFoodTarget && food->EdibleComponent()) food->EdibleComponent()->transform()->setPosition(_holdingFoodTarget->position());
        return;
    }
    _timeSinceFocusingOnCurrentFood += Time::deltaTime;
    if (_isBraveryStateDirty || _timeToNextRecalculateBravery <= Time::time) RecalculateWillGoForFood();
}

void ThiefEnemyAI::OnDeath(Health*) { TryDropFood(); }

void ThiefEnemyAI::OnStatusAdded(int status) {
    if (status == Status_Stunned) TryDropFood();
}

bool ThiefEnemyAI::IsWorthRiskingLifeOverFood(ISeeminglyEdibleItem* food) const {
    return food && (food->EdibleNumBitesRemaining() > 1 || food->Rarity() > 1);
}

// grabs the food it is after: a single-bite common snack is not worth carrying off
bool ThiefEnemyAI::TryPickupFood() {
    if (!HasInitialisedBt()) return false;
    ISeeminglyEdibleItem* food = _aiDetectionController->CurrentFoodTarget();
    if (!food || !IsWorthRiskingLifeOverFood(food)) return false;
    if (!food->TryPickup(_aiDetectionController)) return false;
    if (_braveryData && _proximityToFleeFromTargetWithFoodInHandBtVar)
        _proximityToFleeFromTargetWithFoodInHandBtVar->f = _braveryData->_proximityToStartToFleeFromTargetWithFoodInHand;
    if (_hasFoodInHandBtVar) _hasFoodInHandBtVar->b = true;
    if (BasicEnemyCharacter* e = _aiDetectionController->EnemyCharacter()) e->SetSprintMode(Sprint_Sprinting);
    _holdingItemInHandsAudioState.setSwitch(gameObject());
    _aiDetectionController->CanSwitchFoodTargets = false;
    return true;
}

// puts the carried food down at its feet
bool ThiefEnemyAI::TryDropFood() {
    if (!HasInitialisedBt() || !_hasFoodInHandBtVar || !_hasFoodInHandBtVar->b) return false;
    if (ISeeminglyEdibleItem* food = _aiDetectionController->CurrentFoodTarget()) {
        if (!food->TryPutdown(_aiDetectionController)) return false;
        Component* c = food->EdibleComponent();
        if (c && _holdingFoodTarget) c->transform()->setPosition(_holdingFoodTarget->position() - _holdingFoodTarget->localPosition());
    }
    _hasFoodInHandBtVar->b = false;
    if (BasicEnemyCharacter* e = _aiDetectionController->EnemyCharacter()) e->SetSprintMode(Sprint_None);
    _isBraveryStateDirty = true;
    _aiDetectionController->CanSwitchFoodTargets = true;
    _emptyHandsAudioState.setSwitch(gameObject());
    return true;
}

// eats the carried food in one go
bool ThiefEnemyAI::TryConsumeCurrentFood() {
    if (!_hasFoodInHandBtVar || !_hasFoodInHandBtVar->b || !_aiDetectionController) return false;
    ISeeminglyEdibleItem* food = _aiDetectionController->CurrentFoodTarget();
    TryDropFood();
    if (!food) return true;
    EdibleItemConsumer* consumer = _aiDetectionController->getComponentInChildren<EdibleItemConsumer>();
    // (the game loops until it is gone; a bite that can't be taken would never end, so this stops after one round)
    for (int guard = 0; guard < 64 && food->EdibleCurrentState() != Edible_FullyEaten; ++guard)
        if (!food->EdibleTryEat(consumer)) break;
    return true;
}

void ThiefEnemyAI::RecalculateWillGoForFood() {
    _isBraveryStateDirty = false;
    _timeToNextRecalculateBravery = Time::time + _recalculateBraveryScorePeriod;
    _lastBraveryScore = CalculateBraveryScore();
    _lastFoodCostToGoFor = CalculateFoodScore(_aiDetectionController->CurrentFoodTarget());
    if (_isBraveEnoughToGoForFoodBtVar) _isBraveEnoughToGoForFoodBtVar->b = _lastFoodCostToGoFor < _lastBraveryScore;
}

// pack strength + (danger: nearest predator x how much it outranks us) + min(time focused on the food, time since hit)
float ThiefEnemyAI::CalculateBraveryScore() const {
    if (!_packEntity || !_braveryData) return 0;
    float pack = _braveryData->GetPackSizeScore(_packEntity->CurrentPackSize());
    float predatorScore = 0;
    if (IAttackableEntity* predator = _closestPredatorToUs.get()) {
        float near = _braveryData->GetDistanceToNearestEnemyScore(_closestPredatorDistanceToUs);
        float apex = _braveryData->GetEnemyApexRankScore(predator->ApexRank() - _aiDetectionController->ApexRank());
        predatorScore = apex * near;
    }
    float focus = _braveryData->GetTimeFocusedOnFoodScore(_timeSinceFocusingOnCurrentFood);
    float sinceHit = _braveryData->GetTimeSinceLastDamagedScore(Time::time - _aiDetectionController->TimeLastDamagedByEnemy);
    return pack + predatorScore + crab_min(focus, sinceHit);
}

// rarity + how far it is (much cheaper right on top of it) + how guarded it is (or easy)
// C#: CalculateCurrentFoodCostToGoFor (of the current food target)
float ThiefEnemyAI::CalculateFoodScore(ISeeminglyEdibleItem* food) {
    Component* c = food ? food->EdibleComponent() : 0;
    if (!c || !_braveryData) return 0;
    float rarityCost = _braveryData->GetFoodRarityCostValue(food->Rarity());
    Transform* foodTransform = c->transform();
    _distanceFromSelfToFood = (transform()->position2() - foodTransform->position2()).length();
    float distanceCost = _braveryData->_ownDistanceToFoodModifierCurve.evaluate(_distanceFromSelfToFood);
    if (_distanceFromSelfToFood <= _braveryData->_maxDistanceFromFoodToStronglyPreferKeepingThis) distanceCost += _braveryData->_extraCostWhenOnTopOfFood;
    IAttackableEntity* guard = 0;
    float guardDistance = 0;
    int numGuards = 0;
    float guardCost = TryGetClosestEnemyPredatorToTarget(foodTransform, _braveryData->_maxDistanceFromEnemyToFoodConsideration, guard, guardDistance, numGuards)
                          ? _braveryData->_enemyDistanceToFoodModifier / (float)numGuards * guardDistance
                          : _braveryData->_easyFoodValue;
    return rarityCost + distanceCost + guardCost;
}

// The cheapest food in sight.  Kept a while once chosen; a player's ally stays away from food near the player (and
// leaves non-vegetable food alone for a vegan player).
ISeeminglyEdibleItem* ThiefEnemyAI::PickBestFoodTarget(ISeeminglyEdibleItem* currentTarget, float lookAngleOffset) {
    (void)lookAngleOffset;
    float now = Time::time;
    if (!_hasFoodInHandBtVar || !_braveryData || !_aiDetectionController) return currentTarget;
    if (_hasFoodInHandBtVar->b) {
        _timeLastRecalculatedBestFood = now;
        return currentTarget;
    }
    _timeLastRecalculatedBestFood += Time::deltaTime;
    if (currentTarget && currentTarget->EdibleGameObject() && currentTarget->EdibleGameObject()->activeInHierarchy() &&
        now < _braveryData->_recalculatingBestFoodFrequency + _timeLastRecalculatedBestFood)
        return currentTarget;
    EnemyCharmController* charm = _aiDetectionController->enemyCharmController();
    bool isCharmed = charm && charm->IsCharmed();
    bool vegetablesOnly = false;
    Vec2 charmerPos;
    if (isCharmed) {
        if (charm->IsCharmedByPlayer() && PlayerCharacter::IsPlayerAlive()) {
            PlayerCharacter* p = PlayerCharacter::Instance();
            EvolutionHandler* evo = p ? p->evolutionHandler() : 0;
            vegetablesOnly = evo && evo->HasEvolution(EvolutionAbility_Passive_Vegan);
        }
        if (StatCharacter* charmer = charm->CharmedBy()) charmerPos = charmer->transform()->position2();
    }
    std::vector<ISeeminglyEdibleItem*> foods;
    _aiDetectionController->GetPotentialFoodTargets(foods);
    ISeeminglyEdibleItem* best = 0;
    float bestScore = FLT_MAX;
    for (u32 i = 0; i < foods.size(); ++i) {
        ISeeminglyEdibleItem* food = foods[i];
        if (!food->CanBeEatenByAi() || food->EdibleCurrentState() == Edible_FullyEaten) continue;
        IAttackableEntity* holder = food->PickedUpBy();
        if (holder && holder != static_cast<IAttackableEntity*>(_aiDetectionController)) continue;
        if (!food->EdibleIsActiveAndEnabled()) continue;
        if (vegetablesOnly) {
            Component* c = food->EdibleComponent();
            if (c->typeInfo()->isA(&BasicFood::s_type) && static_cast<BasicFood*>(c)->FoodType() != FoodType_Vegetation) continue;
        }
        if (!IsWorthRiskingLifeOverFood(food) && _closestPredatorToUs.get()) continue;
        if (isCharmed && (food->EdibleComponent()->transform()->position2() - charmerPos).length() < _braveryData->m_MinDistanceFromPlayerToIgnoreFood)
            continue;
        float score = CalculateFoodScore(food);
        if (score < bestScore) {
            best = food;
            bestScore = score;
        }
    }
    return best;
}

// The nearest live, visible predator (from the AI's flee candidates) within range of the target, and how many there are
bool ThiefEnemyAI::TryGetClosestEnemyPredatorToTarget(Transform* target, float maxDistanceToConsiderEnemies, IAttackableEntity*& closestTarget,
                                                      float& distanceToTarget, int& numViableEnemies) const {
    closestTarget = 0;
    distanceToTarget = FLT_MAX;
    numViableEnemies = 0;
    if (!target || !_aiDetectionController) return false;
    Vec2 tp = target->position2();
    const std::vector<EntityRef>& candidates = _aiDetectionController->PotentialFleeTargets();
    for (u32 i = 0; i < candidates.size(); ++i) {
        IAttackableEntity* e = candidates[i].get();
        if (!e) continue;
        Health* h = e->EntityHealth();
        if (!h || !h->IsAlive() || !e->EntityGameObject() || !e->EntityGameObject()->activeInHierarchy()) continue;
        if (StatCharacter* sc = e->EntityStatCharacter())
            if (!sc->IsVisibleToEnemies()) continue;
        float d = (e->EntityTransform()->position2() - tp).length();
        if (d > maxDistanceToConsiderEnemies) continue;
        ++numViableEnemies;
        if (d < distanceToTarget) {
            closestTarget = e;
            distanceToTarget = d;
        }
    }
    return closestTarget != 0;
}

static ISeeminglyEdibleItem* thief_pick_food(AIDetectionController* self, ISeeminglyEdibleItem* current, float lookAngleOffset) {
    std::vector<ThiefEnemyAI*>& v = thieves();
    for (u32 i = 0; i < v.size(); ++i)
        if (v[i]->AIDetection() == self) return v[i]->PickBestFoodTarget(current, lookAngleOffset);
    return current;
}

// ======================================================================= behaviour tree actions
namespace bd {

class PickUpOrDropFood_ThiefBTAction : public Action {
    BD_TASK(PickUpOrDropFood_ThiefBTAction, Action)
public:
    PickUpOrDropFood_ThiefBTAction() : _pickUp(false) {}
    void load(TaskLoader& l, const Node& f) { _pickUp = l.b(f, "_pickUp"); }
    void OnAwake() { m_thief = gameObject ? gameObject->getComponentInChildren<ThiefEnemyAI>() : 0; }
    void OnBehaviorRestart() { OnAwake(); }
    TaskStatus OnUpdate() {
        ThiefEnemyAI* t = m_thief.get();
        if (!t) return Failure;
        return (_pickUp ? t->TryPickupFood() : t->TryDropFood()) ? Success : Failure;
    }
private:
    bool _pickUp;
    Ref<ThiefEnemyAI> m_thief;
};
BD_DEFINE_TASK(PickUpOrDropFood_ThiefBTAction, Action, "World.AI.Custom_BT_Support.Thief.PickUpOrDropFood_ThiefBTAction")

class ConsumeFoodInstantly_ThiefBTAction : public Action {
    BD_TASK(ConsumeFoodInstantly_ThiefBTAction, Action)
public:
    void OnAwake() { m_thief = gameObject ? gameObject->getComponentInChildren<ThiefEnemyAI>() : 0; }
    void OnBehaviorRestart() { OnAwake(); }
    TaskStatus OnUpdate() {
        if (ThiefEnemyAI* t = m_thief.get()) t->TryConsumeCurrentFood();
        return Success;
    }
private:
    Ref<ThiefEnemyAI> m_thief;
};
BD_DEFINE_TASK(ConsumeFoodInstantly_ThiefBTAction, Action, "World.AI.Custom_BT_Support.Thief.ConsumeFoodInstantly_ThiefBTAction")

} // namespace bd

// ======================================================================= StonerAmmo_AIHandler
CRAB_DEFINE_COMPONENT(StonerAmmo_AIHandler, Component)
CRAB_REGISTER_SCRIPT(StonerAmmo_AIHandler, "World.AI.Custom_BT_Support.Thief.StonerAmmo_AIHandler")

StonerAmmo_AIHandler::StonerAmmo_AIHandler()
    : _aiDetectionController(0), _ammoHandler(0), _data(0), _linkedAttackSlot(AttackSlot_Primary), _ammoCountBTVar(0), _closestStoneBTVar(0),
      m_ammoBound(false) {}

void StonerAmmo_AIHandler::load(LoadContext& ctx, const Node& d) {
    static const Key kAi("_aiDetectionController"), kAmmo("_ammoHandler"), kData("_data"), kSlot("_linkedAttackSlot");
    _aiDetectionController = ctx.get<AIDetectionController>(d[kAi]);
    _ammoHandler = ctx.get<AmmoHandler>(d[kAmmo]);
    _data = load_so<StonerAmmo_AIHandlerData>(d[kData]);
    _linkedAttackSlot = d[kSlot].asInt(AttackSlot_Primary);
}

bool StonerAmmo_AIHandler::HasInitialisedBt() const { return _aiDetectionController && _aiDetectionController->HasInitializedBt(); }

// the stone throw may only be equipped later: wait for its slot to get an attack
void StonerAmmo_AIHandler::start() {
    BasicEnemyCharacter* e = _aiDetectionController ? _aiDetectionController->EnemyCharacter() : 0;
    CharacterAttackManager* m = e ? e->AttackManager() : 0;
    AAttackHandler* h = m ? m->GetAttackHandlerForSlot(_linkedAttackSlot) : 0;
    if (!h) return;
    if (h->CurrentAttack()) {
        TryInitialize();
        return;
    }
    h->OnChangedAttack.add<StonerAmmo_AIHandler, &StonerAmmo_AIHandler::OnChangedAttack>(this);
    m_boundHandler = h;
}

void StonerAmmo_AIHandler::OnChangedAttack(EICCharacterAttack*) {
    if (AAttackHandler* h = m_boundHandler.get()) h->OnChangedAttack.remove<StonerAmmo_AIHandler, &StonerAmmo_AIHandler::OnChangedAttack>(this);
    m_boundHandler.reset();
    TryInitialize();
}

void StonerAmmo_AIHandler::onEnable() {
    if (_stonerAttack.valid() && _aiDetectionController)
        _aiDetectionController->TriggerWhenBehaviourTreeReady.TriggerWhenReady<StonerAmmo_AIHandler, &StonerAmmo_AIHandler::OnAiBtReady>(this);
}

void StonerAmmo_AIHandler::onDisable() {
    _nearbyStones.clear();
    _ammoCountBTVar = _closestStoneBTVar = 0;
}

void StonerAmmo_AIHandler::Unbind() {
    if (AAttackHandler* h = m_boundHandler.get()) h->OnChangedAttack.remove<StonerAmmo_AIHandler, &StonerAmmo_AIHandler::OnChangedAttack>(this);
    m_boundHandler.reset();
    if (CharacterChargedRangedAttack* a = _stonerAttack.get())
        a->OnChargeStateChange.remove<StonerAmmo_AIHandler, &StonerAmmo_AIHandler::OnChargeStateChange>(this);
    if (m_ammoBound && _ammoHandler) _ammoHandler->OnAmmoChanged.remove<StonerAmmo_AIHandler, &StonerAmmo_AIHandler::OnAmmoChanged>(this);
    m_ammoBound = false;
    if (_aiDetectionController)
        _aiDetectionController->TriggerWhenBehaviourTreeReady.Unsubscribe<StonerAmmo_AIHandler, &StonerAmmo_AIHandler::OnAiBtReady>(this);
}

void StonerAmmo_AIHandler::onDestroy() { Unbind(); }

void StonerAmmo_AIHandler::OnAiBtReady() {
    BehaviorTree* bt = _aiDetectionController ? _aiDetectionController->behaviourTree() : 0;
    if (!bt) return;
    _ammoCountBTVar = bt->GetVariable("AmmoCount");
    if (!_ammoCountBTVar) return;
    _ammoCountBTVar->i = 0;
    _closestStoneBTVar = bt->GetVariable("ClosestStone");
    if (!_closestStoneBTVar) return;
    _closestStoneBTVar->go = 0;
    bd::SharedVar* mn = bt->GetVariable("ThrowDistanceRange_Min");
    if (!_data || !mn) return;
    mn->f = _data->DistanceRange().x;
    bd::SharedVar* mx = bt->GetVariable("ThrowDistanceRange_Max");
    if (!mx) return;
    mx->f = _data->DistanceRange().y;
    if (_ammoHandler) OnAmmoChanged(_ammoHandler);
    RecalculateClosestStone();
}

// The primary attack is the stone throw: it charges with the handler's data, its damage comes from the thief's stats,
// and every release costs a stone
void StonerAmmo_AIHandler::TryInitialize() {
    if (_stonerAttack.valid()) return;
    BasicEnemyCharacter* e = _aiDetectionController ? _aiDetectionController->EnemyCharacter() : 0;
    CharacterAttackManager* m = e ? e->AttackManager() : 0;
    AAttackHandler* h = m ? m->GetAttackHandlerForSlot(AttackSlot_Primary) : 0;
    if (!h) return;
    EICCharacterAttack* attack = h->CurrentAttack();
    CharacterChargedRangedAttack* charged =
        attack && attack->typeInfo()->isA(&CharacterChargedRangedAttack::s_type) ? static_cast<CharacterChargedRangedAttack*>(attack) : 0;
    _stonerAttack = charged;
    if (!charged) return;
    charged->OnChargeStateChange.add<StonerAmmo_AIHandler, &StonerAmmo_AIHandler::OnChargeStateChange>(this);
    if (!_ammoHandler) return;
    _ammoHandler->OnAmmoChanged.add<StonerAmmo_AIHandler, &StonerAmmo_AIHandler::OnAmmoChanged>(this);
    m_ammoBound = true;
    if (!_data) return;
    charged->SetData(_data->ChargeTime(), _data->DistanceRange(), _data->DistanceCurve(), _data->DamageMultiplierRange(), _data->DamageCurve());
    _ammoHandler->SetMaxAmmo(_data->MaxAmmo());
    // (the game overwrites the data's _damageType with 1 here and always asks for that type)
    float damage = e->CalculateDamageValue(charged, 1, 0, 0);
    charged->SetDamage(Vec2(damage * _data->DamageMultiplierRange().x, damage * _data->DamageMultiplierRange().y));
    if (_aiDetectionController)
        _aiDetectionController->TriggerWhenBehaviourTreeReady.TriggerWhenReady<StonerAmmo_AIHandler, &StonerAmmo_AIHandler::OnAiBtReady>(this);
}

void StonerAmmo_AIHandler::OnChargeStateChange(int state) {
    if (state == CharacterChargedRangedAttack::ChargeState_Released && _ammoHandler) _ammoHandler->ConsumeAmmo(1);
}

// the tree knows the stone count; no stones, no throwing
void StonerAmmo_AIHandler::OnAmmoChanged(AmmoHandler* ammoHandler) {
    if (!HasInitialisedBt() || !_ammoCountBTVar || !ammoHandler) return;
    _ammoCountBTVar->i = ammoHandler->CurrentAmmo();
    CharacterChargedRangedAttack* a = _stonerAttack.get();
    AAttackHandler* h = a ? a->AttackHandler() : 0;
    if (_ammoHandler && h) h->PermitAbility(_ammoHandler->CurrentAmmo() > 0);
}

void StonerAmmo_AIHandler::onTriggerEnter2D(Collider2D* other) {
    if (_nearbyStones.size() >= 5 || !other || !other->gameObject()->compareTag("Throwable")) return;
    ThrowableStone* stone = other->getComponent<ThrowableStone>();
    if (!stone) return;
    for (u32 i = 0; i < _nearbyStones.size(); ++i)
        if (_nearbyStones[i].get() == stone) return;
    _nearbyStones.push_back(stone);
    RecalculateClosestStone();
}

void StonerAmmo_AIHandler::onTriggerExit2D(Collider2D* other) {
    if (!other || !other->gameObject()->compareTag("Throwable")) return;
    ThrowableStone* stone = other->getComponent<ThrowableStone>();
    if (!stone) return;
    for (u32 i = 0; i < _nearbyStones.size(); ++i)
        if (_nearbyStones[i].get() == stone) {
            _nearbyStones.erase(_nearbyStones.begin() + i);
            RecalculateClosestStone();
            return;
        }
}

void StonerAmmo_AIHandler::RecalculateClosestStone() {
    if (!HasInitialisedBt()) return;
    Vec2 p = transform()->position2();
    ThrowableStone* closest = 0;
    float best = FLT_MAX;
    for (u32 i = 0; i < _nearbyStones.size(); ++i) {
        ThrowableStone* s = _nearbyStones[i].get();
        if (!s || !s->isActiveAndEnabled()) continue;
        float d = (s->transform()->position2() - p).length();
        if (d < best) {
            closest = s;
            best = d;
        }
    }
    if (_closestStoneBTVar) _closestStoneBTVar->go = closest ? closest->gameObject() : 0;
}

} // namespace crab
