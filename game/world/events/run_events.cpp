#include "run_events.h"
#include "../../save/save_manager.h"
#include "../../meta/runtime_data.h"
#include "../characters/enemies/enemies.h"
#include "../bosses/boss_tier_data.h"
#include "../time/time_manager.h"
#include <string.h>

namespace crab {

// Config.IsConferenceModeEnabled: never on the console
static const bool kConferenceMode = false;

AEvent* AEvent::Create(const char* cls) {
    if (!cls) return 0;
    if (!strcmp(cls, "SpawnRandomBoss_Event")) return new SpawnRandomBoss_Event();
    if (!strcmp(cls, "SpawnSpecificBoss_Event")) return new SpawnSpecificBoss_Event();
    if (!strcmp(cls, "MarkSplicingOpportunityUnlocked_Event")) return new MarkSplicingOpportunityUnlocked_Event();
    if (!strcmp(cls, "TriggerMusicIntensityLevel_Event")) return new TriggerMusicIntensityLevel_Event();
    return 0;
}

// ======================================================================= ASpawnBoss_Event
void ASpawnBoss_Event::load(const Node& d) {
    static const Key kRes("_bossTimeOutOrDeathResult"), kT("_timeoutDuration"), kTC("_timeoutDurationForConferenceMode");
    _bossTimeOutOrDeathResult = d[kRes].asInt();
    _timeoutDuration = d[kT].asFloat(60);
    _timeoutDurationForConferenceMode = d[kTC].asFloat(120);
}

bool ASpawnBoss_Event::WillEndGame() const {
    if (_bossTimeOutOrDeathResult == BossResult_FinalBossNoSurrender) return true;
    return kConferenceMode && _bossTimeOutOrDeathResult == BossResult_WinIfInConferenceMode;
}

void ASpawnBoss_Event::TriggerCountdown() {
    if (_triggerState != NotStarted) CRAB_LOG("[Event] boss event triggered twice (state %d)\n", _triggerState);
    _triggerState = TransitioningToCountdown;
    const std::vector<BossSpawnInfo>& bosses = BossesToSpawn();
    float timeout = (_bossTimeOutOrDeathResult == BossResult_WinIfInConferenceMode && kConferenceMode) ? _timeoutDurationForConferenceMode
                                                                                                       : _timeoutDuration;
    CRAB_LOG("[Event] requesting %u boss(es), first %d, timeout %.0f s\n", (u32)bosses.size(), bosses.empty() ? 0 : bosses[0].BossArchetype, timeout);
    if (EnemyDirector* dir = EnemyDirector::instance()) dir->RequestSpawnRealBosses(bosses, _bossTimeOutOrDeathResult, timeout);
}

// ======================================================================= SpawnRandomBoss_Event
void SpawnRandomBoss_Event::load(const Node& d) {
    ASpawnBoss_Event::load(d);
    static const Key kMulti("_supportsSpawningMultipleBosses"), kList("_bossesToPickFrom");
    _supportsSpawningMultipleBosses = d[kMulti].asBool();
    Node list = d[kList];
    _bossesToPickFrom.clear();
    for (u32 i = 0; i < list.size(); ++i) _bossesToPickFrom.push_back(list.i32(i));
}

// one boss from the list (two on a last regular fight that allows it), each banning its group for the rest of the run;
// a moment picked for offspring also brings the first boss's baby
void SpawnRandomBoss_Event::Initialize() {
    _triggerState = NotStarted;
    _bossesToSpawn.clear();
    EnemyDirector* dir = EnemyDirector::instance();
    if (_bossesToPickFrom.empty() || !dir) {
        TimeManager* tm = TimeManager::instance();
        CRAB_LOG("[Event] unable to spawn a random boss at %d min: nothing to pick from\n", tm ? tm->ProgressTime_CurrentMinute(true) : 0);
        return;
    }
    WorldStats* ws = WorldStats::Instance();
    bool multiple = _supportsSpawningMultipleBosses && ws && ws->SpawnMultipleBossesOnLastRegularBossFight;
    // the tutorial run on the first difficulty starts with the Shellephant (1000)
    if (!multiple && RuntimeDataManager::Run().ShouldPlayTutorial && RuntimeDataManager::Run().Difficulty == 1 &&
        dir->NumBannedBossGroups() == 0) {
        _bossesToSpawn.push_back(BossSpawnInfo(1000, dir->GetRandomShinyState()));
        dir->BanBossByItsGroup(1000);
        return;
    }
    int count = multiple ? 2 : 1;
    for (int i = 0; i < count; ++i) {
        int boss = dir->DetermineWhichBossWillSpawn(_bossesToPickFrom);
        _bossesToSpawn.push_back(BossSpawnInfo(boss, dir->GetRandomShinyState()));
        dir->BanBossByItsGroup(boss);
    }
    if ((!_supportsSpawningMultipleBosses || !multiple) && dir->IsBossMomentToSpawnOffspringIn(this)) {
        int baby = boss_associated_baby_boss(_bossesToSpawn[0].BossArchetype);
        if (baby != 0) _bossesToSpawn.push_back(BossSpawnInfo(baby, dir->GetRandomShinyState()));
    }
}

// ======================================================================= SpawnSpecificBoss_Event
void SpawnSpecificBoss_Event::load(const Node& d) {
    ASpawnBoss_Event::load(d);
    static const Key kBoss("_boss");
    _boss = d[kBoss].asInt();
}

void SpawnSpecificBoss_Event::Initialize() {
    _triggerState = NotStarted;
    _bossesToSpawn.clear();
    EnemyDirector* dir = EnemyDirector::instance();
    if (!dir) return;
    _bossesToSpawn.push_back(BossSpawnInfo(_boss, dir->GetRandomShinyState()));
}

// ======================================================================= other events
// past this moment a regular (non-challenge) run is no longer save scummed
void MarkSplicingOpportunityUnlocked_Event::RunEvent() {
    if (RuntimeDataManager::Run().Challenge != 0) return;
    SaveManager& save = SaveManager::Instance();
    save.LastKnownCoreSavedData.PreviousPressureRunSeed.clear();
    save.LastKnownCoreSavedData.SaveScumActive = false;
    save.CurrentCoreSaveData.PreviousPressureRunSeed.clear();
    save.CurrentCoreSaveData.SaveScumActive = false;
    save.SaveLastKnownToDisk();
}

void TriggerMusicIntensityLevel_Event::RunEvent() { CRAB_LOG("[Event] TriggerMusicIntensityLevel_Event is obsolete, not triggering\n"); }

// ======================================================================= EventMomentsData
CRAB_DEFINE_SO(EventMomentsData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(EventMomentsData, "Unlockables.Difficulties.EventMomentsData")

EventMomentsData::~EventMomentsData() {
    for (u32 i = 0; i < _eventMoments.size(); ++i) delete _eventMoments[i].Event;
}

void EventMomentsData::load(const Node& d) {
    static const Key kList("_eventMoments"), kTime("_timeToTrigger"), kEvent("_event");
    for (u32 i = 0; i < _eventMoments.size(); ++i) delete _eventMoments[i].Event;
    _eventMoments.clear();
    Node list = d[kList];
    for (u32 i = 0; i < list.size(); ++i) {
        Node m = list.at(i);
        EventMomentData moment;
        moment.TimeToTrigger = m[kTime].asInt();
        ManagedRef r = resolve_managed_ref(d, m[kEvent]);
        if (r.valid()) {
            moment.Event = AEvent::Create(r.cls);
            if (moment.Event) moment.Event->load(r.data);
            else CRAB_LOG("EventMomentsData: unknown event %s\n", r.cls);
        }
        _eventMoments.push_back(moment);
    }
}

} // namespace crab
