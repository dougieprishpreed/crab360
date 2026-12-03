// Generated from the decompiled OnAddedLevel bodies of World.Evolutions.Abilities.Passive.*_EvoAbility
// (stat delta per level, data field -> stat).  "partial" = the passive also has behaviour beyond its
// stat changes (timers, spawns, conditional modifiers) that is not ported yet.
// The "// C#:" lines mark passives whose game OnAddedLevel was checked to be stat changes only (tools/dev/audit.py);
// "partial" alone is not reliable: the generator only read OnAddedLevel.
#include "evolution.h"
#include <string.h>

namespace crab {

// C#: Agile_EvoAbility.OnAddedLevel, Agile_EvoAbility.get_EvolutionAbilityId, Agile_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Agile[] = {
    { "_movementAttackPenaltyReductionPerLevel", "MovementAttackPenaltyReduction", 'p', false },
    { "_dodgeChancePerLevel", "DodgeChance", 'p', true },
};
// C#: Alpha_EvoAbility.OnAddedLevel, Alpha_EvoAbility.get_EvolutionAbilityId, Alpha_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Alpha[] = {
    { "_sizeIncreasePerLevel", "Size", 'p', true },
    { "_socialIncreasePerLevel", "Social", 'f', true },
    { "_maxHpIncreasePerLevel", "MaxHp", 'f', true },
    { "_basePhysicalDamageIncreasePerLevel", "BasePhysicalDamage", 'f', true },
};
// C#: Antennae_EvoAbility.OnAddedLevel, Antennae_EvoAbility.get_EvolutionAbilityId, Antennae_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Antennae[] = {
    { "_socialIncreasePerLevel", "Social", 'f', true },
    { "_sensesIncreasePerLevel", "Senses", 'p', true },
};
// C#: Arms_EvoAbility.OnAddedLevel, Arms_EvoAbility.get_EvolutionAbilityId, Arms_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Arms[] = {
    { "_feedingDistanceIncreasePerLevel", "FeedingDistance", 'f', true },
    { "_baseAbilityDamageIncreasePerLevel", "BaseAbilityDamage", 'f', true },
    { "_basePhysicalDamageIncreasePerLevel", "BasePhysicalDamage", 'f', true },
};
// C#: Carapace_EvoAbility.OnAddedLevel, Carapace_EvoAbility.get_EvolutionAbilityId, Carapace_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Carapace[] = {
    { "_damageReductionPerLevel", "DamageReductionPercentage", 'p', true },
    { "_additionalPlatingPerLevel", "MaxPlating", 'f', true },
};
// C#: Carnivore_EvoAbility.OnAddedLevel, Carnivore_EvoAbility.get_EvolutionAbilityId, Carnivore_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Carnivore[] = {
    { "_meatFoodContributionMultiplierPerLevel", "MeatFoodContributionMultiplier", 'p', true },
};
// C#: Carrion_EvoAbility.OnAddedLevel, Carrion_EvoAbility.get_EvolutionAbilityId, Carrion_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Carrion[] = {
    { "_carrionContributionMultiplierPerLevel", "CarrionContributionMultiplier", 'p', true },
};
static const PassiveStatEntry k_CheekPouch[] = {
    { "_feedingSpeedIncreasePerLevel", "FeedingSpeed", 'p', true },
};
// C#: Chonky_EvoAbility.OnAddedLevel, Chonky_EvoAbility.get_EvolutionAbilityId, Chonky_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Chonky[] = {
    { "_sizeIncreasePerLevel", "Size", 'p', true },
    { "_basePhysicalDamageIncreasePerLevel", "BasePhysicalDamage", 'f', true },
};
// C#: Cortex_EvoAbility.OnAddedLevel, Cortex_EvoAbility.get_EvolutionAbilityId, Cortex_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Cortex[] = {
    { "_baseAbilityDamageIncreasePerLevel", "BaseAbilityDamage", 'f', true },
};
// C#: Dexterous_EvoAbility.OnAddedLevel, Dexterous_EvoAbility.get_EvolutionAbilityId, Dexterous_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Dexterous[] = {
    { "_movementAttackPenaltyReductionPerLevel", "MovementAttackPenaltyReduction", 'p', false },
    { "_cooldownReductionPerLevel", "CooldownModifier", 'p', false },
    { "_baseAbilityDamageIncreasePerLevel", "BaseAbilityDamage", 'f', true },
};
// C#: Elusive_EvoAbility.OnAddedLevel, Elusive_EvoAbility.get_EvolutionAbilityId, Elusive_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Elusive[] = {
    { "_sizeDecreasePerLevel", "Size", 'p', false },
    { "_dodgeChancePerLevel", "DodgeChance", 'p', true },
};
// C#: Exoskeleton_EvoAbility.OnAddedLevel, Exoskeleton_EvoAbility.get_EvolutionAbilityId, Exoskeleton_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Exoskeleton[] = {
    { "_platingPerLevel", "MaxPlating", 'f', true },
    { "_socialIncreasePerLevel", "Social", 'f', true },
};
// C#: Fat_EvoAbility.OnAddedLevel, Fat_EvoAbility.get_EvolutionAbilityId, Fat_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Fat[] = {
    { "_maxHpIncreasePerLevel", "MaxHp", 'f', true },
    { "_coldAdaptationPerLevel", "ColdAdaptation", 'p', true },
    { "_heatAdaptationPerLevel", "HeatAdaptation", 'p', true },
};
// C#: Fin_EvoAbility.OnAddedLevel, Fin_EvoAbility.get_EvolutionAbilityId, Fin_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Fin[] = {
    { "_waterTerrainAdaptationPerLevel", "WaterTerrainAdaptation", 'p', true },
};
// C#: Forager_EvoAbility.OnAddedLevel, Forager_EvoAbility.get_EvolutionAbilityId, Forager_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Forager[] = {
    { "_foodChanceToBecomeHpModifierPerLevel", "FoodChanceToBecomeHpModifier", 'p', true },
    { "_poisonResistanceIncreasePerLevel", "PoisonReductionPercentage", 'p', true },
};
static const PassiveStatEntry k_Fur[] = {
    { "_damageReductionPerLevel", "DamageReductionPercentage", 'p', true },
    { "_coldAdaptationPerLevel", "ColdAdaptation", 'p', true },
    { "_snowTerrainAdaptationPerLevel", "SnowTerrainAdaptation", 'p', true },
};
// C#: Herbivore_EvoAbility.OnAddedLevel, Herbivore_EvoAbility.get_EvolutionAbilityId, Herbivore_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Herbivore[] = {
    { "_vegetationFoodContributionMultiplierPerLevel", "VegetationFoodContributionMultiplier", 'p', true },
};
// C#: HollowBones_EvoAbility.OnAddedLevel, HollowBones_EvoAbility.get_EvolutionAbilityId, HollowBones_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_HollowBones[] = {
    { "_movementSpeedIncreasePerLevel", "MovementSpeed", 'f', true },
    { "_damageReductionPerLevel", "DamageReductionPercentage", 'p', false },
};
// C#: Hump_EvoAbility.OnAddedLevel, Hump_EvoAbility.get_EvolutionAbilityId, Hump_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Hump[] = {
    { "_maxHpIncreasePerEvolutionLevel", "MaxHpIncreaseFromHpFood", 'f', true },
};
static const PassiveStatEntry k_Impervious[] = {
    { "_maxHpIncreasePerLevel", "MaxHp", 'f', true },
};
// C#: Legs_EvoAbility.OnAddedLevel, Legs_EvoAbility.get_EvolutionAbilityId
static const PassiveStatEntry k_Legs[] = {
    { "_movementSpeedPerLevel", "MovementSpeed", 'f', true },
};
// C#: MoreEyes_EvoAbility.OnAddedLevel, MoreEyes_EvoAbility.get_EvolutionAbilityId, MoreEyes_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_MoreEyes[] = {
    { "_dodgeChancePerLevel", "DodgeChance", 'p', true },
    { "_sensesIncreasePerLevel", "Senses", 'p', true },
};
// C#: MoreLegs_EvoAbility.OnAddedLevel, MoreLegs_EvoAbility.get_EvolutionAbilityId, MoreLegs_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_MoreLegs[] = {
    { "_movementSpeedIncreasePerLevel", "MovementSpeed", 'f', true },
};
// C#: MoreMass_EvoAbility.OnAddedLevel, MoreMass_EvoAbility.get_EvolutionAbilityId, MoreMass_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_MoreMass[] = {
    { "_basePhysicalDamageIncreasePerLevel", "BasePhysicalDamage", 'f', true },
    { "_sizeIncreasePerLevel", "Size", 'p', true },
    { "_maxHpIncreasePerLevel", "MaxHp", 'f', true },
};
// C#: MuscularTissue_EvoAbility.OnAddedLevel, MuscularTissue_EvoAbility.get_EvolutionAbilityId, MuscularTissue_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_MuscularTissue[] = {
    { "_basePhysicalDamageIncreasePerLevel", "BasePhysicalDamage", 'f', true },
};
static const PassiveStatEntry k_Nocturnal[] = {
    { "_sensesIncreasePerLevel", "Senses", 'p', true },
};
// C#: Omnivore_EvoAbility.OnAddedLevel, Omnivore_EvoAbility.get_EvolutionAbilityId, Omnivore_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Omnivore[] = {
    { "_foodContributionMultiplierPerLevel", "FoodContributionMultiplier", 'p', true },
};
// C#: Piscivore_EvoAbility.OnAddedLevel, Piscivore_EvoAbility.get_EvolutionAbilityId, Piscivore_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Piscivore[] = {
    { "_fishFoodContributionMultiplierPerLevel", "FishFoodContributionMultiplier", 'p', true },
};
// C#: Plated_EvoAbility.OnAddedLevel, Plated_EvoAbility.get_EvolutionAbilityId, Plated_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Plated[] = {
    { "_additionalPlatingPerLevel", "MaxPlating", 'f', true },
};
static const PassiveStatEntry k_PrehensileTail[] = {
    { "_feedingDistanceIncreasePerLevel", "FeedingDistance", 'f', true },
};
// C#: Reach_EvoAbility.OnAddedLevel, Reach_EvoAbility.get_EvolutionAbilityId, Reach_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Reach[] = {
    { "_attackAreaIncreasePerLevel", "AttackAreaModifier", 'p', true },
};
// C#: RegenerativeTissue_EvoAbility.OnAddedLevel, RegenerativeTissue_EvoAbility.get_EvolutionAbilityId, RegenerativeTissue_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_RegenerativeTissue[] = {
    { "_hpRegenerationPerLevel", "HpRegeneration", 'f', true },
};
// C#: Resistant_EvoAbility.OnAddedLevel, Resistant_EvoAbility.get_EvolutionAbilityId, Resistant_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Resistant[] = {
    { "_poisonResistanceIncreasePerLevel", "PoisonReductionPercentage", 'p', true },
};
// C#: Saliva_EvoAbility.OnAddedLevel, Saliva_EvoAbility.get_EvolutionAbilityId, Saliva_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Saliva[] = {
    { "_feedingSpeedIncreasePerLevel", "FeedingSpeed", 'p', true },
    { "_hpRegenerationPerLevel", "HpRegeneration", 'f', true },
};
static const PassiveStatEntry k_Scales[] = {
    { "_damageReductionPerLevel", "DamageReductionPercentage", 'p', true },
    { "_heatAdaptationPerLevel", "HeatAdaptation", 'p', true },
    { "_sandTerrainAdaptationPerLevel", "SandTerrainAdaptation", 'p', true },
};
// C#: Shell_EvoAbility.OnAddedLevel, Shell_EvoAbility.get_EvolutionAbilityId, Shell_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Shell[] = {
    { "_damageReductionPerLevel", "DamageReductionPercentage", 'p', true },
};
// C#: Slithery_EvoAbility.OnAddedLevel, Slithery_EvoAbility.get_EvolutionAbilityId, Slithery_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Slithery[] = {
    { "_movementSpeedIncreasePerLevel", "MovementSpeed", 'f', true },
    { "_terrainAdaptationIncreasePerLevel", "TerrainAdaptation", 'p', true },
};
// C#: SlowMetabolism_EvoAbility.OnAddedLevel, SlowMetabolism_EvoAbility.get_EvolutionAbilityId, SlowMetabolism_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_SlowMetabolism[] = {
    { "_movementSpeedDecreasePerLevel", "MovementSpeed", 'm', false },
    { "_progressToNextLevelReductionPercentagePerLevel", "ProgressToNextLevelReductionPercentage", 'p', true },
};
// C#: Smol_EvoAbility.OnAddedLevel, Smol_EvoAbility.get_EvolutionAbilityId, Smol_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Smol[] = {
    { "_sizeDecreasePerLevel", "Size", 'p', false },
    { "_movementSpeedIncreasePerLevel", "MovementSpeed", 'f', true },
};
static const PassiveStatEntry k_Snout[] = {
    { "_sensesIncreasePerLevel", "Senses", 'p', true },
};
// C#: Stomach_EvoAbility.OnAddedLevel, Stomach_EvoAbility.get_EvolutionAbilityId, Stomach_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Stomach[] = {
    { "_feedingSpeedIncreasePerLevel", "FeedingSpeed", 'p', true },
};
// C#: Synapse_EvoAbility.OnAddedLevel, Synapse_EvoAbility.get_EvolutionAbilityId, Synapse_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Synapse[] = {
    { "_cooldownReductionPerLevel", "CooldownModifier", 'p', false },
};
static const PassiveStatEntry k_TailWag[] = {
    { "_effectAreaIncreasePerLevel", "EffectAreaSize", 'p', true },
};
// C#: Tail_EvoAbility.OnAddedLevel, Tail_EvoAbility.get_EvolutionAbilityId, Tail_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Tail[] = {
    { "_socialIncreasePerLevel", "Social", 'f', true },
    { "_baseAbilityDamageIncreasePerLevel", "BaseAbilityDamage", 'f', true },
};
// C#: Tentacles_EvoAbility.OnAddedLevel, Tentacles_EvoAbility.get_EvolutionAbilityId, Tentacles_EvoAbility.DoResetToInitialLevel
static const PassiveStatEntry k_Tentacles[] = {
    { "_baseAbilityDamageIncreasePerLevel", "BaseAbilityDamage", 'f', true },
    { "_movementSpeedIncreasePerLevel", "MovementSpeed", 'f', true },
};
static const PassiveStatEntry k_Vegan[] = {
    { "_vegetationFoodContributionMultiplierPerLevel", "VegetationFoodContributionMultiplier", 'p', true },
};
// C#: Virulent_EvoAbility.OnAddedLevel
static const PassiveStatEntry k_Virulent[] = {
    { "_poisonDamageIncreasePerLevel", "PoisonDamageMultiplier", 'p', true },
};
static const PassiveStatEntry k_Wings[] = {
    { "_terrainAdaptationIncreasePerLevel", "TerrainAdaptation", 'p', true },
    { "_movementSpeedPerLevel", "MovementSpeed", 'f', true },
};

static const PassiveDef k_defs[] = {
    { "World.Evolutions.Abilities.Passive.Aggressive_EvoAbility", 920, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Agile_EvoAbility", 1010, k_Agile, 2, false },
    { "World.Evolutions.Abilities.Passive.Alpha_EvoAbility", 904, k_Alpha, 4, false },
    { "World.Evolutions.Abilities.Passive.Ambush_EvoAbility", 907, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Antennae_EvoAbility", 1301, k_Antennae, 2, false },
    { "World.Evolutions.Abilities.Passive.Arms_EvoAbility", 750, k_Arms, 3, false },
    { "World.Evolutions.Abilities.Passive.Carapace_EvoAbility", 1002, k_Carapace, 2, false },
    { "World.Evolutions.Abilities.Passive.Carnivore_EvoAbility", 781, k_Carnivore, 1, false },
    { "World.Evolutions.Abilities.Passive.Carrion_EvoAbility", 785, k_Carrion, 1, false },
    { "World.Evolutions.Abilities.Passive.CheekPouch_EvoAbility", 771, k_CheekPouch, 1, false },
    { "World.Evolutions.Abilities.Passive.Chonky_EvoAbility", 900, k_Chonky, 2, false },
    { "World.Evolutions.Abilities.Passive.Commanding_EvoAbility", 1310, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.ConvergentEvolution_EvoAbility", 1512, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Cortex_EvoAbility", 1500, k_Cortex, 1, false },
    { "World.Evolutions.Abilities.Passive.Cunning_EvoAbility", 921, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.DetachableTail_EvoAbility", 1302, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Dexterous_EvoAbility", 1011, k_Dexterous, 3, false },
    { "World.Evolutions.Abilities.Passive.Diurnal_EvoAbility", 1521, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Elusive_EvoAbility", 905, k_Elusive, 2, false },
    { "World.Evolutions.Abilities.Passive.Exoskeleton_EvoAbility", 1007, k_Exoskeleton, 2, false },
    { "World.Evolutions.Abilities.Passive.Extremophile_EvoAbility", 1540, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Fat_EvoAbility", 1020, k_Fat, 3, false },
    { "World.Evolutions.Abilities.Passive.Fin_EvoAbility", 706, k_Fin, 1, false },
    { "World.Evolutions.Abilities.Passive.Forager_EvoAbility", 770, k_Forager, 2, false },
    { "World.Evolutions.Abilities.Passive.Fungoid_EvoAbility", 1510, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Fur_EvoAbility", 1003, k_Fur, 3, true },
    { "World.Evolutions.Abilities.Passive.Herbivore_EvoAbility", 780, k_Herbivore, 1, false },
    { "World.Evolutions.Abilities.Passive.Hibernation_EvoAbility", 1523, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.HollowBones_EvoAbility", 703, k_HollowBones, 2, false },
    { "World.Evolutions.Abilities.Passive.Hump_EvoAbility", 1201, k_Hump, 1, false },
    { "World.Evolutions.Abilities.Passive.Hyperkeratosis_EvoAbility", 1204, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Impervious_EvoAbility", 1030, k_Impervious, 1, true },
    { "World.Evolutions.Abilities.Passive.Legs_EvoAbility", 705, k_Legs, 1, false },
    { "World.Evolutions.Abilities.Passive.MoreEyes_EvoAbility", 1012, k_MoreEyes, 2, false },
    { "World.Evolutions.Abilities.Passive.MoreLegs_EvoAbility", 700, k_MoreLegs, 1, false },
    { "World.Evolutions.Abilities.Passive.MoreMass_EvoAbility", 903, k_MoreMass, 3, false },
    { "World.Evolutions.Abilities.Passive.MuscularTissue_EvoAbility", 902, k_MuscularTissue, 1, false },
    { "World.Evolutions.Abilities.Passive.Nocturnal_EvoAbility", 1522, k_Nocturnal, 1, true },
    { "World.Evolutions.Abilities.Passive.Nomadic_EvoAbility", 1520, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Omnivore_EvoAbility", 783, k_Omnivore, 1, false },
    { "World.Evolutions.Abilities.Passive.Outlier_EvoAbility", 1511, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Overwhelm_EvoAbility", 1006, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Pack_EvoAbility", 1203, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Piscivore_EvoAbility", 782, k_Piscivore, 1, false },
    { "World.Evolutions.Abilities.Passive.Plated_EvoAbility", 1000, k_Plated, 1, false },
    { "World.Evolutions.Abilities.Passive.PoisonousSaliva_EvoAbility", 910, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.PoisonousSpores_EvoAbility", 912, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Pollinator_EvoAbility", 1530, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.PrehensileTail_EvoAbility", 751, k_PrehensileTail, 1, true },
    { "World.Evolutions.Abilities.Passive.Reach_EvoAbility", 901, k_Reach, 1, false },
    { "World.Evolutions.Abilities.Passive.RegenerativeTissue_EvoAbility", 1200, k_RegenerativeTissue, 1, false },
    { "World.Evolutions.Abilities.Passive.Resistant_EvoAbility", 1021, k_Resistant, 1, false },
    { "World.Evolutions.Abilities.Passive.Resourceful_EvoAbility", 1513, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Revenge_EvoAbility", 911, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Robust_EvoAbility", 1202, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Ruminant_EvoAbility", 786, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Saliva_EvoAbility", 761, k_Saliva, 2, false },
    { "World.Evolutions.Abilities.Passive.Scales_EvoAbility", 1001, k_Scales, 3, true },
    { "World.Evolutions.Abilities.Passive.Shell_EvoAbility", 1004, k_Shell, 1, false },
    { "World.Evolutions.Abilities.Passive.Shifty_EvoAbility", 1013, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Slithery_EvoAbility", 701, k_Slithery, 2, false },
    { "World.Evolutions.Abilities.Passive.SlowMetabolism_EvoAbility", 710, k_SlowMetabolism, 2, false },
    { "World.Evolutions.Abilities.Passive.Smol_EvoAbility", 906, k_Smol, 2, false },
    { "World.Evolutions.Abilities.Passive.Snout_EvoAbility", 1502, k_Snout, 1, true },
    { "World.Evolutions.Abilities.Passive.Spines_EvoAbility", 1005, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Stomach_EvoAbility", 760, k_Stomach, 1, false },
    { "World.Evolutions.Abilities.Passive.StrengthInNumbers_EvoAbility", 1541, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Sturdy_EvoAbility", 1210, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Synapse_EvoAbility", 1501, k_Synapse, 1, false },
    { "World.Evolutions.Abilities.Passive.TailWag_EvoAbility", 1303, k_TailWag, 1, true },
    { "World.Evolutions.Abilities.Passive.Tail_EvoAbility", 1300, k_Tail, 2, false },
    { "World.Evolutions.Abilities.Passive.Tentacles_EvoAbility", 702, k_Tentacles, 2, false },
    { "World.Evolutions.Abilities.Passive.Tracker_EvoAbility", 1503, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Vegan_EvoAbility", 784, k_Vegan, 1, false },
    { "World.Evolutions.Abilities.Passive.Virulent_EvoAbility", 913, k_Virulent, 1, false },
    { "World.Evolutions.Abilities.Passive.Whining_EvoAbility", 1304, 0, 0, true },
    { "World.Evolutions.Abilities.Passive.Wings_EvoAbility", 704, k_Wings, 2, true },
};

const PassiveDef* passive_defs(int& count) { count = (int)(sizeof(k_defs) / sizeof(k_defs[0])); return k_defs; }

int passive_def_index(const char* unityClass) {
    for (int i = 0; i < (int)(sizeof(k_defs) / sizeof(k_defs[0])); ++i)
        if (strcmp(k_defs[i].unityClass, unityClass) == 0) return i;
    return -1;
}

// a passive with a class of its own (passive_evolutions.cpp) replaces its generated stand-in
struct PassiveRegistrar {
    PassiveRegistrar(const char* unityClass, ComponentFactory f) { ComponentRegistry::addFallback(unityClass, f); }
};
template <int N> Component* passive_factory() { return new StatPassiveEvoAbility(N); }
static PassiveRegistrar s_reg_passive_0(k_defs[0].unityClass, &passive_factory<0>);
static PassiveRegistrar s_reg_passive_1(k_defs[1].unityClass, &passive_factory<1>);
static PassiveRegistrar s_reg_passive_2(k_defs[2].unityClass, &passive_factory<2>);
static PassiveRegistrar s_reg_passive_3(k_defs[3].unityClass, &passive_factory<3>);
static PassiveRegistrar s_reg_passive_4(k_defs[4].unityClass, &passive_factory<4>);
static PassiveRegistrar s_reg_passive_5(k_defs[5].unityClass, &passive_factory<5>);
static PassiveRegistrar s_reg_passive_6(k_defs[6].unityClass, &passive_factory<6>);
static PassiveRegistrar s_reg_passive_7(k_defs[7].unityClass, &passive_factory<7>);
static PassiveRegistrar s_reg_passive_8(k_defs[8].unityClass, &passive_factory<8>);
static PassiveRegistrar s_reg_passive_9(k_defs[9].unityClass, &passive_factory<9>);
static PassiveRegistrar s_reg_passive_10(k_defs[10].unityClass, &passive_factory<10>);
static PassiveRegistrar s_reg_passive_11(k_defs[11].unityClass, &passive_factory<11>);
static PassiveRegistrar s_reg_passive_12(k_defs[12].unityClass, &passive_factory<12>);
static PassiveRegistrar s_reg_passive_13(k_defs[13].unityClass, &passive_factory<13>);
static PassiveRegistrar s_reg_passive_14(k_defs[14].unityClass, &passive_factory<14>);
static PassiveRegistrar s_reg_passive_15(k_defs[15].unityClass, &passive_factory<15>);
static PassiveRegistrar s_reg_passive_16(k_defs[16].unityClass, &passive_factory<16>);
static PassiveRegistrar s_reg_passive_17(k_defs[17].unityClass, &passive_factory<17>);
static PassiveRegistrar s_reg_passive_18(k_defs[18].unityClass, &passive_factory<18>);
static PassiveRegistrar s_reg_passive_19(k_defs[19].unityClass, &passive_factory<19>);
static PassiveRegistrar s_reg_passive_20(k_defs[20].unityClass, &passive_factory<20>);
static PassiveRegistrar s_reg_passive_21(k_defs[21].unityClass, &passive_factory<21>);
static PassiveRegistrar s_reg_passive_22(k_defs[22].unityClass, &passive_factory<22>);
static PassiveRegistrar s_reg_passive_23(k_defs[23].unityClass, &passive_factory<23>);
static PassiveRegistrar s_reg_passive_24(k_defs[24].unityClass, &passive_factory<24>);
static PassiveRegistrar s_reg_passive_25(k_defs[25].unityClass, &passive_factory<25>);
static PassiveRegistrar s_reg_passive_26(k_defs[26].unityClass, &passive_factory<26>);
static PassiveRegistrar s_reg_passive_27(k_defs[27].unityClass, &passive_factory<27>);
static PassiveRegistrar s_reg_passive_28(k_defs[28].unityClass, &passive_factory<28>);
static PassiveRegistrar s_reg_passive_29(k_defs[29].unityClass, &passive_factory<29>);
static PassiveRegistrar s_reg_passive_30(k_defs[30].unityClass, &passive_factory<30>);
static PassiveRegistrar s_reg_passive_31(k_defs[31].unityClass, &passive_factory<31>);
static PassiveRegistrar s_reg_passive_32(k_defs[32].unityClass, &passive_factory<32>);
static PassiveRegistrar s_reg_passive_33(k_defs[33].unityClass, &passive_factory<33>);
static PassiveRegistrar s_reg_passive_34(k_defs[34].unityClass, &passive_factory<34>);
static PassiveRegistrar s_reg_passive_35(k_defs[35].unityClass, &passive_factory<35>);
static PassiveRegistrar s_reg_passive_36(k_defs[36].unityClass, &passive_factory<36>);
static PassiveRegistrar s_reg_passive_37(k_defs[37].unityClass, &passive_factory<37>);
static PassiveRegistrar s_reg_passive_38(k_defs[38].unityClass, &passive_factory<38>);
static PassiveRegistrar s_reg_passive_39(k_defs[39].unityClass, &passive_factory<39>);
static PassiveRegistrar s_reg_passive_40(k_defs[40].unityClass, &passive_factory<40>);
static PassiveRegistrar s_reg_passive_41(k_defs[41].unityClass, &passive_factory<41>);
static PassiveRegistrar s_reg_passive_42(k_defs[42].unityClass, &passive_factory<42>);
static PassiveRegistrar s_reg_passive_43(k_defs[43].unityClass, &passive_factory<43>);
static PassiveRegistrar s_reg_passive_44(k_defs[44].unityClass, &passive_factory<44>);
static PassiveRegistrar s_reg_passive_45(k_defs[45].unityClass, &passive_factory<45>);
static PassiveRegistrar s_reg_passive_46(k_defs[46].unityClass, &passive_factory<46>);
static PassiveRegistrar s_reg_passive_47(k_defs[47].unityClass, &passive_factory<47>);
static PassiveRegistrar s_reg_passive_48(k_defs[48].unityClass, &passive_factory<48>);
static PassiveRegistrar s_reg_passive_49(k_defs[49].unityClass, &passive_factory<49>);
static PassiveRegistrar s_reg_passive_50(k_defs[50].unityClass, &passive_factory<50>);
static PassiveRegistrar s_reg_passive_51(k_defs[51].unityClass, &passive_factory<51>);
static PassiveRegistrar s_reg_passive_52(k_defs[52].unityClass, &passive_factory<52>);
static PassiveRegistrar s_reg_passive_53(k_defs[53].unityClass, &passive_factory<53>);
static PassiveRegistrar s_reg_passive_54(k_defs[54].unityClass, &passive_factory<54>);
static PassiveRegistrar s_reg_passive_55(k_defs[55].unityClass, &passive_factory<55>);
static PassiveRegistrar s_reg_passive_56(k_defs[56].unityClass, &passive_factory<56>);
static PassiveRegistrar s_reg_passive_57(k_defs[57].unityClass, &passive_factory<57>);
static PassiveRegistrar s_reg_passive_58(k_defs[58].unityClass, &passive_factory<58>);
static PassiveRegistrar s_reg_passive_59(k_defs[59].unityClass, &passive_factory<59>);
static PassiveRegistrar s_reg_passive_60(k_defs[60].unityClass, &passive_factory<60>);
static PassiveRegistrar s_reg_passive_61(k_defs[61].unityClass, &passive_factory<61>);
static PassiveRegistrar s_reg_passive_62(k_defs[62].unityClass, &passive_factory<62>);
static PassiveRegistrar s_reg_passive_63(k_defs[63].unityClass, &passive_factory<63>);
static PassiveRegistrar s_reg_passive_64(k_defs[64].unityClass, &passive_factory<64>);
static PassiveRegistrar s_reg_passive_65(k_defs[65].unityClass, &passive_factory<65>);
static PassiveRegistrar s_reg_passive_66(k_defs[66].unityClass, &passive_factory<66>);
static PassiveRegistrar s_reg_passive_67(k_defs[67].unityClass, &passive_factory<67>);
static PassiveRegistrar s_reg_passive_68(k_defs[68].unityClass, &passive_factory<68>);
static PassiveRegistrar s_reg_passive_69(k_defs[69].unityClass, &passive_factory<69>);
static PassiveRegistrar s_reg_passive_70(k_defs[70].unityClass, &passive_factory<70>);
static PassiveRegistrar s_reg_passive_71(k_defs[71].unityClass, &passive_factory<71>);
static PassiveRegistrar s_reg_passive_72(k_defs[72].unityClass, &passive_factory<72>);
static PassiveRegistrar s_reg_passive_73(k_defs[73].unityClass, &passive_factory<73>);
static PassiveRegistrar s_reg_passive_74(k_defs[74].unityClass, &passive_factory<74>);
static PassiveRegistrar s_reg_passive_75(k_defs[75].unityClass, &passive_factory<75>);
static PassiveRegistrar s_reg_passive_76(k_defs[76].unityClass, &passive_factory<76>);

} // namespace crab


