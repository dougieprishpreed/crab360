#include "cinemachine_impulse.h"
#include "../../../engine/core/noise.h"
#include <math.h>

namespace crab {

CRAB_DEFINE_SO(NoiseSettings, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(NoiseSettings, "Unity.Cinemachine.NoiseSettings")
CRAB_DEFINE_COMPONENT(CinemachineImpulseSource, Component)
CRAB_REGISTER_SCRIPT(CinemachineImpulseSource, "Unity.Cinemachine.CinemachineImpulseSource")
CRAB_DEFINE_COMPONENT(CinemachineImpulseListener, Component)
CRAB_REGISTER_SCRIPT(CinemachineImpulseListener, "Unity.Cinemachine.CinemachineImpulseListener")

// ======================================================================= NoiseSettings
static void load_noise_params(NoiseSettings::NoiseParams& p, const Node& n) {
    static const Key kF("Frequency"), kA("Amplitude"), kC("Constant");
    p.Frequency = n[kF].asFloat();
    p.Amplitude = n[kA].asFloat();
    p.Constant = n[kC].asBool();
}

static void load_channels(std::vector<NoiseSettings::TransformNoiseParams>& out, const Node& list) {
    static const Key kX("X"), kY("Y"), kZ("Z");
    out.clear();
    for (Node::Iter it = list.iter(); it.valid(); it.next()) {
        NoiseSettings::TransformNoiseParams t;
        load_noise_params(t.X, it.value()[kX]);
        load_noise_params(t.Y, it.value()[kY]);
        load_noise_params(t.Z, it.value()[kZ]);
        out.push_back(t);
    }
}

void NoiseSettings::load(const Node& d) {
    static const Key kP("PositionNoise"), kO("OrientationNoise");
    load_channels(PositionNoise, d[kP]);
    load_channels(OrientationNoise, d[kO]);
}

// a constant channel is a cosine wave, the others Perlin noise
float NoiseSettings::NoiseParams::GetValueAt(float time, float timeOffset) const {
    float t = Frequency * time + timeOffset;
    if (Constant) return cosf(t * 2.0f * 3.14159265f) * Amplitude * 0.5f;
    return (unity_perlin_noise(t, 0.0f) - 0.5f) * Amplitude;
}

Vec3 NoiseSettings::TransformNoiseParams::GetValueAt(float time, const Vec3& timeOffsets) const {
    return Vec3(X.GetValueAt(time, timeOffsets.x), Y.GetValueAt(time, timeOffsets.y), Z.GetValueAt(time, timeOffsets.z));
}

Vec3 NoiseSettings::GetCombinedFilterResults(const std::vector<TransformNoiseParams>& noiseParams, float time, const Vec3& timeOffsets) {
    Vec3 pos;
    for (u32 i = 0; i < noiseParams.size(); ++i) pos += noiseParams[i].GetValueAt(time, timeOffsets);
    return pos;
}

// ======================================================================= impulses
void CinemachineImpulseDefinition::load(const Node& d) {
    static const Key kCh("ImpulseChannel"), kShape("ImpulseShape"), kCustom("CustomImpulseShape"), kDur("ImpulseDuration"),
        kType("ImpulseType");
    ImpulseChannel = d[kCh].asInt(1);
    ImpulseShape = d[kShape].asInt();
    CustomImpulseShape.load(d[kCustom]);
    ImpulseDuration = d[kDur].asFloat(0.2f);
    ImpulseType = d[kType].asInt();
}

// C#-ok: the Legacy, Dissipating and Propagating types and the preset shapes (the game's one source is a Uniform impulse
// with a custom shape: the same signal everywhere)
void CinemachineImpulseDefinition::CreateEvent(const Vec3& position, const Vec3& velocity) const {
    (void)position;
    if (ImpulseShape == 0 && CustomImpulseShape.empty()) return;
    CinemachineImpulseManager::ImpulseEvent e;
    e.StartTime = Time::time;
    e.Duration = ImpulseDuration;
    e.Channel = ImpulseChannel;
    e.Velocity = velocity;
    e.Shape = CustomImpulseShape;
    CinemachineImpulseManager::AddImpulseEvent(e);
}

std::vector<CinemachineImpulseManager::ImpulseEvent>& CinemachineImpulseManager::ActiveEvents() {
    static std::vector<ImpulseEvent> v;
    return v;
}

// each event's signal is its velocity scaled by its shape over its duration
bool CinemachineImpulseManager::GetImpulseAt(int channelMask, Vec3& pos) {
    pos = Vec3();
    bool any = false;
    std::vector<ImpulseEvent>& events = ActiveEvents();
    for (int i = (int)events.size() - 1; i >= 0; --i) {
        ImpulseEvent& e = events[i];
        float t = Time::time - e.StartTime;
        if (e.Duration <= 0 || t >= e.Duration) {
            events.erase(events.begin() + i);
            continue;
        }
        if (!(channelMask & e.Channel)) continue;
        pos += e.Velocity * e.Shape.evaluate(t / e.Duration);
        any = true;
    }
    return any;
}

void CinemachineImpulseSource::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kDef("ImpulseDefinition"), kVel("DefaultVelocity");
    ImpulseDefinition.load(d[kDef]);
    DefaultVelocity = d[kVel].asVec3(Vec3(0, -1, 0));
}

// ======================================================================= listener
static std::vector<CinemachineImpulseListener*>& listeners() {
    static std::vector<CinemachineImpulseListener*> v;
    return v;
}

void CinemachineImpulseListener::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kMask("ChannelMask"), kGain("Gain"), kCam("UseCameraSpace"), kReact("ReactionSettings"),
        kNoise("m_SecondaryNoise"), kAmp("AmplitudeGain"), kFreq("FrequencyGain"), kDur("Duration"), kOff("m_NoiseOffsets");
    ChannelMask = d[kMask].asInt(1);
    Gain = d[kGain].asFloat(1);
    UseCameraSpace = d[kCam].asBool(true);
    const Node& r = d[kReact];
    ReactionSettings.m_SecondaryNoise = load_so<NoiseSettings>(r[kNoise]);
    ReactionSettings.AmplitudeGain = r[kAmp].asFloat(1);
    ReactionSettings.FrequencyGain = r[kFreq].asFloat(1);
    ReactionSettings.Duration = r[kDur].asFloat(1);
    ReactionSettings.m_NoiseOffsets = r[kOff].asVec3();
}

void CinemachineImpulseListener::onEnable() { listeners().push_back(this); }

void CinemachineImpulseListener::onDisable() {
    std::vector<CinemachineImpulseListener*>& v = listeners();
    for (u32 i = 0; i < v.size(); ++i)
        if (v[i] == this) {
            v.erase(v.begin() + i);
            break;
        }
}

Vec3 CinemachineImpulseListener::s_lastCorrection;

CinemachineImpulseListener* CinemachineImpulseListener::Active() { return listeners().empty() ? 0 : listeners().back(); }

void CinemachineImpulseListener::ImpulseReaction::ReSeed() {
    m_NoiseOffsets = Vec3(Random::range(-1000.0f, 1000.0f), Random::range(-1000.0f, 1000.0f), Random::range(-1000.0f, 1000.0f));
}

// Damper.Damp: the share of `initial` gone after deltaTime when 99% goes in dampTime
static float damp(float initial, float dampTime, float deltaTime) {
    if (dampTime < 0.0001f || fabsf(initial) < 0.0001f) return initial;
    if (deltaTime < 0.0001f) return 0;
    float k = 4.6051702f / dampTime;
    return initial * (1.0f - expf(-k * deltaTime));
}

// the reaction rises with the impulse's strength and dies away over Duration (longer for stronger impulses)
bool CinemachineImpulseListener::ImpulseReaction::GetReaction(float deltaTime, const Vec3& impulsePos, Vec3& pos, Vec3& rotEuler) {
    if (!m_Initialized) {
        m_Initialized = true;
        m_CurrentAmount = 0;
        m_CurrentDamping = 0;
        m_CurrentTime = Time::time * FrequencyGain;
        if (m_NoiseOffsets == Vec3()) ReSeed();
    }
    pos = Vec3();
    rotEuler = Vec3();
    float mag = impulsePos.length();
    if (!m_SecondaryNoise || (mag * mag < 0.001f && m_CurrentAmount < 0.0001f)) return false;
    m_CurrentTime += deltaTime * FrequencyGain;
    if (m_CurrentAmount < mag) m_CurrentAmount = mag;
    float damping = (m_CurrentAmount > 1 ? sqrtf(m_CurrentAmount) : 1.0f) * Duration;
    if (m_CurrentDamping < damping) m_CurrentDamping = damping;
    float gain = m_CurrentAmount * AmplitudeGain;
    pos = NoiseSettings::GetCombinedFilterResults(m_SecondaryNoise->PositionNoise, m_CurrentTime, m_NoiseOffsets) * gain;
    rotEuler = NoiseSettings::GetCombinedFilterResults(m_SecondaryNoise->OrientationNoise, m_CurrentTime, m_NoiseOffsets) * gain;
    m_CurrentAmount -= damp(m_CurrentAmount, m_CurrentDamping, deltaTime);
    m_CurrentDamping -= damp(m_CurrentDamping, m_CurrentDamping, deltaTime);
    return true;
}

// the impulses' signal (times Gain) plus the reaction; the camera looks down +Z, so camera space is world space
bool CinemachineImpulseListener::GetCorrection(float deltaTime, Vec3& pos, Vec3& rotEuler) {
    Vec3 impulsePos;
    bool haveImpulse = CinemachineImpulseManager::GetImpulseAt(ChannelMask, impulsePos);
    Vec3 reactionPos, reactionRot;
    bool haveReaction = ReactionSettings.GetReaction(deltaTime, impulsePos, reactionPos, reactionRot);
    pos = haveImpulse ? impulsePos * Gain : Vec3();
    rotEuler = Vec3();
    if (haveReaction) {
        pos += reactionPos;
        rotEuler = reactionRot;
    }
    return haveImpulse || haveReaction;
}

} // namespace crab
