// World.Evolutions.Affinities: the creature's affinity points.  Every evolution level adds points to its primary
// linked affinities (Predator, Prey, Trickster, Imposing, Gregarious) and its hidden ones; the evolution choices
// lean towards the affinities with the most points, and the primary affinities' apex rank increases make up the
// player's apex rank.
//
//   AffinityMappings        -> per affinity: name, description, icon, apex rank increase; the score steps
//   AffinityPointsSnapshot  -> the points per affinity (WorldStats.CurrentAffinityPoints is the run's)
#ifndef CRAB_AFFINITIES_H
#define CRAB_AFFINITIES_H

#include "../../core/csharp.h"
#include "../../../engine/ui/localization.h"
#include <map>
#include <vector>

namespace crab {

struct EvolutionAbilityIdInformationEntry;
struct SpecializationAbilityIdInformationEntry;

enum EAffinity {
    Affinity_None = 0, Affinity_Predator = 1, Affinity_Prey = 2, Affinity_Trickster = 3, Affinity_Imposing = 4, Affinity_Gregarious = 5,
    Affinity_Stun = 50, Affinity_SelfDamage = 51, Affinity_Poison = 52, Affinity_Speed = 53, Affinity_HealthDrops = 54,
    Affinity_DamageReturn = 55, Affinity_SmallSynergySmol = 56, Affinity_SmallSynergyElusive = 57, Affinity_Charmed = 58,
    Affinity_Plating = 59, Affinity_Secretion = 60, Affinity_MaxHP = 61, Affinity_QuickAttacks = 62, Affinity_BigSynergyChonky = 63,
    Affinity_BigSynergyMass = 64, Affinity_Carcinization = 65, Affinity_Burrower = 66, Affinity_Stoner1 = 67, Affinity_Stoner2 = 68,
    Affinity_Omnivore1 = 69, Affinity_Omnivore2 = 70, Affinity_Omnivore3 = 71, Affinity_Mushrooms = 72, Affinity_Water = 73,
    Affinity_Tracked = 74, Affinity_Diurnal = 75, Affinity_Nocturnal = 76, Affinity_FeedingSpeed = 77, Affinity_FeedingSpeed2 = 78
};

struct EAffinityExt {
    static const std::vector<int>& AllAffinities();
    static bool IsPrimaryAffinity(int affinity) { return affinity > 0 && affinity < 6; }
    // EAffinityExt.PrimaryAffinities
    static const std::vector<int>& PrimaryAffinities() {
        static std::vector<int> s;
        if (s.empty())
            for (int a = 1; a < 6; ++a) s.push_back(a);
        return s;
    }
};

struct AffinityDataEntry {
    LocalizedStringRef nameLocKey, descriptionLocKey;
    bool isPlayerFacing;
    ObjRef icon;
    float apexRankIncrease;
    AffinityDataEntry() : isPlayerFacing(false), apexRankIncrease(0) {}
};

class AffinityMappings : public ScriptableObject {
    CRAB_DECLARE_SO(AffinityMappings)
public:
    AffinityMappings();
    static AffinityMappings* Instance();
    void load(const Node& d);
    // None and the five primary affinities / every other one (None included)
    static const std::vector<int>& PrimaryPickableAffinities();
    static const std::vector<int>& HiddenPickableAffinities();
    const AffinityDataEntry* GetEntry(int affinity) const;
    const LocalizedStringRef* GetName(int affinity) const;
    const LocalizedStringRef* GetDescription(int affinity) const;
    Sprite* GetIcon(int affinity) const;
    bool TryGetApexScoreForAffinity(int primaryAffinity, float& apexRankIncrease) const;

    int _scoreIncreasePerPrimaryLinkedAffinity;
    int _scoreIncreasePerHiddenLinkedAffinity;
    int _scoreMultiplierPerEvoStatDrivenAffinityGrowth;
    float _affinityPointToPercentageMultiplier;
    float _neutralAffinityPercentageIncreasePerLevelUp;
    float _defaultApexRankIncreaseWithNoAffinitiesOnEvolution;
    std::map<int, AffinityDataEntry> _affinityMappings;
};

class AffinityPointsSnapshot {
public:
    enum { MIN_AFFINITY_POINTS_IN_GAMEPLAY = -99, MAX_AFFINITY_POINTS_IN_GAMEPLAY = 99 };
    AffinityPointsSnapshot() : m_hasPointRange(false), m_pointRangeMin(0), m_pointRangeMax(0) {}
    // C#: get_OptionalPointRange, set_OptionalPointRange
    void SetOptionalPointRange(bool hasRange, int min = 0, int max = 0);
    void SetRangeToGameplayState();
    bool IsRealCurrentWorldStatsAffinityPoints() const;
    int GetAffinityScore(int affinity) const;
    void SetAffinityScore(int affinity, int value);
    void AddAffinityScore(int affinity, int value);
    void AddAffinityScore(const EvolutionAbilityIdInformationEntry* evolutionAbilityData);
    void AddAffinityScore(const SpecializationAbilityIdInformationEntry* specializationData);
    // an evolution's additional affinity growths (only their affinities count)
    // an evolution data's AdditionalAffinityGrowths (an AffinityGrowthDictionary: EAffinity -> { _growth })
    void AddAffinityScoresRange(const Node& additionalAffinityGrowths);
    AffinityPointsSnapshot Clone() const {
        // C#-ok: _affinityModifiers (the copy)
        return *this;
    }
    // C#-ok: GenerateSerializableValues, GenerateFromSerializedState (a saved creature's scores: written by
    // SaveableCreature::GenerateSavableCreature, read back by the codex's creations)
    void ResetStatsToDefault();
private:
    int MinRange() const;
    int MaxRange() const;
    int Clamp(int value) const;
    void OnScoreChanged(int affinity, int reportedValue, int achievementIncrease);
    void TryUnlockAchievements(int affinity, int value);
    bool m_hasPointRange;
    int m_pointRangeMin, m_pointRangeMax;
    std::map<int, int> _affinityModifiers;
};

} // namespace crab

#endif
