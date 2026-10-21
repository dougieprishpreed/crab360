// World.Events: the run's timed events.  TimeManager fires each EventMomentData's event when the run's progress
// time reaches its second (after initializing them all once the game is ready).
//
//   ASpawnBoss_Event       -> asks the EnemyDirector for a boss fight (timeout, what happens on timeout / death)
//   SpawnRandomBoss_Event  -> picks one (or two) bosses from a list, never a banned boss group, maybe with offspring
//   SpawnSpecificBoss_Event -> a fixed boss
#ifndef CRAB_RUN_EVENTS_H
#define CRAB_RUN_EVENTS_H

#include "../../core/csharp.h"
#include "../bosses/boss_entity.h"

namespace crab {

enum EEventType { EventType_Invalid = 0, EventType_SpawnRandomBoss = 1, EventType_SpawnSpecificBoss = 2,
    EventType_MarkSplicingOpportunityUnlockedMoment = 20, EventType_TriggerMusicIntensityLevel = 100 };

// World.Events.AEvent ([SerializeReference])
class AEvent {
public:
    virtual ~AEvent() {}
    virtual int EventType() const = 0;
    virtual void load(const Node& d) { (void)d; }
    virtual void Initialize() = 0;
    virtual void RunPreEvent(int secondsUntilEventRuns) { (void)secondsUntilEventRuns; }
    virtual void RunEvent() = 0;
    static AEvent* Create(const char* cls);
};

class ASpawnBoss_Event : public AEvent {
public:
    enum ETriggerState { NotStarted = 0, TransitioningToCountdown = 1 };
    ASpawnBoss_Event() : _bossTimeOutOrDeathResult(0), _timeoutDuration(60), _timeoutDurationForConferenceMode(120), _triggerState(NotStarted) {}
    void load(const Node& d);
    int BossTimeOutOrDeathResult() const { return _bossTimeOutOrDeathResult; }
    virtual const std::vector<BossSpawnInfo>& BossesToSpawn() const = 0;
    bool WillEndGame() const;
    void Initialize() { _triggerState = NotStarted; }
    void RunEvent() { TriggerCountdown(); }
protected:
    void TriggerCountdown();
    int _bossTimeOutOrDeathResult;      // EBossTimeOutOrDeathResult
    float _timeoutDuration, _timeoutDurationForConferenceMode;
    int _triggerState;
};

class SpawnRandomBoss_Event : public ASpawnBoss_Event {
public:
    SpawnRandomBoss_Event() : _supportsSpawningMultipleBosses(false) {}
    void load(const Node& d);
    int EventType() const { return EventType_SpawnRandomBoss; }
    bool SupportsSpawningDualBosses() const { return _supportsSpawningMultipleBosses; }
    const std::vector<BossSpawnInfo>& BossesToSpawn() const { return _bossesToSpawn; }
    void Initialize();
private:
    bool _supportsSpawningMultipleBosses;
    std::vector<int> _bossesToPickFrom;     // EBoss
    std::vector<BossSpawnInfo> _bossesToSpawn;
};

class SpawnSpecificBoss_Event : public ASpawnBoss_Event {
public:
    SpawnSpecificBoss_Event() : _boss(0) {}
    void load(const Node& d);
    int EventType() const { return EventType_SpawnSpecificBoss; }
    const std::vector<BossSpawnInfo>& BossesToSpawn() const { return _bossesToSpawn; }
    void Initialize();
private:
    int _boss;
    std::vector<BossSpawnInfo> _bossesToSpawn;
};

// clears the "save scum" pressure-run marks in the core save (regular runs only)
class MarkSplicingOpportunityUnlocked_Event : public AEvent {
public:
    int EventType() const { return EventType_MarkSplicingOpportunityUnlockedMoment; }
    void Initialize() {}
    void RunEvent();
};

// obsolete in the game: only logs
class TriggerMusicIntensityLevel_Event : public AEvent {
public:
    int EventType() const { return EventType_TriggerMusicIntensityLevel; }
    void Initialize() {}
    void RunEvent();
};

// World.TimeManagement.EventMomentData
struct EventMomentData {
    int TimeToTrigger;
    AEvent* Event;
    EventMomentData() : TimeToTrigger(0), Event(0) {}
};

// Unlockables.Difficulties.EventMomentsData
class EventMomentsData : public ScriptableObject {
    CRAB_DECLARE_SO(EventMomentsData)
public:
    ~EventMomentsData();
    void load(const Node& d);
    const std::vector<EventMomentData>& EventMoments() const { return _eventMoments; }
    bool IsValid() const { return !_eventMoments.empty(); }
private:
    std::vector<EventMomentData> _eventMoments;
};

} // namespace crab

#endif
