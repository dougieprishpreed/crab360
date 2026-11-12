#include "genetics.h"
#include "runtime_data.h"
#include "achievements.h"
#include "challenges.h"
#include "meta_enums.h"
#include "../world/world_events.h"
#include "../world/track_run_data.h"
#include "../../engine/data/assets.h"
#include "../../engine/scene/world.h"
#include <algorithm>

namespace crab {

CRAB_DEFINE_COMPONENT(AGeneticRuntimeLogic, Component)
CRAB_DEFINE_COMPONENT(GeneticsRuntimeManager, Component)
CRAB_REGISTER_SCRIPT(GeneticsRuntimeManager, "Unlockables.Genetics.GeneticsRuntimeManager")

// ======================================================================= GeneticUnlockableInfoEntry
void GeneticUnlockableInfoEntry::load(const Node& objectRoot, const Node& d) {
    AUnlockableInfoEntry::load(objectRoot, d);
    static const Key kHidden("_isHiddenInCurrentBuild"), kBanned("_bannedGenetics"), kLogic("_runtimeLogicPrefab");
    _isHiddenInCurrentBuild = d[kHidden].asBool();
    _bannedGenetics.clear();
    Node banned = d[kBanned];
    for (u32 i = 0; i < banned.size(); ++i) _bannedGenetics.push_back(banned.i32(i));
    _runtimeLogicPrefab = d[kLogic].asRef();
}

// ======================================================================= GeneticsRuntimeManager
void GeneticsRuntimeManager::load(LoadContext&, const Node& d) {
    static const Key kData("_data"), kMin("_minNumberOfGeneticsNeededForSplicing"), kTitle("_newGeneticRewardTitle"), kOrder("_geneticsOrderInGeneticsPickerData"),
        kPrioritised("_prioritisedOrder"), kHidden("_hiddenInfoEntry");
    Node holder = assets().node(d[kData].asRef());
    _data.load(holder);
    delete _hiddenInfoEntry;
    _hiddenInfoEntry = new GeneticUnlockableInfoEntry();
    _hiddenInfoEntry->load(holder, holder[kHidden]);
    _minNumberOfGeneticsNeededForSplicing = d[kMin].asInt(4);
    _newGeneticRewardTitle.load(d[kTitle]);
    _prioritisedOrder.clear();
    Node order = assets().node(d[kOrder].asRef())[kPrioritised];
    for (u32 i = 0; i < order.size(); ++i) _prioritisedOrder.push_back(order.i32(i));
}

void GeneticsRuntimeManager::ContinueAwake() {
    WorldEvents::GeneticsConfirmed.add<GeneticsRuntimeManager, &GeneticsRuntimeManager::OnGeneticsConfirmed>(this);
    WorldEvents::GameplayEnded.add<GeneticsRuntimeManager, &GeneticsRuntimeManager::OnGameplayEnded>(this);
    WorldEvents::PlayerWon.add<GeneticsRuntimeManager, &GeneticsRuntimeManager::OnPlayerWon>(this);
    SaveManager::Instance().OnLoadedSaveData.TriggerWhenReady<GeneticsRuntimeManager, &GeneticsRuntimeManager::OnSaveDataReady>(this);
}

void GeneticsRuntimeManager::ContinueOnDestroy() {
    WorldEvents::GeneticsConfirmed.remove<GeneticsRuntimeManager, &GeneticsRuntimeManager::OnGeneticsConfirmed>(this);
    WorldEvents::GameplayEnded.remove<GeneticsRuntimeManager, &GeneticsRuntimeManager::OnGameplayEnded>(this);
    WorldEvents::PlayerWon.remove<GeneticsRuntimeManager, &GeneticsRuntimeManager::OnPlayerWon>(this);
    UnbindSplicing();
}

// splicing unlocks after a run with enough genetics unlocked (checked at each run's end until then)
void GeneticsRuntimeManager::OnSaveDataReady() {
    if (SaveManager::Instance().CurrentCoreSaveData.HasUnlockedSplicing || m_splicingBound) return;
    WorldEvents::PlayerWon.add<GeneticsRuntimeManager, &GeneticsRuntimeManager::TryUnlockSplicing>(this);
    WorldEvents::PlayerLost.add<GeneticsRuntimeManager, &GeneticsRuntimeManager::TryUnlockSplicing>(this);
    m_splicingBound = true;
}

void GeneticsRuntimeManager::UnbindSplicing() {
    if (!m_splicingBound) return;
    WorldEvents::PlayerWon.remove<GeneticsRuntimeManager, &GeneticsRuntimeManager::TryUnlockSplicing>(this);
    WorldEvents::PlayerLost.remove<GeneticsRuntimeManager, &GeneticsRuntimeManager::TryUnlockSplicing>(this);
    m_splicingBound = false;
}

// C#-ok: Config.IsConferenceModeEnabled (a PC show build)
bool GeneticsRuntimeManager::IsSplicingUnlocked() const { return SaveManager::Instance().CurrentCoreSaveData.HasUnlockedSplicing; }

// the run's genetics' logics (the second one when spliced)
void GeneticsRuntimeManager::OnGeneticsConfirmed() {
    const RunData& run = RuntimeDataManager::Run();
    SetupGenetic(_initialGeneticRuntimeLogic, run.Genetic_1);
    if (run.Genetic_2.hasValue) SetupGenetic(_secondGeneticRuntimeLogic, run.Genetic_2.value);
    WorldEvents::TriggerWhenGameReady.TriggerWhenReady<GeneticsRuntimeManager, &GeneticsRuntimeManager::OnGameReady>(this);
}

void GeneticsRuntimeManager::SetupGenetic(AGeneticRuntimeLogic*& runtimeLogic, int genetic) {
    runtimeLogic = 0;
    if (EGeneticExt::IsPlaceholder(genetic)) return;
    GeneticUnlockableInfoEntry* info = 0;
    if (!_data.TryGetData(genetic, info) || !info) {
        CRAB_LOG("[GeneticsRuntimeManager] No data registered for %d\n", genetic);
        return;
    }
    if (info->_runtimeLogicPrefab.pathId == 0) return;
    _recentlyUnlockedGenetics.erase(genetic);
    GameObject* go = world().instantiate(info->_runtimeLogicPrefab, transform());
    runtimeLogic = go ? go->getComponent<AGeneticRuntimeLogic>() : 0;
    if (runtimeLogic) runtimeLogic->TriggerOnGameBeingSetup();
}

void GeneticsRuntimeManager::OnGameReady() {
    if (_initialGeneticRuntimeLogic) _initialGeneticRuntimeLogic->TriggerOnGameReady();
    if (_secondGeneticRuntimeLogic) _secondGeneticRuntimeLogic->TriggerOnGameReady();
}

void GeneticsRuntimeManager::OnGameplayEnded() {
    if (_initialGeneticRuntimeLogic) _initialGeneticRuntimeLogic->TriggerOnGameEnded();
    if (_secondGeneticRuntimeLogic) _secondGeneticRuntimeLogic->TriggerOnGameEnded();
    if (_initialGeneticRuntimeLogic) world().destroy(_initialGeneticRuntimeLogic->gameObject());
    _initialGeneticRuntimeLogic = 0;
    if (_secondGeneticRuntimeLogic) world().destroy(_secondGeneticRuntimeLogic->gameObject());
    _secondGeneticRuntimeLogic = 0;
    TryUnlockAllGeneticsAchievement();
}

void GeneticsRuntimeManager::TryUnlockSplicing(int) {
    CoreSaveDataSnapshot& core = SaveManager::Instance().CurrentCoreSaveData;
    if (core.HasUnlockedSplicing) return;
    std::vector<int> list;
    if (_minNumberOfGeneticsNeededForSplicing <= GetUnlockedGenetics(list)) {
        core.HasUnlockedSplicing = true;
        UnbindSplicing();
    }
}

// EAchievement 940: every genetic unlocked; 943: every genetic beaten (at any pressure)
void GeneticsRuntimeManager::TryUnlockAllGeneticsAchievement() {
    AchievementsRuntimeManager* a = AchievementsRuntimeManager::instance();
    if (!a || (a->IsUnlocked(940) && a->IsUnlocked(943))) return;
    int inGame = GetNumGeneticsInGame();
    std::vector<int> list;
    if (inGame <= GetUnlockedGenetics(list)) {
        a->AddProgress(940, 1, false);
        int beaten = 0;
        for (u32 i = 0; i < list.size(); ++i) {
            std::map<int, GeneticSavableData>::const_iterator it = _savedData.find(list[i]);
            if (it != _savedData.end() && it->second.HighestDifficultyBeatenOn.hasValue) ++beaten;
        }
        if (inGame <= beaten) a->AddProgress(943, 1, false);
    }
}

// a regular win marks the pressure beaten with the run's genetics; EAchievement 15: Spawn of Chaos above pressure 9;
// 20: a win without dealing damage
void GeneticsRuntimeManager::OnPlayerWon(int endReason) {
    const RunData& run = RuntimeDataManager::Run();
    if (run.Challenge != 0 || endReason == RunEndReason_ManuallyEndedEndless) return;
    MarkHighestUnlockedDifficulty(run.Genetic_1, run.Difficulty);
    if (run.Genetic_2.hasValue) MarkHighestUnlockedDifficulty(run.Genetic_2.value, run.Difficulty);
    AchievementsRuntimeManager* a = AchievementsRuntimeManager::instance();
    if (!a) return;
    if (run.Genetic_1 == Genetic_SpawnOfChaos && 9 < run.Difficulty) a->AddProgress(15, 1, false);
    TrackRunData* track = TrackRunData::instance();
    if (track && track->GetTotalDamageDealtByPlayer() <= 0.0f) a->AddProgress(20, 1, false);
}

void GeneticsRuntimeManager::MarkHighestUnlockedDifficulty(int genetic, int sessionDifficulty) {
    GeneticSavableData& d = GetOrCreateSavedData(genetic);
    if (!d.HighestDifficultyBeatenOn.hasValue || d.HighestDifficultyBeatenOn.value < sessionDifficulty) d.HighestDifficultyBeatenOn = NullableInt(sessionDifficulty);
}

NullableInt GeneticsRuntimeManager::GetHighestDifficultyBeatenWithGenetic(int genetic) const {
    std::map<int, GeneticSavableData>::const_iterator it = _savedData.find(genetic);
    return it == _savedData.end() ? NullableInt() : it->second.HighestDifficultyBeatenOn;
}

bool GeneticsRuntimeManager::IsUsingGenetic(int genetic) {
    const RunData& run = RuntimeDataManager::Run();
    if (run.Genetic_1 == genetic) return true;
    return run.Genetic_2.hasValue && run.Genetic_2.value == genetic;
}

GeneticUnlockableInfoEntry* GeneticsRuntimeManager::GetData(int type) const {
    if (IsHiddenInCurrentBuild(type)) return _hiddenInfoEntry;
    GeneticUnlockableInfoEntry* d = 0;
    if (!_data.TryGetData(type, d)) CRAB_LOG("[GeneticsRuntimeManager] EGenetic %d not yet supported\n", type);
    return d;
}

// no progress in a challenge, in exploration or for a hidden genetic; an unlock is "recently unlocked" until chosen
bool GeneticsRuntimeManager::AddProgress(int achievement, int amount, bool forceAllowUnlockingInExplorationMode) {
    if (ChallengeRuntimeManager::IsInChallengeRun() || RuntimeDataManager::IsInExplorationModeRun() || IsHiddenInCurrentBuild(achievement)) return false;
    bool unlocked = AUnlockableRuntimeManager<GeneticsRuntimeManager, GeneticUnlockableInfoEntry, GeneticSavableData>::AddProgress(achievement, amount,
                                                                                                                               forceAllowUnlockingInExplorationMode);
    if (unlocked) _recentlyUnlockedGenetics.insert(achievement);
    return unlocked;
}

// C#-ok: RemoteConfigManager.BannedGenetics (remote config: none banned)
bool GeneticsRuntimeManager::IsHiddenInCurrentBuild(int genetic) const {
    if (EGeneticExt::IsPlaceholder(genetic)) return true;
    GeneticUnlockableInfoEntry* d = 0;
    if (!_data.TryGetData(genetic, d) || !d) {
        CRAB_LOG("[GeneticsRuntimeManager] EGenetic %d not yet supported\n", genetic);
        return true;
    }
    return d->_isHiddenInCurrentBuild;
}

int GeneticsRuntimeManager::GetUnlockedGenetics(std::vector<int>& unlockedGenetics) const {
    unlockedGenetics.clear();
    u32 n = 0;
    const EnumValue* all = EGenetic_values(n);
    for (u32 i = 0; i < n; ++i) {
        int genetic = all[i].value;
        if (EGeneticExt::IsPlaceholder(genetic) || IsHiddenInCurrentBuild(genetic)) continue;
        if (!IsUnlocked(genetic) || IsBannedByCurrentChallenge(genetic)) continue;
        unlockedGenetics.push_back(genetic);
    }
    return (int)unlockedGenetics.size();
}

int GeneticsRuntimeManager::GetNumGeneticsInGame() const {
    int n = 0;
    u32 count = 0;
    const EnumValue* all = EGenetic_values(count);
    for (u32 i = 0; i < count; ++i)
        if (!EGeneticExt::IsPlaceholder(all[i].value) && !IsHiddenInCurrentBuild(all[i].value)) ++n;
    return n;
}

bool GeneticsRuntimeManager::IsBannedByCurrentChallenge(int genetic) const { return IsBannedByChallenge(RuntimeDataManager::Run().Challenge, genetic); }

bool GeneticsRuntimeManager::IsBannedByChallenge(int challenge, int genetic) const {
    if (challenge == 0) return false;
    ChallengeRuntimeManager* crm = ChallengeRuntimeManager::instance();
    const std::vector<int>* banned = crm ? crm->GetBannedGenetics(challenge) : 0;
    return banned && std::find(banned->begin(), banned->end(), genetic) != banned->end();
}

bool GeneticsRuntimeManager::TryGetRecentlyUnlockedGenetics(std::vector<int>& recentlyUnlockedGenetics) const {
    recentlyUnlockedGenetics.assign(_recentlyUnlockedGenetics.begin(), _recentlyUnlockedGenetics.end());
    return !recentlyUnlockedGenetics.empty();
}

// the picker's order: the prioritised ones first (in that order), then by the enum
int GeneticsRuntimeManager::SortGeneticsByPrioritisedOrder(int x, int y) const {
    int ix = -1, iy = -1;
    for (u32 i = 0; i < _prioritisedOrder.size(); ++i) {
        if (_prioritisedOrder[i] == x) ix = (int)i;
        if (_prioritisedOrder[i] == y) iy = (int)i;
    }
    if (ix >= 0) {
        if (iy < 0) return -1;
        return ix < iy ? -1 : ix > iy ? 1 : 0;
    }
    if (iy >= 0) return 1;
    return x < y ? -1 : x > y ? 1 : 0;
}

} // namespace crab
