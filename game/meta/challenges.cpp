#include "challenges.h"
#include "runtime_data.h"
#include "achievements.h"
#include "genetics.h"
#include "meta_enums.h"
#include "../world/world_events.h"
#include "../world/stats/world_stats.h"
#include "../../engine/data/assets.h"
#include "../../engine/scene/world.h"
#include <algorithm>

namespace crab {

CRAB_DEFINE_COMPONENT(AChallengeRuntimeLogic, Component)
CRAB_DEFINE_COMPONENT(ChallengeRuntimeManager, Component)
CRAB_REGISTER_SCRIPT(ChallengeRuntimeManager, "Unlockables.Challenges.ChallengeRuntimeManager")

// ======================================================================= ChallengeTreeStructure
// C#: ChallengeRuntimeManager.get_ChallengeTreeStructure
const ChallengeTreeStructure* ChallengeTreeStructure::Instance() {
    static ChallengeTreeStructure s;
    static bool loaded = false;
    if (!loaded) {
        loaded = true;
        static const Key kTiers("_tiers"), kAch("_tierLinkedAchievement"), kDiff("_pressureLevelDifficulty"), kCh("_challenges");
        Node tiers = GlobalGameData::field("_challengeTreeStructure")[kTiers];
        for (Node::Iter it = tiers.iter(); it.valid(); it.next()) {
            TierStructure t;
            t._tierLinkedAchievement = it.value()[kAch].asInt();
            t._pressureLevelDifficulty = it.value()[kDiff].asInt();
            Node ch = it.value()[kCh];
            for (u32 i = 0; i < ch.size(); ++i) t._challenges.push_back(ch.i32(i));
            s._tiers.push_back(t);
        }
    }
    return &s;
}

// C#-ok: RemoteConfigManager.BannedChallenges (remote config: none banned)
bool ChallengeTreeStructure::TryGetTierIndexAssociatedToChallenge(int challenge, int& tierIndex) const {
    for (u32 i = 0; i < _tiers.size(); ++i)
        for (u32 k = 0; k < _tiers[i]._challenges.size(); ++k)
            if (_tiers[i]._challenges[k] == challenge) {
                tierIndex = (int)i;
                return true;
            }
    tierIndex = -1;
    return false;
}

bool ChallengeTreeStructure::TryGetTierAssociatedToChallenge(int challenge, const TierStructure*& tier) const {
    int index = 0;
    if (!TryGetTierIndexAssociatedToChallenge(challenge, index)) {
        tier = 0;
        return false;
    }
    tier = &_tiers[index];
    return true;
}

// ======================================================================= ChallengeUnlockableInfoEntry
static void load_int_list(const Node& n, std::vector<int>& out) {
    out.clear();
    for (u32 i = 0; i < n.size(); ++i) out.push_back(n.i32(i));
}

void ChallengeUnlockableInfoEntry::load(const Node& objectRoot, const Node& d) {
    AUnlockableInfoEntry::load(objectRoot, d);
    static const Key kExtra("_extraDetailsLocKey"), kBanEvoKeys("_bannedEvolutionDetailsLocKeys"), kBanGenKeys("_bannedGeneticsDetailsLocKeys"),
        kPerceived("_perceivedDifficulty"), kBanEvo("_bannedEvolutions"), kBanSpec("_bannedSpecialisations"), kBanGen("_bannedGenetics"), kBanPoi("_bannedPois"),
        kHidden("_isHiddenInCurrentBuild"), kLogic("_runtimeLogicPrefab");
    _extraDetailsLocKey.load(d[kExtra]);
    _bannedEvolutionDetailsLocKeys.clear();
    for (Node::Iter it = d[kBanEvoKeys].iter(); it.valid(); it.next()) {
        LocalizedStringRef r;
        r.load(it.value());
        _bannedEvolutionDetailsLocKeys.push_back(r);
    }
    _bannedGeneticsDetailsLocKeys.clear();
    for (Node::Iter it = d[kBanGenKeys].iter(); it.valid(); it.next()) {
        LocalizedStringRef r;
        r.load(it.value());
        _bannedGeneticsDetailsLocKeys.push_back(r);
    }
    _perceivedDifficulty = d[kPerceived].asInt();
    load_int_list(d[kBanEvo], _bannedEvolutions);
    load_int_list(d[kBanSpec], _bannedSpecialisations);
    load_int_list(d[kBanGen], _bannedGenetics);
    load_int_list(d[kBanPoi], _bannedPois);
    _isHiddenInCurrentBuild = d[kHidden].asBool();
    _runtimeLogicPrefab = d[kLogic].asRef();
}

// ======================================================================= ChallengeRuntimeManager
// C#-ok: _futureContentChallenge, FutureContentChallenge (the holder's placeholder for the coming challenges: none on the console)
void ChallengeRuntimeManager::load(LoadContext&, const Node& d) {
    static const Key kData("_data"), kSprite("_willBeEnabledInNearFutureSprite");
    Node holder = assets().node(d[kData].asRef());
    _data.load(holder);
    static const Key kFuture("_futureContentChallenge");
    m_futureContentChallenge.load(holder, holder[kFuture]);
    _willBeEnabledInNearFutureSprite = d[kSprite].asRef();
}

void ChallengeRuntimeManager::ContinueAwake() {
    // C#: EventBinder.Bind priority 2 (after the difficulties' 1, before the default 1000)
    WorldEvents::BeforePlayerSpawned.add<ChallengeRuntimeManager, &ChallengeRuntimeManager::OnBeforePlayerSpawned>(this, 2);
    WorldEvents::BeforeMapSetupStarted.add<ChallengeRuntimeManager, &ChallengeRuntimeManager::OnBeforeMapSetupStarted>(this, 2);
    WorldEvents::GameplayEnded.add<ChallengeRuntimeManager, &ChallengeRuntimeManager::OnGameplayEnded>(this, 2);
    WorldEvents::PlayerWon.add<ChallengeRuntimeManager, &ChallengeRuntimeManager::OnPlayerWon>(this, 2);
}

void ChallengeRuntimeManager::ContinueOnDestroy() {
    WorldEvents::BeforePlayerSpawned.remove<ChallengeRuntimeManager, &ChallengeRuntimeManager::OnBeforePlayerSpawned>(this);
    WorldEvents::BeforeMapSetupStarted.remove<ChallengeRuntimeManager, &ChallengeRuntimeManager::OnBeforeMapSetupStarted>(this);
    WorldEvents::GameplayEnded.remove<ChallengeRuntimeManager, &ChallengeRuntimeManager::OnGameplayEnded>(this);
    WorldEvents::PlayerWon.remove<ChallengeRuntimeManager, &ChallengeRuntimeManager::OnPlayerWon>(this);
}

bool ChallengeRuntimeManager::IsInChallengeRun() { return RuntimeDataManager::Run().IsChallenge() && exists(); }

bool ChallengeRuntimeManager::IsInChallenge(int challenge) { return exists() && (RuntimeDataManager::Run().Challenge & challenge) != 0; }

// the run's challenge: its logic (a prefab under the manager) hooks into the run
void ChallengeRuntimeManager::OnBeforePlayerSpawned() {
    int type = RuntimeDataManager::Run().Challenge;
    if (type == 0) return;
    ChallengeUnlockableInfoEntry* info = GetData(type);
    if (!info) {
        CRAB_LOG("[ChallengeRuntimeManager] No data registered for %d\n", type);
        return;
    }
    if (info->_runtimeLogicPrefab.pathId == 0) {
        CRAB_LOG("[ChallengeRuntimeManager] challenge %d has no runtime logic\n", type);
        return;
    }
    GameObject* go = world().instantiate(info->_runtimeLogicPrefab, transform());
    _currentChallengeRuntimeLogic = go ? go->getComponent<AChallengeRuntimeLogic>() : 0;
    CRAB_LOG("[ChallengeRuntimeManager] challenge %d: logic %s\n", type, _currentChallengeRuntimeLogic ? _currentChallengeRuntimeLogic->typeInfo()->name : "(none)");
    if (!_currentChallengeRuntimeLogic) return;
    _currentChallengeRuntimeLogic->TriggerOnBeforePlayerSpawned();
    WorldEvents::TriggerWhenGameReady.TriggerWhenReady<ChallengeRuntimeManager, &ChallengeRuntimeManager::OnGameReady>(this);
}

void ChallengeRuntimeManager::OnBeforeMapSetupStarted() {
    if (_currentChallengeRuntimeLogic) _currentChallengeRuntimeLogic->TriggerOnBeforeMapSetupStarted();
}

void ChallengeRuntimeManager::OnGameReady() {
    if (_currentChallengeRuntimeLogic) _currentChallengeRuntimeLogic->TriggerOnGameReady();
}

void ChallengeRuntimeManager::OnGameplayEnded() {
    if (!_currentChallengeRuntimeLogic) return;
    _currentChallengeRuntimeLogic->TriggerOnGameEnded();
    world().destroy(_currentChallengeRuntimeLogic->gameObject());
    _currentChallengeRuntimeLogic = 0;
}

// a regular win above pressure 1 opens the challenges; a challenge win counts its genetic towards finalising it
void ChallengeRuntimeManager::OnPlayerWon(int) {
    const RunData& run = RuntimeDataManager::Run();
    int challenge = run.Challenge;
    if (challenge == 0) {
        CoreSaveDataSnapshot& core = SaveManager::Instance().CurrentCoreSaveData;
        if (!core.HasUnlockedChallenges && 1 < run.Difficulty) {
            core.HasUnlockedChallenges = true;
            core.NewContentNotifications_.ChallengesMainMenu = true;
        }
        return;
    }
    ChallengeSavableData& d = GetOrCreateSavedData(challenge);
    d.HasBeatenChallenge = true;
    ++d.NumTimesBeatenChallenge;
    if (std::find(d._geneticsUsedToBeatChallenge.begin(), d._geneticsUsedToBeatChallenge.end(), run.Genetic_1) == d._geneticsUsedToBeatChallenge.end())
        d._geneticsUsedToBeatChallenge.push_back(run.Genetic_1);
    CheckForChallengeFinalised(challenge);
    TryUnlockAchievements(challenge);
}

// C#-ok: Config.IsConferenceModeEnabled (a PC show build)
bool ChallengeRuntimeManager::AreChallengesUnlocked() const { return SaveManager::Instance().CurrentCoreSaveData.HasUnlockedChallenges; }

bool ChallengeRuntimeManager::IsSpecialisationBanned(int specializationAbilityId) const {
    if (specializationAbilityId == 0 || !IsInChallengeRun()) return false;
    ChallengeUnlockableInfoEntry* info = GetData(RuntimeDataManager::Run().Challenge);
    if (!info) return false;
    return std::find(info->_bannedSpecialisations.begin(), info->_bannedSpecialisations.end(), specializationAbilityId) != info->_bannedSpecialisations.end();
}

PersonalRunRecords* ChallengeRuntimeManager::FetchOrCreatePersonalRunRecords(int challenge) {
    if (challenge == 0) {
        CRAB_LOG("[ChallengeRuntimeManager] Unable to fetch RunRecords for Challenge 0\n");
        return 0;
    }
    return &GetOrCreateSavedData(challenge).PersonalBestRecords;
}

// a challenge beaten with every genetic it allows is finalised (C#-ok: ChallengeFinalisedEvent.Record, analytics)
void ChallengeRuntimeManager::CheckForChallengeFinalised(int challenge) {
    if (!IsFinalised(challenge)) return;
    std::map<int, ChallengeSavableData>::iterator it = _savedData.find(challenge);
    if (it == _savedData.end() || it->second.HasFinalisedChallenge) return;
    it->second.HasFinalisedChallenge = true;
    std::vector<int> list;
    int numChallengesAvailable = GetAvailableChallenges(list);
    int numChallengesFinalised = 0;
    for (int i = 0; i < numChallengesAvailable; ++i)
        if (IsFinalised(list[i])) ++numChallengesFinalised;
    CRAB_LOG("[ChallengeRuntimeManager] Player finalised challenge %d (%d of %d)\n", challenge, numChallengesFinalised, numChallengesAvailable);
}

bool ChallengeRuntimeManager::HasFinalisedAllChallenges(int& numFinalised, int& numAvailable) const {
    std::vector<int> list;
    numAvailable = GetAvailableChallenges(list);
    numFinalised = 0;
    for (int i = 0; i < numAvailable; ++i)
        if (IsFinalised(list[i])) ++numFinalised;
    return numAvailable <= numFinalised;
}

// EAchievement 900: every challenge completed; 901: one finalised; 902: all finalised; each tier's achievement: its
// challenges completed
void ChallengeRuntimeManager::TryUnlockAchievements(int challenge) {
    AchievementsRuntimeManager* a = AchievementsRuntimeManager::instance();
    if (!a) return;
    bool allCompletedDone = a->IsUnlocked(900), oneFinalisedDone = a->IsUnlocked(901), allFinalisedDone = a->IsUnlocked(902);
    const ChallengeTreeStructure* tree = ChallengeTreeStructure::Instance();
    bool tiersDone = true;
    for (u32 i = 0; i < tree->_tiers.size(); ++i)
        if (tree->_tiers[i]._tierLinkedAchievement != 0 && !a->IsUnlocked(tree->_tiers[i]._tierLinkedAchievement)) tiersDone = false;
    if (allCompletedDone && tiersDone && allFinalisedDone && oneFinalisedDone) return;
    std::vector<int> list;
    GetAvailableChallenges(list);
    if (!allCompletedDone) {
        bool all = true;
        for (u32 i = 0; i < list.size(); ++i)
            if (!IsCompleted(list[i])) all = false;
        if (all) a->AddProgress(900, 1, false);
    }
    if (!oneFinalisedDone)
        for (u32 i = 0; i < list.size(); ++i)
            if (IsFinalised(list[i])) {
                a->AddProgress(901, 1, false);
                break;
            }
    if (!allFinalisedDone) {
        bool all = true;
        for (u32 i = 0; i < list.size(); ++i)
            if (!IsFinalised(list[i])) all = false;
        if (all) a->AddProgress(902, 1, false);
    }
    if (!tiersDone) {
        int tierIndex = 0;
        if (tree->TryGetTierIndexAssociatedToChallenge(challenge, tierIndex)) {
            const ChallengeTreeStructure::TierStructure& tier = tree->_tiers[tierIndex];
            bool all = true;
            for (u32 i = 0; i < tier._challenges.size(); ++i) {
                int c = tier._challenges[i];
                if (c == 0) continue;
                ChallengeUnlockableInfoEntry* info = GetData(c);
                if (info && info->_isHiddenInCurrentBuild) continue;
                if (!IsCompleted(c)) all = false;
            }
            if (all && tier._tierLinkedAchievement != 0) a->AddProgress(tier._tierLinkedAchievement, 1, false);
        }
    }
}

bool ChallengeRuntimeManager::AreAllChallengersUnlocked() const {
    AchievementsRuntimeManager* a = AchievementsRuntimeManager::instance();
    const ChallengeTreeStructure* tree = ChallengeTreeStructure::Instance();
    for (u32 i = 0; i < tree->_tiers.size(); ++i) {
        int ach = tree->_tiers[i]._tierLinkedAchievement;
        if (ach != 0 && (!a || !a->IsUnlocked(ach))) return false;
    }
    return true;
}

namespace {
// C#: ChallengeRuntimeManager.SortChallengessByTierOrder
struct ByTierOrder {
    bool operator()(int x, int y) const {
        const ChallengeTreeStructure* tree = ChallengeTreeStructure::Instance();
        int tx = 0, ty = 0;
        tree->TryGetTierIndexAssociatedToChallenge(x, tx);
        tree->TryGetTierIndexAssociatedToChallenge(y, ty);
        if (tx >= 0 && tx == ty) {
            // within a tier, the tier's own order
            const std::vector<int>& list = tree->_tiers[tx]._challenges;
            int ix = 0, iy = 0;
            for (u32 i = 0; i < list.size(); ++i) {
                if (list[i] == x) ix = (int)i;
                if (list[i] == y) iy = (int)i;
            }
            return ix < iy;
        }
        return tx < ty;
    }
};
} // namespace

int ChallengeRuntimeManager::GetAvailableChallenges(std::vector<int>& availableChallenges) const {
    availableChallenges.clear();
    u32 n = 0;
    const EnumValue* all = EChallenge_values(n);
    const ChallengeTreeStructure* tree = ChallengeTreeStructure::Instance();
    for (u32 i = 0; i < n; ++i) {
        int c = all[i].value;
        int tier = -1;
        tree->TryGetTierIndexAssociatedToChallenge(c, tier);
        if (tier >= 0 && c != 0 && std::find(availableChallenges.begin(), availableChallenges.end(), c) == availableChallenges.end())
            availableChallenges.push_back(c);
    }
    std::stable_sort(availableChallenges.begin(), availableChallenges.end(), ByTierOrder());
    return (int)availableChallenges.size();
}

bool ChallengeRuntimeManager::IsHiddenInCurrentBuild(int challenge) const {
    if (challenge == 0) return true;
    ChallengeUnlockableInfoEntry* info = GetData(challenge);
    return info && info->_isHiddenInCurrentBuild;
}

bool ChallengeRuntimeManager::IsCompleted(int challenge) const {
    std::map<int, ChallengeSavableData>::const_iterator it = _savedData.find(challenge);
    return it != _savedData.end() && it->second.HasBeatenChallenge;
}

// completed, and beaten with every genetic it doesn't ban (the placeholders and hidden ones aside)
bool ChallengeRuntimeManager::IsFinalised(int challenge) const {
    if (!IsCompleted(challenge)) return false;
    GeneticsRuntimeManager* g = GeneticsRuntimeManager::instance();
    u32 n = 0;
    const EnumValue* all = EGenetic_values(n);
    for (u32 i = 0; i < n; ++i) {
        int genetic = all[i].value;
        if (EGeneticExt::IsPlaceholder(genetic)) continue;
        if (g && g->IsHiddenInCurrentBuild(genetic)) continue;
        if (g && g->IsBannedByChallenge(challenge, genetic)) continue;
        if (!HasBeatenChallengeWithGenetic(challenge, genetic)) return false;
    }
    return true;
}

int ChallengeRuntimeManager::GetNumTimesBeatenChallenge(int challenge) const {
    std::map<int, ChallengeSavableData>::const_iterator it = _savedData.find(challenge);
    return it == _savedData.end() ? 0 : it->second.NumTimesBeatenChallenge;
}

PersonalRunRecords* ChallengeRuntimeManager::FetchChallengePersonalBestRecords(int challenge) { return &GetOrCreateSavedData(challenge).PersonalBestRecords; }

bool ChallengeRuntimeManager::HasBeatenChallengeWithGenetic(int challenge, int genetic) const {
    std::map<int, ChallengeSavableData>::const_iterator it = _savedData.find(challenge);
    if (it == _savedData.end()) return false;
    const std::vector<int>& list = it->second._geneticsUsedToBeatChallenge;
    return std::find(list.begin(), list.end(), genetic) != list.end();
}

const std::vector<int>* ChallengeRuntimeManager::GetBannedGenetics(int challenge) const {
    ChallengeUnlockableInfoEntry* info = GetData(challenge);
    return info ? &info->_bannedGenetics : 0;
}

const std::vector<int>* ChallengeRuntimeManager::GetBannedEvolutions(int challenge) const {
    ChallengeUnlockableInfoEntry* info = GetData(challenge);
    return info ? &info->_bannedEvolutions : 0;
}

const std::vector<int>* ChallengeRuntimeManager::GetBannedSpecialisations(int challenge) const {
    ChallengeUnlockableInfoEntry* info = GetData(challenge);
    return info ? &info->_bannedSpecialisations : 0;
}

const std::vector<int>* ChallengeRuntimeManager::GetBannedPois(int challenge) const {
    ChallengeUnlockableInfoEntry* info = GetData(challenge);
    return info ? &info->_bannedPois : 0;
}

NullableInt ChallengeRuntimeManager::GetPressureLevelDifficultyAssociatedWithChallenge(int challenge) const {
    const ChallengeTreeStructure::TierStructure* tier = 0;
    if (!ChallengeTreeStructure::Instance()->TryGetTierAssociatedToChallenge(challenge, tier) || !tier) return NullableInt();
    return NullableInt(tier->_pressureLevelDifficulty);
}

bool ChallengeRuntimeManager::IsChallengeTierUnlocked(int challenge) {
    const ChallengeTreeStructure* tree = ChallengeTreeStructure::Instance();
    int tierIndex = 0;
    if (!tree->TryGetTierIndexAssociatedToChallenge(challenge, tierIndex)) {
        CRAB_LOG("[UnlockedChallenge_UnlockableRequirement] No Tier associated with Challenge %d: unable to unlock\n", challenge);
        return false;
    }
    ChallengeRuntimeManager* crm = instance();
    if (!crm) return false;
    if (tierIndex == 0) return crm->AreChallengesUnlocked();
    const ChallengeTreeStructure::TierStructure& previous = tree->_tiers[tierIndex - 1];
    for (u32 i = 0; i < previous._challenges.size(); ++i) {
        int c = previous._challenges[i];
        if (crm->IsCompleted(c) && crm->IsUnlocked(c)) return true;
    }
    NullableInt pressure = crm->GetPressureLevelDifficultyAssociatedWithChallenge(challenge);
    const NullableInt& beaten = SaveManager::Instance().CurrentCoreSaveData.HighestBeatenDifficulty;
    return pressure.hasValue && beaten.hasValue && pressure.value <= beaten.value;
}

} // namespace crab
