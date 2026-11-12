// CameraShake.CameraShaker and its profiles: the boss countdown's screen shake. The countdown raises one impulse (a
// slow downward push shaped over the countdown) and the vcam's listener reacts with noise that grows as the countdown
// ticks; the boss starting (or spawning) stops it. Only with the Screenshake setting on.
#ifndef CRAB_CAMERA_SHAKER_H
#define CRAB_CAMERA_SHAKER_H

#include "../../core/csharp.h"

namespace crab {

class CinemachineImpulseSource;
class CinemachineImpulseListener;
class BossEntity;

class AScreenShakeProfile : public ScriptableObject {
    CRAB_DECLARE_SO(AScreenShakeProfile)
public:
    AScreenShakeProfile() : _impactForce(0), _maxListenerAmplitudeStrength(0), _maxListenerFrequencyStrength(0) {}
    void load(const Node& d);
    virtual float ImpactTime() const { return 0; }
    virtual float ListenerDuration() const { return 0; }
    float _impactForce;
    Vec3 _velocity;
    AnimationCurve _impulseCurve, _listenerAmplitudeCurve, _listenerFrequencyCurve;
    float _maxListenerAmplitudeStrength, _maxListenerFrequencyStrength;
};

// the boss countdown's profile: both durations are the countdown's 14 seconds
class BossScreenShakeProfile : public AScreenShakeProfile {
    CRAB_DECLARE_SO(BossScreenShakeProfile)
public:
    float ImpactTime() const { return 14.0f; }
    float ListenerDuration() const { return 14.0f; }
};

class GenericScreenShakeProfile : public AScreenShakeProfile {
    CRAB_DECLARE_SO(GenericScreenShakeProfile)
public:
    GenericScreenShakeProfile() : _impactTime(0), _listenerDuration(0) {}
    void load(const Node& d);
    float ImpactTime() const { return _impactTime; }
    float ListenerDuration() const { return _listenerDuration; }
    float _impactTime, _listenerDuration;
};

class CameraShaker : public Component {
    CRAB_DECLARE_COMPONENT(CameraShaker)
public:
    CameraShaker() : _impulseSource(0), _impulseListener(0), _bossScreenShakeProfile(0), _maxAmplitudeStrength(0), _maxFrequencyStrength(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
private:
    void SetupScreenShakeSettings();
    void SetScreenShakeListenerSettings(float shakeAmplitude, float shakeFrequency);
    void OnBossCountdownStarted();
    void OnBossRequestCountdownTicked(float normalizedProgress);
    void OnBossStartTriggered() { StopShaking(); }
    void OnBossSpawned(BossEntity*) { StopShaking(); }
    void StopShaking();
    void OnScreenshakeChanged(bool canShake);
    void Unbind();
    CinemachineImpulseSource* _impulseSource;
    CinemachineImpulseListener* _impulseListener;
    BossScreenShakeProfile* _bossScreenShakeProfile;
    AnimationCurve _shakeAmplitudeCurve, _shakeFrequencyCurve;
    float _maxAmplitudeStrength, _maxFrequencyStrength;
    bool m_bound;
};

} // namespace crab

#endif
