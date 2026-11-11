// World.Stats: stat value types, entity stat blocks (player / enemy) and EStat ids.
#ifndef CRAB_STATS_H
#define CRAB_STATS_H

#include "../../core/csharp.h"

namespace crab {

enum EStat {
    EStat_Invalid = 0,
    EStat_BasePhysicalDamage = 100, EStat_BaseAbilityDamage = 101, EStat_GeneralDamageModifier = 102,
    EStat_PoisonDamageModifier = 103, EStat_MovementAttackPenaltyReduction = 120, EStat_CooldownModifier = 121,
    EStat_DashCooldownModifier = 122, EStat_AttackArea = 140, EStat_Size = 150, EStat_MaxHp = 300,
    EStat_HpRegeneration = 305, EStat_MaxHpIncreaseFromHpFood = 306, EStat_MaxPlating = 320,
    EStat_GeneralDamageResistance = 321, EStat_HeatAdaptation = 322, EStat_ColdAdaptation = 323,
    EStat_ShieldedStatusDamageResistance = 324, EStat_SoakAdaptation = 325, EStat_StunResistance = 326,
    EStat_PoisonResistance = 327, EStat_CataclysmResistance = 328, EStat_DodgeChance = 340,
    EStat_TemporaryInvulnerabilityDuration = 350, EStat_FeedingSpeed = 500, EStat_FeedingDistance = 501,
    EStat_FoodContribution = 520, EStat_ProgressToNextLevelModifier = 521, EStat_VegetationFoodContribution = 522,
    EStat_MeatFoodContribution = 523, EStat_FishFoodContribution = 524, EStat_Social = 700, EStat_MovementSpeed = 710,
    EStat_TerrainAdaptation = 711, EStat_SprintSpeedMultiplier = 712, EStat_SprintRecoveryImpactSpeedMultiplier = 713,
    EStat_SandTerrainAdaptation = 714, EStat_SnowTerrainAdaptation = 715, EStat_WaterTerrainAdaptation = 716,
    EStat_EffectsDuration = 720, EStat_Senses = 730, EStat_EffectAreaSize = 740, EStat_StunDurationMultiplier = 741,
    EStat_NumberOfStandardEvolutionChoices = 750, EStat_NumberOfBranchingEvolutionChoices = 751,
    EStat_UpgradeEvolutionDiscount = 752, EStat_RerollEvolutionDiscount = 753, EStat_StatChangeMultiplier = 760,
    EStat_NumExtraPoisonTics = 770, EStat_PoisonTicksSpeedModifier = 771, EStat_ChaseSpeed = 1000,
    EStat_FleeSpeed = 1001, EStat_SocialResistance = 1002, EStat_TurningSpeed = 1003,
    EStat_PassiveCharmChanceMultiplier = 1004
};
enum EStatValueType { EStatValueType_Int = 0, EStatValueType_Flat = 1, EStatValueType_Percentage = 2, EStatValueType_Hybrid = 3 };
enum EStatIncreaseType { EStatIncrease_Flat = 0, EStatIncrease_Percentage = 1 };
enum ERarity { ERarity_Common = 0, ERarity_Rare = 1, ERarity_Epic = 2, ERarity_Legendary = 3, ERarity_Boss = 4 };

class SummedPercentageStatValue;

// AStatValue: base of all stat value types.  Values are deltas-applied through the
// optional multiplier modifier (StatChangeMultiplier), clamped by range when enforced.
class AStatValue {
public:
    AStatValue(EStatValueType t) : isLowerStatValueBetter(false), multiplierModifier(0), shouldEnforceRangeLimits(false), m_type(t) {}
    virtual ~AStatValue() {}
    EStatValueType valueType() const { return m_type; }
    virtual float floatValue() const = 0;
    int intValue() const { return (int)floatValue(); }
    virtual void load(const Node& n) = 0;
    virtual void copyFrom(const AStatValue& o) = 0;     // value + ranges (Clone)
    virtual void forceToValue(const AStatValue& o) = 0; // runtime values only (fires OnChanged)
    virtual float normalizedMaxAllowedValue() const = 0;
    // AStatValue.ToString / GetStatText: the value as the character screen shows it
    std::string GetStatText() const;
    void enableEnforcingRangeLimits() { shouldEnforceRangeLimits = true; doEnableEnforcingRangeLimits(); }
    void setMultiplier(SummedPercentageStatValue* m) { multiplierModifier = m; }
    // Adds a delta in the "natural" unit of the stat (flat value or percentage)
    virtual void addDelta(float flat, float percentage) = 0;
    bool isLowerStatValueBetter;
    SummedPercentageStatValue* multiplierModifier;
    bool shouldEnforceRangeLimits;
    Event0 OnChanged;
protected:
    virtual void doEnableEnforcingRangeLimits() = 0;
    float scaleDelta(float delta) const;
    EStatValueType m_type;
};

class FlatStatValue : public AStatValue {
public:
    FlatStatValue(float v = 0, float mn = -1e30f, float mx = 1e30f) : AStatValue(EStatValueType_Flat), m_flat(v), m_min(mn), m_max(mx) {}
    float floatValue() const { return shouldEnforceRangeLimits ? crab_clamp(m_flat, m_min, m_max) : m_flat; }
    float value() const { return floatValue(); }
    float flatValue() const { return m_flat; }
    void setFlatValue(float v);
    void load(const Node& n);
    void copyFrom(const AStatValue& o);
    void forceToValue(const AStatValue& o) { if (o.valueType() == m_type) setFlatValue(static_cast<const FlatStatValue&>(o).m_flat); }
    float normalizedMaxAllowedValue() const { return m_max != m_min ? clamp01((floatValue() - m_min) / (m_max - m_min)) : 0; }
    void addDelta(float flat, float pct) { (void)pct; setFlatValue(m_flat + flat); }
    Vec2 minMaxRange() const { return Vec2(m_min, m_max); }
protected:
    void doEnableEnforcingRangeLimits() { setFlatValue(m_flat); }
    float m_flat, m_min, m_max;
};

class FlatIntStatValue : public AStatValue {
public:
    FlatIntStatValue(int v = 0) : AStatValue(EStatValueType_Int), m_flat(v), m_min(-0x7FFFFFFF), m_max(0x7FFFFFFF) {}
    float floatValue() const { return (float)value(); }
    int value() const { return shouldEnforceRangeLimits ? crab_clamp(m_flat, m_min, m_max) : m_flat; }
    int flatValue() const { return m_flat; }
    void setFlatValue(int v);
    void load(const Node& n);
    void copyFrom(const AStatValue& o);
    void forceToValue(const AStatValue& o) { if (o.valueType() == m_type) setFlatValue(static_cast<const FlatIntStatValue&>(o).m_flat); }
    float normalizedMaxAllowedValue() const { return m_max != m_min ? clamp01((float)(value() - m_min) / (float)(m_max - m_min)) : 0; }
    void addDelta(float flat, float pct) { (void)pct; setFlatValue(m_flat + (int)floorf(flat + 0.5f)); }
protected:
    void doEnableEnforcingRangeLimits() { setFlatValue(m_flat); }
    int m_flat, m_min, m_max;
};

// Percentage stored as a multiplier: 1.0 = 100%
class SummedPercentageStatValue : public AStatValue {
public:
    SummedPercentageStatValue(float v = 0, float mn = -1e30f, float mx = 1e30f) : AStatValue(EStatValueType_Percentage), m_pct(v), m_min(mn), m_max(mx) {}
    float floatValue() const { return shouldEnforceRangeLimits ? crab_clamp(m_pct, m_min, m_max) : m_pct; }
    float value() const { return floatValue(); }
    float percentageValue() const { return m_pct; }
    void setPercentageValue(float v);
    void load(const Node& n);
    void copyFrom(const AStatValue& o);
    void forceToValue(const AStatValue& o) { if (o.valueType() == m_type) setPercentageValue(static_cast<const SummedPercentageStatValue&>(o).m_pct); }
    float normalizedMaxAllowedValue() const { return m_max != m_min ? clamp01((floatValue() - m_min) / (m_max - m_min)) : 0; }
    void addDelta(float flat, float pct) { (void)flat; setPercentageValue(m_pct + pct); }
    Vec2 minMaxRange() const { return Vec2(m_min, m_max); }
protected:
    void doEnableEnforcingRangeLimits() { setPercentageValue(m_pct); }
    float m_pct, m_min, m_max;
};

// value = flat * (1 + percentageMultiplier)
class HybridStatValue : public AStatValue {
public:
    HybridStatValue(float v = 0) : AStatValue(EStatValueType_Hybrid), m_flat(v), m_mult(0), m_min(-1e30f), m_max(1e30f) {}
    float floatValue() const {
        float v = (m_mult + 1.0f) * m_flat;
        return shouldEnforceRangeLimits ? crab_clamp(v, m_min, m_max) : v;
    }
    float value() const { return floatValue(); }
    float flatValue() const { return m_flat; }
    float percentageMultiplier() const { return m_mult; }
    void setFlatValue(float v);
    void setPercentageMultiplier(float v);
    void load(const Node& n);
    void copyFrom(const AStatValue& o);
    void forceToValue(const AStatValue& o) {
        if (o.valueType() != m_type) return;
        const HybridStatValue& h = static_cast<const HybridStatValue&>(o);
        setFlatValue(h.m_flat);
        setPercentageMultiplier(h.m_mult);
    }
    float normalizedMaxAllowedValue() const { return m_max != m_min ? clamp01((floatValue() - m_min) / (m_max - m_min)) : 0; }
    void addDelta(float flat, float pct) { if (flat != 0) setFlatValue(m_flat + flat); if (pct != 0) setPercentageMultiplier(m_mult + pct); }
    Vec2 minMaxRange() const { return Vec2(m_min, m_max); }
protected:
    void doEnableEnforcingRangeLimits() { setFlatValue(m_flat); }
    float m_flat, m_mult, m_min, m_max;
};

// StatIncreaseInfo / StatChangedResult
struct StatIncreaseInfo {
    EStat StatToAffect;
    EStatIncreaseType StatValueType;
    float DeltaFlatValue;
    float DeltaPercentageValue;
    StatIncreaseInfo() : StatToAffect(EStat_Invalid), StatValueType(EStatIncrease_Flat), DeltaFlatValue(0), DeltaPercentageValue(0) {}
    void load(const Node& n);
    // applies the delta (negated for stats where lower is better) and returns what actually changed; appends the
    // change's popup text to statModificationBuilderInfo when given
    struct StatChangedResult ApplyToStats(class AEntityStats* entityStats, std::string* statModificationBuilderInfo = 0) const;
    StatIncreaseInfo operator*(float multiplier) const {
        StatIncreaseInfo r(*this);
        r.DeltaFlatValue *= multiplier;
        r.DeltaPercentageValue *= multiplier;
        return r;
    }
};

struct StatChangedResult {
    EStat StatToAffect;
    EStatIncreaseType StatValueType;
    float DeltaFlatValue;
    float DeltaPercentageValue;
    StatChangedResult(EStat stat = EStat_Invalid, EStatIncreaseType type = EStatIncrease_Flat)
        : StatToAffect(stat), StatValueType(type), DeltaFlatValue(0), DeltaPercentageValue(0) {}
    // the change that undoes this one
    StatIncreaseInfo ToUndoStatIncreaseInfo() const {
        StatIncreaseInfo r;
        r.StatToAffect = StatToAffect;
        r.StatValueType = StatValueType;
        r.DeltaFlatValue = -DeltaFlatValue;
        r.DeltaPercentageValue = -DeltaPercentageValue;
        return r;
    }
};

// Common stat block (AEntityStats)
class AEntityStats {
public:
    AEntityStats();
    virtual ~AEntityStats();
    virtual void load(const Node& n);
    virtual AStatValue* getStatValue(EStat s);
    float getStat(EStat s) { AStatValue* v = getStatValue(s); return v ? v->floatValue() : 0.0f; }
    // copy all values/ranges from another block of the same type (Clone)
    void copyFrom(AEntityStats& o);
    // set every stat's runtime value to the other block's (fires OnChanged)
    void forceTo(AEntityStats& o);
    void enableEnforceRangeLimits();
    void collect(std::vector<AStatValue*>& out);
    AStatValue* findByName(const char* csharpFieldName);

    HybridStatValue MovementSpeed;
    SummedPercentageStatValue TerrainAdaptation, SandTerrainAdaptation, SnowTerrainAdaptation, WaterTerrainAdaptation;
    SummedPercentageStatValue SprintSpeedMultiplier, SprintRecoveryImpactSpeedMultiplier, AttackAreaModifier;
    HybridStatValue BasePhysicalDamage, BaseAbilityDamage;
    SummedPercentageStatValue GeneralDamageMultiplier, PoisonDamageMultiplier, CooldownModifier;
    HybridStatValue MaxHp, HpRegeneration;
    FlatStatValue MaxPlating, MaxHpIncreaseFromHpFood;
    SummedPercentageStatValue ShieldedStatusDamageResistance, HeatAdaptation, ColdAdaptation, SoakAdaptation,
        StunReductionPercentage;
    HybridStatValue StunDurationMultiplier;
    SummedPercentageStatValue PoisonReductionPercentage, CataclysmReductionPercentage, FeedingSpeed;
    FlatStatValue FeedingDistance;
    SummedPercentageStatValue Size;
    FlatIntStatValue NumExtraPoisonTics;
    SummedPercentageStatValue PoisonTicksSpeedModifier;
protected:
    struct Entry { const char* name; AStatValue* v; };
    virtual void entries(std::vector<Entry>& out);
};

class PlayerStats : public AEntityStats {
public:
    PlayerStats();
    void load(const Node& n);
    AStatValue* getStatValue(EStat s);
    // global player stats instance (cloned from WorldStats._originalPlayerStats at run start)
    static PlayerStats* Instance();
    static bool IsSpawned();
    static void ResetStatsToDefaultState();
    // PlayerCharacter.Initialization: the new player's stats are a clone of WorldStats._originalPlayerStats (the
    // port keeps one PlayerStats object and copies the original into it)
    static void CloneForNewPlayer();
    void MarkStatsWhichCanReceiveStatChangeMultiplierEffect();

    SummedPercentageStatValue MovementAttackPenaltyReduction, DashCooldownModifier, DamageReductionPercentage;
    FlatStatValue TemporaryInvulnerabilityDuration;
    SummedPercentageStatValue DodgeChance, FoodContributionMultiplier, VegetationFoodContributionMultiplier,
        MeatFoodContributionMultiplier, FishFoodContributionMultiplier, CarrionContributionMultiplier,
        ProgressToNextLevelReductionPercentage;
    FlatIntStatValue NumberOfStandardEvolutionChoices, NumberOfBranchingEvolutionChoices, UpgradeEvolutionDiscount,
        RerollEvolutionDiscount;
    HybridStatValue Social;
    SummedPercentageStatValue Senses, AdditionalDamageToAlphas, EffectAreaSize, ProgressGainMultiplier,
        StatChangeMultiplier;
protected:
    void entries(std::vector<Entry>& out);
};

class AEnemyStats : public AEntityStats {
public:
    void load(const Node& n);
    AStatValue* getStatValue(EStat s);
    HybridStatValue ChaseSpeed, FleeSpeed, TurningSpeed;
    SummedPercentageStatValue CharmResistance;
    FlatStatValue PassiveCharmChanceMultiplier;
protected:
    void entries(std::vector<Entry>& out);
};

class EnemyStats : public AEnemyStats {};

// ScriptableObject holding an EnemyStats block (World.Stats.BasicEnemyStatsData)
class BasicEnemyStatsData : public ScriptableObject {
    CRAB_DECLARE_SO(BasicEnemyStatsData)
public:
    void load(const Node& d);
    EnemyStats Stats;
};

// Rarity mapping helpers used throughout the evolution data:
//   { _common: {Value: x}, _rare: ..., _epic: ..., _legendary: ..., _boss: ... }
float rarity_value(const Node& mapping, int rarity, bool wrapped = true);
// Level arrays of rarity mappings: value for 1-based level (clamped to the array), 0 below level 1
float level_rarity_value(const Node& levels, int level, int rarity, bool wrapped = true);

} // namespace crab

#endif
