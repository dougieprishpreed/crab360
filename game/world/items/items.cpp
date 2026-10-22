#include "items.h"
#include "../characters/stat_character.h"
#include "../evolutions/evolution.h"
#include "../mapgen/map_generator.h"
#include "../time/time_manager.h"
#include "../target_cursor.h"
#include "../../meta/challenges.h"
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

// UnityEngine.Random.Range(int, int): max exclusive, but returns min when min == max
static int random_range_int(int lo, int hi) { return hi <= lo ? lo : Random::range(lo, hi); }

// ======================================================================= EdibleItem
CRAB_DEFINE_COMPONENT(EdibleItem, Component)

EdibleItem::EdibleItem()
    : CurrentState(Edible_Uneaten), _canBeEatenByAi(true), _onPartiallyEatenFeedback(0), _onFullyEatenFeedback(0), _numBitesRequired(1),
      m_numBitesRemaining(1), m_region(0), m_isPickedUp(false), m_returned(false) {}

void EdibleItem::load(LoadContext& ctx, const Node& d) {
    static const Key kAi("_canBeEatenByAi"), kPE("_onPartiallyEatenFeedback"), kFE("_onFullyEatenFeedback"), kNB("_numBitesRequired"),
        kV1("_onPlayerFinishedEatingCurrentFoodVfxPrefab"), kV2("_onPlayerFinishedEatingAllFoodVfxPrefab");
    _canBeEatenByAi = d[kAi].asBool(true);
    _onPartiallyEatenFeedback = ctx.get<MMFeedbacks>(d[kPE]);
    _onFullyEatenFeedback = ctx.get<MMFeedbacks>(d[kFE]);
    _numBitesRequired = crab_max(1, d[kNB].asInt(1));
    m_numBitesRemaining = _numBitesRequired;
    _onPlayerFinishedEatingCurrentFoodVfxPrefab = d[kV1].asRef();
    _onPlayerFinishedEatingAllFoodVfxPrefab = d[kV2].asRef();
}

void EdibleItem::awake() {
    if (EdibleManager* m = EdibleManager::instance()) m->RegisterEdibleItem(this);
}

// (destroyed without going back to its pool: a scene change)
void EdibleItem::onDestroy() {
    if (!m_returned) LeaveRegion();
    if (EdibleManager* m = EdibleManager::instance()) m->UnregisterEdibleItem(this);
}

void EdibleItem::Initialize(Region* region) {
    CurrentState = Edible_Uneaten;
    m_returned = false;
    SetNumBitesRemaining(_numBitesRequired);
    if (CanBeAssociatedToRegion() && region) region->AssociateEdibleItemToRegion(this);
    m_region = region;
}

void EdibleItem::LeaveRegion() {
    if (!m_region) return;
    if (CanBeAssociatedToRegion()) m_region->UnassociateEdibleItemToRegion(this);
    m_region = 0;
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
    if (!CanBeEaten(consumer)) return false;
    m_numBitesRemaining -= 1;
    CurrentState = m_numBitesRemaining < 1 ? Edible_FullyEaten
                   : (m_numBitesRemaining != _numBitesRequired ? Edible_PartiallyEaten : Edible_Uneaten);
    NumBitesRemainingChanged();
    DoPartialEat(consumer);
    if (CurrentState == Edible_FullyEaten) {
        FinishedEating(consumer);
    } else if (_onPartiallyEatenFeedback) {
        _onPartiallyEatenFeedback->PlayFeedbacks(transform()->position(), 1.0f);
    }
    return true;
}

void EdibleItem::TriggerFinishedEatingVFX(EdibleItemConsumer* consumer) {
    if (!consumer || !consumer->statCharacter() || !consumer->statCharacter()->IsPlayerCharacter()) return;
    const ObjRef& r = CurrentState == Edible_FullyEaten ? _onPlayerFinishedEatingAllFoodVfxPrefab : _onPlayerFinishedEatingCurrentFoodVfxPrefab;
    if (r.isNull()) return;
    world().instantiateAt(r, transform()->position(), Quat());
}

void EdibleItem::FinishedEating(EdibleItemConsumer* consumer) {
    if (_onFullyEatenFeedback) _onFullyEatenFeedback->PlayFeedbacks(transform()->position(), 1.0f);
    TriggerFinishedEatingVFX(consumer);
    ReturnToPool();
}

void EdibleItem::ReturnToPool() {
    if (m_returned) return;
    m_returned = true;
    if (!m_region) CRAB_LOG("EdibleItem: returning %s to its pool without a region\n", name());
    LeaveRegion();
    if (EdibleManager* m = EdibleManager::instance()) m->UnregisterEdibleItem(this);
    world().destroy(gameObject());
}

// ======================================================================= BasicFood
CRAB_DEFINE_COMPONENT(BasicFood, EdibleItem)
CRAB_REGISTER_SCRIPT(BasicFood, "World.Items.BasicFood")
int BasicFood::FoodExisting = 0;

BasicFood::BasicFood()
    : KilledByCharacterType(0), _animator(0), _rigidbody(0), _collider(0), _nonEdibleOpacity(0.5f), _foodType(FoodType_Vegetation),
      _rarity(ERarity_Common) {}

void BasicFood::load(LoadContext& ctx, const Node& d) {
    EdibleItem::load(ctx, d);
    static const Key kAn("_animator"), kRb("_rigidbody"), kCol("_collider"), kNEO("_nonEdibleOpacity"), kFT("_foodType"), kR("_rarity"),
        kES("_eatenStatesSpriteRenderers"), kVis("_visibilitySpritesGo");
    _animator = ctx.get<Animator>(d[kAn]);
    _rigidbody = ctx.get<Rigidbody2D>(d[kRb]);
    _collider = ctx.get<Collider2D>(d[kCol]);
    _nonEdibleOpacity = d[kNEO].asFloat(0.5f);
    _foodType = d[kFT].asInt(FoodType_Vegetation);
    _rarity = d[kR].asInt();
    load_component_list(ctx, d[kES], _eatenStatesSpriteRenderers);
    _visibilitySpritesGo = ctx.gameObject(d[kVis]);
}

void BasicFood::start() {
    if (!m_region) {
        MapGenerator* mg = MapGenerator::instance();
        Initialize(mg ? mg->GetRegionFromWorldPos(transform()->position2()) : 0);
    }
}

void BasicFood::onEnable() {
    ++FoodExisting;
    if (EdibleManager* m = EdibleManager::instance()) ++m->BasicFoodStillExisting;
}

void BasicFood::onDisable() {
    --FoodExisting;
    if (EdibleManager* m = EdibleManager::instance()) --m->BasicFoodStillExisting;
}

void BasicFood::Initialize(Region* region) {
    EdibleItem::Initialize(region);
    KilledByCharacterType = 0;
    // food that lands on a bramble wall can't be reached: it goes back to its pool
    MapGenerator* mg = MapGenerator::instance();
    if (mg && isActiveAndEnabled() && mg->IsGridCellOnBlockingBrambleTileWallCell(mg->GetGridCellIdFromWorldPos(transform()->position2()))) {
        CRAB_LOG("BasicFood: got stuck on bramble, returning %s to its pool\n", name());
        ReturnToPool();
    }
}

// carried food moves with its holder; put down it is static again
void BasicFood::OnPickedUp() { if (_rigidbody) _rigidbody->bodyType = Rigidbody2D::KINEMATIC; }

void BasicFood::OnPutdown() { if (_rigidbody) _rigidbody->bodyType = Rigidbody2D::STATIC; }

void BasicFood::NumBitesRemainingChanged() {
    int stage = _numBitesRequired - m_numBitesRemaining;
    for (u32 i = 0; i < _eatenStatesSpriteRenderers.size(); ++i)
        if (_eatenStatesSpriteRenderers[i]) _eatenStatesSpriteRenderers[i]->gameObject()->setActive((int)i == stage);
}

bool BasicFood::DoPartialEat(EdibleItemConsumer* consumer) {
    FoodData fd = FoodData::ForRarity(Rarity());
    AwardPoints(consumer, fd.BaseEvolutionPointsGivenWithEachBite);
    if (_animator) _animator->setTrigger(IS_EATING_PARAM);
    return true;
}

void BasicFood::FinishedEating(EdibleItemConsumer* consumer) {
    if (EdibleType() == EdibleType_BasicFood) {
        FoodData fd = FoodData::ForRarity(Rarity());
        AwardPoints(consumer, fd.ExtraBaseEvolutionPointsGivenWithFinalBite);
    }
    TriggerFinishedEatingVFX(consumer);
    if (_onFullyEatenFeedback) _onFullyEatenFeedback->PlayFeedbacks(transform()->position(), 1.0f);
    OnFoodFullyConsumed.invoke(this);
    ReturnToPool();
}

void BasicFood::AwardPoints(EdibleItemConsumer* consumer, const int range[2]) {
    if (!consumer || !consumer->character()) return;
    EvolutionHandler* eh = consumer->character()->FindAbility<EvolutionHandler>();
    if (!eh) return;
    int pts = random_range_int(range[0], range[1]);
    if (pts < 1) return;
    if (!eh->IsPlayerCharacter()) { eh->AddEvolutionPoints((float)pts, true); return; }
    PlayerStats* ps = PlayerStats::Instance();
    WorldStats* ws = WorldStats::Instance();
    if (!ps || !ws) return;
    float base = ps->FoodContributionMultiplier.value();
    float typeMult = 0;
    switch (_foodType) {
    case FoodType_Vegetation: typeMult = ps->VegetationFoodContributionMultiplier.value(); break;
    case FoodType_Meat: typeMult = ps->MeatFoodContributionMultiplier.value(); break;
    case FoodType_Fish: typeMult = ps->FishFoodContributionMultiplier.value(); break;
    default: break;
    }
    // KilledByCharacterType 1 = AI kill: carrion bonus only applies to food the player made
    if (KilledByCharacterType != 1 && (_foodType == FoodType_Meat || _foodType == FoodType_Fish))
        typeMult += ps->CarrionContributionMultiplier.value();
    float curve = ws->_foodContributionMultiplierForDiminishingReturnsCurve.empty() ? typeMult + base
                  : ws->_foodContributionMultiplierForDiminishingReturnsCurve.evaluate(typeMult + base);
    eh->AddEvolutionPoints((float)pts * ws->_globalFoodContributionMultiplier * curve, true);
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

bool HpFood::DoPartialEat(EdibleItemConsumer* consumer) {
    BasicFood::DoPartialEat(consumer);
    AwardHp(consumer, _flatHpToHealWithEachBite, _percentageOfMaxHpToHealWithEachBite);
    return true;
}

void HpFood::FinishedEating(EdibleItemConsumer* consumer) {
    Health* h = consumer && consumer->character() ? consumer->character()->CharacterHealth : 0;
    StatCharacter* sc = consumer ? consumer->statCharacter() : 0;
    // eating HP food at full health raises max HP (Hump etc. feed MaxHpIncreaseFromHpFood)
    if (h && sc && h->CurrentHealth >= h->MaximumHealth) {
        float inc = sc->EntityStats()->MaxHpIncreaseFromHpFood.value();
        if (inc > 0) sc->EntityStats()->MaxHp.setFlatValue(sc->EntityStats()->MaxHp.flatValue() + inc);
    }
    AwardHp(consumer, _flatHpToHealWithFinalBite, _extraPercentageOfMaxHpToHealWithFinalBite);
    TriggerFinishedEatingVFX(consumer);
    if (_onFullyEatenFeedback) _onFullyEatenFeedback->PlayFeedbacks(transform()->position(), 1.0f);
    OnFoodFullyConsumed.invoke(this);
    ReturnToPool();
}

void HpFood::AwardHp(EdibleItemConsumer* consumer, float flat, float pct) {
    if (!consumer || !consumer->character()) return;
    Health* h = consumer->character()->CharacterHealth;
    if (!h || !h->IsAlive()) return;
    float amount = pct * h->MaximumHealth + flat;
    if (consumer->character()->IsPlayer()) {
        if (WorldStats* ws = WorldStats::Instance()) amount *= ws->HpFoodPlayerHealingModifier;
    }
    h->ReceiveHealth(amount, gameObject());
}

// ======================================================================= MutagenPickup / BossFruit
CRAB_DEFINE_COMPONENT(MutagenPickup, EdibleItem)
CRAB_REGISTER_SCRIPT(MutagenPickup, "World.Items.MutagenPickup")

void MutagenPickup::load(LoadContext& ctx, const Node& d) {
    EdibleItem::load(ctx, d);
    static const Key kN("_numMutagenPoints");
    _numMutagenPoints = d[kN].asInt(1);
}

void MutagenPickup::FinishedEating(EdibleItemConsumer* consumer) {
    if (WorldStats* ws = WorldStats::Instance()) ws->AddMutagenPoints(_numMutagenPoints);
    EdibleItem::FinishedEating(consumer);
}

CRAB_DEFINE_COMPONENT(BossFruit, EdibleItem)
CRAB_REGISTER_SCRIPT(BossFruit, "World.Items.BossFruit")

void BossFruit::load(LoadContext& ctx, const Node& d) {
    EdibleItem::load(ctx, d);
    static const Key kHeal("_percentageOfMaxHpToHeal"), kCursor("_targetCursor");
    _percentageOfMaxHpToHeal = d[kHeal].asFloat();
    _targetCursor = ctx.get<TargetCursor>(d[kCursor]);
}

// (PENDING endless: WorldEvents.EndlessStarted returns the fruit to its pool)
void BossFruit::onEnable() {
    if (_targetCursor) _targetCursor->SetTarget(transform());
}

void BossFruit::onDisable() {
    if (_targetCursor) _targetCursor->StopTracking(true);
}

bool BossFruit::DoPartialEat(EdibleItemConsumer* consumer) {
    Character* c = consumer ? consumer->character() : 0;
    EvolutionHandler* evolutionHandler = c ? c->FindAbility<EvolutionHandler>() : 0;
    if (!evolutionHandler) return false;
    if (_targetCursor) _targetCursor->StopTracking(true);
    // (no healing in the Wounded challenge)
    if (_percentageOfMaxHpToHeal > 0 && !ChallengeRuntimeManager::IsInChallenge(Challenge_Wounded) && c->CharacterHealth)
        c->CharacterHealth->ReceiveHealth(_percentageOfMaxHpToHeal * c->CharacterHealth->MaximumHealth, gameObject());
    return evolutionHandler->TryApplyBossFruitEaten();
}

// ======================================================================= EdibleManager
CRAB_DEFINE_COMPONENT(EdibleManager, Component)
CRAB_REGISTER_SCRIPT(EdibleManager, "World.Items.EdibleManager")

void EdibleManager::RegisterEdibleItem(EdibleItem* e) {
    for (u32 i = 0; i < m_valid.size(); ++i) if (m_valid[i].get() == e) return;
    m_valid.push_back(Ref<EdibleItem>(e));
}

void EdibleManager::UnregisterEdibleItem(EdibleItem* e) {
    for (u32 i = 0; i < m_valid.size(); ++i)
        if (m_valid[i].get() == e || !m_valid[i].valid()) { m_valid.erase(m_valid.begin() + i); --i; }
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

void FoodDropChancesData::PopulateRarityDropChances(float weights[5]) const {
    static const Key kM("_foodRarityToFloatDropMultiplier");
    TimeManager* tm = TimeManager::instance();
    Node timeMult = tm ? tm->CurrentSnapshot().get("FoodRarityDropMultiplier")[kM] : Node();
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
int FoodSpawningHelpers::s_numUnsuccessfulHpSpawns = 0;

bool FoodSpawningHelpers::TryCalculateDropPoint(const Vec2& pos, const Vec2& dropRadius, Vec2& out, bool sameRegion) {
    out = pos;
    MapGenerator* mg = MapGenerator::instance();
    if (!mg) return false;
    RegionId rid = mg->GetRegionIdFromWorldPos(pos);
    // obstacles: anything solid on the default/obstacle layers
    u32 blockMask = (1u << 0) | (1u << 8);
    for (int tries = 4; tries > 0; --tries) {
        Vec2 u = Random::insideUnitCircle();
        Vec2 p(pos.x + u.x * dropRadius.x, pos.y + u.y * dropRadius.y);
        if (sameRegion && mg->GetRegionIdFromWorldPos(p) != rid) continue;
        std::vector<Collider2D*> hits;
        physics2d().overlapCircle(p, 0.3f, blockMask, hits);
        bool blocked = false;
        for (u32 i = 0; i < hits.size(); ++i) if (!hits[i]->isTrigger) blocked = true;
        if (blocked) continue;
        out = p;
        return true;
    }
    return false;
}

BasicFood* FoodSpawningHelpers::CreateRandomFood(const FoodDropChancesData* data, const Vec2& worldPos, bool allowHpFood) {
    if (!data) return 0;
    float w[5];
    data->PopulateRarityDropChances(w);
    float total = 0;
    for (int i = 0; i < 5; ++i) total += w[i];
    int rarity = 0;
    if (total > 0) {
        float r = Random::value() * total;
        for (rarity = 0; rarity < 4; ++rarity) { r -= w[rarity]; if (r < 0) break; }
    }
    // (ChanceToUpgradeFoodRarityDrops: carcinisation / time based upgrade - not ported)
    const FoodDropChancesData::Entry& e = data->_foodRarityDropMappings[rarity];
    ObjRef prefab = e.prefab;
    bool hp = false;
    if (allowHpFood && e.canBecomeHp && !data->_hpFoodPrefab.isNull()) {
        WorldStats* ws = WorldStats::Instance();
        float chance = FoodData::ForRarity(rarity).ChanceToBecomeHp + (ws ? ws->FoodChanceToBecomeHpModifier.value() : 0);
        TimeManager* tm = TimeManager::instance();
        if (s_numUnsuccessfulHpSpawns > 0 && tm) {
            static const Key kInc("_hpFoodChanceIncrease"), kCap("_hpFoodPityTimerCap");
            float inc = tm->CurrentSnapshot().get("HpFoodPityTimerIncrementalIncrease")[kInc].asFloat();
            float cap = tm->CurrentSnapshot().get("HpFoodPityTimerCap")[kCap].asFloat(1);
            chance += crab_min(s_numUnsuccessfulHpSpawns * inc, cap);
        }
        hp = Random::value() <= clamp01(chance);
        if (hp) prefab = data->_hpFoodPrefab;
    }
    if (prefab.isNull()) return 0;
    MapGenerator* mg = MapGenerator::instance();
    Region* region = mg ? mg->GetRegionFromWorldPos(worldPos) : 0;
    if (mg && !region) return 0;
    Transform* parent = 0;
    GameObject* go = world().instantiateAt(prefab, Vec3(worldPos.x, worldPos.y, 0), Quat(), parent);
    if (!go) return 0;
    BasicFood* f = go->getComponent<BasicFood>();
    if (!f) { world().destroy(go); return 0; }
    s_numUnsuccessfulHpSpawns = hp ? 0 : s_numUnsuccessfulHpSpawns + 1;
    f->Initialize(region);
    return f;
}

// ItemMappings.GetItemPrefab
static ObjRef item_prefab(int itemType) {
    static const Key kMap("_itemMappings"), kPrefab("Prefab");
    SerializedDict items;
    items.load(GlobalGameData::field("_itemMappings")[kMap]);
    return items.findInt(itemType)[kPrefab].asRef();
}

MutagenPickup* FoodSpawningHelpers::CreateMutagenPickup(const Vec2& worldPos) {
    ObjRef prefab = item_prefab(EdibleType_MutagenPoint);
    if (prefab.isNull()) return 0;
    GameObject* go = world().instantiateAt(prefab, Vec3(worldPos.x, worldPos.y, 0), Quat(), 0);
    if (!go) return 0;
    MutagenPickup* m = go->getComponent<MutagenPickup>();
    if (!m) { world().destroy(go); return 0; }
    MapGenerator* mg = MapGenerator::instance();
    if (mg) m->Initialize(mg->GetRegionFromWorldPos(worldPos));
    return m;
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

BossFruit* FoodSpawningHelpers::CreateBossFruit(const Vec2& worldPos) {
    ObjRef prefab = item_prefab(EdibleType_BossFruit);
    if (prefab.isNull()) return 0;
    GameObject* go = world().instantiateAt(prefab, Vec3(worldPos.x, worldPos.y, 0), Quat(), 0);
    if (!go) return 0;
    BossFruit* f = go->getComponent<BossFruit>();
    if (!f) { world().destroy(go); return 0; }
    MapGenerator* mg = MapGenerator::instance();
    f->Initialize(mg ? mg->GetRegionFromWorldPos(worldPos) : 0);
    return f;
}

// ======================================================================= FoodSpawner
CRAB_DEFINE_COMPONENT(FoodSpawner, AMapElement)
CRAB_REGISTER_SCRIPT(FoodSpawner, "World.Items.FoodSpawner")

FoodSpawner::FoodSpawner()
    : FoodRemainingToSpawn(0), _providesUnlimitedFood(false), _canSpawnFood(true), _animator(0), _dropTypesData(0), _foodSpawnerType(0),
      _dropRadius(1, 1), _foodSpawningTime(5), _maxPossibleChargeTime(5), _timePassedSinceLastSpawningFood(0), _numFoodToSpawnConcurrently(1),
      _foodThatTreeCanSpawnInLifetime(1) {}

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
    _dropRadius = Vec2(d[kDR][kX].asFloat(1), d[kDR][kY].asFloat(1));
    _dropOffset = Vec2(d[kDO][kX].asFloat(), d[kDO][kY].asFloat());
    _providesUnlimitedFood = d[kUnl].asBool();
    _canSpawnFood = d[kCan].asBool(true);
}

void FoodSpawner::onEnable() {
    static const Key kRange("_spawnDelayRange"), kMax("_maxFoodAtOneTime"), kLife("_maxLifetimeFood"), kX("x"), kY("y");
    TimeManager* tm = TimeManager::instance();
    Node spawn = tm ? tm->CurrentSnapshot().get("FoodProviderSpawnTimesTime")[kRange] : Node();
    if (tm && !spawn.valid()) spawn = tm->CurrentSnapshot().get("FoodProviderSpawnTimes")[kRange];
    _foodSpawningTime = Random::range(spawn[kX].asFloat(5), spawn[kY].asFloat(8));
    Node maxAtOnce = tm ? tm->CurrentSnapshot().get("MaxFoodAtOneTimePerSpawner")[kMax] : Node();
    int mn = maxAtOnce[kX].asInt(1), mx = maxAtOnce[kY].asInt(2);
    if (_providesUnlimitedFood) _numFoodToSpawnConcurrently = 1;
    else {
        int n = _dropTypesData ? _dropTypesData->NumFoodItemsToDrop() : mn;
        _numFoodToSpawnConcurrently = crab_clamp(n, mn, mx);
    }
    Node life = tm ? tm->CurrentSnapshot().get("MaxLifetimeFoodPerSpawner")[kLife] : Node();
    _foodThatTreeCanSpawnInLifetime = _canSpawnFood ? random_range_int(life[kX].asInt(3), life[kY].asInt(3) + 1) : 0;
    FoodRemainingToSpawn = _foodThatTreeCanSpawnInLifetime;
    _timePassedSinceLastSpawningFood = 0;
    _maxPossibleChargeTime = _numFoodToSpawnConcurrently * _foodSpawningTime;
    RefreshRemainingVisualIndicators();
}

void FoodSpawner::onDestroy() {
    for (u32 i = 0; i < m_spawnedFood.size(); ++i)
        if (BasicFood* f = m_spawnedFood[i].get()) f->OnFoodFullyConsumed.remove<FoodSpawner, &FoodSpawner::OnFoodFullyConsumed>(this);
}

int FoodSpawner::RegionState() const {
    MapGenerator* mg = MapGenerator::instance();
    Region* r = mg ? mg->GetRegionFromWorldPos(transform()->position2()) : 0;
    return r ? r->state : RS_Active;
}

void FoodSpawner::update() {
    if (FoodRemainingToSpawn <= 0 && !_providesUnlimitedFood) return;
    int rs = RegionState();
    if (rs == RS_Inactive) return;
    if (_timePassedSinceLastSpawningFood < _maxPossibleChargeTime) {
        // (RegionStateModifiers._foodSpawnerDropSpeedModifier: 1 for the regular states)
        _timePassedSinceLastSpawningFood += Time::deltaTime;
    }
    for (u32 i = 0; i < m_spawnedFood.size(); ++i) if (!m_spawnedFood[i].valid()) { m_spawnedFood.erase(m_spawnedFood.begin() + i); --i; }
    if (rs > RS_LowlySimulated && (int)m_spawnedFood.size() < _numFoodToSpawnConcurrently &&
        _foodSpawningTime <= _timePassedSinceLastSpawningFood)
        SpawnFood();
}

bool FoodSpawner::TrySpawnFood() {
    if (!_providesUnlimitedFood && FoodRemainingToSpawn < 1) {
        if (_animator) _animator->setTrigger("SpawnFood");
        return false;
    }
    return SpawnFood();
}

bool FoodSpawner::SpawnFood() {
    EdibleManager* em = EdibleManager::instance();
    if ((em && em->NumValidEdibles() > 199) || (!_providesUnlimitedFood && FoodRemainingToSpawn < 1) || !_canSpawnFood) return false;
    _timePassedSinceLastSpawningFood -= _foodSpawningTime;
    Vec2 p = transform()->position2() + _dropOffset;
    Vec2 drop;
    if (!FoodSpawningHelpers::TryCalculateDropPoint(p, _dropRadius, drop, true)) return false;
    if (_animator) _animator->setTrigger("SpawnFood");
    TimeManager* tm = TimeManager::instance();
    bool allowHp = tm && tm->ProgressTime_TimePassedSoFar > 1.0f;
    BasicFood* f = FoodSpawningHelpers::CreateRandomFood(_dropTypesData, drop, allowHp);
    if (!f) return false;
    m_spawnedFood.push_back(Ref<BasicFood>(f));
    f->OnFoodFullyConsumed.add<FoodSpawner, &FoodSpawner::OnFoodFullyConsumed>(this);
    if (!_providesUnlimitedFood) --FoodRemainingToSpawn;
    RefreshRemainingVisualIndicators();
    static const Key kRange("_spawnDelayRange"), kX("x"), kY("y");
    Node spawn = tm ? tm->CurrentSnapshot().get("FoodProviderSpawnTimesTime")[kRange] : Node();
    _foodSpawningTime = Random::range(spawn[kX].asFloat(5), spawn[kY].asFloat(8));
    _maxPossibleChargeTime = FoodRemainingToSpawn * _foodSpawningTime;
    _timePassedSinceLastSpawningFood = crab_min(_timePassedSinceLastSpawningFood, _maxPossibleChargeTime);
    return true;
}

void FoodSpawner::RefreshRemainingVisualIndicators() {
    float f = _foodThatTreeCanSpawnInLifetime > 0 ? clamp01((float)FoodRemainingToSpawn / (float)_foodThatTreeCanSpawnInLifetime) : 0;
    if (_atLeast1LeftVisualParent.valid()) _atLeast1LeftVisualParent->setActive(f > 0);
    if (_atLeast33PercentLeftVisualParent.valid()) _atLeast33PercentLeftVisualParent->setActive(f >= 0.34f);
    if (_atLeast66PercentLeftVisualParent.valid()) _atLeast66PercentLeftVisualParent->setActive(f > 0.67f);
}

void FoodSpawner::OnFoodFullyConsumed(BasicFood* f) {
    for (u32 i = 0; i < m_spawnedFood.size(); ++i)
        if (m_spawnedFood[i].get() == f) { m_spawnedFood.erase(m_spawnedFood.begin() + i); break; }
    _timePassedSinceLastSpawningFood = 0;
}

// ======================================================================= EdibleItemConsumer
CRAB_DEFINE_COMPONENT(EdibleItemConsumer, CharacterAbility)
CRAB_REGISTER_SCRIPT(EdibleItemConsumer, "World.Items.EdibleItemConsumer")

EdibleItemConsumer::EdibleItemConsumer()
    : CanCurrentlyEat(true), _feedingCollider(0), _canConsumeSpecialEdibles(false), _allowCoyoteEatingEffect(false), _canConsumeMushrooms(false),
      _coyoteEatingEffectDuration(0.5f), m_statCharacter(0), m_bound(false) {}

void EdibleItemConsumer::load(LoadContext& ctx, const Node& d) {
    CharacterAbility::load(ctx, d);
    static const Key kFC("_feedingCollider"), kSp("_canConsumeSpecialEdibles"), kCo("_allowCoyoteEatingEffect"),
        kCoD("_coyoteEatingEffectDuration"), kMu("_canConsumeMushrooms");
    _feedingCollider = ctx.get<CircleCollider2D>(d[kFC]);
    _canConsumeSpecialEdibles = d[kSp].asBool();
    _allowCoyoteEatingEffect = d[kCo].asBool();
    _coyoteEatingEffectDuration = d[kCoD].asFloat(0.5f);
    _canConsumeMushrooms = d[kMu].asBool();
}

void EdibleItemConsumer::PreInitialization() {
    CharacterAbility::PreInitialization();
    m_statCharacter = _character && _character->typeInfo()->isA(&StatCharacter::s_type) ? static_cast<StatCharacter*>(_character) : 0;
}

void EdibleItemConsumer::Initialization() {
    CharacterAbility::Initialization();
    if (!m_statCharacter) PreInitialization();
    if (m_statCharacter && !m_bound) {
        AEntityStats* st = m_statCharacter->EntityStats();
        st->FeedingDistance.OnChanged.add<EdibleItemConsumer, &EdibleItemConsumer::OnFeedingDistanceChanged>(this);
        st->Size.OnChanged.add<EdibleItemConsumer, &EdibleItemConsumer::OnPlayerSizeChanged>(this);
        m_bound = true;
        OnFeedingDistanceChanged();
        if (m_statCharacter->IsPlayerCharacter()) OnPlayerSizeChanged();
    }
}

void EdibleItemConsumer::onDestroy() {
    if (m_bound && m_statCharacter && PlayerStats::IsSpawned()) {
        AEntityStats* st = m_statCharacter->EntityStats();
        st->FeedingDistance.OnChanged.remove<EdibleItemConsumer, &EdibleItemConsumer::OnFeedingDistanceChanged>(this);
        st->Size.OnChanged.remove<EdibleItemConsumer, &EdibleItemConsumer::OnPlayerSizeChanged>(this);
    }
    m_bound = false;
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

float* EdibleItemConsumer::findTime(EdibleItem* e) {
    for (u32 i = 0; i < m_times.size(); ++i) if (m_times[i].e.get() == e) return &m_times[i].t;
    return 0;
}

void EdibleItemConsumer::update() {
    if (CanCurrentlyEat && AbilityAuthorized()) UpdateConsumptionTimes();
}

void EdibleItemConsumer::UpdateConsumptionTimes() {
    if (m_consuming.empty() && m_coyote.empty()) return;
    EvolutionManager* em = EvolutionManager::instance();
    if (em && em->IsLevellingUp()) return;
    if (m_statCharacter && m_statCharacter->IsPlayerCharacter()) {
        TimeManager* tm = TimeManager::instance();
        if (tm && !tm->GameIsRunning) return;
    }
    float now = Time::time;
    for (int i = (int)m_consuming.size() - 1; i >= 0; --i) {
        if (i >= (int)m_consuming.size()) continue;
        EdibleItem* e = m_consuming[i].get();
        if (!e) { m_consuming.erase(m_consuming.begin() + i); continue; }
        if (em && em->IsLevellingUp()) return;
        UpdateConsumptionTimeForEdible(e, now, false);
    }
    for (int i = (int)m_coyote.size() - 1; i >= 0; --i) {
        if (i >= (int)m_coyote.size()) continue;
        EdibleItem* e = m_coyote[i].e.get();
        if (!e) { m_coyote.erase(m_coyote.begin() + i); continue; }
        if (m_coyote[i].t < now) StopConsumingEdibleItem(e, true);
        else UpdateConsumptionTimeForEdible(e, now, true);
    }
}

void EdibleItemConsumer::UpdateConsumptionTimeForEdible(EdibleItem* e, float now, bool coyote) {
    if (e->CurrentState == Edible_FullyEaten) { StopConsumingEdibleItem(e, coyote); return; }
    float* t = findTime(e);
    if (!t || *t <= now) TryConsumeEdible(e, coyote);
}

void EdibleItemConsumer::TryConsumeEdible(EdibleItem* e, bool coyote) {
    Ref<EdibleItem> keep(e);
    if (!e->TryEat(this)) return;
    OnEdibleEaten.invoke(e);
    if (!keep.valid()) { StopConsumingEdibleItem(0, coyote); return; }
    if (e->CurrentState != Edible_FullyEaten) {
        float next = Time::time + GetConsumptionTime(e);
        if (float* t = findTime(e)) *t = next;
        else { Timed tt; tt.e = e; tt.t = next; m_times.push_back(tt); }
        SetEatingAnim(true);
    } else {
        StopConsumingEdibleItem(e, coyote);
    }
}

void EdibleItemConsumer::SetEatingAnim(bool b) {
    if (_animator) _animator->setBool(IS_EATING_PARAM, b);
}

void EdibleItemConsumer::onTriggerEnter2D(Collider2D* other) {
    if (!m_statCharacter || !other) return;
    Health* h = m_statCharacter->health();
    if (h && h->CurrentHealth <= 0) return;
    EdibleItem* e = other->getComponent<EdibleItem>();
    if (!e || e->CurrentState == Edible_FullyEaten) return;
    if (!e->_canBeEatenByAi && !m_statCharacter->IsPlayerCharacter()) return;
    if (!_canConsumeSpecialEdibles && (e->EdibleType() == EdibleType_MutagenPoint || e->EdibleType() == EdibleType_BossFruit)) {
        if (!m_statCharacter->IsPlayerCharacter()) return;
    }
    TryStartConsumingEdible(e);
}

void EdibleItemConsumer::onTriggerExit2D(Collider2D* other) {
    if (!other) return;
    EdibleItem* e = other->getComponent<EdibleItem>();
    if (e) StopConsumingEdibleItem(e, false);
}

bool EdibleItemConsumer::CanConsumeTypeOfFood(EdibleItem* e) const {
    if (!e) return false;
    if (e->EdibleType() != EdibleType_BasicFood && e->EdibleType() != EdibleType_HpFood) return false;
    // (Herbivore/carnivore-only evolutions restrict the food type - EvolutionHandler flag, not ported)
    return true;
}

bool EdibleItemConsumer::TryStartConsumingEdible(EdibleItem* e) {
    if (!e || e->CurrentState == Edible_FullyEaten) return false;
    if ((e->EdibleType() == EdibleType_BasicFood || e->EdibleType() == EdibleType_HpFood) && !CanConsumeTypeOfFood(e)) return false;
    bool found = false;
    for (u32 i = 0; i < m_consuming.size(); ++i) if (m_consuming[i].get() == e) found = true;
    if (!found) m_consuming.push_back(Ref<EdibleItem>(e));
    for (u32 i = 0; i < m_coyote.size(); ++i)
        if (m_coyote[i].e.get() == e) { m_coyote.erase(m_coyote.begin() + i); return true; }
    float t = Time::time + GetConsumptionTime(e);
    if (float* pt = findTime(e)) *pt = t;
    else { Timed tt; tt.e = e; tt.t = t; m_times.push_back(tt); }
    return true;
}

float EdibleItemConsumer::GetConsumptionTime(EdibleItem* e) const {
    if (!e) return 1;
    if (e->EdibleType() == EdibleType_MutagenPoint || e->EdibleType() == EdibleType_MimicFruit) return 0.01f;
    WorldStats* ws = WorldStats::Instance();
    float t = 0.7f;
    if (!m_statCharacter || !m_statCharacter->IsPlayerCharacter()) t = ws ? ws->_edibleConsumptionTimeEnemies : 0.75f;
    else {
        bool subsequent = false;
        if (e->CurrentState != Edible_Uneaten) {
            for (u32 i = 0; i < m_times.size(); ++i)
                if (m_times[i].e.get() == e && Time::time <= m_times[i].t + (ws ? ws->_subsequentPlayerBitesEdibleConsumptionTime : 0.7f))
                    subsequent = true;
        }
        t = subsequent ? (ws ? ws->_subsequentPlayerBitesEdibleConsumptionTime : 0.7f) : (ws ? ws->_1stBitePlayerEdibleConsumptionTime : 0.01f);
    }
    if (m_statCharacter) {
        float speed = crab_max(0.1f, m_statCharacter->EntityStats()->FeedingSpeed.value());
        t = crab_max(0.05f, t / speed);
    }
    return t;
}

void EdibleItemConsumer::RemoveFromCoyoteEdibles(EdibleItem* e) {
    for (u32 i = 0; i < m_coyote.size(); ++i)
        if (m_coyote[i].e.get() == e) { m_coyote.erase(m_coyote.begin() + i); return; }
}

void EdibleItemConsumer::StopConsumingEdibleItem(EdibleItem* e, bool removedFromCoyote) {
    if (e) {
        for (u32 i = 0; i < m_consuming.size(); ++i)
            if (m_consuming[i].get() == e) { m_consuming.erase(m_consuming.begin() + i); break; }
        if (e->CurrentState == Edible_FullyEaten) {
            for (u32 i = 0; i < m_times.size(); ++i)
                if (m_times[i].e.get() == e) { m_times.erase(m_times.begin() + i); break; }
        } else if (_allowCoyoteEatingEffect && !removedFromCoyote && CanConsumeTypeOfFood(e)) {
            Timed tt; tt.e = e; tt.t = Time::time + _coyoteEatingEffectDuration;
            m_coyote.push_back(tt);
            return;
        }
        RemoveFromCoyoteEdibles(e);
    }
    for (u32 i = 0; i < m_consuming.size(); ++i) if (!m_consuming[i].valid()) { m_consuming.erase(m_consuming.begin() + i); --i; }
    for (u32 i = 0; i < m_times.size(); ++i) if (!m_times[i].e.valid()) { m_times.erase(m_times.begin() + i); --i; }
    if (m_consuming.empty() && (!_allowCoyoteEatingEffect || m_coyote.empty())) SetEatingAnim(false);
}

} // namespace crab
