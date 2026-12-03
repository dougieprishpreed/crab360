#include "items.h"
#include "../../meta/tutorial.h"
#include "../characters/stat_character.h"
#include "../evolutions/evolution.h"
#include "../evolutions/passive_evolutions.h"
#include "../mushrooms/mushrooms.h"
#include "../mapgen/map_generator.h"
#include "../time/time_manager.h"
#include "../target_cursor.h"
#include "../../meta/challenges.h"
#include "../world_events.h"
#include "../mapgen/seeds.h"
#include "../navigation/nav_grid.h"
#include "../../helpers/auto_return_to_pool.h"
#include "../../helpers/animation_events.h"
#include "../../../engine/anim/animator.h"
#include "../../../engine/render/renderer2d.h"
#include "../../../engine/physics2d/physics2d.h"

namespace crab {

static const u32 IS_EATING_PARAM = crc32_str("IsEating");

// ======================================================================= FoodData
FoodData FoodData::ForRarity(int rarity) {
    static const Key kC("_common"), kR("_rare"), kE("_epic"), kL("_legendary"), kB("_boss"), kMin("MinEvolutionLevelBeforeSpawning"),
        kEach("BaseEvolutionPointsGivenWithEachBite"), kFinal("ExtraBaseEvolutionPointsGivenWithFinalBite"), kHp("ChanceToBecomeHp"),
        kX("x"), kY("y");
    FoodData f;
    memset(&f, 0, sizeof(f));
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return f;
    const Node& m = ws->_foodDataRarityMappings;
    Node n = rarity == ERarity_Common ? m[kC] : rarity == ERarity_Rare ? m[kR] : rarity == ERarity_Epic ? m[kE]
             : rarity == ERarity_Legendary ? m[kL] : m[kB];
    f.MinEvolutionLevelBeforeSpawning = n[kMin].asInt();
    f.BaseEvolutionPointsGivenWithEachBite[0] = n[kEach][kX].asInt();
    f.BaseEvolutionPointsGivenWithEachBite[1] = n[kEach][kY].asInt();
    f.ExtraBaseEvolutionPointsGivenWithFinalBite[0] = n[kFinal][kX].asInt();
    f.ExtraBaseEvolutionPointsGivenWithFinalBite[1] = n[kFinal][kY].asInt();
    f.ChanceToBecomeHp = n[kHp].asFloat();
    return f;
}

// ChanceHelpers.PureRandom
struct PureRandomFloats : public IRandomFloatProvider {
    float nextFloat() { return Random::value(); }
};

// UnityEngine.Random.Range(int, int): max exclusive, but returns min when min == max
static int random_range_int(int lo, int hi) { return hi <= lo ? lo : Random::range(lo, hi); }

// ======================================================================= EdibleItem
CRAB_DEFINE_COMPONENT(EdibleItem, Component)

static const u32 IDLE_STATE_PARAM = crc32_str("Idle");

EdibleItem::EdibleItem()
    : CurrentState(Edible_Uneaten), _canBeEatenByAi(true), _onPartiallyEatenFeedback(0), _onFullyEatenFeedback(0), _numBitesRequired(4),
      m_numBitesRemaining(4), m_region(0), m_isPickedUp(false) {}

void EdibleItem::load(LoadContext& ctx, const Node& d) {
    static const Key kAi("_canBeEatenByAi"), kPE("_onPartiallyEatenFeedback"), kFE("_onFullyEatenFeedback"), kNB("_numBitesRequired"),
        kV1("_onPlayerFinishedEatingCurrentFoodVfxPrefab"), kV2("_onPlayerFinishedEatingAllFoodVfxPrefab");
    _canBeEatenByAi = d[kAi].asBool(true);
    _onPartiallyEatenFeedback = ctx.get<MMFeedbacks>(d[kPE]);
    _onFullyEatenFeedback = ctx.get<MMFeedbacks>(d[kFE]);
    _numBitesRequired = d[kNB].asInt(4);
    m_numBitesRemaining = _numBitesRequired;
    _onPlayerFinishedEatingCurrentFoodVfxPrefab = d[kV1].asRef();
    _onPlayerFinishedEatingAllFoodVfxPrefab = d[kV2].asRef();
}

void EdibleItem::awake() {
    if (_onPartiallyEatenFeedback) _onPartiallyEatenFeedback->Initialization();
    if (_onFullyEatenFeedback) _onFullyEatenFeedback->Initialization();
}

// (port: the map frees its regions; an item destroyed with its scene leaves its region first)
void EdibleItem::onDestroy() {
    // C#-ok: (port lifetime safety, no game counterpart)
    if (m_region && CanBeAssociatedToRegion()) m_region->UnassociateEdibleItemToRegion(this);
    m_region = 0;
}

void EdibleItem::Initialize(Region* region) {
    SetNumBitesRemaining(_numBitesRequired);
    CurrentState = Edible_Uneaten;
    if (CanBeAssociatedToRegion() && region) region->AssociateEdibleItemToRegion(this);
    m_region = region;
}

void EdibleItem::SetNumBitesRemaining(int value) {
    m_numBitesRemaining = value;
    CurrentState = value < 1 ? Edible_FullyEaten : (value != _numBitesRequired ? Edible_PartiallyEaten : Edible_Uneaten);
    NumBitesRemainingChanged();
}

// carried (the thief): one holder at a time, put down only by that holder
bool EdibleItem::TryPickup(IAttackableEntity* entity) {
    if (m_isPickedUp || !entity) return false;
    m_isPickedUp = true;
    m_pickedUpBy = EntityRef(entity);
    OnPickedUp();
    return true;
}

bool EdibleItem::TryPutdown(IAttackableEntity* entity) {
    if (!m_isPickedUp || entity != m_pickedUpBy.p) return false;
    m_isPickedUp = false;
    m_pickedUpBy = EntityRef();
    OnPutdown();
    return true;
}

bool EdibleItem::TryEat(EdibleItemConsumer* consumer) {
    if (CurrentState == Edible_FullyEaten || m_isPickedUp) return false;
    if (!DoPartialEat(consumer)) return false;
    SetNumBitesRemaining(m_numBitesRemaining - 1);
    if (CurrentState == Edible_FullyEaten) FinishedEating(consumer);
    else if (_onPartiallyEatenFeedback) _onPartiallyEatenFeedback->PlayFeedbacks(transform()->position(), 1.0f);
    return true;
}

void EdibleItem::TriggerFinishedEatingVFX(EdibleItemConsumer* consumer) {
    // C#-ok: _coyoteEffectEdiblesBeingConsumed, _ediblesBeingConsumed (EdibleItemConsumer::RemainingFoodBeingConsumed)
    if (!consumer || !consumer->character() || !consumer->character()->IsPlayer()) return;
    const ObjRef& prefab = consumer->RemainingFoodBeingConsumed() < 2 ? _onPlayerFinishedEatingAllFoodVfxPrefab
                                                                    : _onPlayerFinishedEatingCurrentFoodVfxPrefab;
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (!pool) return;
    Vec3 p = transform()->position();
    pool->GetInstance<AutoReturnToPoolAtEndOfAnimation>(prefab, 0, &p);
}

void EdibleItem::FinishedEating(EdibleItemConsumer* consumer) {
    if (_onFullyEatenFeedback) _onFullyEatenFeedback->PlayFeedbacks(transform()->position(), 1.0f);
    TriggerFinishedEatingVFX(consumer);
    ReturnToSpawningPool();
}

void EdibleItem::ReturnToSpawningPool() { return_to_spawning_pool(this); }

void EdibleItem::LeaveRegionAndReset() {
    if (!m_region) {
        CRAB_LOG("[%s] Unable to return EdibleItem to pool as Region is missing: %s\n", typeInfo()->name, name());
    } else {
        if (CanBeAssociatedToRegion()) m_region->UnassociateEdibleItemToRegion(this);
        m_region = 0;
    }
    if (m_isPickedUp) {
        m_isPickedUp = false;
        m_pickedUpBy = EntityRef();
        OnPutdown();
    }
    transform()->setPosition(Vec3(0, 0, 0));
}

void EdibleItem::OnReturnedBackToSpawningPool() { LeaveRegionAndReset(); }

// ======================================================================= BasicFood
CRAB_DEFINE_COMPONENT(BasicFood, EdibleItem)
CRAB_REGISTER_SCRIPT(BasicFood, "World.Items.BasicFood")
int BasicFood::FoodExisting = 0;

BasicFood::BasicFood()
    : KilledByCharacterType(0), _animator(0), _rigidbody(0), _collider(0), _animationStateChangedEventReceiver(0), _nonEdibleOpacity(0.5f),
      _foodType(0), _rarity(0), m_bound(false) {}

void BasicFood::load(LoadContext& ctx, const Node& d) {
    EdibleItem::load(ctx, d);
    static const Key kAn("_animator"), kRb("_rigidbody"), kCol("_collider"), kOp("_nonEdibleOpacity"), kFT("_foodType"), kR("_rarity"),
        kEaten("_eatenStatesSpriteRenderers"), kVis("_visibilitySpritesGo"), kRecv("_animationStateChangedEventReceiver");
    _animator = ctx.get<Animator>(d[kAn]);
    _rigidbody = ctx.get<Rigidbody2D>(d[kRb]);
    _collider = ctx.get<Collider2D>(d[kCol]);
    _nonEdibleOpacity = d[kOp].asFloat(0.5f);
    _foodType = d[kFT].asInt();
    _rarity = d[kR].asInt();
    _eatenStatesSpriteRenderers.clear();
    for (Node::Iter it = d[kEaten].iter(); it.valid(); it.next()) _eatenStatesSpriteRenderers.push_back(ctx.get<SpriteRenderer>(it.value()));
    _visibilitySpritesGo = ctx.gameObject(d[kVis]);
    _animationStateChangedEventReceiver = ctx.get<AnimationStateChangedEventReceiver>(d[kRecv]);
}

void BasicFood::start() {
    if (_foodType == FoodType_Meat || _foodType == FoodType_Fish)
        WorldEvents::TriggerWhenPlayerBecameVegan.TriggerWhenReady<BasicFood, &BasicFood::ShowFoodAsNonEdible>(this);
    if (m_bound) return;
    if (MapGenerator* mg = MapGenerator::instance()) {
        mg->BlockingBrambleCreated.add<BasicFood, &BasicFood::OnBlockingBrambleCreated>(this);
        m_brambleSource = mg;
    }
    if (_animationStateChangedEventReceiver)
        _animationStateChangedEventReceiver->OnStateExitEvent.add<BasicFood, &BasicFood::OnStateMachineEventExited>(this);
    m_bound = true;
}

void BasicFood::onDestroy() {
    if (m_bound) {
        if (MapGenerator* mg = m_brambleSource.get()) mg->BlockingBrambleCreated.remove<BasicFood, &BasicFood::OnBlockingBrambleCreated>(this);
        if (_animationStateChangedEventReceiver && !_animationStateChangedEventReceiver->isDestroyed())
            _animationStateChangedEventReceiver->OnStateExitEvent.remove<BasicFood, &BasicFood::OnStateMachineEventExited>(this);
        m_bound = false;
    }
    EdibleItem::onDestroy();
    if (_foodType != FoodType_Meat && _foodType != FoodType_Fish) return;
    WorldEvents::TriggerWhenPlayerBecameVegan.Unsubscribe<BasicFood, &BasicFood::ShowFoodAsNonEdible>(this);
    ShowFoodAsEdible();
}

void BasicFood::onEnable() { ++FoodExisting; }

void BasicFood::onDisable() {
    --FoodExisting;
    ResetCollidersState();
}

// static and colliding again
void BasicFood::ResetCollidersState() {
    if (_rigidbody) _rigidbody->bodyType = Rigidbody2D::STATIC;
    if (_collider) _collider->setEnabled(true);
}

void BasicFood::Initialize(Region* region) {
    // C#-ok: CurrentState, AssociateEdibleItemToRegion (EdibleItem::Initialize)
    EdibleItem::Initialize(region);
    if (_numBitesRequired > (int)_eatenStatesSpriteRenderers.size())
        CRAB_LOG("[%s] Is set to have %d bites but only has %u renderers assigned\n", name(), _numBitesRequired,
                 (u32)_eatenStatesSpriteRenderers.size());
    CheckIfIsStuckOnBramble();
}

// food that lands on a bramble wall can't be reached: it goes back to its pool
void BasicFood::CheckIfIsStuckOnBramble() {
    if (!isActiveAndEnabled()) return;
    MapGenerator* mg = MapGenerator::instance();
    if (!mg || !mg->IsGridCellOnBlockingBrambleTileWallCell(mg->GetGridCellIdFromWorldPos(transform()->position2()))) return;
    CRAB_LOG("[%d] Got stuck on Bramble, Returning to Spawning Pool: %s\n", EdibleType(), name());
    ReturnToSpawningPool();
}

void BasicFood::NumBitesRemainingChanged() {
    int stage = _numBitesRequired - m_numBitesRemaining;
    for (u32 i = 0; i < _eatenStatesSpriteRenderers.size(); ++i)
        if (_eatenStatesSpriteRenderers[i]) _eatenStatesSpriteRenderers[i]->gameObject()->setActive((int)i == stage);
}

void BasicFood::OnStateMachineEventExited(const AnimatorStateEventInfo&) {
    if (CurrentState != Edible_FullyEaten) return;
    OnFoodFullyConsumed.invoke(this);
    ReturnToSpawningPool();
}

bool BasicFood::DoPartialEat(EdibleItemConsumer* consumer) {
    FoodData fd = FoodData::ForRarity(Rarity());
    AwardPoints(consumer, fd.BaseEvolutionPointsGivenWithEachBite);
    if (_animator) _animator->setTrigger(IS_EATING_PARAM);
    return true;
}

// the food stays for its eaten animation (OnStateMachineEventExited sends it back)
void BasicFood::FinishedEating(EdibleItemConsumer* consumer) {
    if (EdibleType() == EdibleType_BasicFood) {
        FoodData fd = FoodData::ForRarity(Rarity());
        AwardPoints(consumer, fd.ExtraBaseEvolutionPointsGivenWithFinalBite);
    }
    TriggerFinishedEatingVFX(consumer);
    if (_onFullyEatenFeedback) _onFullyEatenFeedback->PlayFeedbacks(transform()->position(), 1.0f);
}

void BasicFood::AwardPoints(EdibleItemConsumer* consumer, const int numPointsRange[2]) {
    if (!consumer || !consumer->character()) return;
    EvolutionHandler* eh = consumer->character()->FindAbility<EvolutionHandler>();
    if (!eh) return;
    int pts = random_range_int(numPointsRange[0], numPointsRange[1]);
    if (pts < 1) return;
    eh->AddEvolutionPoints(CalculateNumPointsGiven(pts, _foodType, eh->IsPlayerCharacter()), true);
}

float BasicFood::CalculateNumPointsGiven(int numPoints, int foodType, bool isPlayerCharacter) const {
    if (!isPlayerCharacter) return (float)numPoints;
    PlayerStats* ps = PlayerStats::Instance();
    WorldStats* ws = WorldStats::Instance();
    if (!ps || !ws) return (float)numPoints;
    float base = ps->FoodContributionMultiplier.value();
    float typeMult = 0;
    switch (foodType) {
    case FoodType_Vegetation: typeMult = ps->VegetationFoodContributionMultiplier.value(); break;
    case FoodType_Meat: typeMult = ps->MeatFoodContributionMultiplier.value(); break;
    case FoodType_Fish: typeMult = ps->FishFoodContributionMultiplier.value(); break;
    default: break;
    }
    // KilledByCharacterType 1 = AI kill: carrion bonus only applies to food the player made
    if (KilledByCharacterType != 1 && (foodType == FoodType_Meat || foodType == FoodType_Fish))
        typeMult += ps->CarrionContributionMultiplier.value();
    return ws->_foodContributionMultiplierForDiminishingReturnsCurve.evaluate(typeMult + base) * (float)numPoints *
           ws->_globalFoodContributionMultiplier;
}

void BasicFood::ShowFoodAsNonEdible() {
    for (u32 i = 0; i < _eatenStatesSpriteRenderers.size(); ++i) {
        SpriteRenderer* r = _eatenStatesSpriteRenderers[i];
        if (!r) continue;
        Color c = r->color();
        c.a = _nonEdibleOpacity;
        r->setColor(c);
    }
}

void BasicFood::ShowFoodAsEdible() {
    for (u32 i = 0; i < _eatenStatesSpriteRenderers.size(); ++i) {
        SpriteRenderer* r = _eatenStatesSpriteRenderers[i];
        if (!r) continue;
        Color c = r->color();
        c.a = 1.0f;
        r->setColor(c);
    }
}

// carried food moves with its holder; put down it is static again
void BasicFood::OnPickedUp() { if (_rigidbody) _rigidbody->bodyType = Rigidbody2D::KINEMATIC; }

void BasicFood::OnPutdown() { if (_rigidbody) _rigidbody->bodyType = Rigidbody2D::STATIC; }

void BasicFood::MarkPickedUpByPlayerCheekPouch() {
    if (_rigidbody) _rigidbody->bodyType = Rigidbody2D::KINEMATIC;
    if (_collider) _collider->setEnabled(false);
}

void BasicFood::OnReturnedBackToSpawningPool() {
    // C#-ok: RemoveAllListeners (OnFoodFullyConsumed.clear)
    LeaveRegionAndReset();
    if (_animator) _animator->resetTrigger(IS_EATING_PARAM);
    if (EdibleManager* m = EdibleManager::instance()) m->UnregisterEdibleItem(this);
    OnFoodFullyConsumed.clear();
    KilledByCharacterType = 0;
}

void BasicFood::OnPulledFromSpawningPool() {
    if (EdibleManager* m = EdibleManager::instance()) m->RegisterEdibleItem(this);
    if (_animator) _animator->play(IDLE_STATE_PARAM, -1, -1e30f);
}

// ======================================================================= HpFood
CRAB_DEFINE_COMPONENT(HpFood, BasicFood)
CRAB_REGISTER_SCRIPT(HpFood, "World.Items.HpFood")
int HpFood::HpFoodExisting = 0;

HpFood::HpFood()
    : _percentageOfMaxHpToHealWithEachBite(0), _flatHpToHealWithEachBite(0), _extraPercentageOfMaxHpToHealWithFinalBite(0),
      _flatHpToHealWithFinalBite(0) {}

void HpFood::load(LoadContext& ctx, const Node& d) {
    BasicFood::load(ctx, d);
    static const Key kP("_percentageOfMaxHpToHealWithEachBite"), kF("_flatHpToHealWithEachBite"),
        kEP("_extraPercentageOfMaxHpToHealWithFinalBite"), kEF("_flatHpToHealWithFinalBite");
    _percentageOfMaxHpToHealWithEachBite = d[kP].asFloat();
    _flatHpToHealWithEachBite = d[kF].asFloat();
    _extraPercentageOfMaxHpToHealWithFinalBite = d[kEP].asFloat();
    _flatHpToHealWithFinalBite = d[kEF].asFloat();
}

void HpFood::onEnable() { ++HpFoodExisting; }

void HpFood::onDisable() {
    --HpFoodExisting;
    ResetCollidersState();
}

bool HpFood::DoPartialEat(EdibleItemConsumer* consumer) {
    BasicFood::DoPartialEat(consumer);
    AwardHp(consumer, _flatHpToHealWithEachBite, _percentageOfMaxHpToHealWithEachBite);
    return true;
}

// eaten at full health it raises max health (MaxHpIncreaseFromHpFood); stays for its eaten animation
void HpFood::FinishedEating(EdibleItemConsumer* consumer) {
    // C#-ok: _currentFlatValue (flatValue)
    Health* h = consumer && consumer->character() ? consumer->character()->CharacterHealth : 0;
    StatCharacter* sc = consumer ? consumer->statCharacter() : 0;
    if (h && sc && h->CurrentHealth >= h->MaximumHealth) {
        float inc = sc->EntityStats()->MaxHpIncreaseFromHpFood.value();
        if (inc > 0) sc->EntityStats()->MaxHp.setFlatValue(sc->EntityStats()->MaxHp.flatValue() + inc);
    }
    AwardHp(consumer, _flatHpToHealWithFinalBite, _extraPercentageOfMaxHpToHealWithFinalBite);
    if (EdibleType() == EdibleType_BasicFood) {
        FoodData fd = FoodData::ForRarity(Rarity());
        AwardPoints(consumer, fd.ExtraBaseEvolutionPointsGivenWithFinalBite);
    }
    TriggerFinishedEatingVFX(consumer);
    if (_onFullyEatenFeedback) _onFullyEatenFeedback->PlayFeedbacks(transform()->position(), 1.0f);
}

// a player heals by HpFoodPlayerHealingModifier, and not at all in the Wounded challenge
void HpFood::AwardHp(EdibleItemConsumer* consumer, float flatAmount, float deltaPercentage) {
    if (!consumer || !consumer->character()) return;
    Health* h = consumer->character()->CharacterHealth;
    if (!h || !h->IsAlive()) return;
    float amount = deltaPercentage * h->MaximumHealth + flatAmount;
    if (consumer->character()->IsPlayer()) {
        if (ChallengeRuntimeManager::IsInChallenge(Challenge_Wounded)) return;
        if (WorldStats* ws = WorldStats::Instance()) amount *= ws->HpFoodPlayerHealingModifier;
    }
    h->ReceiveHealth(amount, gameObject());
}

// ======================================================================= MutagenPickup
CRAB_DEFINE_COMPONENT(MutagenPickup, EdibleItem)
CRAB_REGISTER_SCRIPT(MutagenPickup, "World.Items.MutagenPickup")
int MutagenPickup::MutagenPointsExisting = 0;

void MutagenPickup::load(LoadContext& ctx, const Node& d) {
    EdibleItem::load(ctx, d);
    static const Key kPts("_pointsGained"), kX("x"), kY("y"), kSfx("_onCollectedSfx"), kAn("_animator"),
        kRecv("_animationStateChangedEventReceiver");
    _pointsGainedMin = d[kPts][kX].asInt(1);
    _pointsGainedMax = d[kPts][kY].asInt(1);
    _onCollectedSfx.load(d[kSfx]);
    _animator = ctx.get<Animator>(d[kAn]);
    _animationStateChangedEventReceiver = ctx.get<AnimationStateChangedEventReceiver>(d[kRecv]);
}

void MutagenPickup::start() {
    if (m_bound || !_animationStateChangedEventReceiver) return;
    _animationStateChangedEventReceiver->OnStateExitEvent.add<MutagenPickup, &MutagenPickup::OnStateMachineEventExited>(this);
    m_bound = true;
}

void MutagenPickup::onDestroy() {
    if (m_bound && _animationStateChangedEventReceiver && !_animationStateChangedEventReceiver->isDestroyed())
        _animationStateChangedEventReceiver->OnStateExitEvent.remove<MutagenPickup, &MutagenPickup::OnStateMachineEventExited>(this);
    m_bound = false;
    EdibleItem::onDestroy();
}

void MutagenPickup::onEnable() { ++MutagenPointsExisting; }
void MutagenPickup::onDisable() { --MutagenPointsExisting; }

bool MutagenPickup::DoPartialEat(EdibleItemConsumer*) {
    // C#-ok: GetRandomValueInRange, _pointsGained (_pointsGainedMin/Max, inclusive)
    int points = Random::range(_pointsGainedMin, _pointsGainedMax + 1);
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return false;
    ws->AddMutagenPoints(points);
    if (_animator) _animator->setTrigger(IS_EATING_PARAM);
    if (_onCollectedSfx.valid()) _onCollectedSfx.post(gameObject());
    return true;
}

// stays for its collected animation (OnStateMachineEventExited sends it back)
void MutagenPickup::FinishedEating(EdibleItemConsumer*) {
    if (_onFullyEatenFeedback) _onFullyEatenFeedback->PlayFeedbacks(transform()->position(), 1.0f);
}

void MutagenPickup::OnStateMachineEventExited(const AnimatorStateEventInfo&) {
    if (CurrentState == Edible_FullyEaten) ReturnToSpawningPool();
}

void MutagenPickup::OnReturnedBackToSpawningPool() {
    EdibleItem::OnReturnedBackToSpawningPool();
    if (_animator) _animator->resetTrigger(IS_EATING_PARAM);
}

void MutagenPickup::OnPulledFromSpawningPool() {
    EdibleItem::OnPulledFromSpawningPool();
    if (_animator) _animator->play(IDLE_STATE_PARAM, -1, -1e30f);
}

// ======================================================================= BossFruit
CRAB_DEFINE_COMPONENT(BossFruit, EdibleItem)
CRAB_REGISTER_SCRIPT(BossFruit, "World.Items.BossFruit")

void BossFruit::load(LoadContext& ctx, const Node& d) {
    EdibleItem::load(ctx, d);
    static const Key kHeal("_percentageOfMaxHpToHeal"), kCursor("_targetCursor");
    _percentageOfMaxHpToHeal = d[kHeal].asFloat();
    _targetCursor = ctx.get<TargetCursor>(d[kCursor]);
}

// an endless start clears it; the cursor points at it
void BossFruit::onEnable() {
    // C#-ok: DoStartTracking, Mode, _directionOfTargetObject, _positionMarker, _targetPosition, _targetTransform (TargetCursor::SetTarget)
    if (m_endlessBound) WorldEvents::EndlessStarted.remove<BossFruit, &BossFruit::ClearBossFruitOnEndless>(this);
    WorldEvents::EndlessStarted.add<BossFruit, &BossFruit::ClearBossFruitOnEndless>(this);
    m_endlessBound = true;
    if (_targetCursor) _targetCursor->SetTarget(transform());
}

void BossFruit::onDisable() {
    if (m_endlessBound) WorldEvents::EndlessStarted.remove<BossFruit, &BossFruit::ClearBossFruitOnEndless>(this);
    m_endlessBound = false;
    if (_targetCursor) _targetCursor->StopTracking(true);
}

// heals (not in the Wounded challenge), then the boss evolution pick: the bite counts only if that starts
bool BossFruit::DoPartialEat(EdibleItemConsumer* consumer) {
    Character* c = consumer ? consumer->character() : 0;
    EvolutionHandler* evolutionHandler = c ? c->FindAbility<EvolutionHandler>() : 0;
    if (!evolutionHandler) return false;
    if (_targetCursor) _targetCursor->StopTracking(true);
    AwardHp(consumer, _percentageOfMaxHpToHeal);
    return evolutionHandler->TryApplyBossFruitEaten();
}

void BossFruit::AwardHp(EdibleItemConsumer* consumer, float deltaPercentage) {
    if (deltaPercentage <= 0 || ChallengeRuntimeManager::IsInChallenge(Challenge_Wounded)) return;
    Health* h = consumer && consumer->character() ? consumer->character()->CharacterHealth : 0;
    if (h) h->ReceiveHealth(deltaPercentage * h->MaximumHealth, gameObject());
}

void BossFruit::ClearBossFruitOnEndless() { ReturnToSpawningPool(); }

// ======================================================================= EdibleManager
CRAB_DEFINE_COMPONENT(EdibleManager, Component)
CRAB_REGISTER_SCRIPT(EdibleManager, "World.Items.EdibleManager")

void EdibleManager::RegisterEdibleItem(EdibleItem* edibleItem) {
    if (!edibleItem) return;
    _validEdibles.push_back(Ref<EdibleItem>(edibleItem));
    if (edibleItem->EdibleType() == EdibleType_BasicFood) ++BasicFoodStillExisting;
    else if (edibleItem->EdibleType() == EdibleType_HpFood) ++HpFoodStillExisting;
}

void EdibleManager::UnregisterEdibleItem(EdibleItem* edibleItem) {
    if (!edibleItem) return;
    for (u32 i = 0; i < _validEdibles.size(); ++i) {
        if (_validEdibles[i].get() != edibleItem) continue;
        _validEdibles.erase(_validEdibles.begin() + i);
        if (edibleItem->EdibleType() == EdibleType_BasicFood) --BasicFoodStillExisting;
        else if (edibleItem->EdibleType() == EdibleType_HpFood) --HpFoodStillExisting;
        return;
    }
}

bool EdibleManager::TryFindClosestEdibleItem(const Vec2& startingPosition, EdibleItem*& edibleItem, float maxRadius, int edibleTypeFilter) const {
    edibleItem = 0;
    float best = 3.4028235e38f;
    for (u32 i = 0; i < _validEdibles.size(); ++i) {
        EdibleItem* e = _validEdibles[i].get();
        if (!e || e->CurrentState == Edible_FullyEaten) continue;
        if (edibleTypeFilter >= 0 && e->EdibleType() != edibleTypeFilter) continue;
        float dist = (e->transform()->position2() - startingPosition).length();
        if (dist <= maxRadius && dist < best) {
            edibleItem = e;
            best = dist;
        }
    }
    return edibleItem != 0;
}

// ======================================================================= FoodDropChancesData
CRAB_DEFINE_SO(FoodDropChancesData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(FoodDropChancesData, "World.Items.FoodDropChancesData")

void FoodDropChancesData::load(const Node& d) {
    static const Key kMap("_foodRarityDropMappings"), kW("_weightedChanceToDrop"), kP("_foodPrefab"), kHp("_canBecomeHp"),
        kHpP("_hpFoodPrefab"), kHow("_howMuchFoodToDropWeights"), kMut("_howManyMutagenToDropWeights"), kBF("_canDropBossFruit");
    static const char* names[5] = { "_common", "_rare", "_epic", "_legendary", "_boss" };
    Node m = d[kMap];
    for (int r = 0; r < 5; ++r) {
        Node e = m[names[r]];
        _foodRarityDropMappings[r].weight = e[kW].asFloat();
        _foodRarityDropMappings[r].prefab = e[kP].asRef();
        _foodRarityDropMappings[r].canBecomeHp = e[kHp].asBool();
    }
    _hpFoodPrefab = d[kHpP].asRef();
    _howMuchFoodToDropWeights.load(d[kHow]);
    _howManyMutagenToDropWeights.load(d[kMut]);
    _canDropBossFruit = d[kBF].asBool();
}

static int pick_int_weighted(const SerializedDict& dict) {
    int total = 0;
    for (u32 i = 0; i < dict.size(); ++i) total += crab_max(0, dict.values.i32(i));
    if (total <= 0) return 0;
    int r = Random::range(0, total);
    for (u32 i = 0; i < dict.size(); ++i) {
        r -= crab_max(0, dict.values.i32(i));
        if (r < 0) return dict.keys.i32(i);
    }
    return dict.keys.i32(dict.size() - 1);
}

int FoodDropChancesData::NumFoodItemsToDrop() const { return pick_int_weighted(_howMuchFoodToDropWeights); }
int FoodDropChancesData::NumMutagenToDrop() const { return pick_int_weighted(_howManyMutagenToDropWeights); }

// boss rarity never drops; rarities above the player's evolution level weigh nothing
void FoodDropChancesData::PopulateRarityDropChances(float weights[5]) const {
    TimeManager* tm = TimeManager::instance();
    Node timeMult = tm ? tm->GetCurrentFoodRarityDropWeights() : Node();
    PlayerCharacter* p = PlayerCharacter::Instance();
    int level = p ? p->EvolutionLevel() : 0;
    for (int r = 0; r < 5; ++r) {
        weights[r] = 0;
        if (r == ERarity_Boss) continue;
        FoodData fd = FoodData::ForRarity(r);
        if (level < fd.MinEvolutionLevelBeforeSpawning) continue;
        float tmult = timeMult.valid() ? rarity_value(timeMult, r, false) : 1.0f;
        weights[r] = _foodRarityDropMappings[r].weight * tmult;
    }
}

// ======================================================================= FoodSpawningHelpers
int FoodSpawningHelpers::_numUnsuccesfulHpSpawns = 0;

// FoodSpawningHelpers._foodParent: a "Food" object made on first use
static Transform* food_parent() {
    static Ref<GameObject> parent;
    if (!parent.valid()) parent = world().createGameObject("Food");
    return parent.valid() ? parent->transform() : 0;
}

bool FoodSpawningHelpers::TryCalculateDropPoint(const Vec2& currentPosition, const Vec2& dropRadius, Vec2& dropPoint, bool ensureItStaysInSameRegion,
                                                bool (*onCheckIsValidPos)(const Vec2& worldPos)) {
    // C#-ok: m_Distance (unused hit distance)
    dropPoint = currentPosition;
    MapGenerator* mg = MapGenerator::instance();
    if (!mg) return false;
    RegionId region = mg->GetRegionIdFromWorldPos(currentPosition);
    NavGrid& nav = NavGrid::get();
    for (int tries = 4; tries > 0; --tries) {
        Vec2 dir = Random::insideUnitCircle().normalized();
        float dist = Random::range(dropRadius.x, dropRadius.y);
        Vec2 p = currentPosition + dir * dist;
        // the last try searches further for the navmesh
        NavHit hit;
        if (!nav.samplePosition(p, tries - 1 < 1 ? 4.0f : 1.0f, 0xFFFFFFFFu, hit)) continue;
        Vec2 found(hit.position.x, hit.position.y);
        if (ensureItStaysInSameRegion && mg->GetRegionIdFromWorldPos(found) != region) continue;
        if (onCheckIsValidPos && !onCheckIsValidPos(found)) continue;
        dropPoint = found;
        return true;
    }
    return false;
}

// a pooled instance of prefab under the "Food" object at worldPos, set up in its region
template <class T> static T* create_edible(const ObjRef& prefab, const Vec2& worldPos) {
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (!pool || prefab.isNull()) return 0;
    T* item = pool->GetInstance<T>(prefab, food_parent());
    if (!item) return 0;
    item->transform()->setRotation(Quat());
    item->transform()->setPosition(Vec3(worldPos.x, worldPos.y, 0));
    MapGenerator* mg = MapGenerator::instance();
    item->Initialize(mg ? mg->GetRegionFromWorldPos(worldPos) : 0);
    return item;
}

// no HP food during the gameplay tutorial
BasicFood* FoodSpawningHelpers::CreateRandomFood(const FoodDropChancesData* dropChancesData, const Vec2& worldPos, bool allowHpFood) {
    // C#-ok: GetNextFloat, _foodParent, _reusabeFoodRarityList (rnd.nextFloat, food_parent, the w array)
    if (!dropChancesData) return 0;
    float w[5];
    dropChancesData->PopulateRarityDropChances(w);
    PureRandomFloats rnd;
    int rarity = crab_max(0, pick_weighted(w, 5, rnd));
    // carcinisation: a chance to drop the next rarity up (not past legendary)
    WorldStats* ws = WorldStats::Instance();
    if (rarity < ERarity_Legendary && ws) {
        float upgrade = ws->GetChanceToUpgradeFoodRarityDrops();
        if (upgrade > 0 && rnd.nextFloat() < upgrade) ++rarity;
    }
    const FoodDropChancesData::Entry& e = dropChancesData->_foodRarityDropMappings[rarity];
    ObjRef prefab = e.prefab;
    bool hp = false;
    if (allowHpFood && e.canBecomeHp)
        if (TutorialManager* tut = TutorialManager::instance())
            if (tut->IsInGameplayTutorial()) allowHpFood = false;
    if (allowHpFood && e.canBecomeHp) {
        float chance = FoodData::ForRarity(rarity).ChanceToBecomeHp + (ws ? ws->FoodChanceToBecomeHpModifier.value() : 0);
        TimeManager* tm = TimeManager::instance();
        if (_numUnsuccesfulHpSpawns > 0 && tm)
            chance += crab_min((float)_numUnsuccesfulHpSpawns * tm->GetHpFoodPityTimerChanceIncrease(), tm->GetHpFoodPityTimerCap());
        hp = Random::range(0.0f, 1.0f) <= clamp01(chance);
        if (hp) prefab = dropChancesData->_hpFoodPrefab;
    }
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (!pool || prefab.isNull()) return 0;
    BasicFood* f = pool->GetInstance<BasicFood>(prefab, food_parent(), 0);
    if (!f) return 0;
    f->transform()->setPosition(Vec3(worldPos.x, worldPos.y, 0));
    f->transform()->setRotation(Quat());
    MapGenerator* mg = MapGenerator::instance();
    Region* region = mg ? mg->GetRegionFromWorldPos(worldPos) : 0;
    // (outside the regions the game hands back nothing and leaves the instance out)
    if (!region) return 0;
    _numUnsuccesfulHpSpawns = hp ? 0 : _numUnsuccesfulHpSpawns + 1;
    f->Initialize(region);
    return f;
}

// C#: ItemMappings.GetItemPrefab (EItem: 2 mutagen, 3 boss fruit), ItemMappings.GetItemData, ItemMappings.get_Instance
static ObjRef item_prefab(int itemType) {
    static const Key kMap("_itemMappings"), kPrefab("Prefab");
    SerializedDict items;
    items.load(GlobalGameData::field("_itemMappings")[kMap]);
    return items.findInt(itemType)[kPrefab].asRef();
}

// ItemMappings.GetBasicFoodPrefab / GetHpFoodPrefab
static ObjRef basic_food_prefab(int foodType, int rarity) {
    static const Key kFruit("_fruitFoodItemRarityMappings"), kMeat("_meatFoodItemRarityMappings"), kFish("_fishFoodItemRarityMappings");
    static const char* names[5] = { "_common", "_rare", "_epic", "_legendary", "_boss" };
    Node m = GlobalGameData::field("_itemMappings");
    Node mappings = foodType == FoodType_Vegetation ? m[kFruit] : foodType == FoodType_Meat ? m[kMeat] : foodType == FoodType_Fish ? m[kFish] : Node();
    if (!mappings.valid() || rarity < 0 || rarity > 4) {
        CRAB_LOG("[ItemMappings] food type %d / rarity %d not supported\n", foodType, rarity);
        return ObjRef();
    }
    return mappings[names[rarity]].asRef();
}

static ObjRef hp_food_prefab(int foodType) {
    static const Key kFruit("_fruitHpFood"), kMeat("_meatHpFood"), kFish("_fishHpFood");
    Node m = GlobalGameData::field("_itemMappings");
    if (foodType == FoodType_Vegetation) return m[kFruit].asRef();
    if (foodType == FoodType_Meat) return m[kMeat].asRef();
    if (foodType == FoodType_Fish) return m[kFish].asRef();
    CRAB_LOG("[ItemMappings] food type %d not supported\n", foodType);
    return ObjRef();
}

BasicFood* FoodSpawningHelpers::CreateBasicFood(const Vec2& worldPos, int foodType, int rarity) {
    // C#-ok: GetBasicFoodPrefab, Instance, GetRegionFromWorldPos, _foodParent (basic_food_prefab, create_edible)
    return create_edible<BasicFood>(basic_food_prefab(foodType, rarity), worldPos);
}

HpFood* FoodSpawningHelpers::CreateHpFood(const Vec2& worldPos, int foodType) {
    // C#-ok: GetHpFoodPrefab, Instance, GetRegionFromWorldPos, _foodParent (hp_food_prefab, create_edible)
    return create_edible<HpFood>(hp_food_prefab(foodType), worldPos);
}

MutagenPickup* FoodSpawningHelpers::CreateMutagenPickup(const Vec2& worldPos) {
    // C#-ok: Instance, GetRegionFromWorldPos, _foodParent (item_prefab, create_edible)
    return create_edible<MutagenPickup>(item_prefab(EdibleType_MutagenPoint), worldPos);
}

// C#-ok: GetItemPrefab, Instance, GetRegionFromWorldPos, _foodParent (the prefab is the TutorialFoodItem; its food takes the
// region like any other)
TutorialFoodItem* FoodSpawningHelpers::CreateTutorialFood(const Vec2& worldPos) {
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    ObjRef prefab = item_prefab(4);
    if (!pool || prefab.isNull()) return 0;
    TutorialFoodItem* item = pool->GetInstance<TutorialFoodItem>(prefab, food_parent());
    if (!item) return 0;
    item->transform()->setRotation(Quat());
    item->transform()->setPosition(Vec3(worldPos.x, worldPos.y, 0));
    MapGenerator* mg = MapGenerator::instance();
    if (item->Food()) item->Food()->Initialize(mg ? mg->GetRegionFromWorldPos(worldPos) : 0);
    return item;
}

BossFruit* FoodSpawningHelpers::CreateBossFruit(const Vec2& worldPos) {
    // C#-ok: Instance, GetRegionFromWorldPos, _foodParent (item_prefab, create_edible)
    return create_edible<BossFruit>(item_prefab(EdibleType_BossFruit), worldPos);
}

// C#-ok: GetInstance (no parent: the mushrooms sit at the scene root), AssociateMapElementToRegion (EdibleMushroom.onEnable)
EdibleMushroom* FoodSpawningHelpers::CreateMushroom(int mushroomVariant, const Vec2& worldPos) {
    MapGenerator* mg = MapGenerator::instance();
    ObjRef prefab = mg ? mg->TryGetMushroomPrefab(mushroomVariant) : ObjRef();
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (prefab.isNull()) {
        CRAB_LOG("[FoodSpawningHelpers] Unable to spawn mushroom %d at (%.1f, %.1f) due to no valid prefab\n", mushroomVariant, worldPos.x, worldPos.y);
        return 0;
    }
    if (!pool) return 0;
    Vec3 position(worldPos.x, worldPos.y, 0);
    EdibleMushroom* mushroom = pool->GetInstance<EdibleMushroom>(prefab, 0, &position);
    if (!mushroom || !mg) return mushroom;
    mg->AssociateMapElementToRegion(mushroom, mushroom->transform()->position2());
    return mushroom;
}

int FoodSpawningHelpers::CalculateNumFoodItemsToDrop(int originalAmount, int min) {
    TimeManager* tm = TimeManager::instance();
    if (!tm || tm->ExtinctionLevel < 1) return originalAmount;
    WorldStats* ws = WorldStats::Instance();
    if (!ws || ws->_endlessLevelFoodDropAmountMultiplier.empty()) return originalAmount;
    int level = crab_min(tm->ExtinctionLevel, (int)ws->_endlessLevelFoodDropAmountMultiplier.size());
    int amount = RoundingHelpers::RoundWithChanceToInt((float)originalAmount * ws->_endlessLevelFoodDropAmountMultiplier[level - 1]);
    return crab_max(0, crab_max(min, amount));
}

// ======================================================================= FoodSpawner
CRAB_DEFINE_COMPONENT(FoodSpawner, AMapElement)
CRAB_REGISTER_SCRIPT(FoodSpawner, "World.Items.FoodSpawner")

static const u32 SPAWN_FOOD_ANIM_HASH = crc32_str("SpawnFood");

FoodSpawner::FoodSpawner()
    : FoodRemainingToSpawn(0), _providesUnlimitedFood(false), _canSpawnFood(true), _animator(0), _dropTypesData(0), _foodSpawnerType(0),
      _dropRadius(0.3f, 3.0f), _dropOffset(0, 0.5f), _foodSpawningTime(0), _maxPossibleChargeTime(0), _timePassedSinceLastSpawningFood(0),
      _numFoodToSpawnConcurrently(0), _foodThatTreeCanSpawnInLifetime(0) {}

void FoodSpawner::load(LoadContext& ctx, const Node& d) {
    AMapElement::load(ctx, d);
    static const Key kAn("_animator"), kDT("_dropTypesData"), kType("_foodSpawnerType"), kL1("_atLeast1LeftVisualParent"),
        kL33("_atLeast33PercentLeftVisualParent"), kL66("_atLeast66PercentLeftVisualParent"), kDR("_dropRadius"), kDO("_dropOffset"),
        kUnl("_providesUnlimitedFood"), kCan("_canSpawnFood"), kX("x"), kY("y");
    _animator = ctx.get<Animator>(d[kAn]);
    _dropTypesData = load_so<FoodDropChancesData>(d[kDT]);
    _foodSpawnerType = d[kType].asInt();
    _atLeast1LeftVisualParent = ctx.gameObject(d[kL1]);
    _atLeast33PercentLeftVisualParent = ctx.gameObject(d[kL33]);
    _atLeast66PercentLeftVisualParent = ctx.gameObject(d[kL66]);
    _dropRadius = Vec2(d[kDR][kX].asFloat(0.3f), d[kDR][kY].asFloat(3.0f));
    _dropOffset = Vec2(d[kDO][kX].asFloat(), d[kDO][kY].asFloat(0.5f));
    _providesUnlimitedFood = d[kUnl].asBool();
    _canSpawnFood = d[kCan].asBool(true);
}

// a fresh supply for the current time bracket
void FoodSpawner::onEnable() {
    TimeManager* tm = TimeManager::instance();
    if (!tm) return;
    _foodSpawningTime = tm->GetCurrentTimeBetweenFoodProviderSpawns().random();
    MinMaxInt maxAtOnce = tm->GetCurrentMaxFoodAtOneTimePerSpawner();
    if (_providesUnlimitedFood) _numFoodToSpawnConcurrently = 1;
    else {
        int n = _dropTypesData ? _dropTypesData->NumFoodItemsToDrop() : maxAtOnce.min;
        _numFoodToSpawnConcurrently = maxAtOnce.min <= n && n <= maxAtOnce.max ? n : maxAtOnce.min;
    }
    _foodThatTreeCanSpawnInLifetime = _canSpawnFood ? tm->GetCurrentMaxLifetimeFoodPerSpawner().random() : 0;
    FoodRemainingToSpawn = _foodThatTreeCanSpawnInLifetime;
    _timePassedSinceLastSpawningFood = 0;
    _maxPossibleChargeTime = _numFoodToSpawnConcurrently * _foodSpawningTime;
    RefreshRemainingVisualIndicators();
}

void FoodSpawner::UnbindSpawnedFood() {
    for (u32 i = 0; i < _spawnedFood.size(); ++i)
        if (BasicFood* f = _spawnedFood[i].get()) f->OnFoodFullyConsumed.remove<FoodSpawner, &FoodSpawner::OnFoodFullyConsumed>(this);
}

void FoodSpawner::onDestroy() { UnbindSpawnedFood(); }

void FoodSpawner::OnPulledFromSpawningPool() {}

void FoodSpawner::OnReturnedBackToSpawningPool() {
    UnbindSpawnedFood();
    _spawnedFood.clear();
}

int FoodSpawner::RegionState() const {
    MapGenerator* mg = MapGenerator::instance();
    Region* r = mg ? mg->GetRegionFromWorldPos(transform()->position2()) : 0;
    return r ? r->state : RS_Active;
}

// charges while its region is simulated (faster or slower by the region state), drops food while highly simulated
void FoodSpawner::update() {
    if (FoodRemainingToSpawn <= 0) return;
    int rs = RegionState();
    if (rs == RS_Inactive) return;
    if (_timePassedSinceLastSpawningFood < _maxPossibleChargeTime) {
        float dt = Time::deltaTime;
        WorldStats* ws = WorldStats::Instance();
        const RegionStateModifiers* modifiers = ws ? ws->TryGetRegionStateModifiers(rs) : 0;
        if (modifiers) dt *= modifiers->_foodSpawnerDropSpeedModifier;
        _timePassedSinceLastSpawningFood += dt;
    }
    if (rs > RS_LowlySimulated && (int)_spawnedFood.size() < _numFoodToSpawnConcurrently && _foodSpawningTime <= _timePassedSinceLastSpawningFood)
        SpawnFood();
}

bool FoodSpawner::TrySpawnFood() {
    if (!_providesUnlimitedFood && FoodRemainingToSpawn < 1) {
        TriggerSpawnFoodAnimation();
        return false;
    }
    return SpawnFood();
}

// no more than 200 basic foods around
bool FoodSpawner::SpawnFood() {
    EdibleManager* em = EdibleManager::instance();
    if (!em || em->BasicFoodStillExisting > 199 || (!_providesUnlimitedFood && FoodRemainingToSpawn < 1) || !_canSpawnFood) return false;
    _timePassedSinceLastSpawningFood -= _foodSpawningTime;
    Vec2 p = transform()->position2() + _dropOffset;
    Vec2 drop;
    if (!FoodSpawningHelpers::TryCalculateDropPoint(p, _dropRadius, drop, true)) return false;
    TriggerSpawnFoodAnimation();
    TimeManager* tm = TimeManager::instance();
    if (!tm) return false;
    BasicFood* f = FoodSpawningHelpers::CreateRandomFood(_dropTypesData, drop, 1.0f < (float)tm->ProgressTime_TotalSecondsPassedSoFar(false));
    if (!f || !f->isActiveAndEnabled()) return false;
    _spawnedFood.push_back(Ref<BasicFood>(f));
    f->OnFoodFullyConsumed.add<FoodSpawner, &FoodSpawner::OnFoodFullyConsumed>(this);
    if (!_providesUnlimitedFood) --FoodRemainingToSpawn;
    RefreshRemainingVisualIndicators();
    _foodSpawningTime = tm->GetCurrentTimeBetweenFoodProviderSpawns().random();
    _maxPossibleChargeTime = FoodRemainingToSpawn * _foodSpawningTime;
    _timePassedSinceLastSpawningFood = crab_min(_timePassedSinceLastSpawningFood, _maxPossibleChargeTime);
    return true;
}

bool FoodSpawner::TryReduceFoodCooldown(float timeToReduceBy) {
    if (_providesUnlimitedFood || FoodRemainingToSpawn <= 0) return false;
    _timePassedSinceLastSpawningFood += timeToReduceBy;
    bool ready = _foodSpawningTime <= _timePassedSinceLastSpawningFood;
    if (ready) SpawnFood();
    else TriggerSpawnFoodAnimation();
    return ready;
}

void FoodSpawner::TriggerSpawnFoodAnimation() {
    if (_animator) _animator->setTrigger(SPAWN_FOOD_ANIM_HASH);
}

void FoodSpawner::RefreshRemainingVisualIndicators() {
    float f = clamp01((float)FoodRemainingToSpawn / (float)_foodThatTreeCanSpawnInLifetime);
    if (_atLeast1LeftVisualParent.valid()) _atLeast1LeftVisualParent->setActive(f > 0);
    if (_atLeast33PercentLeftVisualParent.valid()) _atLeast33PercentLeftVisualParent->setActive(f >= 0.34f);
    if (_atLeast66PercentLeftVisualParent.valid()) _atLeast66PercentLeftVisualParent->setActive(f > 0.67f);
}

void FoodSpawner::OnFoodFullyConsumed(BasicFood* food) {
    for (u32 i = 0; i < _spawnedFood.size(); ++i)
        if (_spawnedFood[i].get() == food) { _spawnedFood.erase(_spawnedFood.begin() + i); break; }
    _timePassedSinceLastSpawningFood = 0;
}

APersistentMapElementData* FoodSpawner::GenerateMapElementData() {
    FoodSpawner_PersistentData* data = new FoodSpawner_PersistentData(transform());
    data->FoodSpawnerType = _foodSpawnerType;
    data->FoodRemainingToSpawn = FoodRemainingToSpawn;
    data->NumFoodToSpawnConcurrently = _numFoodToSpawnConcurrently;
    data->FoodThatTreeCanSpawnInLifetime = _foodThatTreeCanSpawnInLifetime;
    data->FoodSpawningTime = _foodSpawningTime;
    data->MaxPossibleChargeTime = _maxPossibleChargeTime;
    return data;
}

void FoodSpawner_PersistentData::DoRegenerateMapElement(AMapElement* mapElement) {
    if (mapElement && mapElement->typeInfo()->isA(&FoodSpawner::s_type))
        static_cast<FoodSpawner*>(mapElement)->InitializeFromMapElementData(*this);
}

void FoodSpawner::InitializeFromMapElementData(const FoodSpawner_PersistentData& data) {
    FoodRemainingToSpawn = data.FoodRemainingToSpawn;
    _numFoodToSpawnConcurrently = data.NumFoodToSpawnConcurrently;
    _foodThatTreeCanSpawnInLifetime = data.FoodThatTreeCanSpawnInLifetime;
    _foodSpawningTime = data.FoodSpawningTime;
    _maxPossibleChargeTime = data.MaxPossibleChargeTime;
    RefreshRemainingVisualIndicators();
}

// ======================================================================= EdibleItemConsumer
CRAB_DEFINE_COMPONENT(EdibleItemConsumer, CharacterAbility)
CRAB_REGISTER_SCRIPT(EdibleItemConsumer, "World.Items.EdibleItemConsumer")

enum { EvolutionAbility_Passive_CheekPouch = 771, EvolutionAbility_Passive_Vegan = 784 };

EdibleItemConsumer::EdibleItemConsumer()
    : _feedingCollider(0), _canConsumeSpecialEdibles(false), _canCurrentlyEat(false), _isPlayingEatingSfx(false), _allowCoyoteEatingEffect(false),
      _coyoteEatingEffectDuration(0.5f), m_statCharacter(0), _canConsumeMushrooms(false), m_bound(false) {}

void EdibleItemConsumer::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kFC("_feedingCollider"), kSp("_canConsumeSpecialEdibles"), kStart("_startEatingSfx"), kStop("_stopEatingSfx"),
        kCo("_allowCoyoteEatingEffect"), kCoD("_coyoteEatingEffectDuration"), kMu("_canConsumeMushrooms");
    _feedingCollider = ctx.get<CircleCollider2D>(d[kFC]);
    _canConsumeSpecialEdibles = d[kSp].asBool();
    _startEatingSfx.load(d[kStart]);
    _stopEatingSfx.load(d[kStop]);
    _allowCoyoteEatingEffect = d[kCo].asBool();
    _coyoteEatingEffectDuration = d[kCoD].asFloat(0.5f);
    _canConsumeMushrooms = d[kMu].asBool();
}

int EdibleItemConsumer::find(const std::vector<EdibleRef>& v, ISeeminglyEdibleItem* e) {
    for (u32 i = 0; i < v.size(); ++i) if (e && v[i].get() == e) return (int)i;
    return -1;
}

bool EdibleItemConsumer::remove(std::vector<EdibleRef>& v, ISeeminglyEdibleItem* e) {
    int i = find(v, e);
    if (i < 0) return false;
    v.erase(v.begin() + i);
    return true;
}

void EdibleItemConsumer::SetConsumptionTime(ISeeminglyEdibleItem* edible, float time) {
    int i = find(_edibleConsumptionTimes, edible);
    if (i >= 0) _edibleConsumptionTimes[i].t = time;
    else _edibleConsumptionTimes.push_back(EdibleRef(edible, time));
}

// the player's evolutions (the enemies' SimulatedEvolutionHandler isn't ported)
EvolutionHandler* EdibleItemConsumer::evolutionHandler() const {
    return m_statCharacter && m_statCharacter->IsPlayerCharacter() ? static_cast<PlayerCharacter*>(m_statCharacter)->evolutionHandler() : 0;
}

void EdibleItemConsumer::SetCanCurrentlyEat(bool value) {
    _canCurrentlyEat = value;
    // enemies show the eating animation while their Eat_BTAction runs
    if (m_statCharacter && !m_statCharacter->IsPlayerCharacter() && _animator) _animator->setBool(IS_EATING_PARAM, value);
}

int EdibleItemConsumer::RemainingFoodBeingConsumed() const {
    return (int)_ediblesBeingConsumed.size() + (_allowCoyoteEatingEffect ? (int)_coyoteEffectEdiblesBeingConsumed.size() : 0);
}

void EdibleItemConsumer::PreInitialization() {
    CharacterAbility::PreInitialization();
    m_statCharacter = _character && _character->typeInfo()->isA(&StatCharacter::s_type) ? static_cast<StatCharacter*>(_character) : 0;
}

void EdibleItemConsumer::Initialization() {
    CharacterAbility::Initialization();
    if (!m_statCharacter) PreInitialization();
    if (!m_statCharacter || m_bound) return;
    // C#: BindToStatChange (listen, then apply at once)
    AEntityStats* st = m_statCharacter->EntityStats();
    st->FeedingDistance.OnChanged.add<EdibleItemConsumer, &EdibleItemConsumer::OnFeedingDistanceChanged>(this);
    m_bound = true;
    OnFeedingDistanceChanged();
    if (!m_statCharacter->IsPlayerCharacter()) return;
    st->Size.OnChanged.add<EdibleItemConsumer, &EdibleItemConsumer::OnPlayerSizeChanged>(this, 0x7ffffff5);   // C#: priority int.MaxValue - 10
    OnPlayerSizeChanged();
}

void EdibleItemConsumer::onDestroy() {
    // C#-ok: CharacterAbility.OnDestroy, _subscribersList (TopDownEngineEvent::Listeners.remove)
    if (m_bound && m_statCharacter && PlayerStats::IsSpawned()) {
        AEntityStats* st = m_statCharacter->EntityStats();
        st->FeedingDistance.OnChanged.remove<EdibleItemConsumer, &EdibleItemConsumer::OnFeedingDistanceChanged>(this);
        if (m_statCharacter->IsPlayerCharacter()) st->Size.OnChanged.remove<EdibleItemConsumer, &EdibleItemConsumer::OnPlayerSizeChanged>(this);
    }
    m_bound = false;
    SetIsPlayingEatingSFX(false);
    TopDownEngineEvent::Listeners.remove<EdibleItemConsumer, &EdibleItemConsumer::OnMMEvent>(this);
}

void EdibleItemConsumer::onEnable() {
    CharacterAbility::onEnable();
    TopDownEngineEvent::Listeners.add<EdibleItemConsumer, &EdibleItemConsumer::OnMMEvent>(this);
    WorldEvents::EvolutionScreenShown.add<EdibleItemConsumer, &EdibleItemConsumer::OnEvolutionScreenShown>(this);
    if (!m_statCharacter) PreInitialization();
    // the player always eats, enemies when their Eat_BTAction says so
    _canCurrentlyEat = m_statCharacter && m_statCharacter->IsPlayerCharacter();
}

void EdibleItemConsumer::onDisable() {
    TopDownEngineEvent::Listeners.remove<EdibleItemConsumer, &EdibleItemConsumer::OnMMEvent>(this);
    SetIsPlayingEatingSFX(false);
    WorldEvents::EvolutionScreenShown.remove<EdibleItemConsumer, &EdibleItemConsumer::OnEvolutionScreenShown>(this);
}

void EdibleItemConsumer::OnDeath() {
    // C#-ok: _stopEatingSfx, IS_EATING_PARAM (SetIsPlayingEatingSFX)
    CharacterAbility::OnDeath();
    _ediblesBeingConsumed.clear();
    _edibleConsumptionTimes.clear();
    _ediblesBeingStoredInCheekPouch.clear();
    _coyoteEffectEdiblesBeingConsumed.clear();
    if (_isPlayingEatingSfx) SetIsPlayingEatingSFX(false);
}

void EdibleItemConsumer::OnPaused() {
    // C#-ok: _stopEatingSfx, IS_EATING_PARAM (SetIsPlayingEatingSFX)
    if (_isPlayingEatingSfx) SetIsPlayingEatingSFX(false);
}

// WorldEvents.EvolutionScreenShown -> OnPaused
void EdibleItemConsumer::OnEvolutionScreenShown(const std::vector<EvolutionUpgradeData>*) { OnPaused(); }

void EdibleItemConsumer::OnMMEvent(int eventType, Character*) {
    // C#-ok: _isPlayingEatingSfx, _stopEatingSfx, IS_EATING_PARAM (OnPaused)
    if (eventType == TopDownEngineEvent::Pause) OnPaused();
}

void EdibleItemConsumer::OnFeedingDistanceChanged() {
    if (!m_statCharacter || !_feedingCollider) return;
    _feedingCollider->radius = m_statCharacter->EntityStats()->FeedingDistance.value();
    _feedingCollider->markShapeDirty();
}

void EdibleItemConsumer::OnPlayerSizeChanged() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!p || gameObject() == p->gameObject()) return;
    float f = p->CalculateScaleCompensationFactor();
    transform()->setLocalScale(Vec3(f, f, f));
}

void EdibleItemConsumer::update() {
    if (!_canCurrentlyEat || !AbilityAuthorized()) return;
    UpdateConsumptionTimes();
    if (_canConsumeMushrooms) UpdateMushroomConsumptionTimes();
}

// each due bite of a mushroom grants its points; the last one sets off the variant's effects
void EdibleItemConsumer::UpdateMushroomConsumptionTimes() {
    float now = Time::time;
    for (int index = (int)_remainingMushroomsToConsume.size() - 1; index >= 0; --index) {
        MushroomConsumptionData data = _remainingMushroomsToConsume[index];
        if (now < data.TimeOfNextBite) continue;
        GrantMushroomXp(data);
        if (--data.BitesRemaining == 0) {
            MushroomManager* mm = MushroomManager::instance();
            if (!mm) return;
            mm->ConsumeMushroom(data.Variant);
            _remainingMushroomsToConsume.erase(_remainingMushroomsToConsume.begin() + index);
            TryStopEatingSfx();
        } else {
            data.TimeOfNextBite = GetMushroomConsumptionTime() + now;
            _remainingMushroomsToConsume[index] = data;
        }
    }
}

void EdibleItemConsumer::StartConsumingMushroom(int mushroomVariant) {
    float consumptionTime = GetMushroomConsumptionTime();
    float now = Time::time;
    MushroomManager* mm = MushroomManager::instance();
    MushroomManagerData* data = mm ? mm->Data() : 0;
    EvolutionHandler* evolutions = evolutionHandler();
    WorldStats* ws = WorldStats::Instance();
    if (!data || !m_statCharacter || !evolutions || !ws) return;
    MushroomConsumptionData c;
    c.Variant = mushroomVariant;
    c.BitesRemaining = data->_mushroomNumBitesRequired;
    c.TimeOfNextBite = now + consumptionTime;
    c.DynamicXpToAwardEachTime = RoundingHelpers::RoundWithChanceToInt(ws->CalculatePercentageBasedXPGainMultiplier() *
                                                                      (float)evolutions->NumPointsTillNextLevel() * data->_mushroomDynamicXpPerBite);
    _remainingMushroomsToConsume.push_back(c);
    SetIsPlayingEatingSFX(true);
}

// a share of the points still needed for the next level (by the time of the run), rounded up by the fraction's chance
int EdibleItemConsumer::CalculateDynamicMushroomXpPerBite() const {
    MushroomManager* mm = MushroomManager::instance();
    MushroomManagerData* data = mm ? mm->Data() : 0;
    EvolutionHandler* evolutions = data && m_statCharacter ? evolutionHandler() : 0;
    WorldStats* ws = WorldStats::Instance();
    if (!evolutions || !ws) return 0;
    float xp = ws->CalculatePercentageBasedXPGainMultiplier() * (float)evolutions->NumPointsTillNextLevel() * data->_mushroomDynamicXpPerBite;
    return Random::range(0.0f, 1.0f) <= xp - floorf(xp) ? (int)ceilf(xp) : (int)floorf(xp);
}

float EdibleItemConsumer::GetMushroomConsumptionTime() const {
    MushroomManager* mm = MushroomManager::instance();
    MushroomManagerData* data = mm ? mm->Data() : 0;
    if (!data || !m_statCharacter) return 0;
    float time = data->_mushroomConsumptionTimePerBite;
    AEntityStats* stats = m_statCharacter->EntityStats();
    if (!stats) return time;
    return crab_max(0.05f, time / crab_max(0.1f, stats->FeedingSpeed.value()));
}

// the static points (the player's by the food multipliers, through the diminishing returns) plus the dynamic ones (by
// the data's choice of multipliers)
void EdibleItemConsumer::GrantMushroomXp(const MushroomConsumptionData& data) {
    MushroomManager* mm = MushroomManager::instance();
    MushroomManagerData* d = mm ? mm->Data() : 0;
    if (!d || !m_statCharacter) return;
    float staticXp;
    if (!m_statCharacter->IsPlayerCharacter()) {
        staticXp = (float)d->_mushroomStaticXpPerBite;
    } else {
        PlayerStats* ps = PlayerStats::Instance();
        WorldStats* ws = WorldStats::Instance();
        if (!ps || !ws) return;
        float multiplier = ws->_foodContributionMultiplierForDiminishingReturnsCurve.evaluate(ps->VegetationFoodContributionMultiplier.value() +
                                                                                             ps->FoodContributionMultiplier.value());
        staticXp = (float)d->_mushroomStaticXpPerBite * ws->_globalFoodContributionMultiplier * multiplier;
    }
    float dynamicXp = CalculateMushroomXp(data.DynamicXpToAwardEachTime, d->_shouldApplyFoodMultiplierToDynamicXp, d->_shouldApplyVegetationMultiplierToDynamicXp,
                                          d->_shouldApplyDiminishingReturnsToDynamicXp, d->_shouldApplyGlobalFoodMultiplierToDynamicXp);
    if (EvolutionHandler* evolutions = evolutionHandler()) evolutions->AddEvolutionPoints(dynamicXp + staticXp, true);
}

float EdibleItemConsumer::CalculateMushroomXp(int baseXp, bool shouldApplyFoodMultiplier, bool shouldApplyVegetationMultiplier,
                                              bool shouldApplyDiminishingReturns, bool shouldApplyGlobalFoodMultiplier) const {
    if (!m_statCharacter) return 0;
    if (!m_statCharacter->IsPlayerCharacter()) return (float)baseXp;
    PlayerStats* ps = PlayerStats::Instance();
    WorldStats* ws = WorldStats::Instance();
    if (!ps || !ws) return 0;
    float food = shouldApplyFoodMultiplier ? ps->FoodContributionMultiplier.value() : 1.0f;
    float vegetation = shouldApplyVegetationMultiplier ? ps->VegetationFoodContributionMultiplier.value() : 0.0f;
    float multiplier = vegetation + food;
    if (shouldApplyDiminishingReturns) multiplier = ws->_foodContributionMultiplierForDiminishingReturnsCurve.evaluate(multiplier);
    float global = shouldApplyGlobalFoodMultiplier ? ws->_globalFoodContributionMultiplier : 1.0f;
    return (float)baseXp * global * multiplier;
}

void EdibleItemConsumer::UpdateConsumptionTimes() {
    // C#-ok: LogWarning (levelling up mid-loop just stops), CurrentRegion, RegionState (GetRegionFromRegionId, Region::state)
    int numCoyote = _allowCoyoteEatingEffect ? (int)_coyoteEffectEdiblesBeingConsumed.size() : 0;
    int num = (int)_ediblesBeingConsumed.size();
    if (num + numCoyote == 0) return;
    EvolutionManager* em = EvolutionManager::instance();
    if (em && em->IsLevellingUp()) return;
    float currentTime = Time::time;
    if (!m_statCharacter) return;
    if (!m_statCharacter->IsPlayerCharacter()) {
        // enemies don't eat in inactive regions
        WorldMapGridCellTrackable* cell = m_statCharacter->GridCellTrackable();
        MapGenerator* map = MapGenerator::instance();
        Region* region = cell && map ? map->GetRegionFromRegionId(cell->CurrentRegionId(), false) : 0;
        if (!region || region->state == RS_Inactive) return;
    } else {
        TimeManager* tm = TimeManager::instance();
        if (!tm || !tm->GameIsRunning) return;
        PlayerCharacter* p = PlayerCharacter::Instance();
        if (!p || p->IsInBurrow()) return;
    }
    for (int i = num - 1; i >= 0; --i) {
        if (i >= (int)_ediblesBeingConsumed.size()) continue;
        ISeeminglyEdibleItem* e = _ediblesBeingConsumed[i].get();
        if (!e) { _ediblesBeingConsumed.erase(_ediblesBeingConsumed.begin() + i); continue; }
        if (em && em->IsLevellingUp()) return;
        UpdateConsumptionTimeForEdible(e, currentTime, false);
    }
    for (int i = numCoyote - 1; i >= 0; --i) {
        if (i >= (int)_coyoteEffectEdiblesBeingConsumed.size()) continue;
        EdibleRef coyote = _coyoteEffectEdiblesBeingConsumed[i];
        ISeeminglyEdibleItem* e = coyote.get();
        if (!e) { _coyoteEffectEdiblesBeingConsumed.erase(_coyoteEffectEdiblesBeingConsumed.begin() + i); continue; }
        if (em && em->IsLevellingUp()) return;
        if (coyote.t < currentTime) StopConsumingEdibleItem(e, true);
        else UpdateConsumptionTimeForEdible(e, currentTime, true);
    }
}

void EdibleItemConsumer::UpdateConsumptionTimeForEdible(ISeeminglyEdibleItem* currentEdible, float currentTime, bool isCoyoteEdible) {
    // C#-ok: GetValueOrDefault (find, 0 when unknown)
    if (!currentEdible) return;
    // an edible being carried keeps postponing its next bite
    if (!currentEdible->IsOnGround()) SetConsumptionTime(currentEdible, currentTime + GetConsumptionTime(currentEdible));
    if (currentEdible->EdibleCurrentState() == Edible_FullyEaten) {
        StopConsumingEdibleItem(currentEdible, isCoyoteEdible);
        return;
    }
    int i = find(_edibleConsumptionTimes, currentEdible);
    if ((i >= 0 ? _edibleConsumptionTimes[i].t : 0) <= currentTime) TryConsumeEdible(currentEdible, isCoyoteEdible);
}

void EdibleItemConsumer::TryConsumeEdible(ISeeminglyEdibleItem* edible, bool isCoyoteEdible) {
    // C#-ok: key (StopConsumingEdibleItem inlined)
    if (!edible) return;
    Ref<Component> keep(edible->EdibleComponent());
    if (!edible->EdibleTryEat(this)) return;
    SetIsPlayingEatingSFX(true);
    OnEdibleEaten.invoke(edible);
    // (port: a bite that destroyed the edible leaves nothing to look at)
    if (!keep.valid()) {
        StopConsumingEdibleItem(0, isCoyoteEdible);
        return;
    }
    if (edible->EdibleCurrentState() != Edible_FullyEaten) {
        SetConsumptionTime(edible, Time::time + GetConsumptionTime(edible));
        if (_animator) _animator->setBool(IS_EATING_PARAM, true);
        return;
    }
    StopConsumingEdibleItem(edible, isCoyoteEdible);
}

void EdibleItemConsumer::onTriggerEnter2D(Collider2D* other) {
    if (!m_statCharacter || !other) return;
    Health* h = m_statCharacter->health();
    if (!h || h->CurrentHealth <= 0) return;
    ISeeminglyEdibleItem* edible = get_edible(other->gameObject());
    if (!edible || edible->EdibleCurrentState() == Edible_FullyEaten) return;
    if (!edible->CanBeEatenByAi() && !m_statCharacter->IsPlayerCharacter()) return;
    if (!_canConsumeSpecialEdibles && (edible->EdibleType() == EdibleType_MutagenPoint || edible->EdibleType() == EdibleType_BossFruit)) return;
    TryStartConsumingEdible(edible);
}

void EdibleItemConsumer::onTriggerExit2D(Collider2D* other) {
    // C#-ok: EdibleLayerIndex (layer_by_name)
    if (!other || !other->gameObject()) return;
    static const int edibleLayer = layer_by_name("Edible");
    if (edibleLayer >= 0 && other->gameObject()->layer() != edibleLayer) return;
    // (EdibleItem only: a mimic fruit keeps being chewed on)
    EdibleItem* e = other->getComponent<EdibleItem>();
    if (e && find(_ediblesBeingStoredInCheekPouch, e) < 0) StopConsumingEdibleItem(e, false);
}

bool EdibleItemConsumer::TryGetCheekPouchAbility(CheekPouch_EvoAbility*& cheekPouchAbility) const {
    cheekPouchAbility = 0;
    EvolutionHandler* evolutions = m_statCharacter ? evolutionHandler() : 0;
    if (!evolutions || !evolutions->HasEvolution(EvolutionAbility_Passive_CheekPouch)) return false;
    AEvolutionAbility* a = evolutions->TryGetEvolutionAbility(EvolutionAbility_Passive_CheekPouch);
    if (a && a->typeInfo()->isA(&CheekPouch_EvoAbility::s_type)) cheekPouchAbility = static_cast<CheekPouch_EvoAbility*>(a);
    return cheekPouchAbility != 0;
}

bool EdibleItemConsumer::CanConsumeTypeOfFood(ISeeminglyEdibleItem* edible) const {
    if (!edible) return false;
    if (edible->EdibleType() != EdibleType_BasicFood && edible->EdibleType() != EdibleType_HpFood) return false;
    Component* c = edible->EdibleComponent();
    BasicFood* food = c && c->typeInfo()->isA(&BasicFood::s_type) ? static_cast<BasicFood*>(c) : 0;
    if (!food) return false;
    // Vegan: vegetation only
    EvolutionHandler* evolutions = evolutionHandler();
    return !(evolutions && evolutions->HasEvolution(EvolutionAbility_Passive_Vegan) && food->FoodType() != FoodType_Vegetation);
}

bool EdibleItemConsumer::TryStartConsumingEdible(ISeeminglyEdibleItem* edible) {
    if (!edible || edible->EdibleCurrentState() == Edible_FullyEaten || !m_statCharacter) return false;
    if (evolutionHandler() && (edible->EdibleType() == EdibleType_BasicFood || edible->EdibleType() == EdibleType_HpFood)) {
        if (!CanConsumeTypeOfFood(edible)) return false;
        // food lying on the ground goes into the cheek pouch
        CheekPouch_EvoAbility* pouch = 0;
        if (edible->IsOnGround() && TryGetCheekPouchAbility(pouch) && pouch->TryStoreFood(edible) &&
            find(_ediblesBeingStoredInCheekPouch, edible) < 0)
            _ediblesBeingStoredInCheekPouch.push_back(EdibleRef(edible, 0));
    }
    if (find(_ediblesBeingConsumed, edible) < 0) _ediblesBeingConsumed.push_back(EdibleRef(edible, 0));
    // back in range before its coyote window ended: carry on with the bite schedule it had
    if (RemoveFromCoyoteEdibles(edible)) return true;
    SetConsumptionTime(edible, Time::time + GetConsumptionTime(edible));
    return true;
}

float EdibleItemConsumer::GetConsumptionTime(ISeeminglyEdibleItem* edible) const {
    if (!edible) return 1;
    if (edible->EdibleType() == EdibleType_MutagenPoint || edible->EdibleType() == EdibleType_MimicFruit) return 0.01f;
    WorldStats* ws = WorldStats::Instance();
    if (!ws || !m_statCharacter) return 1;
    float time;
    if (!m_statCharacter->IsPlayerCharacter()) {
        time = ws->_edibleConsumptionTimeEnemies;
    } else {
        // the player's next bite of an edible it bit recently comes at the subsequent-bite pace
        int i = edible->EdibleCurrentState() != Edible_Uneaten ? find(_edibleConsumptionTimes, edible) : -1;
        bool subsequent = i >= 0 && Time::time <= _edibleConsumptionTimes[i].t + ws->_subsequentPlayerBitesEdibleConsumptionTime;
        time = subsequent ? ws->_subsequentPlayerBitesEdibleConsumptionTime : ws->_1stBitePlayerEdibleConsumptionTime;
    }
    float speed = crab_max(0.1f, m_statCharacter->EntityStats()->FeedingSpeed.value());
    return crab_max(0.05f, time / speed);
}

void EdibleItemConsumer::StopConsumingEdibleItem(ISeeminglyEdibleItem* edible, bool removedFromCoyoteEdibles) {
    // C#-ok: key (EdibleRef)
    if (edible) {
        remove(_ediblesBeingConsumed, edible);
        if (edible->EdibleCurrentState() == Edible_FullyEaten) {
            remove(_edibleConsumptionTimes, edible);
        } else if (_allowCoyoteEatingEffect && !removedFromCoyoteEdibles && CanConsumeTypeOfFood(edible)) {
            // Darwin keeps eating it for a moment after it left the feeding range
            _coyoteEffectEdiblesBeingConsumed.push_back(EdibleRef(edible, Time::time + _coyoteEatingEffectDuration));
            return;
        }
        RemoveFromCoyoteEdibles(edible);
        CheekPouch_EvoAbility* pouch = 0;
        if (TryGetCheekPouchAbility(pouch)) {
            if (find(_ediblesBeingStoredInCheekPouch, edible) >= 0) {
                remove(_ediblesBeingStoredInCheekPouch, edible);
                pouch->ReleaseStoredFood(edible);
            }
            if (edible->EdibleCurrentState() == Edible_FullyEaten) pouch->FullyEatenFood(edible);
        }
    }
    // (port: forget the edibles whose component was destroyed)
    for (int i = (int)_ediblesBeingConsumed.size() - 1; i >= 0; --i)
        if (!_ediblesBeingConsumed[i].get()) _ediblesBeingConsumed.erase(_ediblesBeingConsumed.begin() + i);
    for (int i = (int)_edibleConsumptionTimes.size() - 1; i >= 0; --i)
        if (!_edibleConsumptionTimes[i].get()) _edibleConsumptionTimes.erase(_edibleConsumptionTimes.begin() + i);
    if (_ediblesBeingConsumed.empty() && (!_allowCoyoteEatingEffect || _coyoteEffectEdiblesBeingConsumed.empty())) TryStopEatingSfx();
}

bool EdibleItemConsumer::RemoveFromCoyoteEdibles(ISeeminglyEdibleItem* edible) {
    if (!_allowCoyoteEatingEffect) return false;
    for (int i = (int)_coyoteEffectEdiblesBeingConsumed.size() - 1; i >= 0; --i)
        if (_coyoteEffectEdiblesBeingConsumed[i].get() == edible) {
            _coyoteEffectEdiblesBeingConsumed.erase(_coyoteEffectEdiblesBeingConsumed.begin() + i);
            return true;
        }
    return false;
}

void EdibleItemConsumer::TryStopEatingSfx() {
    if (!_isPlayingEatingSfx) return;
    bool noMushrooms = !_canConsumeMushrooms || _remainingMushroomsToConsume.empty();
    bool noCoyoteEdibles = !_allowCoyoteEatingEffect || _coyoteEffectEdiblesBeingConsumed.empty();
    if (noMushrooms && _ediblesBeingConsumed.empty() && noCoyoteEdibles) SetIsPlayingEatingSFX(false);
}

void EdibleItemConsumer::SetIsPlayingEatingSFX(bool isEating) {
    if (isEating == _isPlayingEatingSfx) return;
    _isPlayingEatingSfx = isEating;
    if (!m_statCharacter) return;
    AkEventRef& sfx = isEating ? _startEatingSfx : _stopEatingSfx;
    if (sfx.valid()) sfx.post(m_statCharacter->gameObject());
    if (_animator) _animator->setBool(IS_EATING_PARAM, isEating);
}

} // namespace crab
