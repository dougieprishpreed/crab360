#include "stats.h"
#include "world_stats.h"
#include "stat_name_mappings.h"

namespace crab {

CRAB_DEFINE_SO(BasicEnemyStatsData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(BasicEnemyStatsData, "World.Stats.BasicEnemyStatsData")

static bool approx_eq(float a, float b) {
    float d = fabsf(a - b);
    float m = crab_max(fabsf(a), fabsf(b)) * 1e-6f;
    return d < crab_max(m, 1.1e-44f * 8.0f);
}

// FlatIntStatValue: the whole number; SummedPercentageStatValue: Mathf.RoundToInt(value * 100) and "%"; FlatStatValue and
// HybridStatValue: value.ToString("0.#")
std::string AStatValue::GetStatText() const {
    char buf[32];
    switch (m_type) {
    case EStatValueType_Int:
        snprintf(buf, sizeof(buf), "%d", intValue());
        return buf;
    case EStatValueType_Percentage:
        snprintf(buf, sizeof(buf), "%d%%", (int)floorf(floatValue() * 100.0f + 0.5f));
        return buf;
    default:
        return csharp_format_number(floatValue(), 1);
    }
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

// C#: StatIncreaseInfo.ApplyStatOverride (one per stat value type): the popup text, then the change itself
static void append_stat_change_text(std::string* builder, int stat, float shownValue, bool isImproving, bool isPercentage) {
    if (!builder) return;
    StatNameMappings* names = StatNameMappings::Instance();
    if (!names) return;
    const LocalizedStringRef* displayName = 0;
    std::string name;
    if (names->TryGetFriendlyDisplayName(stat, displayName)) name = loc().get(*displayName);
    std::vector<std::string> args;
    args.push_back(csharp_format_number(fabsf(shownValue), 1));
    args.push_back(name);
    *builder += loc_format(loc().get(names->GetStatChangeLocString(isImproving, isPercentage)), args);
}

StatChangedResult StatIncreaseInfo::ApplyToStats(AEntityStats* entityStats, std::string* builder) const {
    StatChangedResult r(StatToAffect, StatValueType);
    AStatValue* statValue = entityStats ? entityStats->getStatValue(StatToAffect) : 0;
    if (StatValueType != EStatIncrease_Flat && StatValueType != EStatIncrease_Percentage) {
        CRAB_LOG("StatIncreaseInfo: doesn't support EStatIncreaseType %d\n", (int)StatValueType);
        return r;
    }
    float delta = StatValueType == EStatIncrease_Flat ? DeltaFlatValue : DeltaPercentageValue;
    bool isImproving = 0.0f <= delta;
    if (!statValue) return r;
    if (statValue->isLowerStatValueBetter) {
        isImproving = delta < 0.0f;
        delta *= -1.0f;
    }
    bool pct = StatValueType == EStatIncrease_Percentage;
    switch (statValue->valueType()) {
    case EStatValueType_Hybrid: {
        HybridStatValue* v = static_cast<HybridStatValue*>(statValue);
        append_stat_change_text(builder, StatToAffect, pct ? delta * 100.0f : delta, isImproving, pct);
        if (!pct) {
            float old = v->flatValue();
            v->setFlatValue(delta + old);
            r.DeltaFlatValue = v->flatValue() - old;
        } else {
            float old = v->percentageMultiplier();
            v->setPercentageMultiplier(delta + old);
            r.DeltaPercentageValue = v->percentageMultiplier() - old;
        }
        break;
    }
    case EStatValueType_Flat: {
        FlatStatValue* v = static_cast<FlatStatValue*>(statValue);
        append_stat_change_text(builder, StatToAffect, pct ? delta * 100.0f : delta, isImproving, pct);
        if (pct) delta = v->flatValue() * delta;
        float old = v->flatValue();
        v->setFlatValue(delta + old);
        r.DeltaFlatValue = v->flatValue() - old;
        break;
    }
    case EStatValueType_Int: {
        FlatIntStatValue* v = static_cast<FlatIntStatValue*>(statValue);
        int old = v->flatValue();
        if (!pct) {
            append_stat_change_text(builder, StatToAffect, (float)(int)delta, isImproving, false);
            v->setFlatValue((int)delta + old);
        } else {
            append_stat_change_text(builder, StatToAffect, (float)old * delta * 100.0f, isImproving, true);
            v->setFlatValue(v->flatValue() + Mathf::roundToInt((float)old * delta));
        }
        r.DeltaFlatValue = (float)v->flatValue() - (float)old;
        break;
    }
    case EStatValueType_Percentage: {
        SummedPercentageStatValue* v = static_cast<SummedPercentageStatValue*>(statValue);
        if (!pct) {
            CRAB_LOG("StatIncreaseInfo: unable to change stat %d by a flat value (SummedPercentageStatValue)\n", (int)StatToAffect);
            return r;
        }
        append_stat_change_text(builder, StatToAffect, delta * 100.0f, isImproving, true);
        float old = v->percentageValue();
        v->setPercentageValue(delta + old);
        r.DeltaPercentageValue = v->percentageValue() - old;
        break;
    }
    }
    return r;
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

// C#: AEntityStats.DoGetStatValue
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

// C#: PlayerStats.DoGetStatValue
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

void PlayerStats::CloneForNewPlayer() {
    WorldStats* ws = WorldStats::Instance();
    if (!g_playerStats) {
        ResetStatsToDefaultState();
        return;
    }
    if (ws) g_playerStats->copyFrom(ws->_originalPlayerStats);
    g_playerStats->enableEnforceRangeLimits();
}

// C#: EStatExt.AllStats (Enum.GetValues: every EStat in value order)
static const EStat kAllStats[] = {
    EStat_Invalid, EStat_BasePhysicalDamage, EStat_BaseAbilityDamage, EStat_GeneralDamageModifier, EStat_PoisonDamageModifier,
    EStat_MovementAttackPenaltyReduction, EStat_CooldownModifier, EStat_DashCooldownModifier, EStat_AttackArea, EStat_Size,
    EStat_MaxHp, EStat_HpRegeneration, EStat_MaxHpIncreaseFromHpFood, EStat_MaxPlating, EStat_GeneralDamageResistance,
    EStat_HeatAdaptation, EStat_ColdAdaptation, EStat_ShieldedStatusDamageResistance, EStat_SoakAdaptation,
    EStat_StunResistance, EStat_PoisonResistance, EStat_CataclysmResistance, EStat_DodgeChance,
    EStat_TemporaryInvulnerabilityDuration, EStat_FeedingSpeed, EStat_FeedingDistance, EStat_FoodContribution,
    EStat_ProgressToNextLevelModifier, EStat_VegetationFoodContribution, EStat_MeatFoodContribution,
    EStat_FishFoodContribution, EStat_Social, EStat_MovementSpeed, EStat_TerrainAdaptation, EStat_SprintSpeedMultiplier,
    EStat_SprintRecoveryImpactSpeedMultiplier, EStat_SandTerrainAdaptation, EStat_SnowTerrainAdaptation,
    EStat_WaterTerrainAdaptation, EStat_EffectsDuration, EStat_Senses, EStat_EffectAreaSize, EStat_StunDurationMultiplier,
    EStat_NumberOfStandardEvolutionChoices, EStat_NumberOfBranchingEvolutionChoices, EStat_UpgradeEvolutionDiscount,
    EStat_RerollEvolutionDiscount, EStat_StatChangeMultiplier, EStat_NumExtraPoisonTics, EStat_PoisonTicksSpeedModifier,
    EStat_ChaseSpeed, EStat_FleeSpeed, EStat_SocialResistance, EStat_TurningSpeed, EStat_PassiveCharmChanceMultiplier
};

// C#: EStatExt.CanBeAffectedByPlayerStatChangeMultiplier
static bool can_be_affected_by_player_stat_change_multiplier(EStat stat) {
    switch (stat) {
    case EStat_Invalid: case EStat_Size: case EStat_StunDurationMultiplier: case EStat_NumberOfStandardEvolutionChoices:
    case EStat_NumberOfBranchingEvolutionChoices: case EStat_StatChangeMultiplier: case EStat_NumExtraPoisonTics:
        return false;
    default:
        return true;
    }
}

// C#: PlayerStats.MarkStatsWhichCanBeReceiveStatChangeMultiplierEffect: every stat the multiplier can affect changes
// through StatChangeMultiplier from now on (the player's stats right after they are cloned for a new player)
void PlayerStats::MarkStatsWhichCanReceiveStatChangeMultiplierEffect() {
    for (size_t i = 0; i < sizeof(kAllStats) / sizeof(kAllStats[0]); ++i) {
        EStat stat = kAllStats[i];
        if (!can_be_affected_by_player_stat_change_multiplier(stat)) continue;
        if (AStatValue* v = getStatValue(stat)) v->setMultiplier(&StatChangeMultiplier);
    }
}

// ---------------------------------------------------------------- enemies
void AEnemyStats::entries(std::vector<Entry>& o) {
    AEntityStats::entries(o);
#define E(n) { Entry e = { #n, &n }; o.push_back(e); }
    E(ChaseSpeed) E(FleeSpeed) E(TurningSpeed) E(CharmResistance) E(PassiveCharmChanceMultiplier)
#undef E
}

void AEnemyStats::load(const Node& n) { AEntityStats::load(n); }

// C#: AEnemyStats.DoGetStatValue, EnemyStats.DoGetStatValue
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
