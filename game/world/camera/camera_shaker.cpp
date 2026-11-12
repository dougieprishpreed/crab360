#include "camera_shaker.h"
#include "cinemachine_impulse.h"
#include "../characters/enemies/enemies.h"
#include "../world_events.h"
#include "../../settings/game_settings.h"

namespace crab {

CRAB_DEFINE_SO(AScreenShakeProfile, ScriptableObject)
CRAB_DEFINE_SO(BossScreenShakeProfile, AScreenShakeProfile)
CRAB_DEFINE_SO(GenericScreenShakeProfile, AScreenShakeProfile)
CRAB_REGISTER_SCRIPTABLE(BossScreenShakeProfile, "CameraShake.BossScreenShakeProfile")
CRAB_REGISTER_SCRIPTABLE(GenericScreenShakeProfile, "CameraShake.GenericScreenShakeProfile")
CRAB_DEFINE_COMPONENT(CameraShaker, Component)
CRAB_REGISTER_SCRIPT(CameraShaker, "CameraShake.CameraShaker")

void AScreenShakeProfile::load(const Node& d) {
    static const Key kForce("_impactForce"), kVel("_velocity"), kImp("_impulseCurve"), kAmp("_listenerAmplitudeCurve"),
        kMaxAmp("_maxListenerAmplitudeStrength"), kFreq("_listenerFrequencyCurve"), kMaxFreq("_maxListenerFrequencyStrength");
    _impactForce = d[kForce].asFloat();
    _velocity = d[kVel].asVec3();
    _impulseCurve.load(d[kImp]);
    _listenerAmplitudeCurve.load(d[kAmp]);
    _maxListenerAmplitudeStrength = d[kMaxAmp].asFloat();
    _listenerFrequencyCurve.load(d[kFreq]);
    _maxListenerFrequencyStrength = d[kMaxFreq].asFloat();
}

void GenericScreenShakeProfile::load(const Node& d) {
    AScreenShakeProfile::load(d);
    static const Key kT("_impactTime"), kL("_listenerDuration");
    _impactTime = d[kT].asFloat();
    _listenerDuration = d[kL].asFloat();
}

// ======================================================================= CameraShaker
void CameraShaker::load(LoadContext& ctx, const Node& d) {
    static const Key kSrc("_impulseSource"), kLis("_impulseListener"), kProf("_bossScreenShakeProfile");
    _impulseSource = ctx.get<CinemachineImpulseSource>(d[kSrc]);
    _impulseListener = ctx.get<CinemachineImpulseListener>(d[kLis]);
    _bossScreenShakeProfile = load_so<BossScreenShakeProfile>(d[kProf]);
}

void CameraShaker::start() {
    EnemyDirector* dir = EnemyDirector::instance();
    if (!dir) return;
    dir->BossRequestCountdownTicked.add<CameraShaker, &CameraShaker::OnBossRequestCountdownTicked>(this);
    dir->OnBossCountdownStarted.add<CameraShaker, &CameraShaker::OnBossCountdownStarted>(this);
    dir->OnBossStartTriggered.add<CameraShaker, &CameraShaker::OnBossStartTriggered>(this);
    WorldEvents::BossSpawned.add<CameraShaker, &CameraShaker::OnBossSpawned>(this);
    Settings::OnScreenshakeChanged.add<CameraShaker, &CameraShaker::OnScreenshakeChanged>(this);
    m_bound = true;
    SetupScreenShakeSettings();
}

void CameraShaker::Unbind() {
    if (!m_bound) return;
    m_bound = false;
    if (EnemyDirector* dir = EnemyDirector::instance()) {
        dir->BossRequestCountdownTicked.remove<CameraShaker, &CameraShaker::OnBossRequestCountdownTicked>(this);
        dir->OnBossCountdownStarted.remove<CameraShaker, &CameraShaker::OnBossCountdownStarted>(this);
        dir->OnBossStartTriggered.remove<CameraShaker, &CameraShaker::OnBossStartTriggered>(this);
    }
    WorldEvents::BossSpawned.remove<CameraShaker, &CameraShaker::OnBossSpawned>(this);
    Settings::OnScreenshakeChanged.remove<CameraShaker, &CameraShaker::OnScreenshakeChanged>(this);
}

void CameraShaker::onDestroy() {
    Unbind();
    StopShaking();
}

// the profile sets the impulse (its shape over the impact time, its direction) and the listener's reaction
void CameraShaker::SetupScreenShakeSettings() {
    BossScreenShakeProfile* p = _bossScreenShakeProfile;
    if (!_impulseSource || !p) return;
    CinemachineImpulseDefinition& def = _impulseSource->ImpulseDefinition;
    def.ImpulseDuration = p->ImpactTime();
    _impulseSource->DefaultVelocity = p->_velocity;
    def.CustomImpulseShape = p->_impulseCurve;
    _shakeAmplitudeCurve = p->_listenerAmplitudeCurve;
    _maxAmplitudeStrength = p->_maxListenerAmplitudeStrength;
    _shakeFrequencyCurve = p->_listenerFrequencyCurve;
    _maxFrequencyStrength = p->_maxListenerFrequencyStrength;
    if (!_impulseListener) return;
    _impulseListener->ReactionSettings.Duration = p->ListenerDuration();
    _impulseListener->ReactionSettings.AmplitudeGain = 1.0f;
    _impulseListener->ReactionSettings.FrequencyGain = 1.0f;
}

void CameraShaker::SetScreenShakeListenerSettings(float shakeAmplitude, float shakeFrequency) {
    if (!_impulseListener) return;
    _impulseListener->ReactionSettings.AmplitudeGain = shakeAmplitude;
    _impulseListener->ReactionSettings.FrequencyGain = shakeFrequency;
}

// C#: GenerateImpulseWithForce(_impactForce)
void CameraShaker::OnBossCountdownStarted() {
    if (!Settings::Screenshake() || !_bossScreenShakeProfile || !_impulseSource) return;
    _impulseSource->ImpulseDefinition.CreateEvent(_impulseSource->transform()->position(),
                                                  _impulseSource->DefaultVelocity * _bossScreenShakeProfile->_impactForce);
}

void CameraShaker::OnBossRequestCountdownTicked(float normalizedProgress) {
    if (!Settings::Screenshake()) return;
    normalizedProgress = clamp01(normalizedProgress);
    SetScreenShakeListenerSettings(_maxAmplitudeStrength * _shakeAmplitudeCurve.evaluate(normalizedProgress),
                                   _maxFrequencyStrength * _shakeFrequencyCurve.evaluate(normalizedProgress));
}

void CameraShaker::StopShaking() {
    if (!_impulseListener) return;
    _impulseListener->ReactionSettings.AmplitudeGain = 0;
    _impulseListener->ReactionSettings.FrequencyGain = 0;
    CinemachineImpulseManager::Clear();
}

void CameraShaker::OnScreenshakeChanged(bool canShake) {
    if (!canShake) StopShaking();
}

} // namespace crab
