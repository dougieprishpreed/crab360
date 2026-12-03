// World.TimeManagement: run timer, time-bracket driven tuning snapshot, day/night cycle.
#ifndef CRAB_TIME_MANAGER_H
#define CRAB_TIME_MANAGER_H

#include "../../../engine/audio/ak_components.h"
#include "../../core/csharp.h"
#include <map>

namespace crab {

struct EventMomentData;
class EventMomentsData;
class Camera;
class Material;

// TimeDataSnapshot: the current value of every *_TimeDataOverride slot (FoodRarityDropMultiplier, NumEnemiesSpawned,
// EnemyTypeSpawnRates, NumFoodProvidersPerRegion, ...), as the override's data Node.  Each override replaces its slot.
class TimeDataSnapshot {
public:
    void setFromStartingData(const Node& startingData);
    void applyOverride(const char* overrideClass, const Node& data);
    // Raw override data for a slot (e.g. "NumEnemiesSpawned"), invalid Node if unknown
    Node get(const char* slot) const;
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

    // MapGenerator.RecreateMap and the next endless level: the clock restarts from the difficulty's offset, the endless
    // level multipliers are applied, the tuning snapshot is rebuilt and the player's health refills
    void RestartTimer();
    // endless: the next extinction level (its own event moments, offspring picks, banned bosses cleared)
    void StartNextEndlessRun();
    // the difficulty's own event moments for the regular run
    void SetEventMomentsOverrides(const std::vector<EventMomentData>* overrides) { InitialRunEventMomentDatasOverrides = overrides; }

    float ProgressTime_TimePassedSoFar;     // run progress (clamped to 960)
    float TotalRunTime_TimePassedSoFar;     // whole run, endless levels included
    float SegmentRunTime_TimePassedSoFar;   // since the last RestartTimer
    bool GameIsRunning;
    int ExtinctionLevel;
    float ProgressTimeMultiplier;
    bool ManuallyExitedEndless;
    // set by the run difficulty: where the progress time starts
    float ProgressTimeBracketsStartOffset;
    const std::vector<EventMomentData>* InitialRunEventMomentDatasOverrides;

    bool IsInEndlessMode() const { return ExtinctionLevel > 0; }
    float ProgressTimeWithExtinction_TimePassedSoFar() const { return ExtinctionLevel * MAX_TIME_ALLOWED_IN_SECONDS + ProgressTime_TimePassedSoFar; }
    float ProgressTime_NormalizedTimePassedSoFar() const { return clamp01(ProgressTime_TimePassedSoFar / MAX_TIME_ALLOWED_IN_SECONDS); }
    // the extinction level plus how far into it the run is (0..1)
    float ProgressTimeWithExtinction_NormalizedTimePassedSoFar() const { return ExtinctionLevel + ProgressTime_NormalizedTimePassedSoFar(); }
    int ProgressTime_TotalSecondsPassedSoFar(bool includeExtinctionProgress) const;
    int ProgressTime_CurrentMinute(bool includeExtinctionProgress) const;
    int ProgressTime_CurrentSecondOfCurrentMinute() const;
    int TotalRunTime_TotalSecondsPassedSoFar() const { return (int)floorf(TotalRunTime_TimePassedSoFar); }
    int SegmentRunTime_TotalSecondsPassedSoFar() const { return (int)floorf(SegmentRunTime_TimePassedSoFar); }
    int TotalRunTime_CurrentMinute() const { return (int)floorf(TotalRunTime_TimePassedSoFar / 60.0f); }
    int SegmentRunTime_CurrentMinute() const { return (int)floorf(SegmentRunTime_TimePassedSoFar / 60.0f); }
    int TotalRunTime_CurrentSecondOfCurrentMinute() const { return (int)floorf(fmodf(TotalRunTime_TimePassedSoFar, 60.0f)); }
    int SegmentRunTime_CurrentSecondOfCurrentMinute() const { return (int)floorf(fmodf(SegmentRunTime_TimePassedSoFar, 60.0f)); }
    // the run's event moments: the regular run's (the difficulty's own if it has some), or the current endless level's
    const std::vector<EventMomentData>* EventMomentDatas() const;

    // the current time bracket's tuning (TimeDataSnapshot slots)
    const TimeDataSnapshot& CurrentSnapshot() const { return m_currentSnapshot; }
    float GetCurrentNormalizedMaxNumEnemiesAllowedOnMap() const;
    MinMaxInt GetCurrentNumEnemiesToSpawnPerRegion() const;
    Node GetCurrentEnemyTypeSpawnWeights() const;           // EEnemyArchetype -> weight
    Node GetCurrentEnemyRankSpawnWeights() const;           // EEnemyRank -> weight
    // the weight's scale for a rank (the Challenger genetic's alphas; see RecalculateCurrentMoment)
    float EnemyRankSpawnWeightScale(int rank) const;
    Node GetCurrentFoodRarityDropWeights() const;           // FloatRarityMapping
    MinMaxInt GetCurrentMaxFoodAtOneTimePerSpawner() const;
    MinMaxInt GetCurrentMaxLifetimeFoodPerSpawner() const;
    MinMaxFloat GetCurrentTimeBetweenFoodProviderSpawns() const;
    // a random whole number in the bracket's range
    float GetNumFoodProvidersPerRegion() const;
    float GetHpFoodPityTimerChanceIncrease() const;
    float GetHpFoodPityTimerCap() const;
    float GetCurrentPointOfInterestSpawnChancePerRegion() const;
    Node GetCurrentPointOfInterestTypeSpawnWeights() const; // EPointOfInterestType -> weight
    MinMaxInt GetCurrentNumMapElementsPerRegion() const;
    Node GetCurrentMapElementsTypeSpawnRates() const;       // MapElementSpawnableWrapper -> weight
    MinMaxFloat GetCurrentNumMushroomsToSpawnPerRegion() const;

    Event2<int, int> SecondTicked;     // (current minute, second of that minute)
    Event2<int, int> MinuteTicked;     // (current minute, second of that minute)
    Event0 ReachedMaxTime;
private:
    void RecalculateCurrentActiveTimeBracket();
    // TimeManagementData.RecalculateCurrentMoment: the starting data plus every override up to the bracket timePassed falls in
    void RecalculateCurrentMoment(int timePassed, bool force);
    void InitializeEvents();
    void OnPlayerWon(int runEndReason);
    void OnPlayerLost(int runEndReason);
    bool TryTriggerCurrentEvent();
    EventMomentsData* m_defaultEventMoments;
    std::vector<EventMomentsData*> m_endlessEventMoments;
    Node m_timeData;            // TimeManagementData
    bool _timeCanFlowWhenBossFightIsActive;
    float _endlessLevelTimeProgressMultiplierAppliedSoFar, _endlessLevelEntityStatProgressionMultiplierAppliedSoFar;
    TimeDataSnapshot m_currentSnapshot;
    int _lastTimeIndexRecalculatedFrom;
};

enum ETimeOfDay { TOD_Daytime = 0, TOD_Nighttime = 1 };

class DayAndNightCycleManager : public Singleton<DayAndNightCycleManager> {
    CRAB_DECLARE_COMPONENT(DayAndNightCycleManager)
    AkRtpcRef _dayNightRtpc;      // the time of day as a global RTPC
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
    // a longer (or shorter) current day or night: the next change moves (timeOfDay: the one the adjustment is for)
    void AdjustNextCycleChangeTime(int timeOfDay, float timeAdjustment);
    void InitialiseTime();
    // Colour multiplier currently applied to day/night tinted elements (tilemaps)
    Color CurrentTint() const;
    Event1<float> DayNightBlendChanged;
    Event1<int> TimeOfDayChanged;
    void continueAwake();
    void continueOnDestroy();
private:
    void SetTimeOfDay(float v);
    void SetCurrentBlendValue(float value);
    void SetNightShaderProgress(float value);
    void UpdatePlayerCenterPosition();
    void RefreshPlayerSenses();
    void OnAdditionalNightBrightnessValueChanged(float value);
    static void DrawNightPasses(void* owner, Camera* cam, int screenW, int screenH);
    struct Element { std::string material; Color day, night; };
    std::vector<Element> m_elements;
    bool m_allowed;
    bool _applyMaterialChanges;
    // the night's full-screen passes (_universalRendererData's features 0 and 1) and the camera drawing the night
    // eyes into the night shader's texture
    Camera* _nightEyesCamera;
    Material *_nightShaderMaterialOriginal, *_nightShaderTintMaterialOriginal;
    AnimationCurve _playerSensesToVisibleViewportRadiusCurve, _playerSensesToGradientRadiusCurve, _nightProgressToDayNightTintingCurve,
        _nightProgressToNightObscuringShaderProgressCurve, _nightProgressToNoisePixelateFactorCurve;
    // the edited copies' values (C#: _nightShaderMaterialToEdit, _nightShaderTintMaterialToEdit)
    float m_nightProgress, m_noisePixelateFactor, m_visibleViewportRadius, m_gradientRadius, m_tintNightProgress;
    Vec2 m_visibleViewportCenter;
    float m_lastSenses;
    bool m_bound;
    float m_blend;
    float m_nextChange;
    // transition
    // C#: CoChangeTimeOfDayCoroutine (the fade from the blend value it starts at to the target; the time of day changes
    // once the fade is done)
    bool m_transitioning;
    float m_from, m_to, m_t, m_duration;
    int m_transitionTimeOfDay;
    // WorldStats.DayDuration / NightDuration / DayNightChangeDuration (the POIs, genetics and difficulties change them)
    float DayDuration() const;
    float NightDuration() const;
    float DayNightChangeDuration() const;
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
