#include "../../meta/achievements.h"
#include "affinities.h"
#include "evolution.h"
#include "../stats/world_stats.h"
#include "../world_events.h"
#include "../../../engine/data/assets.h"
#include <limits.h>
#include <algorithm>

namespace crab {

// ======================================================================= EAffinityExt
const std::vector<int>& EAffinityExt::AllAffinities() {
    static std::vector<int> all;
    if (all.empty()) {
        static const int values[] = { 0, 1, 2, 3, 4, 5, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69,
                                      70, 71, 72, 73, 74, 75, 76, 77, 78 };
        all.assign(values, values + CRAB_ARRAY_COUNT(values));
    }
    return all;
}

// ======================================================================= AffinityMappings
CRAB_DEFINE_SO(AffinityMappings, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(AffinityMappings, "World.Evolutions.Affinities.AffinityMappings")

AffinityMappings::AffinityMappings()
    : _scoreIncreasePerPrimaryLinkedAffinity(0), _scoreIncreasePerHiddenLinkedAffinity(0), _scoreMultiplierPerEvoStatDrivenAffinityGrowth(0),
      _affinityPointToPercentageMultiplier(0), _neutralAffinityPercentageIncreasePerLevelUp(0), _defaultApexRankIncreaseWithNoAffinitiesOnEvolution(0) {}

AffinityMappings* AffinityMappings::Instance() {
    static AffinityMappings* s = 0;
    if (!s) s = load_so<AffinityMappings>(GlobalGameData::ref("_affinityMappings"));
    return s;
}

void AffinityMappings::load(const Node& d) {
    static const Key kPrim("_scoreIncreasePerPrimaryLinkedAffinity"), kHid("_scoreIncreasePerHiddenLinkedAffinity"),
        kStat("_scoreMultiplierPerEvoStatDrivenAffinityGrowth"), kPct("_affinityPointToPercentageMultiplier"),
        kNeutral("_neutralAffinityPercentageIncreasePerLevelUp"), kMap("_affinityMappings"),
        kApexDef("_defaultApexRankIncreaseWithNoAffinitiesOnEvolution"), kName("_nameLocKey"), kFacing("_isPlayerFacing"),
        kDesc("_descriptionLocKey"), kIcon("_icon"), kApex("_apexRankIncrease");
    _scoreIncreasePerPrimaryLinkedAffinity = d[kPrim].asInt();
    _scoreIncreasePerHiddenLinkedAffinity = d[kHid].asInt();
    _scoreMultiplierPerEvoStatDrivenAffinityGrowth = d[kStat].asInt();
    _affinityPointToPercentageMultiplier = d[kPct].asFloat();
    _neutralAffinityPercentageIncreasePerLevelUp = d[kNeutral].asFloat();
    _defaultApexRankIncreaseWithNoAffinitiesOnEvolution = d[kApexDef].asFloat();
    SerializedDict m;
    m.load(d[kMap]);
    _affinityMappings.clear();
    for (u32 i = 0; i < m.size(); ++i) {
        Node v = m.values.at(i);
        AffinityDataEntry e;
        e.nameLocKey.load(v[kName]);
        e.isPlayerFacing = v[kFacing].asBool();
        e.descriptionLocKey.load(v[kDesc]);
        e.icon = v[kIcon].asRef();
        e.apexRankIncrease = v[kApex].asFloat();
        _affinityMappings[m.keys.i32(i)] = e;
    }
}

const std::vector<int>& AffinityMappings::PrimaryPickableAffinities() {
    static std::vector<int> v;
    if (v.empty())
        for (int a = Affinity_None; a <= Affinity_Gregarious; ++a) v.push_back(a);
    return v;
}

const std::vector<int>& AffinityMappings::HiddenPickableAffinities() {
    // C#-ok: _hiddenPickableAffinities (the static list)
    static std::vector<int> v;
    if (v.empty()) {
        const std::vector<int>& all = EAffinityExt::AllAffinities();
        const std::vector<int>& primary = PrimaryPickableAffinities();
        for (u32 i = 0; i < all.size(); ++i)
            if (all[i] == Affinity_None || std::find(primary.begin(), primary.end(), all[i]) == primary.end()) v.push_back(all[i]);
    }
    return v;
}

const AffinityDataEntry* AffinityMappings::GetEntry(int affinity) const {
    std::map<int, AffinityDataEntry>::const_iterator it = _affinityMappings.find(affinity);
    return it != _affinityMappings.end() ? &it->second : 0;
}

const LocalizedStringRef* AffinityMappings::GetName(int affinity) const {
    const AffinityDataEntry* e = GetEntry(affinity);
    return e ? &e->nameLocKey : 0;
}

const LocalizedStringRef* AffinityMappings::GetDescription(int affinity) const {
    const AffinityDataEntry* e = GetEntry(affinity);
    return e ? &e->descriptionLocKey : 0;
}

Sprite* AffinityMappings::GetIcon(int affinity) const {
    const AffinityDataEntry* e = GetEntry(affinity);
    return e && !e->icon.isNull() ? assets().load<Sprite>(e->icon) : 0;
}

// a primary affinity's apex rank increase
bool AffinityMappings::TryGetApexScoreForAffinity(int primaryAffinity, float& apexRankIncrease) const {
    const std::vector<int>& primary = PrimaryPickableAffinities();
    if (primaryAffinity != Affinity_None && std::find(primary.begin(), primary.end(), primaryAffinity) != primary.end()) {
        const AffinityDataEntry* e = GetEntry(primaryAffinity);
        if (e) {
            apexRankIncrease = e->apexRankIncrease;
            return true;
        }
        return false;
    }
    apexRankIncrease = 0;
    return false;
}

// ======================================================================= AffinityPointsSnapshot
void AffinityPointsSnapshot::SetOptionalPointRange(bool hasRange, int min, int max) {
    m_hasPointRange = hasRange;
    m_pointRangeMin = min;
    m_pointRangeMax = max;
}

void AffinityPointsSnapshot::SetRangeToGameplayState() {
    SetOptionalPointRange(true, MIN_AFFINITY_POINTS_IN_GAMEPLAY, MAX_AFFINITY_POINTS_IN_GAMEPLAY);
}

int AffinityPointsSnapshot::MinRange() const { return m_hasPointRange ? m_pointRangeMin : INT_MIN; }
int AffinityPointsSnapshot::MaxRange() const { return m_hasPointRange ? m_pointRangeMax : INT_MAX; }

int AffinityPointsSnapshot::Clamp(int value) const {
    int lo = MinRange(), hi = MaxRange();
    return value < lo ? lo : (value > hi ? hi : value);
}

bool AffinityPointsSnapshot::IsRealCurrentWorldStatsAffinityPoints() const {
    WorldStats* ws = WorldStats::Instance();
    return ws && ws->CurrentAffinityPoints() == this;
}

int AffinityPointsSnapshot::GetAffinityScore(int affinity) const {
    if (affinity == Affinity_None) return 0;
    std::map<int, int>::const_iterator it = _affinityModifiers.find(affinity);
    return it != _affinityModifiers.end() ? it->second : 0;
}

// the run's points report their changes (AffinityPointChanged); increases count towards the affinity achievements
void AffinityPointsSnapshot::OnScoreChanged(int affinity, int reportedValue, int achievementIncrease) {
    if (!IsRealCurrentWorldStatsAffinityPoints()) return;
    if (achievementIncrease > 0) TryUnlockAchievements(affinity, achievementIncrease);
    WorldEvents::AffinityPointChanged.invoke(affinity, reportedValue);
}

void AffinityPointsSnapshot::SetAffinityScore(int affinity, int value) {
    // C#-ok: OptionalPointRange (Clamp)
    if (affinity == Affinity_None) return;
    int previous = GetAffinityScore(affinity);
    _affinityModifiers[affinity] = Clamp(value);
    OnScoreChanged(affinity, value, value - previous);
}

void AffinityPointsSnapshot::AddAffinityScore(int affinity, int value) {
    // C#-ok: OptionalPointRange (Clamp)
    if (affinity == Affinity_None) return;
    int sum = GetAffinityScore(affinity) + value;
    _affinityModifiers[affinity] = Clamp(sum);
    if (!IsRealCurrentWorldStatsAffinityPoints()) return;
    TryUnlockAchievements(affinity, value);
    WorldEvents::AffinityPointChanged.invoke(affinity, sum);
}

// an evolution level: its two primary linked affinities, then its hidden ones
void AffinityPointsSnapshot::AddAffinityScore(const EvolutionAbilityIdInformationEntry* evolutionAbilityData) {
    AffinityMappings* mappings = AffinityMappings::Instance();
    if (!mappings || !evolutionAbilityData) return;
    int primary = mappings->_scoreIncreasePerPrimaryLinkedAffinity;
    AddAffinityScore(evolutionAbilityData->primaryLinkedAffinity1, primary);
    AddAffinityScore(evolutionAbilityData->primaryLinkedAffinity2, primary);
    int hidden = mappings->_scoreIncreasePerHiddenLinkedAffinity;
    if (hidden == 0) return;
    for (u32 i = 0; i < evolutionAbilityData->hiddenLinkedAffinities.size(); ++i)
        AddAffinityScore(evolutionAbilityData->hiddenLinkedAffinities[i], hidden);
}

void AffinityPointsSnapshot::AddAffinityScore(const SpecializationAbilityIdInformationEntry* specializationData) {
    AffinityMappings* mappings = AffinityMappings::Instance();
    if (!mappings) return;
    int hidden = mappings->_scoreIncreasePerHiddenLinkedAffinity;
    if (hidden == 0 || !specializationData) return;
    for (u32 i = 0; i < specializationData->hiddenLinkedAffinities.size(); ++i)
        AddAffinityScore(specializationData->hiddenLinkedAffinities[i], hidden);
}

// each affinity's growth times the score multiplier
void AffinityPointsSnapshot::AddAffinityScoresRange(const Node& additionalAffinityGrowths) {
    AffinityMappings* mappings = AffinityMappings::Instance();
    if (!mappings) return;
    static const Key kK("m_keys"), kV("m_values"), kGrowth("_growth");
    Node keys = additionalAffinityGrowths[kK], vals = additionalAffinityGrowths[kV];
    for (u32 i = 0; i < keys.size() && i < vals.size(); ++i)
        AddAffinityScore(keys.i32(i), vals.at(i)[kGrowth].asInt() * mappings->_scoreMultiplierPerEvoStatDrivenAffinityGrowth);
}

// the five primary affinities' point totals (EAchievement 710-714)
void AffinityPointsSnapshot::TryUnlockAchievements(int affinity, int value) {
    AchievementsRuntimeManager* arm = AchievementsRuntimeManager::instance();
    if (!arm || affinity < 1 || affinity > 5) return;
    arm->AddProgress(709 + affinity, value, false);
}

void AffinityPointsSnapshot::ResetStatsToDefault() {
    // C#-ok: OptionalPointRange (Clamp)
    std::vector<int> keys;
    for (std::map<int, int>::const_iterator it = _affinityModifiers.begin(); it != _affinityModifiers.end(); ++it) keys.push_back(it->first);
    for (u32 i = 0; i < keys.size(); ++i) {
        if (keys[i] == Affinity_None) continue;
        int previous = _affinityModifiers[keys[i]];
        _affinityModifiers[keys[i]] = Clamp(0);
        if (!IsRealCurrentWorldStatsAffinityPoints()) return;
        if (previous < 0) TryUnlockAchievements(keys[i], -previous);
        WorldEvents::AffinityPointChanged.invoke(keys[i], 0);
    }
}

} // namespace crab
