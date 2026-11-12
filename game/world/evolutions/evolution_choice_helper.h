// World.Evolutions.EvolutionChoiceHelper: the evolutions offered at a level up (and for a boss fruit), drawn with the
// run's seeded RandomProvider.
#ifndef CRAB_EVOLUTION_CHOICE_HELPER_H
#define CRAB_EVOLUTION_CHOICE_HELPER_H

#include "evolution.h"
#include "../mapgen/seeds.h"
#include <set>

namespace crab {

class EvolutionChoiceHelper {
public:
    // port: test scripts' "evolve <id> <rarity> force" skips the evolutions' constraints
    static bool DebugIgnoreConstraints;
    // seeded by the map generator with the run seed
    static SeedIndexRandom& RandomProvider();
    // desiredNumber choices for the apply mode: the special rolls first, then upgrades (by the upgrade chance) or new
    // evolutions, each picked at a rarity of the player's level; dispreferred (already rolled) ones weigh 1 % as much
    static void CreateEvolutionChoices(EvolutionHandler* evolutionHandler, std::vector<EvolutionUpgradeData>& evolutionChoices, int desiredNumber,
                                       int evolutionApplyMode, const std::vector<int>* dispreferredEvolutionChoices, int evolutionFlag = 0);
    // not banned by an owned evolution, within its upgrade limit and constraints, of the apply mode (a regular one, or a boss
    // evolution: new ones only for the branching mode, upgrades of owned ones for the regular mode) and with the flags
    static bool IsAllowedEvolution(EvolutionHandler* evolutionHandler, int evolutionAbilityId, int evolutionApplyMode, int evolutionFlag);
    // a legendary evolution the player lacks (not banned), by the appear weightings; the boss / legendary-only ones weighed by the
    // Outlier's bias (Outlier_EvoAbility.LegendaryOnlyBiasMultiplier).  None: id 0.
    static EvolutionUpgradeData GetRandomLegendaryEvolution(EvolutionHandler* evolutionHandler, const std::vector<int>& bannedEvolutions);
    static bool AreLastPossibleEvolutions;
    static float TotalWeightedAmountOfEvolutionsAppearing, HighestWeightedAmountOfEvolutionsAppearing;
    static std::map<int, float> WeightedChancesOfEvolutionsAppearing;
    // the appear weights of the player's next choices (WeightedChancesOfEvolutionsAppearing), without choosing
    static void ForceRecalculateWeightedChoices(int evolutionApplyMode);
    // an affinity's points (times the percentage multiplier and the strength) onto a weight (also Pollinator's boosts)
    static void ModifyLinkedAffinityRerollChance(int affinity, float& currentModifiedAffinityWeight, float strengthMultiplier);
    // at the run's start (EvolutionManager.ContinueAwake): a challenge's banned evolutions, or (outside challenges) the
    // evolutions gated by achievements not unlocked yet
    static void PopulateBlockedEvolutionsAndSpecisalisations();
    // (a challenge without attacks)
    static void BlockAllAttacks();
    static bool IsAchievementLocked(int evolutionAbilityId) { return _achievementLockedEvolutions.count(evolutionAbilityId) != 0; }
    static bool IsBlocked(int evolutionAbilityId) { return _blockedEvolutions.count(evolutionAbilityId) != 0; }
private:
    static std::set<int> _blockedEvolutions, _achievementLockedEvolutions;
    typedef std::vector<std::pair<int, float> > WeightedEvolutions;
    static bool IsAllowedEvolution(EvolutionHandler* evolutionHandler, int evolutionAbilityId, const std::set<int>& banList,
                                   int evolutionApplyMode, int evolutionFlag);
    // the evolutions the owned ones ban
    static void PopulateBanList(EvolutionHandler* evolutionHandler);
    // the carcinisation level's bonus onto a weight
    static void ModifyCarcinisationRerollChance(float& currentModifiedAffinityWeight);
    // 100 plus the linked affinities' scores (and the carcinisation bonus) as percentages; evolutions without affinities
    // grow with the player's level
    static float CalculateEvolutionAppearWeighting(EvolutionHandler* evolutionHandler, int evolutionAbilityId,
                                                   const std::vector<int>* dispreferredEvolutionChoices);
    static bool CalculateSpecialEvolutionAbilityAppearChances_PickBasedOnWeightedAffinity(EvolutionHandler* evolutionHandler,
        const EvolutionAbilityIdInformationEntry& info, float& specialWeightedChanceToAppear);
    // a rarity by the player level's weights (optionally re-weighted), then an evolution that comes at that rarity
    // the special-roll evolutions roll their chance in turn: a success picks among them (weighted)
    static bool TryPickSpecialRollEvolution(EvolutionHandler* evolutionHandler, const WeightedEvolutions& specialRollEvolutionsToPickFrom,
                                            int minRarity, int maxRarity, EvolutionUpgradeData& currentPotentialUpgrade);
    // the chance of a special-roll evolution to take a slot (ESpecialEvolutionRollChanceType PickBasedOnWeightedAffinity)
    static bool CalculateSpecialEvolutionAbilityAppearChances(EvolutionHandler* evolutionHandler, int currentEvolutionAbility,
                                                              const EvolutionAbilityIdInformationEntry& evolutionAbilityIdInformationEntry,
                                                              float& specialWeightedChanceToAppear);
    static EvolutionUpgradeData PickEvolutionUpgrade(EvolutionHandler* evolutionHandler, const WeightedEvolutions& availableEvolutionsToPickFrom,
                                                     bool hasReWeightingValue, float reWeightingValue, int minRarity, int maxRarity);
    static std::set<int> s_banListCache;
};

} // namespace crab

#endif
