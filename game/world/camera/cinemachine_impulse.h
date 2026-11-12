// Cinemachine's impulse system as the game uses it: CinemachineImpulseSource raises impulse events (a custom shape over
// a duration, the same everywhere: the Uniform type), CinemachineImpulseManager keeps them, and the vcam's
// CinemachineImpulseListener turns them into a camera correction plus a secondary noise reaction (NoiseSettings).
// CinemachineBrain adds the listener's correction after the vcam's own position.
#ifndef CRAB_CINEMACHINE_IMPULSE_H
#define CRAB_CINEMACHINE_IMPULSE_H

#include "../../core/csharp.h"

namespace crab {

// Unity.Cinemachine.NoiseSettings: a noise profile of position and orientation channels
class NoiseSettings : public ScriptableObject {
    CRAB_DECLARE_SO(NoiseSettings)
public:
    struct NoiseParams {
        float Frequency, Amplitude;
        bool Constant;
        NoiseParams() : Frequency(0), Amplitude(0), Constant(false) {}
        float GetValueAt(float time, float timeOffset) const;
    };
    struct TransformNoiseParams {
        NoiseParams X, Y, Z;
        Vec3 GetValueAt(float time, const Vec3& timeOffsets) const;
    };
    void load(const Node& d);
    std::vector<TransformNoiseParams> PositionNoise, OrientationNoise;
    static Vec3 GetCombinedFilterResults(const std::vector<TransformNoiseParams>& noiseParams, float time, const Vec3& timeOffsets);
};

// Unity.Cinemachine.CinemachineImpulseDefinition (the custom-shape impulses the game raises)
struct CinemachineImpulseDefinition {
    int ImpulseChannel;
    int ImpulseShape;               // 0 = Custom
    AnimationCurve CustomImpulseShape;
    float ImpulseDuration;
    int ImpulseType;                // 0 = Uniform
    CinemachineImpulseDefinition() : ImpulseChannel(1), ImpulseShape(0), ImpulseDuration(0.2f), ImpulseType(0) {}
    void load(const Node& d);
    void CreateEvent(const Vec3& position, const Vec3& velocity) const;
};

// Unity.Cinemachine.CinemachineImpulseManager: the active impulse events (time is Time.time)
class CinemachineImpulseManager {
public:
    struct ImpulseEvent {
        float StartTime, Duration;
        int Channel;
        Vec3 Velocity;
        AnimationCurve Shape;
    };
    static std::vector<ImpulseEvent>& ActiveEvents();
    static void AddImpulseEvent(const ImpulseEvent& e) { ActiveEvents().push_back(e); }
    // C#: ImpulseEvent.Clear on every event, then the list cleared
    static void Clear() { ActiveEvents().clear(); }
    // the summed signal of the events on the channels (expired events are removed)
    static bool GetImpulseAt(int channelMask, Vec3& pos);
};

class CinemachineImpulseSource : public Component {
    CRAB_DECLARE_COMPONENT(CinemachineImpulseSource)
public:
    void load(LoadContext& ctx, const Node& d);
    CinemachineImpulseDefinition ImpulseDefinition;
    Vec3 DefaultVelocity;
};

class CinemachineImpulseListener : public Component {
    CRAB_DECLARE_COMPONENT(CinemachineImpulseListener)
public:
    // CinemachineImpulseListener.ImpulseReaction: the secondary noise an impulse sets off, decaying over Duration
    struct ImpulseReaction {
        NoiseSettings* m_SecondaryNoise;
        float AmplitudeGain, FrequencyGain, Duration;
        Vec3 m_NoiseOffsets;
        bool m_Initialized;
        float m_CurrentAmount, m_CurrentDamping, m_CurrentTime;
        ImpulseReaction()
            : m_SecondaryNoise(0), AmplitudeGain(1), FrequencyGain(1), Duration(1), m_Initialized(false), m_CurrentAmount(0),
              m_CurrentDamping(0), m_CurrentTime(0) {}
        void ReSeed();
        bool GetReaction(float deltaTime, const Vec3& impulsePos, Vec3& pos, Vec3& rotEuler);
    };
    CinemachineImpulseListener() : ChannelMask(1), Gain(1), UseCameraSpace(true) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    int ChannelMask;
    float Gain;
    bool UseCameraSpace;
    ImpulseReaction ReactionSettings;
    // C#: PostPipelineStageCallback: this frame's position correction and orientation correction (euler degrees)
    bool GetCorrection(float deltaTime, Vec3& pos, Vec3& rotEuler);
    static CinemachineImpulseListener* Active();
    static Vec3 s_lastCorrection;    // the last correction handed to the brain (test scripts read it)
};

} // namespace crab

#endif
