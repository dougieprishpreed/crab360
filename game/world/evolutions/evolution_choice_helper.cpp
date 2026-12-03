#include "evolution_choice_helper.h"
#include "../../meta/genetics.h"
#include "evolution.h"
#include "../characters/stat_character.h"
#include "../stats/world_stats.h"
#include "../../meta/challenges.h"
#include "../../meta/achievements.h"
#include "../../meta/runtime_data.h"
#include "ability_descriptions.h"

namespace crab {

bool EvolutionChoiceHelper::AreLastPossibleEvolutions = false;
float EvolutionChoiceHelper::TotalWeightedAmountOfEvolutionsAppearing = 0;
float EvolutionChoiceHelper::HighestWeightedAmountOfEvolutionsAppearing = 0;
std::map<int, float> EvolutionChoiceHelper::WeightedChancesOfEvolutionsAppearing;
std::set<int> EvolutionChoiceHelper::s_banListCache;
std::set<int> EvolutionChoiceHelper::_blockedEvolutions;
std::set<int> EvolutionChoiceHelper::_achievementLockedEvolutions;
bool EvolutionChoiceHelper::DebugIgnoreConstraints = false;

SeedIndexRandom& EvolutionChoiceHelper::RandomProvider() {
    static SeedIndexRandom s_randomProvider;
    return s_randomProvider;
}

// the run's affinity points (WorldStats.CurrentAffinityPoints)
static int affinity_score(int affinity) {
    WorldStats* ws = WorldStats::Instance();
    return ws ? ws->CurrentAffinityPoints()->GetAffinityScore(affinity) : 0;
}

static bool contains(const std::vector<int>* list, int id) {
    if (!list) return false;
    for (u32 i = 0; i < list->size(); ++i)
        if ((*list)[i] == id) return true;
    return false;
}

static int weighted_pick(const std::vector<std::pair<int, float> >& list, IRandomFloatProvider& rnd) {
    std::vector<float> weights;
    for (u32 i = 0; i < list.size(); ++i) weights.push_back(list[i].second);
    int index = weights.empty() ? -1 : pick_weighted(&weights[0], (int)weights.size(), rnd);
    return index >= 0 ? list[index].first : 0;
}

static void remove_all(std::vector<std::pair<int, float> >& list, int id) {
    for (int i = (int)list.size() - 1; i >= 0; --i)
        if (list[i].first == id) list.erase(list.begin() + i);
}

static int effective_min_rarity(const EvolutionAbilityIdInformationEntry& info) { return info.MinRarity(); }
static int effective_max_rarity(const EvolutionAbilityIdInformationEntry& info) { return info.MaxRarity(); }

bool EvolutionChoiceHelper::IsAllowedEvolution(EvolutionHandler* evolutionHandler, int evolutionAbilityId, int evolutionApplyMode, int evolutionFlag) {
    PopulateBanList(evolutionHandler);
    return IsAllowedEvolution(evolutionHandler, evolutionAbilityId, s_banListCache, evolutionApplyMode, evolutionFlag);
}

bool EvolutionChoiceHelper::IsAllowedEvolution(EvolutionHandler* evolutionHandler, int evolutionAbilityId, const std::set<int>& banList,
                                               int evolutionApplyMode, int evolutionFlag) {
    if (evolutionAbilityId == 0 || banList.count(evolutionAbilityId) || !evolutionHandler) return false;
    if (_blockedEvolutions.count(evolutionAbilityId) || _achievementLockedEvolutions.count(evolutionAbilityId)) return false;
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* info = data ? data->TryGetEvolutionDataEntry(evolutionAbilityId) : 0;
    if (!info) {
        CRAB_LOG("EvolutionChoiceHelper: unable to find the EvolutionDataEntry for %d\n", evolutionAbilityId);
        return false;
    }
    // (the game throws for an evolution the player lacks; the port skips the evolutions whose abilities aren't ported)
    AEvolutionAbility* ability = evolutionHandler->TryGetEvolutionAbility(evolutionAbilityId);
    if (!ability && evolutionHandler->IsPlayerCharacter()) return false;
    int level = ability ? ability->CurrentLevel() : 0;
    if (ability) {
        if (info->isInfinitelyUpgradeable) {
            if (level >= 0x7fffff9b) return false;
        } else if (info->maxNumUpgrades > 0 && level >= info->maxNumUpgrades) {
            return false;
        }
    }
    if (info->constraintData && !DebugIgnoreConstraints && !info->constraintData->PassesConstraints(evolutionHandler->statCharacter())) return false;
    bool allowed = false;
    if (evolutionApplyMode & ApplyMode_AllowNormalEvolutions)
        allowed = info->evolutionUnlockMode == UnlockMode_RegularLevelUp || (info->evolutionUnlockMode == UnlockMode_BossEvolution && level > 0);
    bool newBossEvolution = (evolutionApplyMode & ApplyMode_AllowBranchingEvolutions) && info->evolutionUnlockMode == UnlockMode_BossEvolution &&
                            level == 0;
    if (!newBossEvolution && !allowed) return false;
    if (evolutionFlag != 0 && (info->evolutionFlag & evolutionFlag) != evolutionFlag) return false;
    return true;
}

// C#-ok: RemoteConfigManager.BannedEvolutions (no remote config on the console: none)
void EvolutionChoiceHelper::PopulateBlockedEvolutionsAndSpecisalisations() {
    _blockedEvolutions.clear();
    int challenge = RuntimeDataManager::Run().Challenge;
    if (challenge == 0) {
        _achievementLockedEvolutions.clear();
        AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
        EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
        std::vector<int> gating;
        for (u32 i = 0; i < k_numEvolutionAbilityIdNames; ++i) {     // C#: EEvolutionAbilityIdExt.AllEvolutionIds
            int id = k_evolutionAbilityIdNames[i].id;
            if (id == 0) continue;
            const EvolutionAbilityIdInformationEntry* info = data ? data->TryGetEvolutionDataEntry(id) : 0;
            if (!info) continue;
            gating.clear();
            if (!info->IsGatedByAchievements(gating)) continue;
            for (u32 j = 0; j < gating.size(); ++j)
                if (gating[j] != 0 && !(arm && arm->IsUnlocked(gating[j]))) {
                    _achievementLockedEvolutions.insert(id);
                    break;
                }
        }
    } else if (ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance()) {
        if (const std::vector<int>* banned = crm->GetBannedEvolutions(challenge))
            _blockedEvolutions.insert(banned->begin(), banned->end());
    }
}

void EvolutionChoiceHelper::BlockAllAttacks() {
    for (u32 i = 0; i < k_numEvolutionAbilityIdNames; ++i) {         // C#: EAttackAbilityIdExt.AllAttackEvolutionIds
        int id = k_evolutionAbilityIdNames[i].id;
        if (id != 0 && EEvolutionAbilityIdExt::IsAttack(id)) _blockedEvolutions.insert(id);
    }
}

void EvolutionChoiceHelper::PopulateBanList(EvolutionHandler* evolutionHandler) {
    s_banListCache.clear();
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    if (!data || !evolutionHandler) return;
    for (std::map<int, EvolutionAbilityIdInformationEntry>::const_iterator it = data->m_entries.begin(); it != data->m_entries.end(); ++it) {
        if (!evolutionHandler->HasEvolution(it->first)) continue;
        s_banListCache.insert(it->second.banList.begin(), it->second.banList.end());
    }
}

void EvolutionChoiceHelper::ModifyLinkedAffinityRerollChance(int affinity, float& currentModifiedAffinityWeight, float strengthMultiplier) {
    // C#-ok: GetAffinityScore, CurrentAffinityPoints (affinity_score)
    if (affinity == Affinity_None) return;
    AffinityMappings* mappings = AffinityMappings::Instance();
    if (!mappings) return;
    currentModifiedAffinityWeight += (float)affinity_score(affinity) * mappings->_affinityPointToPercentageMultiplier * strengthMultiplier;
}

void EvolutionChoiceHelper::ModifyCarcinisationRerollChance(float& currentModifiedAffinityWeight) {
    // C#: WorldStats.GetCarcinisationRerollChance
    if (WorldStats* ws = WorldStats::Instance()) currentModifiedAffinityWeight += (float)ws->CarcinisationLevel * ws->CarcinisationEvolutionsBonus;
}

float EvolutionChoiceHelper::CalculateEvolutionAppearWeighting(EvolutionHandler* evolutionHandler, int evolutionAbilityId,
                                                               const std::vector<int>* dispreferredEvolutionChoices) {
    // C#-ok: _evolutionAbilityIdDataMappings, GetAffinityScore, CurrentAffinityPoints, GetCarcinisationRerollChance (EvolutionAbilitiesData.TryGetEvolutionDataEntry; the Modify* helpers)
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    const EvolutionAbilityIdInformationEntry* info = data ? data->TryGetEvolutionDataEntry(evolutionAbilityId) : 0;
    if (!info) {
        CRAB_LOG("EvolutionChoiceHelper: EvolutionData not found for %d\n", evolutionAbilityId);
        return 100.0f;
    }
    // Even Odds doubles the affinities' pull
    float challengeMultiplier = ChallengeRuntimeManager::IsInChallenge(Challenge_EvenOdds) ? 2.0f : 1.0f;
    float strength = challengeMultiplier * info->linkedAffinityStrengthMultiplier;
    float percentage = 0;
    ModifyLinkedAffinityRerollChance(info->primaryLinkedAffinity1, percentage, strength);
    ModifyLinkedAffinityRerollChance(info->primaryLinkedAffinity2, percentage, strength);
    for (u32 i = 0; i < info->hiddenLinkedAffinities.size(); ++i)
        ModifyLinkedAffinityRerollChance(info->hiddenLinkedAffinities[i], percentage, challengeMultiplier);
    if (info->isCarcinisationAbility) ModifyCarcinisationRerollChance(percentage);
    float weight = percentage / 100.0f * 100.0f + 100.0f;
    if (contains(dispreferredEvolutionChoices, evolutionAbilityId)) {
        weight *= 0.01f;
    } else if (info->primaryLinkedAffinity1 == 0 && info->primaryLinkedAffinity2 == 0 && !info->isCarcinisationAbility) {
        // neutral evolutions grow with the player's level
        AffinityMappings* mappings = AffinityMappings::Instance();
        float perLevel = mappings ? mappings->_neutralAffinityPercentageIncreasePerLevelUp : 0;
        weight = (float)evolutionHandler->EvolutionLevel * perLevel * weight + weight;
    }
    return weight <= 0 ? 0.0f : weight;
}

// the affinity scores (relative to the lowest one) weigh the evolution's special roll chances
bool EvolutionChoiceHelper::CalculateSpecialEvolutionAbilityAppearChances_PickBasedOnWeightedAffinity(EvolutionHandler*,
    const EvolutionAbilityIdInformationEntry& info, float& specialWeightedChanceToAppear) {
    // C#-ok: GetAffinityScore, CurrentAffinityPoints, WorldStats.get_Instance() (affinity_score)
    int scores[5] = { affinity_score(2), affinity_score(1), affinity_score(4), affinity_score(3), affinity_score(5) };
    int lowest = scores[0];
    for (int i = 1; i < 5; ++i) lowest = crab_min(lowest, scores[i]);
    int total = 0;
    for (int i = 0; i < 5; ++i) total += scores[i] - lowest;
    specialWeightedChanceToAppear = 0;
    if ((float)total <= 0) return false;
    if (info.primaryLinkedAffinity1 != 0 && info.primaryAffinity1WeightedSpecialRollChance > 0)
        specialWeightedChanceToAppear += (float)affinity_score(info.primaryLinkedAffinity1) / (float)total * info.primaryAffinity1WeightedSpecialRollChance;
    if (info.primaryLinkedAffinity2 != 0 && info.primaryAffinity2WeightedSpecialRollChance > 0)
        specialWeightedChanceToAppear += (float)affinity_score(info.primaryLinkedAffinity2) / (float)total * info.primaryAffinity2WeightedSpecialRollChance;
    specialWeightedChanceToAppear *= info.affinityWeightedSpecialRollChanceMultiplier;
    return specialWeightedChanceToAppear > 0;
}

EvolutionUpgradeData EvolutionChoiceHelper::PickEvolutionUpgrade(EvolutionHandler* evolutionHandler, const WeightedEvolutions& availableEvolutionsToPickFrom,
                                                                  bool hasReWeightingValue, float reWeightingValue, int minRarity, int maxRarity) {
    EvolutionUpgradeData none;
    PlayerCharacter* player = PlayerCharacter::Instance();
    WorldStats* ws = WorldStats::Instance();
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    if (availableEvolutionsToPickFrom.empty() || !player || !player->evolutionHandler() || !ws || !data) return none;
    const WorldStats::EvolutionRarityData* rarityData = ws->GetEvolutionRarityDataForPlayerLevel(player->evolutionHandler()->EvolutionLevel);
    if (!rarityData) return none;
    WeightedEvolutions rarities;
    float total = 0;
    for (int rarity = ERarity_Common; rarity <= ERarity_Boss; ++rarity) {
        if (rarity < minRarity || rarity > maxRarity) continue;
        float w = rarityData->weights[rarity] * evolutionHandler->RarityWeightingMultiplier(rarity);
        rarities.push_back(std::make_pair(rarity, w));
        total += w;
    }
    if (hasReWeightingValue && total > 0)
        for (u32 i = 0; i < rarities.size(); ++i) rarities[i].second = (reWeightingValue + rarities[i].second / total) * 0.5f;
    WeightedEvolutions candidates;
    while (!rarities.empty()) {
        int rarity = weighted_pick(rarities, RandomProvider());
        candidates.clear();
        for (u32 i = 0; i < availableEvolutionsToPickFrom.size(); ++i) {
            int id = availableEvolutionsToPickFrom[i].first;
            float w = availableEvolutionsToPickFrom[i].second;
            const EvolutionAbilityIdInformationEntry* info = data->TryGetEvolutionDataEntry(id);
            if (!info || effective_min_rarity(*info) > rarity || rarity > effective_max_rarity(*info)) continue;
            int ownedRarity = 0;
            if (evolutionHandler->TryGetRarityForAbility(id, ownedRarity) && ownedRarity != rarity) continue;
            if (effective_min_rarity(*info) == rarity) w *= ws->_exactMatchRarityWeightingMultiplier[rarity];
            candidates.push_back(std::make_pair(id, w));
        }
        if (!candidates.empty()) {
            EvolutionUpgradeData up;
            up.EvolutionAbilityId = weighted_pick(candidates, RandomProvider());
            up.Rarity = rarity;
            up.NumLevels = 1;
            up.IsUpgrade = evolutionHandler->HasEvolution(up.EvolutionAbilityId);
            return up;
        }
        for (u32 i = 0; i < rarities.size(); ++i)
            if (rarities[i].first == rarity) {
                rarities.erase(rarities.begin() + i);
                break;
            }
    }
    return none;
}

EvolutionUpgradeData EvolutionChoiceHelper::GetRandomLegendaryEvolution(EvolutionHandler* evolutionHandler, const std::vector<int>& bannedEvolutions) {
    // C#-ok: _forceAvoidAddingEvolutions, AllEvolutionIds, ListBasedSpawningPool (the data's ids in order; a local list)
    EvolutionUpgradeData none;
    none.NumLevels = 1;
    TotalWeightedAmountOfEvolutionsAppearing = 0;
    HighestWeightedAmountOfEvolutionsAppearing = 0;
    PopulateBanList(evolutionHandler);
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    if (!evolutionHandler || !data) return none;
    float legendaryOnlyBiasMultiplier = 1.0f;
    // C#: Outlier_EvoAbility.OnAddedLevel (its LegendaryOnlyBiasMultiplier: the level's value)
    if (AEvolutionAbility* outlier = evolutionHandler->TryGetEvolutionAbility(EvolutionAbility_Passive_Outlier))
        if (outlier->CurrentLevel() > 0) legendaryOnlyBiasMultiplier = outlier->DataValueForCurrentLevel("_legendaryOnlyBiasMultiplier");
    WeightedEvolutions candidates;
    for (std::map<int, EvolutionAbilityIdInformationEntry>::const_iterator it = data->m_entries.begin(); it != data->m_entries.end(); ++it) {
        int id = it->first;
        if (contains(&bannedEvolutions, id) || evolutionHandler->HasEvolution(id)) continue;
        if (!IsAllowedEvolution(evolutionHandler, id, s_banListCache, ApplyMode_AllowNormalEvolutions, 0)) continue;
        float weight = CalculateEvolutionAppearWeighting(evolutionHandler, id, 0);
        if (weight <= 0) continue;
        if (it->second.evolutionUnlockMode == UnlockMode_BossEvolution || it->second.minRarity > ERarity_Epic) weight *= legendaryOnlyBiasMultiplier;
        candidates.push_back(std::make_pair(id, weight));
        TotalWeightedAmountOfEvolutionsAppearing += weight;
        HighestWeightedAmountOfEvolutionsAppearing = crab_max(HighestWeightedAmountOfEvolutionsAppearing, weight);
    }
    if (candidates.empty()) return none;
    EvolutionUpgradeData up;
    up.EvolutionAbilityId = weighted_pick(candidates, RandomProvider());
    up.Rarity = ERarity_Legendary;
    up.NumLevels = 1;
    return up;
}

void EvolutionChoiceHelper::ForceRecalculateWeightedChoices(int evolutionApplyMode) {
    // C#-ok: HashSetBasedSpawningPool, ListBasedSpawningPool (the list)
    if (!PlayerCharacter::IsSpawned()) return;
    PlayerStats* stats = PlayerStats::Instance();
    if (!stats) return;
    int desiredNumber = (evolutionApplyMode & ApplyMode_AllowBranchingEvolutions) ? stats->NumberOfBranchingEvolutionChoices.value()
                                                                                   : stats->NumberOfStandardEvolutionChoices.value();
    std::vector<EvolutionUpgradeData> evolutionChoices;
    CreateEvolutionChoices(PlayerCharacter::Instance()->evolutionHandler(), evolutionChoices, desiredNumber, evolutionApplyMode, 0, 0);
}

bool EvolutionChoiceHelper::TryPickSpecialRollEvolution(EvolutionHandler* evolutionHandler, const WeightedEvolutions& specialRollEvolutionsToPickFrom,
                                                        int minRarity, int maxRarity, EvolutionUpgradeData& currentPotentialUpgrade) {
    SeedIndexRandom& rnd = RandomProvider();
    for (u32 i = 0; i < specialRollEvolutionsToPickFrom.size(); ++i) {
        if (rnd.nextFloat(0.0f, 1.0f) > specialRollEvolutionsToPickFrom[i].second) continue;
        currentPotentialUpgrade = PickEvolutionUpgrade(evolutionHandler, specialRollEvolutionsToPickFrom, false, 0, minRarity, maxRarity);
        if (currentPotentialUpgrade.EvolutionAbilityId != 0 && minRarity <= currentPotentialUpgrade.Rarity && currentPotentialUpgrade.Rarity <= maxRarity)
            return true;
    }
    currentPotentialUpgrade = EvolutionUpgradeData();
    currentPotentialUpgrade.NumLevels = 0;
    return false;
}

bool EvolutionChoiceHelper::CalculateSpecialEvolutionAbilityAppearChances(EvolutionHandler* evolutionHandler, int currentEvolutionAbility,
                                                                          const EvolutionAbilityIdInformationEntry& evolutionAbilityIdInformationEntry,
                                                                          float& specialWeightedChanceToAppear) {
    // C#-ok: WorldStats.get_Instance() (PickBasedOnWeightedAffinity reads the points)
    if (evolutionAbilityIdInformationEntry.specialEvolutionRollChanceType != 1) {
        CRAB_LOG("[EvolutionChoiceHelper] Tried calculating a special chance roll for %d that has no handling\n", currentEvolutionAbility);
        specialWeightedChanceToAppear = 0;
        return false;
    }
    return CalculateSpecialEvolutionAbilityAppearChances_PickBasedOnWeightedAffinity(evolutionHandler, evolutionAbilityIdInformationEntry,
                                                                                    specialWeightedChanceToAppear);
}

// the Simple genetic leaves out the choices just rerolled away; the Chosen one favours the legendary-only evolutions
void EvolutionChoiceHelper::CreateEvolutionChoices(EvolutionHandler* evolutionHandler, std::vector<EvolutionUpgradeData>& evolutionChoices,
                                                   int desiredNumber, int evolutionApplyMode, const std::vector<int>* dispreferredEvolutionChoices,
                                                   int evolutionFlag) {
    // C#: WorldStats.GetChanceOfUpgradeBasedOnNumUpgrades, EvolutionHandler.get_NumEvolutionsUnlocked (inlined below)
    // C#-ok: AllEvolutionIds, get_NumEvolutionsUnlocked, GetChanceOfUpgradeBasedOnNumUpgrades, _banListCache (the data's entries; UnlockedAbilities; inlined; s_banListCache)
    bool skipDispreferred = GeneticsRuntimeManager::IsUsingGenetic(Genetic_Simple) && dispreferredEvolutionChoices && !dispreferredEvolutionChoices->empty();
    evolutionChoices.clear();
    EvolutionAbilitiesData* data = EvolutionAbilitiesData::Instance();
    WorldStats* ws = WorldStats::Instance();
    if (!evolutionHandler || !data || !ws) return;
    int minRarity = evolutionHandler->MinRarityAllowed, maxRarity = evolutionHandler->MaxRarityAllowed;
    WeightedEvolutions specialRolls, newEvolutions, upgrades;
    WeightedChancesOfEvolutionsAppearing.clear();
    TotalWeightedAmountOfEvolutionsAppearing = 0;
    HighestWeightedAmountOfEvolutionsAppearing = 0;
    PopulateBanList(evolutionHandler);
    EvolutionManager* manager = EvolutionManager::instance();
    bool isEvolutionDeincentivisationEnabled = manager && manager->IsEvolutionDeincentivisationEnabled();
    for (std::map<int, EvolutionAbilityIdInformationEntry>::const_iterator it = data->m_entries.begin(); it != data->m_entries.end(); ++it) {
        int id = it->first;
        const EvolutionAbilityIdInformationEntry& info = it->second;
        if (!IsAllowedEvolution(evolutionHandler, id, s_banListCache, evolutionApplyMode, evolutionFlag)) continue;
        if (skipDispreferred && contains(dispreferredEvolutionChoices, id)) continue;
        float weight = CalculateEvolutionAppearWeighting(evolutionHandler, id, dispreferredEvolutionChoices);
        if (weight <= 0) continue;
        if (info.shadowBanOnReroll && contains(dispreferredEvolutionChoices, id)) continue;
        bool owned = evolutionHandler->HasEvolution(id);
        if (owned) {
            int rarity = 0;
            if (!evolutionHandler->TryGetRarityForAbility(id, rarity) || rarity < minRarity || rarity > maxRarity) continue;
        } else if (effective_min_rarity(info) > maxRarity || minRarity > effective_max_rarity(info)) {
            continue;
        }
        if (info.specialEvolutionRollChanceType == 0) {
            if (info.evolutionUnlockMode != UnlockMode_BossEvolution && info.minRarity == ERarity_Legendary && !owned) {
                weight *= ws->LegendaryOnlyWeightBiasMultiplierToShowUp;
                if (GeneticsRuntimeManager::IsUsingGenetic(Genetic_Chosen)) weight *= evolutionHandler->ChosenGeneticLegendaryOnlyMultiplier;
            }
            WeightedEvolutions& list = owned && (!info.isInfinitelyUpgradeable || !info.forceTreatAsNewEvolutionEachReroll) ? upgrades : newEvolutions;
            // the evolutions of the recent runs come up less (none once enough choices are left)
            if (isEvolutionDeincentivisationEnabled && weight >= 0) {
                weight *= 1.0f - manager->CalculateDeincentivisationFactorForEvolution(id);
                if (weight <= 0 && (int)list.size() >= desiredNumber) continue;
                if (weight <= 0.0001f) weight = 0.0001f;
            }
            list.push_back(std::make_pair(id, weight));
            WeightedChancesOfEvolutionsAppearing[id] = weight;
            TotalWeightedAmountOfEvolutionsAppearing += weight;
            HighestWeightedAmountOfEvolutionsAppearing = crab_max(HighestWeightedAmountOfEvolutionsAppearing, weight);
        } else {
            float chance = 0;
            if (CalculateSpecialEvolutionAbilityAppearChances(evolutionHandler, id, info, chance)) specialRolls.push_back(std::make_pair(id, chance));
        }
    }
    if (newEvolutions.empty() && upgrades.empty()) {
        CRAB_LOG("EvolutionChoiceHelper: no valid evolutions to pick from\n");
        return;
    }
    AreLastPossibleEvolutions = (int)(upgrades.size() + newEvolutions.size()) <= desiredNumber;
    SeedIndexRandom& rnd = RandomProvider();
    shuffle_deterministic(specialRolls, rnd);
    shuffle_deterministic(newEvolutions, rnd);
    shuffle_deterministic(upgrades, rnd);
    int numUnlocked = (int)evolutionHandler->UnlockedAbilities().size();
    float upgradeChance = upgrades.empty() ? 0.0f
        : ws->_chanceOfEvolutionUpgradeBasedOnNumUnlockedMultiplier.evaluate((float)numUnlocked) * ws->ChanceOfEvolutionUpgradeMultiplier * (float)numUnlocked *
              ws->_numEvolutionsChanceOfUpgrade + ws->_baseUpgradeChance;
    int attempts = 0;
    while ((int)evolutionChoices.size() < desiredNumber && attempts <= 100) {
        // a special roll that succeeds takes a slot first
        EvolutionUpgradeData special;
        if (TryPickSpecialRollEvolution(evolutionHandler, specialRolls, minRarity, maxRarity, special)) {
            remove_all(specialRolls, special.EvolutionAbilityId);
            ++attempts;
            evolutionChoices.push_back(special);
            continue;
        }
        float roll = rnd.nextFloat(0.0f, 100.0f);
        WeightedEvolutions* source = &upgrades;
        bool reWeight = true;
        if ((upgrades.empty() || upgradeChance < roll) && !newEvolutions.empty()) {
            source = &newEvolutions;
            reWeight = false;
        }
        ++attempts;
        EvolutionUpgradeData up = PickEvolutionUpgrade(evolutionHandler, *source, reWeight, ws->EvolutionUpgradeReweightingChance, minRarity, maxRarity);
        if (up.EvolutionAbilityId == 0) continue;
        remove_all(*source, up.EvolutionAbilityId);
        evolutionChoices.push_back(up);
    }
    shuffle_deterministic(evolutionChoices, rnd);
}

} // namespace crab
