// World.TimeManagement: run timer, time-bracket driven tuning snapshot, day/night cycle.
#ifndef CRAB_TIME_MANAGER_H
#define CRAB_TIME_MANAGER_H

#include "../../core/csharp.h"
#include <map>

namespace crab {

struct EventMomentData;
class EventMomentsData;

// TimeDataSnapshot: holds the current value Node of every *_TimeDataOverride slot
// (FoodRarityDropMultiplier, NumEnemiesSpawned, EnemyTypeSpawnRates, NumFoodProvidersPerRegion, ...).
class TimeDataSnapshot {
public:
    void setFromStartingData(const Node& startingData);
    void applyOverride(const char* overrideClass, const Node& data);
    // Raw override data for a slot (e.g. "NumEnemiesSpawned"), invalid Node if unknown
    Node get(const char* slot) const;
    // convenience accessors for the most used values
    float numFoodProvidersPerRegion() const;
    MinMaxFloat numEnemiesPerRegion() const;
    float normalizedMaxEnemiesAllowed() const;
    float poiSpawnChancePerRegion() const;
    MinMaxFloat numMapElementsPerRegion() const;
    MinMaxFloat numMushroomsPerRegion() const;
private:
    std::map<std::string, Node> m_slots;
};

class TimeManager : public Singleton<TimeManager> {
    CRAB_DECLARE_COMPONENT(TimeManager)
public:
    static const float MAX_TIME_ALLOWED_IN_SECONDS;   // 960 (16 minutes)
    TimeManager();
    void load(LoadContext& ctx, const Node& d);
    void continueAwake();
    void continueOnDestroy();
    void update();
    int updateFlags() const { return WANT_UPDATE; }

    // run control (the game toggles these from GameManager/LevelManager flow)
    void StartRun();
    void StopRun() { GameIsRunning = false; }
    void ResetRun();

    float ProgressTime_TimePassedSoFar;     // run progress (clamped to 960)
    float TotalRunTime_TimePassedSoFar;
    float SegmentRunTime_TimePassedSoFar;
    bool GameIsRunning;
    int ExtinctionLevel;
    float ProgressTimeMultiplier;
    bool ManuallyExitedEndless;
    // set by the run difficulty: where the progress time starts, and the regular run's own event moments
    float ProgressTimeBracketsStartOffset;
    const std::vector<EventMomentData>* InitialRunEventMomentDatasOverrides;

    float ProgressTimeWithExtinction() const { return ExtinctionLevel * MAX_TIME_ALLOWED_IN_SECONDS + ProgressTime_TimePassedSoFar; }
    float NormalizedProgress() const { return clamp01(ProgressTime_TimePassedSoFar / MAX_TIME_ALLOWED_IN_SECONDS); }
    // the extinction level plus how far into it the run is (0..1)
    float ProgressTimeWithExtinction_NormalizedTimePassedSoFar() const { return ExtinctionLevel + NormalizedProgress(); }
    int CurrentMinute() const { return (int)floorf(ProgressTimeWithExtinction() / 60.0f); }
    const TimeDataSnapshot& CurrentSnapshot() const { return m_snapshot; }
    // the run's event moments: the regular run's (the difficulty's own if it has some), or the current endless level's
    const std::vector<EventMomentData>* EventMomentDatas() const;
    TimeDataSnapshot& CurrentSnapshotMut() { return m_snapshot; }

    // Hooks other systems can set: is the player alive / is a boss fight blocking time
    typedef bool (*Predicate)();
    static void setPlayerAlivePredicate(Predicate p) { s_playerAlive = p; }
    static void setBossFightPredicate(Predicate p) { s_bossActive = p; }

    Event2<int, int> SecondTicked;     // (totalSeconds, secondOfMinute)
    Event2<int, int> MinuteTicked;
    Event0 ReachedMaxTime;
private:
    void recalcSnapshot(bool force);
    void InitializeEvents();
    void OnPlayerWon(int runEndReason);
    bool TryTriggerCurrentEvent();
    EventMomentsData* m_defaultEventMoments;
    std::vector<EventMomentsData*> m_endlessEventMoments;
    Node m_timeData;            // TimeManagementData
    bool m_timeCanFlowWhenBossFightIsActive;
    TimeDataSnapshot m_snapshot;
    int m_lastBracket;
    int m_lastSecond;
    int m_lastMinute;
    bool m_reachedMax;
    static Predicate s_playerAlive;
    static Predicate s_bossActive;
};

enum ETimeOfDay { TOD_Daytime = 0, TOD_Nighttime = 1 };

class DayAndNightCycleManager : public Singleton<DayAndNightCycleManager> {
    CRAB_DECLARE_COMPONENT(DayAndNightCycleManager)
public:
    DayAndNightCycleManager();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void update();
    int updateFlags() const { return WANT_UPDATE; }

    float CurrentBlendValue() const { return m_blend; }    // 0 = day, 1 = night
    bool IsDaytime() const { return m_blend <= 0.5f; }
    // blend < Mathf.Epsilon (the smallest float): fully day
    bool IsDaytimeAndNotStartingToFadeToNight() const { return m_blend <= 0.0f; }
    float TimeUntilNextChange() const;
    void ChangeToTimeOfDay(ETimeOfDay tod, float duration);
    void InitialiseTime();
    // Colour multiplier currently applied to day/night tinted elements (tilemaps)
    Color CurrentTint() const;
    Event1<float> DayNightBlendChanged;
    Event1<int> TimeOfDayChanged;
private:
    void SetTimeOfDay(float v);
    struct Element { std::string material; Color day, night; };
    std::vector<Element> m_elements;
    bool m_allowed;
    float m_blend;
    float m_nextChange;
    // transition
    bool m_transitioning;
    float m_from, m_to, m_t, m_duration;
    float m_dayDuration, m_nightDuration, m_changeDuration;
};

// World.TimeManagement.ChangeSpriteToneBasedOnDayNight
class ChangeSpriteToneBasedOnDayNight : public Component {
    CRAB_DECLARE_COMPONENT(ChangeSpriteToneBasedOnDayNight)
public:
    ChangeSpriteToneBasedOnDayNight() : m_sr(0), m_override(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onEnable();
    void onDestroy();
    void OnDayNightBlendChanged(float v);
private:
    class SpriteRenderer* m_sr;
    bool m_override;
    Color m_day, m_night;
};

void register_time_components();

} // namespace crab

#endif
