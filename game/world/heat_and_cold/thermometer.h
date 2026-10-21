// World.HeatAndCold: characters warm up on sand and freeze on snow while a heatwave / snowstorm is on (and in places
// whose TemperatureChangerData says so), get soaked in the rain, and take temperature damage once fully heated or
// frozen.  Weather covers (and other ITemperatureDamageCloakers) override the temperature source while inside them.
#ifndef CRAB_THERMOMETER_H
#define CRAB_THERMOMETER_H

#include "../../tde/tde.h"
#include "../../../engine/audio/ak_components.h"

namespace crab {

class WorldMapGridCellTrackable;
class StatCharacter;
class TopDownController2D;
class AIDetectionController;
class WeatherCover;
class StatusController;
namespace bd { class SharedVar; }

enum ETemperatureChangeType { TemperatureChange_Neutral = 0, TemperatureChange_Burning = 1, TemperatureChange_Freezing = 2 };

class TemperatureChangerData : public ScriptableObject {
    CRAB_DECLARE_SO(TemperatureChangerData)
public:
    TemperatureChangerData()
        : _changeTypeDaytime(0), _changeRateMultiplierDaytime(1), _changeTypeNighttime(0), _changeRateMultiplierNighttime(1),
          _reduceRainEffectDaytime(false), _soakChangeRateMultiplierDaytime(1), _reduceRainEffectNighttime(false),
          _soakChangeRateMultiplierNighttime(1) {}
    void load(const Node& d);
    int GetChangeType(bool isDaytime) const { return isDaytime ? _changeTypeDaytime : _changeTypeNighttime; }
    float GetTemperatureChangeRateMultiplier(bool isDaytime) const { return isDaytime ? _changeRateMultiplierDaytime : _changeRateMultiplierNighttime; }
    float GetSoakChangeRateMultiplier(bool isDaytime, bool& reduceRainEffect) const {
        reduceRainEffect = isDaytime ? _reduceRainEffectDaytime : _reduceRainEffectNighttime;
        return isDaytime ? _soakChangeRateMultiplierDaytime : _soakChangeRateMultiplierNighttime;
    }
    int _changeTypeDaytime;
    float _changeRateMultiplierDaytime;
    int _changeTypeNighttime;
    float _changeRateMultiplierNighttime;
    bool _reduceRainEffectDaytime;
    float _soakChangeRateMultiplierDaytime;
    bool _reduceRainEffectNighttime;
    float _soakChangeRateMultiplierNighttime;
};

class CharacterTemperatureRegulatorData : public ScriptableObject {
    CRAB_DECLARE_SO(CharacterTemperatureRegulatorData)
public:
    CharacterTemperatureRegulatorData()
        : _freezingBuildupInterval(0.1f), _freezingBuildupAmount(0.01f), _freezingDecayInterval(0.1f), _freezingDecayAmount(0.01f),
          _freezingDamageInterval(2), _freezingDamage(3), _freezingKnockbackInterval(0.2f), _freezingKnockbackStrength(500),
          _heatwaveBuildupInterval(0.1f), _heatwaveBuildupAmount(0.01f), _heatwaveDecayInterval(0.1f), _heatwaveDecayAmount(0.01f),
          _heatwaveDamageInterval(2), _heatwaveDamage(3), _soakBuildupInterval(0.1f), _soakBuildupAmount(0.01f), _soakDecayInterval(0.1f),
          _soakDecayAmount(0.01f), _opposingTemperatureRateMultiplier(2) {}
    void load(const Node& d);
    float _freezingBuildupInterval, _freezingBuildupAmount, _freezingDecayInterval, _freezingDecayAmount;
    float _freezingDamageInterval, _freezingDamage, _freezingKnockbackInterval, _freezingKnockbackStrength;
    float _heatwaveBuildupInterval, _heatwaveBuildupAmount, _heatwaveDecayInterval, _heatwaveDecayAmount;
    float _heatwaveDamageInterval, _heatwaveDamage;
    float _soakBuildupInterval, _soakBuildupAmount, _soakDecayInterval, _soakDecayAmount;
    float _opposingTemperatureRateMultiplier;
    TypedDamage _heatDamageType, _coldDamageType;
};

// World.Characters.ITemperatureDamageCloaker (WeatherCover...)
class ITemperatureDamageCloaker {
public:
    virtual ~ITemperatureDamageCloaker() {}
    virtual TemperatureChangerData* GetTemperatureChangerData() const = 0;
    virtual int TemperatureCloakingPriority() const = 0;
};

class ACharacterThermometer : public Component {
    CRAB_DECLARE_COMPONENT(ACharacterThermometer)
public:
    ACharacterThermometer();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDestroy();
    void onEnable() {}
    void onDisable();
    virtual void update();
    int updateFlags() const { return WANT_UPDATE; }
    int CurrentTemperatureState() const { return _currentTemperatureState; }
    int CurrentTemperatureDamageState() const { return _currentTemperatureDamageState; }
    float CurrentTemperature() const { return _currentTemperature; }
    float NormalizedSoakBuildup() const { return _normalizedSoakBuildup; }
    bool IsCloakedFromTemperatureDamage() const { return !_activeTemperatureDamageCloakers.empty(); }
    void ResetTemperature();
    void IncreaseTemperatureByNormalizedAmount(int temperatureDamageType, float amount);
    void RegisterTemperatureDamageCloaker(ITemperatureDamageCloaker* cloaker);
    void UnregisterTemperatureDamageCloaker(ITemperatureDamageCloaker* cloaker);
    Event2<ACharacterThermometer*, int> OnTemperatureDamageTriggered;
protected:
    virtual void DoResetTemperature() = 0;
    virtual void TickSoakInterval(bool isIncreasing, float prevSoakBuildup) = 0;
    virtual float GetBuildupSpeedModifier() = 0;
    virtual void TickTemperatureIntervalAndReevaluateTemperatureState(bool isIncreasing) = 0;
    virtual void OnTickedDamageAmountInBiome(int currentTemperatureDamageState, float timeSinceLastTemperatureDamageTick, float targetTime) {}
    virtual void OnDealtTerrainDamage(int temperatureDamageType) {}
    void UpdateFromTemperatureSource();
    void UpdateSoak(bool isUsingTerrainData, int temperatureModifier, bool hasActiveTemperatureChangerData,
                    TemperatureChangerData* temperatureChangerDataToUse, bool isDaytime);
    void UpdateTemperature(bool isUsingTerrainData, int temperatureModifier, bool hasActiveTemperatureChangerData,
                           TemperatureChangerData* temperatureChangerDataToUse, bool isDaytime);
    void RecalculateCurrentTemperatureState(int temperatureModifier);
    void UpdateBlizzardKnockback(float timeDelta);
    void UpdateCharacterInDamageBiome(float timeDelta, bool isIncreasing);
    void DealTerrainDamage(int temperatureDamageType);
    void ApplyBlizzardKnockback();
    void RecalculateHighestPriorityTemperatureCloakerData();
    void OnCurrentCustomRuleTileChanged(WorldMapGridCellTrackable* gridCellTrackable, int terrainType);
    StatusController* GetStatusController() const;
    WorldMapGridCellTrackable* _gridCellTrackable;
    Health* _health;
    CharacterTemperatureRegulatorData* _regulatorData;
    int _currentTemperatureState;
    int _currentTemperatureDamageState;
    float _currentTemperature;
    float _timeSinceLastTemperatureChangeType;
    float _timeSinceLastTemperatureDamageTick;
    float _timeSinceLastBlizzardPush;
    std::vector<ITemperatureDamageCloaker*> _activeTemperatureDamageCloakers;
    TemperatureChangerData* _highestPriorityTemperatureCloakerData;
    float _normalizedSoakBuildup;
    float _timeSinceLastSoakChange;
    StatCharacter* _statCharacter;
    TopDownController2D* _controller;
    bool m_terrainBound;
};

class EnemyThermometer : public ACharacterThermometer {
    CRAB_DECLARE_COMPONENT(EnemyThermometer)
public:
    EnemyThermometer()
        : _aiDetectionController(0), _safetyTemperatureToReachBeforeVenturingOutNormalized(0.2f), _shouldFindShelterBtParam(0),
          _closestShelterTargetBtParam(0), _avoidSeekingCoverForHeatwave(false), _avoidSeekingCoverForBlizzard(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
protected:
    float GetBuildupSpeedModifier();
    void TickTemperatureIntervalAndReevaluateTemperatureState(bool isIncreasing);
    void DoResetTemperature();
    void TickSoakInterval(bool isIncreasing, float prevSoakBuildup);
private:
    void OnAiBtReady();
    bool IsCoverValid() const;
    void RecalculateNearestCover(int weatherEffect);
    void ClearNearestShelter();
    AIDetectionController* _aiDetectionController;
    float _safetyTemperatureToReachBeforeVenturingOutNormalized;
    bd::SharedVar* _shouldFindShelterBtParam;
    bd::SharedVar* _closestShelterTargetBtParam;
    Ref<WeatherCover> _closestWeatherCover;
    bool _avoidSeekingCoverForHeatwave;
    bool _avoidSeekingCoverForBlizzard;
};

class PlayerThermometer : public ACharacterThermometer {
    CRAB_DECLARE_COMPONENT(PlayerThermometer)
public:
    PlayerThermometer() : _maxNormalizedHeatToAllowMirages(0.5f), __normalizedHeatBuildup(0), __normalizedColdBuildup(0), __normalizedDamageTickBuildup(0) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void update();
    float NormalizedHeatBuildup() const { return __normalizedHeatBuildup; }
    float NormalizedColdBuildup() const { return __normalizedColdBuildup; }
    float NormalizedDamageTickBuildup() const { return __normalizedDamageTickBuildup; }
protected:
    float GetBuildupSpeedModifier();
    void TickTemperatureIntervalAndReevaluateTemperatureState(bool isIncreasing);
    void OnTickedDamageAmountInBiome(int currentTemperatureDamageState, float timeSinceLastTemperatureDamageTick, float targetTime);
    void OnDealtTerrainDamage(int temperatureDamageType);
    void DoResetTemperature();
    void TickSoakInterval(bool isIncreasing, float prevSoakBuildup);
private:
    void SetNormalizedHeatBuildup(float value);
    void SetNormalizedColdBuildup(float value);
    void SetNormalizedDamageTickBuildup(float value);
    float _maxNormalizedHeatToAllowMirages;
    float __normalizedHeatBuildup, __normalizedColdBuildup, __normalizedDamageTickBuildup;
    AkEventRef _coldBuildupEvent, _coldBuildupFinalEvent, _coldDamageEvent;
    AkRtpcRef _coldBuildupRtpc;
    AkEventRef _heatBuildupEvent, _heatBuildupFinalEvent, _heatDamageEvent;
    AkRtpcRef _heatBuildupRtpc;
    AkEventRef _soakBuildupEvent, _soakBuildupFinalEvent;
    AkRtpcRef _soakBuildupRtpc;
};

} // namespace crab

#endif
