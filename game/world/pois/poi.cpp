#include "../../meta/achievements.h"
#include "../../meta/genetics.h"
#include "poi.h"
#include "../world_events.h"
#include "../stats/world_stats.h"
#include "../characters/stat_character.h"
#include "../evolutions/evolution.h"
#include "../items/items.h"
#include "../time/time_manager.h"
#include "../mapgen/map_generator.h"
#include "../mapgen/seeds.h"
#include "../damage/damage_status.h"
#include "../evolutions/evolution_choice_helper.h"
#include "../characters/enemies/enemies.h"
#include "../characters/charm.h"
#include "../ai/ai_detection.h"
#include "../navigation/nav_grid.h"
#include "../bosses/boss_entity.h"
#include "../../tde/tde.h"
#include "../../ui/ui_common.h"
#include "../heat_and_cold/thermometer.h"
#include "../../meta/challenges.h"
#include "../world_helpers.h"
#include "../../settings/game_settings.h"
#include "../../tde/temporary_damage_resistance.h"
#include "../../../engine/anim/animator.h"
#include "../../../engine/physics2d/physics2d.h"
#include "../../../engine/data/assets.h"
#include <math.h>
#include "../target_cursor.h"
#include <algorithm>

namespace crab {

CRAB_DEFINE_SO(AInteractablePoiData, ScriptableObject)
CRAB_DEFINE_COMPONENT(APointOfInterest, AMapElement)
CRAB_DEFINE_COMPONENT(AInteractablePoi, APointOfInterest)

static const u32 POI_USED_ANIM_HASH = crc32_str("IsUsed");

static void load_vec2int(const Node& n, int& x, int& y) {
    static const Key kX("x"), kY("y");
    x = n[kX].asInt();
    y = n[kY].asInt();
}

// ======================================================================= APointOfInterestChoiceData
APointOfInterestChoiceData::APointOfInterestChoiceData()
    : _isIconFinal(false), _useableConstraints(0), _revealedConstraints(0), _mutagenCost(0) {}

void APointOfInterestChoiceData::load(const Node& d) {
    static const Key kTel("_choiceShortNameForTelemetry"), kName("_nameLocKey"), kDesc("_descriptionLocKey"), kImg("ChoiceImage"),
        kFinal("_isIconFinal"), kUse("_useableConstraints"), kPre("_useablePrerequisites"), kPreLoc("_useablePrerequisitesLocKey"),
        kRev("_revealedConstraints"), kCost("_mutagenCost");
    _choiceShortNameForTelemetry = d[kTel].asString();
    _nameLocKey.load(d[kName]);
    _descriptionLocKey.load(d[kDesc]);
    ChoiceImage = d[kImg].asRef();
    _isIconFinal = d[kFinal].asBool();
    _useableConstraints = load_so<ConstraintData>(d[kUse]);
    _useablePrerequisites = d[kPre].asString();
    _useablePrerequisitesLocKey.load(d[kPreLoc]);
    _revealedConstraints = load_so<ConstraintData>(d[kRev]);
    _mutagenCost = d[kCost].asInt();
}

std::string APointOfInterestChoiceData::GenerateDescription() const { return loc().get(_descriptionLocKey); }

bool APointOfInterestChoiceData::DoesPassConstraints(EvolutionHandler* evolutionHandler, ConstraintData* constraints) {
    if (!constraints) return true;
    return evolutionHandler && constraints->PassesConstraints(evolutionHandler->statCharacter());
}

static EvolutionHandler* player_evolution_handler() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    return p ? p->evolutionHandler() : 0;
}

bool APointOfInterestChoiceData::IsUseable() const {
    // C#-ok: get_EvolutionHandler, _constraints (DoesPassConstraints)
    return DoesPassConstraints(player_evolution_handler(), _useableConstraints);
}

bool APointOfInterestChoiceData::IsRevealed() const {
    // C#-ok: get_EvolutionHandler, _constraints (DoesPassConstraints)
    return DoesPassConstraints(player_evolution_handler(), _revealedConstraints);
}

void APointOfInterestChoiceData::Apply() {
    if (HasMutagenCost())
        if (WorldStats* ws = WorldStats::Instance()) ws->SetCurrentNumMutagenPoints(ws->CurrentNumMutagenPoints - MutagenCost());
    DoApply();
}

// ======================================================================= GainExp
void GainExp_PoiChoiceData::load(const Node& d) {
    APointOfInterestChoiceData::load(d);
    static const Key kType("_typeExpGain"), kFlat("_deltaFlatValue"), kPct("_percentageRemainingGainValue");
    _typeExpGain = d[kType].asInt();
    _deltaFlatValue = d[kFlat].asInt();
    _percentageRemainingGainValue = d[kPct].asFloat();
}

std::string GainExp_PoiChoiceData::GenerateDescription() const {
    // C#: PercentageOfProgressRemainingInLevel shows the share it grants, scaled as gains are:
    //     _percentageRemainingGainValue * CalculatePercentageBasedXPGainMultiplier()
    //     * TimeToAllXpContributionImpact.Evaluate(ProgressTimeWithExtinction_NormalizedTimePassedSoFar) * 100, ToString("0")
    if (_typeExpGain != PercentageOfProgressRemainingInLevel) return APointOfInterestChoiceData::GenerateDescription();
    WorldStats* ws = WorldStats::Instance();
    TimeManager* tm = TimeManager::instance();
    if (!ws || !tm) return std::string();
    float value = ws->CalculatePercentageBasedXPGainMultiplier() * _percentageRemainingGainValue
        * ws->TimeToAllXpContributionImpact.evaluate(tm->ProgressTimeWithExtinction_NormalizedTimePassedSoFar()) * 100.0f;
    char num[32];
    crab_snprintf(num, sizeof(num), "%.0f", value < 0.0f ? -floorf(-value + 0.5f) : floorf(value + 0.5f));
    std::vector<std::string> args(1, num);
    return loc_format(loc().get(_descriptionLocKey), args);
}

void GainExp_PoiChoiceData::DoApply() {
    EvolutionHandler* h = player_evolution_handler();
    if (!h) return;
    int points = 0;
    int needed = h->NumPointsTillNextLevel(), inLevel = h->NumEvolutionPointsInLevel;
    switch (_typeExpGain) {
    case FlatValue:
        points = _deltaFlatValue;
        break;
    case ProgressToNextLevel:
        points = needed - inLevel;
        break;
    case JumpLevel: {
        // the rest of this level and the same share of the next one
        EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
        if (!data) return;
        int nextLevel = data->GetPointsNeededToLevelUp(h->EvolutionLevel + 1, true);
        points = (int)floorf((float)nextLevel * ((float)inLevel / (float)needed)) + (needed - inLevel);
        break;
    }
    case PercentageOfProgressRemainingInLevel:
        points = RoundingHelpers::RoundWithChanceToInt((float)(needed - inLevel) * _percentageRemainingGainValue);
        break;
    default:
        CRAB_LOG("[GainExp_PoiChoiceData] Doesn't support EExpMode %d\n", _typeExpGain);
        return;
    }
    h->AddEvolutionPoints((float)points, true);
}

// ======================================================================= GainMutagen
void GainMutagen_PoiChoiceData::load(const Node& d) {
    APointOfInterestChoiceData::load(d);
    static const Key kGain("_mutagenGained");
    load_vec2int(d[kGain], _mutagenGainedMin, _mutagenGainedMax);
}

void GainMutagen_PoiChoiceData::DoApply() {
    // C#: UnityRandomExtensions.GetRandomValueInRange (inclusive)
    int gained = Random::range(_mutagenGainedMin, _mutagenGainedMax + 1);
    WorldStats* ws = WorldStats::Instance();
    if (!ws || gained <= 0) return;
    gained = RoundingHelpers::RoundWithChanceToInt((float)gained * ws->AdditionalMutagenPointsGainMultiplier);
    ws->SetCurrentNumMutagenPoints(ws->CurrentNumMutagenPoints + gained);
}

// ======================================================================= HealHp
void HealHp_PoiChoiceData::load(const Node& d) {
    APointOfInterestChoiceData::load(d);
    static const Key kPct("_percentMaxHpToHeal"), kTemp("_resetTemperature");
    _percentMaxHpToHeal = d[kPct].asFloat();
    _resetTemperature = d[kTemp].asBool();
}

void HealHp_PoiChoiceData::DoApply() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    if (!p) return;
    if (Health* h = p->health()) h->ReceiveHealth(h->MaximumHealth * _percentMaxHpToHeal, 0);
    if (_resetTemperature)
        if (ACharacterThermometer* t = p->Thermometer()) t->ResetTemperature();
}

// ======================================================================= IncreaseDayOrNighttime
void IncreaseDayOrNighttime_PoiChoiceData::load(const Node& d) {
    APointOfInterestChoiceData::load(d);
    static const Key kTod("_timeOfDayToIncrease"), kInc("_timeIncrease"), kBan("_banPoiThreshold");
    _timeOfDayToIncrease = d[kTod].asInt();
    _timeIncrease = d[kInc].asFloat();
    _banPoiThreshold = d[kBan].asInt();
}

int IncreaseDayOrNighttime_PoiChoiceData::BanPoiThreshold() {
    _banPoiThreshold = 6;
    return 6;
}

void IncreaseDayOrNighttime_PoiChoiceData::DoApply() {
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return;
    float sign = _timeOfDayToIncrease == TOD_Daytime ? 1.0f : -1.0f;
    ws->DayDuration += sign * _timeIncrease;
    ws->NightDuration -= sign * _timeIncrease;
    if (DayAndNightCycleManager* dn = DayAndNightCycleManager::instance()) dn->AdjustNextCycleChangeTime(_timeOfDayToIncrease, _timeIncrease);
}

// ======================================================================= IncreaseStat
void IncreaseStat_PoiChoiceData::load(const Node& d) {
    APointOfInterestChoiceData::load(d);
    static const Key kMode("_applyMode"), kNum("_numberOfStatsToApply"), kStats("_statsToAffect");
    _applyMode = d[kMode].asInt();
    load_vec2int(d[kNum], _numberOfStatsToApplyMin, _numberOfStatsToApplyMax);
    _statsToAffect.clear();
    for (Node::Iter it = d[kStats].iter(); it.valid(); it.next()) {
        StatIncreaseInfo info;
        info.load(it.value());
        _statsToAffect.push_back(info);
    }
}

// C#: SeededRandom.PureRandom_NonSeeded
class PureRandom_NonSeeded : public IRandomIntProvider {
public:
    using IRandomIntProvider::nextInt;
    int nextInt(int maxExclusive) { return Random::range(0, maxExclusive); }
};

// Wounded runs get no HP regeneration from the POIs
void IncreaseStat_PoiChoiceData::AccountForWounded(std::vector<StatIncreaseInfo>& statsToAffect) const {
    if (!ChallengeRuntimeManager::IsInChallenge(Challenge_Wounded)) return;
    for (int i = (int)statsToAffect.size() - 1; i >= 0; --i)
        if (statsToAffect[i].StatToAffect == EStat_HpRegeneration) statsToAffect.erase(statsToAffect.begin() + i);
}

// the size changes go towards the original size: a creature at or under it shrinks, a bigger one grows (as the game)
void IncreaseStat_PoiChoiceData::AccountForSize(std::vector<StatIncreaseInfo>& statsToAffect) const {
    PlayerStats* stats = PlayerStats::Instance();
    WorldStats* ws = WorldStats::Instance();
    if (!stats || !ws) return;
    for (u32 i = 0; i < statsToAffect.size(); ++i) {
        StatIncreaseInfo& info = statsToAffect[i];
        if (info.StatToAffect != EStat_Size) continue;
        float current = stats->getStat(EStat_Size), original = ws->_originalPlayerStats.getStat(EStat_Size);
        float flat = fabsf(info.DeltaFlatValue), pct = fabsf(info.DeltaPercentageValue);
        if (current <= original) {
            flat = -flat;
            pct = -pct;
        }
        info.DeltaFlatValue = flat;
        info.DeltaPercentageValue = pct;
    }
}

void IncreaseStat_PoiChoiceData::DoApply() {
    PlayerStats* entityStats = PlayerStats::Instance();
    std::vector<StatIncreaseInfo> stats(_statsToAffect.begin(), _statsToAffect.end());
    if (_applyMode == ApplyToAll) {
        AccountForWounded(stats);
    } else if (_applyMode == ApplyToRandomNumber) {
        PureRandom_NonSeeded rnd;
        int number = rnd.nextInt(_numberOfStatsToApplyMin, _numberOfStatsToApplyMax + 1);
        AccountForWounded(stats);
        shuffle_deterministic(stats, rnd);
        while ((int)stats.size() > number) stats.erase(stats.begin());
    } else {
        CRAB_LOG("[IncreaseStat_PoiChoiceData] Doesn't support EApplyMode %d\n", _applyMode);
        return;
    }
    AccountForSize(stats);
    // the Opportunistic genetic doubles the deltas
    bool opportunistic = GeneticsRuntimeManager::exists() && GeneticsRuntimeManager::IsUsingGenetic(Genetic_Opportunistic);
    std::string builder;
    for (u32 i = 0; i < stats.size(); ++i) {
        StatIncreaseInfo info = stats[i];
        if (opportunistic) {
            info.DeltaPercentageValue += info.DeltaPercentageValue;
            info.DeltaFlatValue += info.DeltaFlatValue;
        }
        info.ApplyToStats(entityStats, &builder);
        builder += '\n';
    }
    PlayerCharacter* player = PlayerCharacter::Instance();
    if (Settings::PopupTextLevel() > PopupText_None && player)
        if (GenericFloatingTextInfo* info = player->gameObject()->getComponentInChildren<GenericFloatingTextInfo>(true))
            info->TriggerStatChanged(builder, true);
}

// ======================================================================= TemporaryResistance
void TemporaryResistance_PoiChoiceData::load(const Node& d) {
    APointOfInterestChoiceData::load(d);
    static const Key kList("_damageTypesToAffect"), kType("DamageType"), kDelta("DeltaResistancePercentage"), kTime("_damageResistanceTime");
    _damageTypesToAffect.clear();
    for (Node::Iter it = d[kList].iter(); it.valid(); it.next()) {
        DamageReductionInfo info;
        info.DamageType = it.value()[kType].asInt();
        info.DeltaResistancePercentage = it.value()[kDelta].asFloat();
        _damageTypesToAffect.push_back(info);
    }
    _damageResistanceTime = d[kTime].asFloat();
}

void TemporaryResistance_PoiChoiceData::DoApply() {
    PlayerCharacter* p = PlayerCharacter::Instance();
    DamageTypes* types = DamageTypes::Instance();
    Health* h = p ? p->health() : 0;
    if (!h || !types) return;
    DamageResistanceProcessor* processor = h->TargetDamageResistanceProcessor;
    if (!processor || !processor->TemporaryProcessor) return;
    for (u32 i = 0; i < _damageTypesToAffect.size(); ++i)
        processor->TemporaryProcessor->UpdateTemporaryDamageTypeResistance(types->GetDamageType(_damageTypesToAffect[i].DamageType),
                                                                           _damageTypesToAffect[i].DeltaResistancePercentage, _damageResistanceTime);
}

// ======================================================================= MushroomChanceIncrease
void MushroomChanceIncrease_PoiChoiceData::load(const Node& d) {
    APointOfInterestChoiceData::load(d);
    static const Key kIdent("_isAffectingIdentificationChanceMultiplier"), kIdentInc("_mushroomIdentificationChanceIncrease"),
        kSpawn("_isAffectingSpawningRate"), kDensity("_mushroomDensityMultiplierIncrease");
    _isAffectingIdentificationChanceMultiplier = d[kIdent].asBool();
    _mushroomIdentificationChanceIncrease = d[kIdentInc].asFloat();
    _isAffectingSpawningRate = d[kSpawn].asBool();
    _mushroomDensityMultiplierIncrease = d[kDensity].asFloat();
}

void MushroomChanceIncrease_PoiChoiceData::DoApply() {
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return;
    if (_isAffectingIdentificationChanceMultiplier) ws->MushroomIdentificationChanceMultiplier += _mushroomIdentificationChanceIncrease;
    if (_isAffectingSpawningRate) ws->NumMushroomsPerRegionToSpawnMultiplier += _mushroomDensityMultiplierIncrease;
}

// ======================================================================= PurchaseNewEvolution
PurchaseNewEvolution_PoiChoiceData* PurchaseNewEvolution_PoiChoiceData::s_bound = 0;

void PurchaseNewEvolution_PoiChoiceData::load(const Node& d) {
    APointOfInterestChoiceData::load(d);
    static const Key kRarity("_rarity");
    _rarity = d[kRarity].asInt();
}

static std::string replace_all(std::string s, const std::string& from, const std::string& to) {
    for (size_t i = s.find(from); i != std::string::npos; i = s.find(from, i + to.size())) s.replace(i, from.size(), to);
    return s;
}

// the description names the evolution ({0}) and its cost ({1})
std::string PurchaseNewEvolution_PoiChoiceData::GenerateDescription() const {
    static const Key kTitle("_titleLocKey");
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* entry = data ? data->TryGetEvolutionDataEntry(EvolutionAbilityId) : 0;
    char cost[16];
    crab_snprintf(cost, sizeof(cost), "%d", MutagenCost());
    std::string s = replace_all(loc().get(_descriptionLocKey), "{0}", entry ? ui_loc(entry->raw[kTitle]) : std::string());
    return replace_all(s, "{1}", cost);
}

void PurchaseNewEvolution_PoiChoiceData::DoApply() {
    // C#-ok: _CurrentEvolutionRarityToUse (the keyword tooltips' rarity)
    if (s_bound) WorldEvents::PlayerChoseEvolution.remove<PurchaseNewEvolution_PoiChoiceData, &PurchaseNewEvolution_PoiChoiceData::OnPlayerChoseEvolution>(s_bound);
    WorldEvents::PlayerChoseEvolution.add<PurchaseNewEvolution_PoiChoiceData, &PurchaseNewEvolution_PoiChoiceData::OnPlayerChoseEvolution>(this);
    s_bound = this;
    EvolutionUpgradeData upgrade;
    upgrade.EvolutionAbilityId = EvolutionAbilityId;
    upgrade.Rarity = _rarity;
    upgrade.NumLevels = 1;
    if (EvolutionManager* manager = EvolutionManager::instance()) manager->ShowGainedEvolution(player_evolution_handler(), upgrade);
}

void PurchaseNewEvolution_PoiChoiceData::DoReject() {
    // C#-ok: _CurrentEvolutionRarityToUse (the keyword tooltips' rarity)
}

// the evolution the player took on the gained evolution screen is applied (with a creature level)
void PurchaseNewEvolution_PoiChoiceData::OnPlayerChoseEvolution(int, EvolutionUpgradeData evolutionUpgradeData, const char*) {
    if (s_bound) WorldEvents::PlayerChoseEvolution.remove<PurchaseNewEvolution_PoiChoiceData, &PurchaseNewEvolution_PoiChoiceData::OnPlayerChoseEvolution>(s_bound);
    s_bound = 0;
    if (EvolutionHandler* h = player_evolution_handler()) h->ApplyEvolution(evolutionUpgradeData, true);
}

// ======================================================================= SpawnCharmedAlly
void SpawnCharmedAlly_PoiChoiceData::load(const Node& d) {
    APointOfInterestChoiceData::load(d);
    static const Key kMp("_numMutagensToAddIfCouldNotSpawn");
    _numMutagensToAddIfCouldNotSpawn = d[kMp].asInt();
}

// C#: Helpers.ChanceHelpers.PureRandom
class PureRandom_Float : public IRandomFloatProvider {
public:
    float nextFloat() { return Random::value(); }
};

static int pick_from_weights(const std::vector<std::pair<int, float> >& weighted, IRandomFloatProvider& rnd) {
    if (weighted.empty()) return 0;
    std::vector<float> weights;
    for (u32 i = 0; i < weighted.size(); ++i) weights.push_back(weighted[i].second);
    int picked = pick_weighted(&weights[0], (int)weights.size(), rnd);
    return picked < 0 ? 0 : weighted[picked].first;
}

void SpawnCharmedAlly_PoiChoiceData::DoApply() {
    // C#-ok: PopulateListWithDictionaryData, HashSetBasedSpawningPool, ListBasedSpawningPool (the lists)
    TimeManager* tm = TimeManager::instance();
    EnemyMappings* mappings = EnemyMappings::Instance();
    WorldStats* ws = WorldStats::Instance();
    if (!tm || !ws) return;
    // the time bracket's enemy types that can live in the snow
    std::vector<std::pair<int, float> > archetypes;
    SerializedDict types;
    types.load(tm->GetCurrentEnemyTypeSpawnWeights());
    for (u32 i = 0; i < types.size(); ++i) {
        EnemyLoadout loadout;
        int archetype = types.keys.i32(i);
        if (mappings && mappings->TryGetEnemyLoadout(archetype, loadout) && !loadout.CanSpawnInTerrain(TT_Snow)) continue;
        archetypes.push_back(std::make_pair(archetype, types.values.f32(i)));
    }
    if (archetypes.empty()) {
        CRAB_LOG("[SpawnCharmedAlly_PoiChoiceData] Unable to find valid enemy. Awarding MutagenPoints\n");
        ws->AddMutagenPoints(_numMutagensToAddIfCouldNotSpawn);
        return;
    }
    PureRandom_Float rnd;
    int archetype = pick_from_weights(archetypes, rnd);
    std::vector<std::pair<int, float> > ranks;
    SerializedDict rankWeights;
    rankWeights.load(tm->GetCurrentEnemyRankSpawnWeights());
    for (u32 i = 0; i < rankWeights.size(); ++i)
        ranks.push_back(std::make_pair(rankWeights.keys.i32(i), rankWeights.values.f32(i) * tm->EnemyRankSpawnWeightScale(rankWeights.keys.i32(i))));
    int rank = pick_from_weights(ranks, rnd);
    // above, below, left or right of the player
    PlayerCharacter* p = PlayerCharacter::Instance();
    WorldMapGridCellTrackable* trackable = p ? p->GridCellTrackable() : 0;
    if (trackable) {
        GridCellId cell = trackable->CurrentGridCellId();
        GridCellId around[4];
        around[0] = GridCellId(cell.X, cell.Y + 1);
        around[1] = GridCellId(cell.X, cell.Y - 1);
        around[2] = GridCellId(cell.X - 1, cell.Y);
        around[3] = GridCellId(cell.X + 1, cell.Y);
        for (int i = 0; i < 4; ++i) {
            GridCellId spawnCell;
            if (TryGetSpawnPosFromGridCellId(around[i], spawnCell) && SpawnAlly(archetype, rank, spawnCell)) return;
        }
    }
    CRAB_LOG("[SpawnCharmedAlly_PoiChoiceData] Unable to find a valid position to spawn ally. Awarding MutagenPoints\n");
    ws->AddMutagenPoints(_numMutagensToAddIfCouldNotSpawn);
}

// the navmesh point within 8 of the cell
bool SpawnCharmedAlly_PoiChoiceData::TryGetSpawnPosFromGridCellId(const GridCellId& gridCellIdToCheck, GridCellId& gridCellIdToSpawn) const {
    MapGenerator* map = MapGenerator::instance();
    if (!map) return false;
    NavHit hit;
    if (NavGrid::get().samplePosition(map->GetWorldPosFromGridCellId(gridCellIdToCheck, false), 8.0f, 0xffffffffu, hit)) {
        gridCellIdToSpawn = map->GetGridCellIdFromWorldPos(hit.position);
        return true;
    }
    gridCellIdToSpawn = gridCellIdToCheck;
    return false;
}

// the next frame the player charms the new enemy (C#: CreateEnemyAndCharm)
class CreateEnemyAndCharm : public Task {
public:
    explicit CreateEnemyAndCharm(BasicEnemyCharacter* ally) : m_ally(ally), m_frames(0) {}
    bool step(float) {
        if (m_frames++ == 0) return false;
        BasicEnemyCharacter* ally = m_ally.get();
        PlayerCharacter* p = PlayerCharacter::Instance();
        if (ally && p && p->CharmController()) p->CharmController()->TryCharmIgnoringChances(ally->detection(), true, true);
        return true;
    }
    bool useUnscaled() const { return true; }
private:
    Ref<BasicEnemyCharacter> m_ally;
    int m_frames;
};

bool SpawnCharmedAlly_PoiChoiceData::SpawnAlly(int archetype, int rank, const GridCellId& gridCellIdToSpawn) const {
    EnemyDirector* director = EnemyDirector::instance();
    if (!director) return false;
    EnemySpawnInfo info(gridCellIdToSpawn, archetype, rank, director->GetRandomShinyState());
    CRAB_LOG("[SpawnCharmedAlly_PoiChoiceData] Trying to spawn %d (rank %d)\n", archetype, rank);
    BasicEnemyCharacter* ally = director->CreateEnemy(info, true);
    if (!ally) return false;
    start_coroutine(new CreateEnemyAndCharm(ally));
    return true;
}

// ======================================================================= SpawnFoodAndBoss / DefendPoi (data only)
static void load_curve_dict(const Node& n, std::map<int, AnimationCurve>& out) {
    SerializedDict m;
    m.load(n);
    out.clear();
    for (u32 i = 0; i < m.size(); ++i) out[m.keys.i32(i)].load(m.values.at(i));
}

void SpawnFoodAndBoss_PoiChoiceData::load(const Node& d) {
    APointOfInterestChoiceData::load(d);
    static const Key kFood("_foodDropChances"), kRadius("_dropRadius"), kChance("_chanceToSpawnBoss"), kBosses("_landBossSpawnChances"),
        kAggro("_bossAggroTime");
    _foodDropChances = load_so<FoodDropChancesData>(d[kFood]);
    _dropRadius = d[kRadius].asVec2();
    _chanceToSpawnBoss = d[kChance].asFloat();
    load_curve_dict(d[kBosses], _landBossSpawnChances);
    _bossAggroTime = d[kAggro].asFloat();
}

void DefendPoi_PoiChoiceData::load(const Node& d) {
    APointOfInterestChoiceData::load(d);
    static const Key kHealth("_poiHealth"), kAggro("_enemiesAggroTime"), kBabies("_landBabyBossSpawnChances"),
        kAvoid("_enemyArchetypesToAvoidAttractingWhenProtecting");
    _poiHealth.load(d[kHealth]);
    _enemiesAggroTime = d[kAggro].asFloat();
    load_curve_dict(d[kBabies], _landBabyBossSpawnChances);
    _enemyArchetypesToAvoidAttractingWhenProtecting.clear();
    { Node l = d[kAvoid]; for (u32 k = 0; k < l.size(); ++k) _enemyArchetypesToAvoidAttractingWhenProtecting.push_back(l.i32(k)); }
}

// ======================================================================= POI data assets
#define CRAB_POI_DATA_REGISTER(Class, Base, Unity) \
    CRAB_DEFINE_SO(Class, Base)                    \
    CRAB_REGISTER_SCRIPTABLE(Class, Unity)

CRAB_POI_DATA_REGISTER(AlgaeReef_PoiData, AInteractablePoiData, "World.POIs.AlgaeReef_PoiData")
CRAB_POI_DATA_REGISTER(CalendarStone_PoiData, AInteractablePoiData, "World.POIs.CalendarStone_PoiData")
CRAB_POI_DATA_REGISTER(CarvedTree_PoiData, AInteractablePoiData, "World.POIs.CarvedTree_PoiData")
CRAB_POI_DATA_REGISTER(ChaosTree_PoiData, AInteractablePoiData, "World.POIs.ChaosTree_PoiData")
CRAB_POI_DATA_REGISTER(EmptyNest_PoiData, AInteractablePoiData, "World.POIs.EmptyNest_PoiData")
CRAB_POI_DATA_REGISTER(FrozenSpecimen_PoiData, AInteractablePoiData, "World.POIs.FrozenSpecimen_PoiData")
CRAB_POI_DATA_REGISTER(GiantMushroom_PoiData, AInteractablePoiData, "World.POIs.GiantMushroom_PoiData")
CRAB_POI_DATA_REGISTER(GrowingTree_PoiData, AInteractablePoiData, "World.POIs.GrowingTree_PoiData")
CRAB_POI_DATA_REGISTER(HealingPond_PoiData, AInteractablePoiData, "World.POIs.HealingPond_PoiData")
CRAB_POI_DATA_REGISTER(LotusPlant_PoiData, AInteractablePoiData, "World.POIs.LotusPlant_PoiData")
CRAB_POI_DATA_REGISTER(MudPond_PoiData, AInteractablePoiData, "World.POIs.MudPond_PoiData")
CRAB_POI_DATA_REGISTER(Oasis_PoiData, HealingPond_PoiData, "World.POIs.Oasis_PoiData")

void AlgaeReef_PoiData::load(const Node& d) {
    MunchChoice.load(d["MunchChoice"]);
    PlayChoice.load(d["PlayChoice"]);
}
void CalendarStone_PoiData::load(const Node& d) {
    WishForSummer.load(d["WishForSummer"]);
    WishForWinter.load(d["WishForWinter"]);
}
void CarvedTree_PoiData::load(const Node& d) {
    InvestigateChoice.load(d["InvestigateChoice"]);
    InvestigateEndlessChoice.load(d["InvestigateEndlessChoice"]);
    SharpenChoice.load(d["SharpenChoice"]);
}
void ChaosTree_PoiData::load(const Node& d) {
    EatFruitChoice.load(d["EatFruitChoice"]);
    LetItBeChoice.load(d["LetItBeChoice"]);
}
void EmptyNest_PoiData::load(const Node& d) {
    Crack.load(d["Crack"]);
    Hide.load(d["Hide"]);
    Protect.load(d["Protect"]);
}
void FrozenSpecimen_PoiData::load(const Node& d) {
    Crack.load(d["Crack"]);
    Lick.load(d["Lick"]);
    Chomp.load(d["Chomp"]);
}
void GiantMushroom_PoiData::load(const Node& d) {
    Study.load(d["Study"]);
    Dip.load(d["Dip"]);
    Spread.load(d["Spread"]);
}
void GrowingTree_PoiData::load(const Node& d) {
    BPDIncreaseChoice.load(d["BPDIncreaseChoice"]);
    BADIncreaseChoice.load(d["BADIncreaseChoice"]);
    RandomStatIncreaseChoice.load(d["RandomStatIncreaseChoice"]);
}
void HealingPond_PoiData::load(const Node& d) {
    BathingChoice.load(d["BathingChoice"]);
    DrinkingChoice.load(d["DrinkingChoice"]);
}
void LotusPlant_PoiData::load(const Node& d) {
    EatPlantChoice.load(d["EatPlantChoice"]);
    EatPlantEndlessChoice.load(d["EatPlantEndlessChoice"]);
    RestOnTopChoice.load(d["RestOnTopChoice"]);
}
void MudPond_PoiData::load(const Node& d) {
    MudBathChoice.load(d["MudBathChoice"]);
    ThermoregulateChoice.load(d["ThermoregulateChoice"]);
    ScentMarkChoice.load(d["ScentMarkChoice"]);
}
void Oasis_PoiData::load(const Node& d) {
    HealingPond_PoiData::load(d);
    _foodDropChancesData = load_so<FoodDropChancesData>(d["_foodDropChancesData"]);
}

// ======================================================================= PoiMappings
CRAB_DEFINE_SO(PoiMappings, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(PoiMappings, "World.POIs.PoiMappings")

void PoiMappingData::load(const Node& d) {
    static const Key kTitle("_titleLocKey"), kPrefab("_prefab"), kTerr("_supportedTerrainsToSpawnIn"), kReqMin("_requireMinDepth"),
        kMin("_minDepth"), kReqMax("_requireMaxDepth"), kMax("_maxDepth");
    _titleLocKey.load(d[kTitle]);
    _prefab = d[kPrefab].asRef();
    _supportedTerrainsToSpawnIn.clear();
    { Node l = d[kTerr]; for (u32 k = 0; k < l.size(); ++k) _supportedTerrainsToSpawnIn.push_back(l.i32(k)); }
    _requireMinDepth = d[kReqMin].asBool();
    _minDepth = d[kMin].asInt();
    _requireMaxDepth = d[kReqMax].asBool();
    _maxDepth = d[kMax].asInt(10);
}

bool PoiMappingData::CanSpawnInTerrainType(int terrainType) const {
    return std::find(_supportedTerrainsToSpawnIn.begin(), _supportedTerrainsToSpawnIn.end(), terrainType) != _supportedTerrainsToSpawnIn.end();
}

PoiMappings* PoiMappings::Instance() {
    static PoiMappings* s = 0;
    if (!s) s = load_so<PoiMappings>(GlobalGameData::ref("_poiMappings"));
    return s;
}

void PoiMappings::load(const Node& d) {
    static const Key kMap("_poiMappings"), kPity("_poiPityTimerSpawnChanceIncrease");
    _poiPityTimerSpawnChanceIncrease = d[kPity].asFloat();
    SerializedDict m;
    m.load(d[kMap]);
    _poiMappings.clear();
    for (u32 i = 0; i < m.size(); ++i) _poiMappings[m.keys.i32(i)].load(m.values.at(i));
}

bool PoiMappings::TryGetPoiMapping(int poi, const PoiMappingData*& loadout) const {
    std::map<int, PoiMappingData>::const_iterator it = _poiMappings.find(poi);
    loadout = it != _poiMappings.end() ? &it->second : 0;
    return loadout != 0;
}

// ======================================================================= APointOfInterest
void APointOfInterest::load(LoadContext& ctx, const Node& d) {
    AMapElement::load(ctx, d);
    static const Key kCol("_collider"), kAnim("_animator"), kRadius("_minRadiusToNextObject"), kStart("_startPlayingSfx"),
        kStop("_stopPlayingSfx");
    _collider = ctx.get<CircleCollider2D>(d[kCol]);
    _animator = ctx.get<Animator>(d[kAnim]);
    _minRadiusToNextObject = d[kRadius].asFloat(12);
    _startPlayingSfx.load(d[kStart]);
    _stopPlayingSfx.load(d[kStop]);
}

void APointOfInterest::start() {
    // C#-ok: OnHidePoiTrackerIconsChanged (a debug option)
}

void APointOfInterest::onDestroy() {
    // C#-ok: OnHidePoiTrackerIconsChanged (a debug option)
    if (_isPlayingSfx) {
        _isPlayingSfx = false;
        _stopPlayingSfx.post(gameObject());
    }
    UnregisterTracking();
}

void APointOfInterest::SetIsPlayingSFX(bool isPlaying) {
    if (isPlaying == _isPlayingSfx) return;
    _isPlayingSfx = isPlaying;
    const AkEventRef& e = isPlaying ? _startPlayingSfx : _stopPlayingSfx;
    if (e.valid()) e.post(gameObject());
}

void APointOfInterest::RegisterTracking() {
    // C#-ok: HidePoiTrackerIcons (a debug option)
    UnregisterTracking();
    if (TargetTrackingManager* m = TargetTrackingManager::instance()) _poiRegistrationId = m->RegisterPointOfInterest(this);
}

void APointOfInterest::UnregisterTracking() {
    if (_poiRegistrationId == 0) return;
    if (TargetTrackingManager* m = TargetTrackingManager::instance()) {
        m->UnregisterPointOfInterest(_poiRegistrationId);
        _poiRegistrationId = 0;
    }
}

void APointOfInterest::OnReturnedBackToSpawningPool() {
    if (_isPlayingSfx) {
        _isPlayingSfx = false;
        _stopPlayingSfx.post(gameObject());
    }
    UnregisterTracking();
}

void APointOfInterest::OnPulledFromSpawningPool() {
    SetIsPlayingSFX(!IsUsed);
    RegisterTracking();
}

// ======================================================================= AInteractablePoi
void AInteractablePoi::load(LoadContext& ctx, const Node& d) {
    APointOfInterest::load(ctx, d);
    static const Key kPopup("_interactableElementPopup");
    _interactableElementPopup = ctx.get<InteractableElementPopup>(d[kPopup]);
}

void AInteractablePoi::start() {
    APointOfInterest::start();
    WorldEvents::TriggerWhenGameReady.TriggerWhenReady<AInteractablePoi, &AInteractablePoi::OnGameReady>(this);
}

void AInteractablePoi::onDisable() { UnregisterTracking(); }

void AInteractablePoi::OnGameReady() { RegisterTracking(); }

void AInteractablePoi::onDestroy() {
    // C#-ok: UnBind (the PoiWasUsed binding)
    APointOfInterest::onDestroy();
    if (m_boundPoiWasUsed) WorldEvents::PoiWasUsed.remove<AInteractablePoi, &AInteractablePoi::OnPoiUsed>(this);
    m_boundPoiWasUsed = false;
}

void AInteractablePoi::OnPulledFromSpawningPool() {
    APointOfInterest::OnPulledFromSpawningPool();
    IsUsed = false;
    if (_interactableElementPopup) _interactableElementPopup->SetShouldShow(false);
}

void AInteractablePoi::OnReturnedBackToSpawningPool() {
    APointOfInterest::OnReturnedBackToSpawningPool();
    m_onInteractStateChanged.invoke(this);
}

void AInteractablePoi::SetIsFocusedInteractable(bool isFocused) {
    if (_interactableElementPopup) _interactableElementPopup->SetShouldShow(isFocused);
}

// the choice picker shows the POI's choices (PoiInteraction); the POI is used from then on
void AInteractablePoi::InteractWithPlayer() {
    PrepareForInteraction();
    if (!m_boundPoiWasUsed) {
        WorldEvents::PoiWasUsed.add<AInteractablePoi, &AInteractablePoi::OnPoiUsed>(this);
        m_boundPoiWasUsed = true;
    }
    m_choices.clear();
    GetChoiceData(m_choices);
    WorldEvents::PoiInteraction.invoke(this, &m_choices);
    IsUsed = true;
}

void AInteractablePoi::OnPoiUsed(int, APointOfInterestChoiceData*) {
    IsUsed = true;
    if (_animator) _animator->setBool(POI_USED_ANIM_HASH, true);
    SetIsPlayingSFX(false);
    if (m_boundPoiWasUsed) WorldEvents::PoiWasUsed.remove<AInteractablePoi, &AInteractablePoi::OnPoiUsed>(this);
    m_boundPoiWasUsed = false;
    UnregisterTracking();
    m_onInteractStateChanged.invoke(this);
}

APersistentMapElementData* APointOfInterest::GenerateMapElementData() {
    int specific = 0;
    bool hasSpecific = PoiSpecificData(specific);
    return new PointOfInterest_PersistentData(transform(), PoiType(), IsUsed, hasSpecific, specific);
}

ObjRef PointOfInterest_PersistentData::GetAssociatedPrefab() const {
    const PoiMappingData* mapping = 0;
    PoiMappings* mappings = PoiMappings::Instance();
    if (!mappings || !mappings->TryGetPoiMapping(PointOfInterest, mapping) || !mapping) return ObjRef();
    return mapping->_prefab;
}

void PointOfInterest_PersistentData::DoRegenerateMapElement(AMapElement* mapElement) {
    if (mapElement && mapElement->typeInfo()->isA(&APointOfInterest::s_type))
        static_cast<APointOfInterest*>(mapElement)->InitializeFromMapElementData(*this);
}

void AInteractablePoi::InitializeFromMapElementData(const PointOfInterest_PersistentData& data) {
    IsUsed = data.IsUsed;
    if (_animator) _animator->setBool(POI_USED_ANIM_HASH, IsUsed);
    SetIsPlayingSFX(!IsUsed);
    if (!IsUsed) RegisterTracking();
    else UnregisterTracking();
}

// ======================================================================= the simple POIs
#define CRAB_SIMPLE_POI_DEFINE(Class, Data, Unity)                     \
    CRAB_DEFINE_COMPONENT(Class, AInteractablePoi)                       \
    CRAB_REGISTER_SCRIPT(Class, Unity)                                   \
    void Class::load(LoadContext& ctx, const Node& d) {                  \
        AInteractablePoi::load(ctx, d);                                  \
        _data = load_so<Data>(d["_data"]);                               \
    }

CRAB_SIMPLE_POI_DEFINE(AlgaeReef_Poi, AlgaeReef_PoiData, "World.POIs.AlgaeReef_Poi")
CRAB_SIMPLE_POI_DEFINE(CarvedTree_Poi, CarvedTree_PoiData, "World.POIs.CarvedTree_Poi")
CRAB_SIMPLE_POI_DEFINE(ChaosTree_Poi, ChaosTree_PoiData, "World.POIs.ChaosTree_Poi")
CRAB_SIMPLE_POI_DEFINE(GiantMushroom_Poi, GiantMushroom_PoiData, "World.POIs.GiantMushroom_Poi")
CRAB_SIMPLE_POI_DEFINE(GrowingTree_Poi, GrowingTree_PoiData, "World.POIs.GrowingTree_Poi")
CRAB_SIMPLE_POI_DEFINE(HealingPond_Poi, HealingPond_PoiData, "World.POIs.HealingPond_Poi")
CRAB_SIMPLE_POI_DEFINE(LotusPlant_Poi, LotusPlant_PoiData, "World.POIs.LotusPlant_Poi")
CRAB_SIMPLE_POI_DEFINE(MudPond_Poi, MudPond_PoiData, "World.POIs.MudPond_Poi")

static bool is_endless() {
    TimeManager* tm = TimeManager::instance();
    return tm && tm->IsInEndlessMode();
}

void AlgaeReef_Poi::GetChoiceData(std::vector<APointOfInterestChoiceData*>& c) {
    if (!_data) return;
    c.push_back(&_data->MunchChoice);
    c.push_back(&_data->PlayChoice);
}
void CarvedTree_Poi::GetChoiceData(std::vector<APointOfInterestChoiceData*>& c) {
    if (!_data) return;
    c.push_back(is_endless() ? &_data->InvestigateEndlessChoice : &_data->InvestigateChoice);
    c.push_back(&_data->SharpenChoice);
}
void ChaosTree_Poi::GetChoiceData(std::vector<APointOfInterestChoiceData*>& c) {
    if (!_data) return;
    c.push_back(&_data->EatFruitChoice);
    c.push_back(&_data->LetItBeChoice);
}
void GiantMushroom_Poi::GetChoiceData(std::vector<APointOfInterestChoiceData*>& c) {
    if (!_data) return;
    c.push_back(&_data->Study);
    c.push_back(&_data->Dip);
    c.push_back(&_data->Spread);
}
void GrowingTree_Poi::GetChoiceData(std::vector<APointOfInterestChoiceData*>& c) {
    if (!_data) return;
    c.push_back(&_data->BPDIncreaseChoice);
    c.push_back(&_data->BADIncreaseChoice);
    c.push_back(&_data->RandomStatIncreaseChoice);
}
void HealingPond_Poi::GetChoiceData(std::vector<APointOfInterestChoiceData*>& c) {
    if (!_data) return;
    c.push_back(&_data->BathingChoice);
    c.push_back(&_data->DrinkingChoice);
}
void LotusPlant_Poi::GetChoiceData(std::vector<APointOfInterestChoiceData*>& c) {
    if (!_data) return;
    c.push_back(is_endless() ? &_data->EatPlantEndlessChoice : &_data->EatPlantChoice);
    c.push_back(&_data->RestOnTopChoice);
}
void MudPond_Poi::GetChoiceData(std::vector<APointOfInterestChoiceData*>& c) {
    if (!_data) return;
    c.push_back(&_data->MudBathChoice);
    c.push_back(&_data->ThermoregulateChoice);
    c.push_back(&_data->ScentMarkChoice);
}

// ======================================================================= CalendarStone_Poi
CRAB_DEFINE_COMPONENT(CalendarStone_Poi, AInteractablePoi)
CRAB_REGISTER_SCRIPT(CalendarStone_Poi, "World.POIs.CalendarStone_Poi")

void CalendarStone_Poi::load(LoadContext& ctx, const Node& d) {
    AInteractablePoi::load(ctx, d);
    static const Key kUsed("_usedShadowRoot"), kSummer("_summerShadow"), kWinter("_winterShadow");
    _data = load_so<CalendarStone_PoiData>(d["_data"]);
    _usedShadowRoot = ctx.gameObject(d[kUsed]);
    _summerShadow = ctx.gameObject(d[kSummer]);
    _winterShadow = ctx.gameObject(d[kWinter]);
}

void CalendarStone_Poi::GetChoiceData(std::vector<APointOfInterestChoiceData*>& c) {
    if (!_data) return;
    c.push_back(&_data->WishForSummer);
    c.push_back(&_data->WishForWinter);
}

void CalendarStone_Poi::ShowShadow() {
    // C#: SetUsedVisuals
    if (_summerShadow) _summerShadow->setActive(_isWishForSummer);
    if (_winterShadow) _winterShadow->setActive(!_isWishForSummer);
    if (_usedShadowRoot) _usedShadowRoot->setActive(true);
}

// the wish shows in the stone's shadow; after its sixth use no more Calendar Stones come up
void CalendarStone_Poi::OnPoiUsed(int poi, APointOfInterestChoiceData* choice) {
    AInteractablePoi::OnPoiUsed(poi, choice);
    IncreaseDayOrNighttime_PoiChoiceData* wish = dynamic_cast<IncreaseDayOrNighttime_PoiChoiceData*>(choice);
    if (!wish) return;
    WorldStats* ws = WorldStats::Instance();
    if (!ws) return;
    if (++ws->NumUsedCalendarStonePois >= wish->BanPoiThreshold())
        if (MapGenerator* map = MapGenerator::instance()) map->AddBannedPoi(PoiType());
    _isWishForSummer = wish->TimeOfDayToIncrease() == TOD_Daytime;
    // TryUnlockAchievements: a wish for summer and a wish for winter each count for an achievement
    if (AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance()) {
        int achievement = _isWishForSummer ? 314 : 315;
        if (!arm->IsUnlocked(achievement)) arm->AddProgress(achievement, 1, false);
    }
    ShowShadow();
}

void CalendarStone_Poi::OnReturnedBackToSpawningPool() {
    AInteractablePoi::OnReturnedBackToSpawningPool();
    if (_usedShadowRoot) _usedShadowRoot->setActive(false);
}

void CalendarStone_Poi::InitializeFromMapElementData(const PointOfInterest_PersistentData& data) {
    AInteractablePoi::InitializeFromMapElementData(data);
    if (!IsUsed || !data.HasPoiSpecificData) return;
    _isWishForSummer = data.PoiSpecificData != 0;
    ShowShadow();
}

// ======================================================================= DummyTarget_EmptyNest
CRAB_DEFINE_COMPONENT(DummyTarget_EmptyNest, Component)
CRAB_REGISTER_SCRIPT(DummyTarget_EmptyNest, "World.POIs.DummyTarget_EmptyNest")

void DummyTarget_EmptyNest::load(LoadContext& ctx, const Node& d) {
    static const Key kCol("_collider"), kCell("_gridCellTrackable"), kHealth("_health");
    _collider = ctx.get<CircleCollider2D>(d[kCol]);
    _gridCellTrackable = ctx.get<WorldMapGridCellTrackable>(d[kCell]);
    _health = ctx.get<Health>(d[kHealth]);
}

StatCharacter* DummyTarget_EmptyNest::CharmedBy() const { return PlayerCharacter::Instance(); }

float DummyTarget_EmptyNest::EntityRadius() const { return _collider ? _collider->worldRadius() : 0.0f; }

// ======================================================================= EmptyNest_Poi
CRAB_DEFINE_COMPONENT(EmptyNest_Poi, AInteractablePoi)
CRAB_REGISTER_SCRIPT(EmptyNest_Poi, "World.POIs.EmptyNest_Poi")

static const u32 STATE_ANIM_HASH = crc32_str("State");
static const u32 CRACK_LEVEL_ANIM_HASH = crc32_str("CrackLevel");
static const int LAST_CRACK = 3;
static const float AGGRO_RADIUS = 50;
static const u32 ENEMIES_LAYER_MASK = 1u << 13;   // LayerMaskHelper.EnemiesLayerMask ("Enemies")

void EmptyNest_Poi::load(LoadContext& ctx, const Node& d) {
    AInteractablePoi::load(ctx, d);
    static const Key kDummy("_dummyTarget"), kCell("_gridCellTrackable"), kCrack("_crackSfx");
    _data = load_so<EmptyNest_PoiData>(d["_data"]);
    _dummyTarget = ctx.get<DummyTarget_EmptyNest>(d[kDummy]);
    _gridCellTrackable = ctx.get<WorldMapGridCellTrackable>(d[kCell]);
    _crackSfx.load(d[kCrack]);
}

void EmptyNest_Poi::GetChoiceData(std::vector<APointOfInterestChoiceData*>& c) {
    if (!_data) return;
    c.push_back(&_data->Crack);
    c.push_back(&_data->Hide);
    c.push_back(&_data->Protect);
}

// the player can't damage the nest
bool EmptyNest_Poi::OnCanIgnoreDamageFromTarget(void*, GameObject* targetGo) {
    if (!PlayerCharacter::IsPlayerAlive()) return false;
    IAttackableEntity* attackable = try_get_attackable(targetGo);
    return attackable && attackable->IsPlayer();
}

void EmptyNest_Poi::start() {
    AInteractablePoi::start();
    Health* h = _dummyTarget ? _dummyTarget->health() : 0;
    if (!h) return;
    h->CanIgnoreDamageFromTargetCallback = &EmptyNest_Poi::OnCanIgnoreDamageFromTarget;
    h->CanIgnoreDamageFromTargetContext = this;
    h->CanPlayVisualFeedbacks = true;
}

void EmptyNest_Poi::BindDeath(bool bind) {
    Health* h = _dummyTarget ? _dummyTarget->health() : 0;
    if (!h || bind == m_boundDeath) return;
    if (bind) h->OnDeath.add<EmptyNest_Poi, &EmptyNest_Poi::OnDeath>(this);
    else h->OnDeath.remove<EmptyNest_Poi, &EmptyNest_Poi::OnDeath>(this);
    m_boundDeath = bind;
}

void EmptyNest_Poi::onDestroy() {
    AInteractablePoi::onDestroy();
    BindDeath(false);
    Health* h = _dummyTarget ? _dummyTarget->health() : 0;
    if (h && h->CanIgnoreDamageFromTargetContext == this) {
        h->CanIgnoreDamageFromTargetCallback = 0;
        h->CanIgnoreDamageFromTargetContext = 0;
    }
}

void EmptyNest_Poi::update() {
    if (!IsUsed || _usedChoice == Choice_None) return;
    if (_usedChoice == Choice_Crack) UpdateCrack();
    else if (_usedChoice == Choice_Protect) UpdateProtect();
}

// the nest cracks over the time per crack (C#: CoCrackOverTime)
class EmptyNest_Poi::CoCrackOverTime : public Coroutine<EmptyNest_Poi> {
public:
    explicit CoCrackOverTime(EmptyNest_Poi* p) : Coroutine<EmptyNest_Poi>(p), m_i(0) {}
    bool resume(EmptyNest_Poi* p) {
        if (p->_crackEggCoroutine != this) return false;
        if (m_i > LAST_CRACK) {
            p->_crackEggCoroutine = 0;
            return false;
        }
        if (p->_animator) p->_animator->setFloat(CRACK_LEVEL_ANIM_HASH, (float)m_i);
        if (p->_crackSfx.valid()) p->_crackSfx.post(p->gameObject());
        ++m_i;
        waitForSeconds(p->_timePerCrack);
        return true;
    }
private:
    int m_i;
};

void EmptyNest_Poi::StopCrackCoroutine() { _crackEggCoroutine = 0; }

// the boss that came out of the cracked nest keeps the player aggroed until its aggro time ends (or it dies)
void EmptyNest_Poi::UpdateCrack() {
    if (!_isAggroed) return;
    BossEntity* boss = _bossEntity.get();
    BasicEnemyCharacter* bossCharacter = boss ? boss->StatCharacter() : 0;
    Health* h = bossCharacter ? bossCharacter->health() : 0;
    if (!h || !h->IsAlive()) {
        _isAggroed = false;
        return;
    }
    if (Time::time <= _enemiesAggroEndTime) {
        PlayerCharacter* player = PlayerCharacter::Instance();
        WorldStats* ws = WorldStats::Instance();
        AIDetectionController* detection = boss->GetAIDetectionController();
        if (!PlayerCharacter::IsPlayerAlive() || !detection || !ws) return;
        float minimum = ws->BossMinimumAllowedAggroToPlayerDuringFight;
        if (detection->GetCurrentAggro(player) <= minimum) detection->DrawAttention(player, minimum * 2.5f);
        return;
    }
    _isAggroed = false;
    boss->ReduceBossVisibility();
    _bossEntity.reset();
}

// food around the player; maybe a land boss of the run's progress, aggroed on the player for a while
void EmptyNest_Poi::ApplyCrackedUsedEffect() {
    // C#-ok: HashSetBasedSpawningPool, ListBasedSpawningPool (the list)
    if (!_data) return;
    SpawnFoodAndBoss_PoiChoiceData& crack = _data->Crack;
    PlayerCharacter* p = PlayerCharacter::Instance();
    MapGenerator* map = MapGenerator::instance();
    WorldMapGridCellTrackable* trackable = p ? p->GridCellTrackable() : 0;
    if (!trackable || !map || !crack._foodDropChances) return;
    Vec2 position = map->GetWorldPosFromGridCellId(trackable->CurrentGridCellId(), false);
    int count = FoodSpawningHelpers::CalculateNumFoodItemsToDrop(crack._foodDropChances->NumFoodItemsToDrop(), 1);
    for (int i = 0; i < count; ++i) {
        Vec2 point;
        if (FoodSpawningHelpers::TryCalculateDropPoint(position, crack._dropRadius, point, true))
            FoodSpawningHelpers::CreateRandomFood(crack._foodDropChances, point, true);
    }
    EnemyDirector* director = EnemyDirector::instance();
    TimeManager* tm = TimeManager::instance();
    if (!director || !tm) return;
    if (crack._chanceToSpawnBoss < map->EmptyNestSeedDrivenRandomValue().nextFloat(0.0f, 1.0f)) return;
    float progress = tm->ProgressTime_NormalizedTimePassedSoFar();
    std::vector<std::pair<int, float> > bosses;
    EnemyMappings* mappings = EnemyMappings::Instance();
    for (std::map<int, AnimationCurve>::iterator it = crack._landBossSpawnChances.begin(); it != crack._landBossSpawnChances.end(); ++it) {
        EnemyLoadout loadout;
        if (!mappings || !mappings->TryGetEnemyLoadout(it->first, loadout)) continue;
        float chance = it->second.evaluate(progress);
        if (chance > 0) bosses.push_back(std::make_pair(it->first, chance));
    }
    if (bosses.empty()) return;
    int boss = pick_from_weights(bosses, map->EmptyNestSeedDrivenRandomValue());
    std::vector<BossSpawnInfo> spawn(1, BossSpawnInfo(boss, director->GetRandomShinyState()));
    director->SpawnBosses(spawn, 0, 0.0f, 0, true, &EmptyNest_Poi::HandleBossSpawned, this);
    _enemiesAggroEndTime = Time::time + crack._bossAggroTime;
}

void EmptyNest_Poi::HandleBossSpawned(BossEntity* bossEntity, void* nest) {
    EmptyNest_Poi* self = static_cast<EmptyNest_Poi*>(nest);
    self->_bossEntity = bossEntity;
    self->_isAggroed = true;
}

// the nest gets its health of the run's progress and the nearby enemies (but the avoided ones) attack it
void EmptyNest_Poi::ApplyProtectUsedEffect() {
    // C#-ok: LayerMaskHelper, OverlapSphereNonAllocSorted, GetComponentInParentNonAlloc (Physics2D.overlapCircle on the Enemies layer)
    if (!_data || !_dummyTarget) return;
    DefendPoi_PoiChoiceData& protect = _data->Protect;
    _enemiesAggroEndTime = Time::time + protect._enemiesAggroTime;
    TimeManager* tm = TimeManager::instance();
    Health* h = _dummyTarget->health();
    if (!tm || !h) return;
    h->CurrentHealth = protect._poiHealth.evaluate(tm->ProgressTime_NormalizedTimePassedSoFar());
    h->ImmuneToDamage = false;
    BindDeath(true);
    _dummyTarget->gameObject()->setActive(true);
    static std::vector<Collider2D*> s_hits;
    s_hits.clear();
    Physics2D::get().overlapCircle(transform()->position2(), AGGRO_RADIUS, ENEMIES_LAYER_MASK, s_hits);
    const std::vector<int>& avoid = protect._enemyArchetypesToAvoidAttractingWhenProtecting;
    for (u32 i = 0; i < s_hits.size(); ++i) {
        AIDetectionController* enemy = s_hits[i]->getComponentInParent<AIDetectionController>();
        if (!enemy || std::find(avoid.begin(), avoid.end(), enemy->EnemyArchetype()) != avoid.end()) continue;
        enemy->DrawAttention(_dummyTarget, AGGRO_RADIUS);
        _aggroedEnemies.push_back(Ref<AIDetectionController>(enemy));
    }
    _isAggroed = true;
}

// the protection ends: the enemies forget the nest; a surviving nest gives a baby boss ally
void EmptyNest_Poi::UpdateProtect() {
    if (!_isAggroed || Time::time <= _enemiesAggroEndTime) return;
    if (!_aggroedEnemies.empty()) LoseAggro();
    Health* h = _dummyTarget ? _dummyTarget->health() : 0;
    if (!h || !h->IsAlive()) return;
    _isAggroed = false;
    SpawnBabyBossAlly();
}

void EmptyNest_Poi::OnDeath(Health*) {
    LoseAggro();
    StopCrackCoroutine();
    if (_animator) _animator->setFloat(CRACK_LEVEL_ANIM_HASH, (float)LAST_CRACK);
    if (_crackSfx.valid()) _crackSfx.post(gameObject());
}

void EmptyNest_Poi::LoseAggro() {
    BindDeath(false);
    for (u32 i = 0; i < _aggroedEnemies.size(); ++i) {
        AIDetectionController* enemy = _aggroedEnemies[i].get();
        if (enemy && enemy->isActiveAndEnabled()) enemy->ForgetAboutCharacter(_dummyTarget);
    }
    _aggroedEnemies.clear();
    _isAggroed = false;
}

// a baby boss of the run's progress next to the nest, charmed
void EmptyNest_Poi::SpawnBabyBossAlly() {
    // C#-ok: HashSetBasedSpawningPool, ListBasedSpawningPool (the list)
    TimeManager* tm = TimeManager::instance();
    EnemyDirector* director = EnemyDirector::instance();
    MapGenerator* map = MapGenerator::instance();
    if (!_data || !tm || !director || !map || !_gridCellTrackable) return;
    float progress = tm->ProgressTime_NormalizedTimePassedSoFar();
    std::vector<std::pair<int, float> > babies;
    EnemyMappings* mappings = EnemyMappings::Instance();
    std::map<int, AnimationCurve>& chances = _data->Protect._landBabyBossSpawnChances;
    for (std::map<int, AnimationCurve>::iterator it = chances.begin(); it != chances.end(); ++it) {
        EnemyLoadout loadout;
        if (!mappings || !mappings->TryGetEnemyLoadout(it->first, loadout)) continue;
        float chance = it->second.evaluate(progress);
        if (chance > 0) babies.push_back(std::make_pair(it->first, chance));
    }
    if (babies.empty()) return;
    int archetype = pick_from_weights(babies, map->EmptyNestSeedDrivenRandomValue());
    GridCellId cell = _gridCellTrackable->CurrentGridCellId();
    GridCellId around[4];
    around[0] = GridCellId(cell.X, cell.Y + 1);
    around[1] = GridCellId(cell.X, cell.Y - 1);
    around[2] = GridCellId(cell.X - 1, cell.Y);
    around[3] = GridCellId(cell.X + 1, cell.Y);
    GridCellId spawnCell;
    for (int i = 0; i < 3; ++i)
        if (TryGetSpawnPosFromGridCellId(around[i], spawnCell) && SpawnAlly(archetype, 0, spawnCell)) return;
    // the last neighbour even without a navmesh point (as the game)
    TryGetSpawnPosFromGridCellId(around[3], spawnCell);
    SpawnAlly(archetype, 0, spawnCell);
}

bool EmptyNest_Poi::TryGetSpawnPosFromGridCellId(const GridCellId& gridCellIdToCheck, GridCellId& gridCellIdToSpawn) const {
    MapGenerator* map = MapGenerator::instance();
    if (!map) return false;
    NavHit hit;
    if (NavGrid::get().samplePosition(map->GetWorldPosFromGridCellId(gridCellIdToCheck, false), 8.0f, 0xffffffffu, hit)) {
        gridCellIdToSpawn = map->GetGridCellIdFromWorldPos(hit.position);
        return true;
    }
    gridCellIdToSpawn = gridCellIdToCheck;
    return false;
}

bool EmptyNest_Poi::SpawnAlly(int archetype, int enemyRank, const GridCellId& gridCellIdToSpawn) {
    // C#: CreateAndCharm (the next frame the player charms it)
    EnemyDirector* director = EnemyDirector::instance();
    if (!director) return false;
    EnemySpawnInfo info(gridCellIdToSpawn, archetype, enemyRank, director->GetRandomShinyState());
    CRAB_LOG("[EmptyNest_Poi] Trying to spawn %d (rank %d)\n", archetype, enemyRank);
    BasicEnemyCharacter* ally = director->CreateEnemy(info, true);
    if (!ally) return false;
    start_coroutine(new CreateEnemyAndCharm(ally));
    return true;
}

// cracked (the crack choice and the protection) / covered (hiding)
void EmptyNest_Poi::OnPoiUsed(int poi, APointOfInterestChoiceData* choice) {
    AInteractablePoi::OnPoiUsed(poi, choice);
    _timePerCrack = 0.1f;
    _visualState = State_Cracked;
    if (dynamic_cast<SpawnFoodAndBoss_PoiChoiceData*>(choice)) {
        _usedChoice = Choice_Crack;
        ApplyCrackedUsedEffect();
    } else if (dynamic_cast<IncreaseStat_PoiChoiceData*>(choice)) {
        _usedChoice = Choice_Hide;
        _visualState = State_Covered;
    } else if (DefendPoi_PoiChoiceData* protect = dynamic_cast<DefendPoi_PoiChoiceData*>(choice)) {
        _usedChoice = Choice_Protect;
        _timePerCrack = protect->_enemiesAggroTime / 3.0f;
        ApplyProtectUsedEffect();
    }
    PlayUsedAnimation();
}

void EmptyNest_Poi::PlayUsedAnimation() {
    if (!_animator) return;
    _animator->setInteger(STATE_ANIM_HASH, _visualState);
    if (_visualState != State_Cracked) return;
    _crackEggCoroutine = new CoCrackOverTime(this);
    start_coroutine(_crackEggCoroutine);
}

void EmptyNest_Poi::OnPulledFromSpawningPool() {
    AInteractablePoi::OnPulledFromSpawningPool();
    StopCrackCoroutine();
    if (_dummyTarget) _dummyTarget->gameObject()->setActive(false);
    _visualState = State_Full;
    if (_animator) _animator->setInteger(STATE_ANIM_HASH, _visualState);
}

// the nest's look comes back: the egg stays cracked (crack level 3) or whole
void EmptyNest_Poi::InitializeFromMapElementData(const PointOfInterest_PersistentData& data) {
    AInteractablePoi::InitializeFromMapElementData(data);
    StopCrackCoroutine();
    _isAggroed = false;
    if (!data.HasPoiSpecificData) return;
    _visualState = data.PoiSpecificData;
    if (!_animator) return;
    _animator->setInteger(STATE_ANIM_HASH, _visualState);
    _animator->setFloat(CRACK_LEVEL_ANIM_HASH, _visualState == State_Cracked ? 3.0f : 0.0f);
}

void EmptyNest_Poi::OnReturnedBackToSpawningPool() {
    AInteractablePoi::OnReturnedBackToSpawningPool();
    StopCrackCoroutine();
    _isAggroed = false;
    _bossEntity.reset();
    _aggroedEnemies.clear();
    BindDeath(false);
    _usedChoice = Choice_None;
}

// ======================================================================= FrozenSpecimen_Poi
CRAB_DEFINE_COMPONENT(FrozenSpecimen_Poi, AInteractablePoi)
CRAB_REGISTER_SCRIPT(FrozenSpecimen_Poi, "World.POIs.FrozenSpecimen_Poi")

void FrozenSpecimen_Poi::load(LoadContext& ctx, const Node& d) {
    AInteractablePoi::load(ctx, d);
    _data = load_so<FrozenSpecimen_PoiData>(d["_data"]);
}

void FrozenSpecimen_Poi::GetChoiceData(std::vector<APointOfInterestChoiceData*>& c) {
    if (!_data) return;
    c.push_back(&_data->Crack);
    c.push_back(&_data->Lick);
    c.push_back(&_data->Chomp);
}

// C#: Random (Lazy<SeedIndexBased_SeedDrivenRandomValue>)
static SeedIndexRandom& frozen_specimen_random() {
    // C#: the indices are <PrivateImplementationDetails>.2AB3D855...; the Random is made on first use from the run's
    // seed and kept for the session (a static Lazy, as in the game)
    static const int k_seedPlacementIndices[] = { 12, 94, 21, 939 };
    static SeedIndexRandom s_random;
    static bool s_made = false;
    if (!s_made) {
        s_random.init(RunSeed::current(), k_seedPlacementIndices, 4);
        s_made = true;
    }
    return s_random;
}

// the lick / chomp evolutions: by the regular choices' appear weights, among the evolutions of their rarity the player
// doesn't have (never the Outlier)
void FrozenSpecimen_Poi::PrepareForInteraction() {
    // C#-ok: HashSetBasedSpawningPool, ListBasedSpawningPool (the lists)
    EvolutionChoiceHelper::ForceRecalculateWeightedChoices(ApplyMode_AllowNormalEvolutions);
    EvolutionHandler* h = player_evolution_handler();
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    if (!h || !data || !_data) return;
    std::vector<std::pair<int, float> > lick, chomp;
    const std::map<int, float>& weights = EvolutionChoiceHelper::WeightedChancesOfEvolutionsAppearing;
    for (std::map<int, float>::const_reverse_iterator it = weights.rbegin(); it != weights.rend(); ++it) {
        int id = it->first;
        if (h->HasEvolution(id) || id == EvolutionAbility_Passive_Outlier) continue;
        const EvolutionAbilityIdInformationEntry* entry = data->TryGetEvolutionDataEntry(id);
        if (!entry) continue;
        int minRarity = entry->MinRarity(), maxRarity = entry->MaxRarity();
        if (minRarity <= _data->Lick.Rarity() && _data->Lick.Rarity() <= maxRarity) lick.push_back(*it);
        if (minRarity <= _data->Chomp.Rarity() && _data->Chomp.Rarity() <= maxRarity) chomp.push_back(*it);
    }
    _data->Lick.EvolutionAbilityId = pick_from_weights(lick, frozen_specimen_random());
    _data->Chomp.EvolutionAbilityId = pick_from_weights(chomp, frozen_specimen_random());
}

// ======================================================================= Oasis_Poi
CRAB_DEFINE_COMPONENT(Oasis_Poi, AInteractablePoi)
CRAB_REGISTER_SCRIPT(Oasis_Poi, "World.POIs.Oasis_Poi")

void Oasis_Poi::load(LoadContext& ctx, const Node& d) {
    AInteractablePoi::load(ctx, d);
    _data = load_so<Oasis_PoiData>(d["_data"]);
    _dropRadius = d["_dropRadius"].asVec2();
}

void Oasis_Poi::GetChoiceData(std::vector<APointOfInterestChoiceData*>& c) {
    if (!_data) return;
    c.push_back(&_data->BathingChoice);
    c.push_back(&_data->DrinkingChoice);
}

// the oasis's food comes out the first time the player walks in
void Oasis_Poi::InitializeFromMapElementData(const PointOfInterest_PersistentData& data) {
    AInteractablePoi::InitializeFromMapElementData(data);
    if (data.HasPoiSpecificData) _hasSpawnedFood = data.PoiSpecificData != 0;
}

void Oasis_Poi::onTriggerEnter2D(Collider2D* other) {
    if (_hasSpawnedFood || !other || !other->getComponent<PlayerCharacter>()) return;
    _hasSpawnedFood = true;
    if (!_data || !_data->_foodDropChancesData) return;
    int count = FoodSpawningHelpers::CalculateNumFoodItemsToDrop(_data->_foodDropChancesData->NumFoodItemsToDrop(), 1);
    for (int i = 0; i < count; ++i) {
        Vec2 point;
        if (FoodSpawningHelpers::TryCalculateDropPoint(transform()->position2(), _dropRadius, point, true))
            FoodSpawningHelpers::CreateRandomFood(_data->_foodDropChancesData, point, true);
    }
}

} // namespace crab
