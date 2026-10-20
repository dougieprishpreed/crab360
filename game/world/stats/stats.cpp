#include "stats.h"
#include "world_stats.h"

namespace crab {

CRAB_DEFINE_SO(BasicEnemyStatsData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(BasicEnemyStatsData, "World.Stats.BasicEnemyStatsData")

static bool approx_eq(float a, float b) {
    float d = fabsf(a - b);
    float m = crab_max(fabsf(a), fabsf(b)) * 1e-6f;
    return d < crab_max(m, 1.1e-44f * 8.0f);
}

float AStatValue::scaleDelta(float delta) const {
    return multiplierModifier ? delta * multiplierModifier->floatValue() : delta;
}

static void load_range(const Node& n, float& mn, float& mx) {
    static const Key kR("_minMaxRange"), kX("x"), kY("y");
    Node r = n[kR];
    if (r.isObject()) { mn = r[kX].asFloat(); mx = r[kY].asFloat(); }
}

// ---------------------------------------------------------------- Flat
void FlatStatValue::setFlatValue(float v) {
    float old = m_flat;
    m_flat = old + scaleDelta(v - old);
    if (shouldEnforceRangeLimits) m_flat = crab_clamp(m_flat, m_min, m_max);
    if (!approx_eq(old, m_flat)) OnChanged.invoke();
}

void FlatStatValue::load(const Node& n) {
    static const Key kV("_currentFlatValue"), kL("_isLowerStatValueBetter");
    m_flat = n[kV].asFloat();
    isLowerStatValueBetter = n[kL].asBool();
    load_range(n, m_min, m_max);
}

void FlatStatValue::copyFrom(const AStatValue& o) {
    if (o.valueType() != m_type) return;
    const FlatStatValue& f = static_cast<const FlatStatValue&>(o);
    m_flat = f.m_flat; m_min = f.m_min; m_max = f.m_max; isLowerStatValueBetter = f.isLowerStatValueBetter;
}

// ---------------------------------------------------------------- FlatInt
void FlatIntStatValue::setFlatValue(int v) {
    int old = m_flat;
    float d = scaleDelta((float)(v - old));
    m_flat = old + (int)floorf(d + 0.5f);
    if (shouldEnforceRangeLimits) m_flat = crab_clamp(m_flat, m_min, m_max);
    if (old != m_flat) OnChanged.invoke();
}

void FlatIntStatValue::load(const Node& n) {
    static const Key kV("_currentFlatValue"), kL("_isLowerStatValueBetter"), kR("_minMaxRange"), kX("x"), kY("y");
    m_flat = n[kV].asInt();
    isLowerStatValueBetter = n[kL].asBool();
    Node r = n[kR];
    if (r.isObject()) { m_min = r[kX].asInt(); m_max = r[kY].asInt(); }
}

void FlatIntStatValue::copyFrom(const AStatValue& o) {
    if (o.valueType() != m_type) return;
    const FlatIntStatValue& f = static_cast<const FlatIntStatValue&>(o);
    m_flat = f.m_flat; m_min = f.m_min; m_max = f.m_max; isLowerStatValueBetter = f.isLowerStatValueBetter;
}

// ---------------------------------------------------------------- Percentage
void SummedPercentageStatValue::setPercentageValue(float v) {
    float old = m_pct;
    m_pct = old + scaleDelta(v - old);
    if (shouldEnforceRangeLimits) m_pct = crab_clamp(m_pct, m_min, m_max);
    if (!approx_eq(old, m_pct)) OnChanged.invoke();
}

void SummedPercentageStatValue::load(const Node& n) {
    static const Key kV("_currentPercentageValue"), kL("_isLowerStatValueBetter");
    m_pct = n[kV].asFloat();
    isLowerStatValueBetter = n[kL].asBool();
    load_range(n, m_min, m_max);
}

void SummedPercentageStatValue::copyFrom(const AStatValue& o) {
    if (o.valueType() != m_type) return;
    const SummedPercentageStatValue& f = static_cast<const SummedPercentageStatValue&>(o);
    m_pct = f.m_pct; m_min = f.m_min; m_max = f.m_max; isLowerStatValueBetter = f.isLowerStatValueBetter;
}

// ---------------------------------------------------------------- Hybrid
void HybridStatValue::setFlatValue(float v) {
    float old = m_flat;
    m_flat = old + scaleDelta(v - old);
    if (shouldEnforceRangeLimits) m_flat = crab_clamp(m_flat, m_min, m_max);
    if (!approx_eq(old, m_flat)) OnChanged.invoke();
}

void HybridStatValue::setPercentageMultiplier(float v) {
    float d = scaleDelta(v - m_mult);
    if (approx_eq(d, 0)) return;
    m_mult += d;
    OnChanged.invoke();
}

void HybridStatValue::load(const Node& n) {
    static const Key kV("_currentFlatValue"), kM("_percentageMultiplier"), kL("_isLowerStatValueBetter");
    m_flat = n[kV].asFloat();
    m_mult = n[kM].asFloat();
    isLowerStatValueBetter = n[kL].asBool();
    load_range(n, m_min, m_max);
}

void HybridStatValue::copyFrom(const AStatValue& o) {
    if (o.valueType() != m_type) return;
    const HybridStatValue& f = static_cast<const HybridStatValue&>(o);
    m_flat = f.m_flat; m_mult = f.m_mult; m_min = f.m_min; m_max = f.m_max; isLowerStatValueBetter = f.isLowerStatValueBetter;
}

// ---------------------------------------------------------------- StatIncreaseInfo
void StatIncreaseInfo::load(const Node& n) {
    static const Key kS("StatToAffect"), kT("StatValueType"), kF("DeltaFlatValue"), kP("DeltaPercentageValue");
    StatToAffect = (EStat)n[kS].asInt();
    StatValueType = (EStatIncreaseType)n[kT].asInt();
    DeltaFlatValue = n[kF].asFloat();
    DeltaPercentageValue = n[kP].asFloat();
}

void StatIncreaseInfo::applyTo(AEntityStats* stats, float mul) const {
    if (!stats) return;
    AStatValue* v = stats->getStatValue(StatToAffect);
    if (!v) return;
    if (v->valueType() == EStatValueType_Hybrid) {
        if (StatValueType == EStatIncrease_Flat) v->addDelta(DeltaFlatValue * mul, 0);
        else v->addDelta(0, DeltaPercentageValue * mul);
    } else if (v->valueType() == EStatValueType_Percentage) {
        v->addDelta(0, (StatValueType == EStatIncrease_Flat ? DeltaFlatValue : DeltaPercentageValue) * mul);
    } else {
        v->addDelta((StatValueType == EStatIncrease_Flat ? DeltaFlatValue : DeltaPercentageValue) * mul, 0);
    }
}

// ---------------------------------------------------------------- AEntityStats
AEntityStats::AEntityStats() {}
AEntityStats::~AEntityStats() {}

AStatValue* AEntityStats::findByName(const char* n) {
    std::vector<Entry> e;
    entries(e);
    for (u32 i = 0; i < e.size(); ++i) if (strcmp(e[i].name, n) == 0) return e[i].v;
    return 0;
}

void AEntityStats::entries(std::vector<Entry>& o) {
#define E(n) { Entry e = { #n, &n }; o.push_back(e); }
    E(MovementSpeed) E(TerrainAdaptation) E(SandTerrainAdaptation) E(SnowTerrainAdaptation) E(WaterTerrainAdaptation)
    E(SprintSpeedMultiplier) E(SprintRecoveryImpactSpeedMultiplier) E(AttackAreaModifier) E(BasePhysicalDamage)
    E(BaseAbilityDamage) E(GeneralDamageMultiplier) E(PoisonDamageMultiplier) E(CooldownModifier) E(MaxHp)
    E(HpRegeneration) E(MaxPlating) E(MaxHpIncreaseFromHpFood) E(ShieldedStatusDamageResistance) E(HeatAdaptation)
    E(ColdAdaptation) E(SoakAdaptation) E(StunReductionPercentage) E(StunDurationMultiplier)
    E(PoisonReductionPercentage) E(CataclysmReductionPercentage) E(FeedingSpeed) E(FeedingDistance) E(Size)
    E(NumExtraPoisonTics) E(PoisonTicksSpeedModifier)
}

void AEntityStats::load(const Node& n) {
    std::vector<Entry> es;
    entries(es);
    for (u32 i = 0; i < es.size(); ++i) {
        Node v = n.get(es[i].name);
        if (v.isObject()) es[i].v->load(v);
    }
}

void AEntityStats::collect(std::vector<AStatValue*>& out) {
    std::vector<Entry> es;
    entries(es);
    for (u32 i = 0; i < es.size(); ++i) out.push_back(es[i].v);
}

void AEntityStats::copyFrom(AEntityStats& o) {
    std::vector<AStatValue*> a, b;
    collect(a);
    o.collect(b);
    for (u32 i = 0; i < a.size() && i < b.size(); ++i) a[i]->copyFrom(*b[i]);
}

void AEntityStats::forceTo(AEntityStats& o) {
    std::vector<AStatValue*> a, b;
    collect(a);
    o.collect(b);
    for (u32 i = 0; i < a.size() && i < b.size(); ++i) a[i]->forceToValue(*b[i]);
}

void AEntityStats::enableEnforceRangeLimits() {
    std::vector<AStatValue*> a;
    collect(a);
    for (u32 i = 0; i < a.size(); ++i) a[i]->enableEnforcingRangeLimits();
}

AStatValue* AEntityStats::getStatValue(EStat s) {
    switch (s) {
    case EStat_BasePhysicalDamage: return &BasePhysicalDamage;
    case EStat_BaseAbilityDamage: return &BaseAbilityDamage;
    case EStat_GeneralDamageModifier: return &GeneralDamageMultiplier;
    case EStat_PoisonDamageModifier: return &PoisonDamageMultiplier;
    case EStat_CooldownModifier: return &CooldownModifier;
    case EStat_AttackArea: return &AttackAreaModifier;
    case EStat_Size: return &Size;
    case EStat_MaxHp: return &MaxHp;
    case EStat_HpRegeneration: return &HpRegeneration;
    case EStat_MaxHpIncreaseFromHpFood: return &MaxHpIncreaseFromHpFood;
    case EStat_MaxPlating: return &MaxPlating;
    case EStat_GeneralDamageResistance:
    case EStat_HeatAdaptation: return &HeatAdaptation;
    case EStat_ColdAdaptation: return &ColdAdaptation;
    case EStat_ShieldedStatusDamageResistance: return &ShieldedStatusDamageResistance;
    case EStat_SoakAdaptation: return &SoakAdaptation;
    case EStat_StunResistance: return &StunReductionPercentage;
    case EStat_PoisonResistance: return &PoisonReductionPercentage;
    case EStat_CataclysmResistance: return &CataclysmReductionPercentage;
    case EStat_FeedingSpeed: return &FeedingSpeed;
    case EStat_FeedingDistance: return &FeedingDistance;
    case EStat_MovementSpeed: return &MovementSpeed;
    case EStat_TerrainAdaptation: return &TerrainAdaptation;
    case EStat_SprintSpeedMultiplier: return &SprintSpeedMultiplier;
    case EStat_SprintRecoveryImpactSpeedMultiplier: return &SprintRecoveryImpactSpeedMultiplier;
    case EStat_SandTerrainAdaptation: return &SandTerrainAdaptation;
    case EStat_SnowTerrainAdaptation: return &SnowTerrainAdaptation;
    case EStat_WaterTerrainAdaptation: return &WaterTerrainAdaptation;
    case EStat_StunDurationMultiplier: return &StunDurationMultiplier;
    case EStat_NumExtraPoisonTics: return &NumExtraPoisonTics;
    case EStat_PoisonTicksSpeedModifier: return &PoisonTicksSpeedModifier;
    default: return 0;
    }
}

// ---------------------------------------------------------------- PlayerStats
PlayerStats::PlayerStats() {}

void PlayerStats::entries(std::vector<Entry>& o) {
    AEntityStats::entries(o);
    E(MovementAttackPenaltyReduction) E(DashCooldownModifier) E(DamageReductionPercentage)
    E(TemporaryInvulnerabilityDuration) E(DodgeChance) E(FoodContributionMultiplier)
    E(VegetationFoodContributionMultiplier) E(MeatFoodContributionMultiplier) E(FishFoodContributionMultiplier)
    E(CarrionContributionMultiplier) E(ProgressToNextLevelReductionPercentage) E(NumberOfStandardEvolutionChoices)
    E(NumberOfBranchingEvolutionChoices) E(UpgradeEvolutionDiscount) E(RerollEvolutionDiscount) E(Social)
    E(Senses) E(AdditionalDamageToAlphas) E(EffectAreaSize) E(ProgressGainMultiplier) E(StatChangeMultiplier)
}

void PlayerStats::load(const Node& n) { AEntityStats::load(n); }

AStatValue* PlayerStats::getStatValue(EStat s) {
    switch (s) {
    case EStat_MovementAttackPenaltyReduction: return &MovementAttackPenaltyReduction;
    case EStat_DashCooldownModifier: return &DashCooldownModifier;
    case EStat_GeneralDamageResistance: return &DamageReductionPercentage;
    case EStat_DodgeChance: return &DodgeChance;
    case EStat_TemporaryInvulnerabilityDuration: return &TemporaryInvulnerabilityDuration;
    case EStat_FoodContribution: return &FoodContributionMultiplier;
    case EStat_ProgressToNextLevelModifier: return &ProgressToNextLevelReductionPercentage;
    case EStat_VegetationFoodContribution: return &VegetationFoodContributionMultiplier;
    case EStat_MeatFoodContribution: return &MeatFoodContributionMultiplier;
    case EStat_FishFoodContribution: return &FishFoodContributionMultiplier;
    case EStat_Social: return &Social;
    case EStat_Senses: return &Senses;
    case EStat_EffectAreaSize: return &EffectAreaSize;
    case EStat_NumberOfStandardEvolutionChoices: return &NumberOfStandardEvolutionChoices;
    case EStat_NumberOfBranchingEvolutionChoices: return &NumberOfBranchingEvolutionChoices;
    case EStat_UpgradeEvolutionDiscount: return &UpgradeEvolutionDiscount;
    case EStat_RerollEvolutionDiscount: return &RerollEvolutionDiscount;
    case EStat_StatChangeMultiplier: return &StatChangeMultiplier;
    default: return AEntityStats::getStatValue(s);
    }
}
#undef E

static PlayerStats* g_playerStats = 0;
static bool g_playerSpawned = false;

PlayerStats* PlayerStats::Instance() {
    if (!g_playerStats) ResetStatsToDefaultState();
    return g_playerStats;
}

bool PlayerStats::IsSpawned() { return g_playerSpawned; }

void PlayerStats::ResetStatsToDefaultState() {
    WorldStats* ws = WorldStats::Instance();
    if (!g_playerStats) {
        g_playerStats = new PlayerStats();
        if (ws) g_playerStats->copyFrom(ws->_originalPlayerStats);
        g_playerStats->enableEnforceRangeLimits();
        g_playerSpawned = true;
        return;
    }
    if (ws) g_playerStats->forceTo(ws->_originalPlayerStats);
}

void PlayerStats::MarkStatsWhichCanReceiveStatChangeMultiplierEffect() {}

// ---------------------------------------------------------------- enemies
void AEnemyStats::entries(std::vector<Entry>& o) {
    AEntityStats::entries(o);
#define E(n) { Entry e = { #n, &n }; o.push_back(e); }
    E(ChaseSpeed) E(FleeSpeed) E(TurningSpeed) E(CharmResistance) E(PassiveCharmChanceMultiplier)
#undef E
}

void AEnemyStats::load(const Node& n) { AEntityStats::load(n); }

AStatValue* AEnemyStats::getStatValue(EStat s) {
    switch (s) {
    case EStat_ChaseSpeed: return &ChaseSpeed;
    case EStat_FleeSpeed: return &FleeSpeed;
    case EStat_SocialResistance: return &CharmResistance;
    case EStat_TurningSpeed: return &TurningSpeed;
    case EStat_PassiveCharmChanceMultiplier: return &PassiveCharmChanceMultiplier;
    default: return AEntityStats::getStatValue(s);
    }
}

void BasicEnemyStatsData::load(const Node& d) {
    static const Key kS("_stats");
    Stats.load(d[kS]);
}

// ---------------------------------------------------------------- rarity helpers
float rarity_value(const Node& m, int rarity, bool wrapped) {
    static const Key kC("_common"), kR("_rare"), kE("_epic"), kL("_legendary"), kB("_boss"), kV("Value");
    Node n;
    switch (rarity) {
    case ERarity_Common: n = m[kC]; break;
    case ERarity_Rare: n = m[kR]; break;
    case ERarity_Epic: n = m[kE]; break;
    case ERarity_Legendary: n = m[kL]; break;
    default: n = m[kB]; break;
    }
    return wrapped ? n[kV].asFloat() : n.asFloat();
}

float level_rarity_value(const Node& levels, int level, int rarity, bool wrapped) {
    u32 n = levels.size();
    if (n == 0 || level < 1) return 0;
    int idx = crab_min(level, (int)n) - 1;
    return rarity_value(levels.at((u32)idx), rarity, wrapped);
}

} // namespace crab
