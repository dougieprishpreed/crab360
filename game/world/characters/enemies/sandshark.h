// World.Characters.Enemies.Sandshark: how sandsharks hear things moving on sand, and how their prey reacts.
//
//   SoundWaveManager           -> samples the emitters that a sandshark can hear (moving on sand) and turns enough
//                                 movement into a pooled SoundWaveEmissionWave, adding aggro to the listeners
//   SoundWaveEmissionWave      -> the visible ripple (fainter the further the nearest sandshark), remembers where
//                                 and how loud it was
//   SandSharkSoundWaveDetector -> a sandshark's hearing: registers what enters its trigger, investigates the loudest
//                                 recent wave, and scores attack targets by distance once they made noise on sand
//   RespondToBeingNearASandshark / FreezeWhenNearSandsharks -> prey that freezes (shaking) while a sandshark is near
//   SwapColliderWhileWalking   -> uses a different collider while the character walks
// SoundWaveEmitter (the noise maker on a character) is in world_helpers.h.
#ifndef CRAB_SANDSHARK_H
#define CRAB_SANDSHARK_H

#include "../../world_helpers.h"
#include "../../mapgen/map_generator.h"
#include "../../../helpers/auto_return_to_pool.h"
#include "../../../core/csharp.h"
#include "../../../tde/tde.h"
#include "../../../../engine/audio/ak_components.h"

namespace crab {

class AIDetectionController;
class IAttackableEntity;
class Health;
class NavMeshController;
class Character;
class SpriteRenderer;
class Collider2D;
class SandSharkSoundWaveDetector;
struct HitResponseInfo;
namespace bd { class SharedVar; }

// General.FloatRingBuffer: the last N samples (average over the whole capacity)
class FloatRingBuffer {
public:
    explicit FloatRingBuffer(int capacity = 5) : m_buffer(capacity, 0.0f), m_writeIndex(0), m_numSamples(0) {}
    void Write(float v);
    void Reset() { m_writeIndex = 0; m_numSamples = 0; }
    bool IsBufferFull() const { return m_numSamples >= (int)m_buffer.size(); }
    float GetAverageValue() const;
private:
    std::vector<float> m_buffer;
    int m_writeIndex, m_numSamples;
};

// ------------------------------------------------------------------ SoundWaveEmissionWave
class SoundWaveEmissionWave : public AutoReturnToPoolAtEndOfAnimation {
    CRAB_DECLARE_COMPONENT(SoundWaveEmissionWave)
public:
    SoundWaveEmissionWave();
    void load(LoadContext& ctx, const Node& d);
    void Initialize(SoundWaveEmitter* owner, float noiseLevel, float distanceToClosestSandshark);
    SoundWaveEmitter* Owner() const { return m_owner.get(); }
    float NoiseLevel() const { return m_noiseLevel; }
    const Vec2& Position() const { return m_position; }
    const GridCellId& GetGridCellId() const { return m_gridCellId; }
    int TerrainType() const { return m_terrainType; }
private:
    SpriteRenderer* _visualRenderer;
    AnimationCurve _noiseToBaseStrength;
    AnimationCurve _distanceToNoiseOpacityMultiplier;
    Ref<SoundWaveEmitter> m_owner;
    float m_noiseLevel;
    Vec2 m_position;
    GridCellId m_gridCellId;
    int m_terrainType;
};

// ------------------------------------------------------------------ SoundWaveManager
class SoundWaveManager : public Singleton<SoundWaveManager> {
    CRAB_DECLARE_COMPONENT(SoundWaveManager)
public:
    SoundWaveManager();
    void load(LoadContext& ctx, const Node& d);
    int updateFlags() const { return WANT_FIXED_UPDATE; }
    void onEnable();
    void onDisable();
    void fixedUpdate();
    // positionOverride 0: at the emitter
    void CreateSoundWaveEmission(SoundWaveEmitter* owner, float noiseLevel, const Vec2* positionOverride);
    void RegisterDetector(SandSharkSoundWaveDetector* detector);
    void UnregisterDetector(SandSharkSoundWaveDetector* detector);
    void RegisterKnownListener(SandSharkSoundWaveDetector* detector, SoundWaveEmitter* emitter);
    void RefreshLastKnownPositionOfEmitter(SoundWaveEmitter* emitter);
    void UnregisterKnownListener(SandSharkSoundWaveDetector* detector, SoundWaveEmitter* emitter);
private:
    enum { MAX_MOVEMENT_TO_RECORD = 5 };
    // SoundWaveManager.SoundWaveEmitterTrackingData
    struct SoundWaveEmitterTrackingData {
        FloatRingBuffer RollingTotalMovementSpeedRingBuffer;
        float TimeLastEmittedSoundWave, TimeLastSampledPosition;
        bool HasLastPosition;
        Vec2 LastPosition;
        explicit SoundWaveEmitterTrackingData(const Vec2& initialPosition);
    };
    struct TrackedEmitter {
        SoundWaveEmitter* key;
        Ref<SoundWaveEmitter> emitter;
        SoundWaveEmitterTrackingData data;
        TrackedEmitter(SoundWaveEmitter* e, const Vec2& p) : key(e), emitter(e), data(p) {}
    };
    struct KnownListeners {
        SoundWaveEmitter* key;
        Ref<SoundWaveEmitter> emitter;
        std::vector<Ref<SandSharkSoundWaveDetector> > listeners;
    };
    KnownListeners* FindListeners(SoundWaveEmitter* emitter);

    ObjRef soundWaveEmissionWavePrefab;
    float _minTimeBetweenEmissions;
    float _minTimeBeforeTrackingNextMovement;
    float _minAverageDistanceNeededToTriggerEmissions;
    AnimationCurve _movementAmountToNoiseLevelCurve;
    float _sampleTimeInterval;
    std::vector<Ref<SandSharkSoundWaveDetector> > _soundDetectors;
    std::vector<TrackedEmitter> _soundEmittersInRangeOfADetector;
    std::vector<KnownListeners> _soundEmittersToKnownListenersMappings;
};

// ------------------------------------------------------------------ SandSharkSoundWaveDetector
class SandSharkSoundWaveDetector : public Component {
    CRAB_DECLARE_COMPONENT(SandSharkSoundWaveDetector)
public:
    enum EInvestigationState { NotInvestigating = 0, Investigating = 1, Searching = 2 };
    SandSharkSoundWaveDetector();
    void load(LoadContext& ctx, const Node& d);
    int updateFlags() const { return WANT_UPDATE; }
    void start();
    void onEnable();
    void onDisable();
    void onDestroy();
    void update();
    void onTriggerEnter2D(Collider2D* other);
    void onTriggerExit2D(Collider2D* other);
    void NotifyOfSoundWave(SoundWaveEmissionWave* emissionWave);
    AIDetectionController* GetAIDetectionController() const { return _aiDetectionController; }
    float NoiseToAggroMultiplier(float noiseLevel) const { return _noiseToAggroMultiplierCurve.evaluate(noiseLevel); }
    void AddActiveSoundWaveEmission(SoundWaveEmissionWave* emissionWave);
private:
    bool HasInitialisedBt() const;
    void SetCurrentInvestigationState(int value);
    void OnAiBtReady();
    float CalculateAttackTargetScore(IAttackableEntity* currentTarget, bool hasActiveAttackTarget, GameObject* activeAttackTargetGameObject,
                                     float currentTime, float distanceToTarget, float lookAngleOffset);
    // AIDetectionController's attack score override: routed to the detector that installed it
    static float OverrideCalculateAttackTargetScore(AIDetectionController* self, IAttackableEntity* currentTarget, bool hasActiveAttackTarget,
                                                    GameObject* activeAttackTargetGameObject, float currentTime, float distanceToTarget,
                                                    float lookAngleOffset);
    struct ActiveEmission { Ref<SoundWaveEmissionWave> wave; float time; };

    AIDetectionController* _aiDetectionController;
    bd::SharedVar* _investigationStateBTParam;
    bd::SharedVar* _investigationSpotLocationBTParam;
    float _lastAggroScore;
    int _currentInvestigationState;
    AnimationCurve _noiseToAggroMultiplierCurve;
    AnimationCurve _distanceToForcedAggroCurve;
    std::vector<ActiveEmission> _activeSoundWaveEmissions;
    float _timeBetweenInvestigationReevaluations;
    float _timeLastCheckedInvestigationState;
    float _timeToSearchAroundBeforeGivingUpInvestigation;
    float _timeSinceLastActiveInvestigation;
    float _timeEachEmissionWaveIsConsideredFor;
    float _maxDistanceToConsiderEmissionWave;
    bool m_overridesAttackScore;
};

// ------------------------------------------------------------------ RespondToBeingNearASandshark
class RespondToBeingNearASandshark : public Component {
    CRAB_DECLARE_COMPONENT(RespondToBeingNearASandshark)
public:
    void onDisable();
    int NumNearbySandsharks() const { return (int)_nearbySandsharks.size(); }
    bool HasNearbySandsharks() const { return !_nearbySandsharks.empty(); }
    void RegisterNearbySandshark(SandSharkSoundWaveDetector* sandShark);
    void UnregisterNearbySandshark(SandSharkSoundWaveDetector* sandShark);
    Event2<RespondToBeingNearASandshark*, int> OnNumNearbySandSharkChanged;
private:
    std::vector<SandSharkSoundWaveDetector*> _nearbySandsharks;
};

// ------------------------------------------------------------------ FreezeWhenNearSandsharks
class FreezeWhenNearSandsharks : public Component {
    CRAB_DECLARE_COMPONENT(FreezeWhenNearSandsharks)
public:
    FreezeWhenNearSandsharks();
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
    void onEnable();
    void onDisable();
    bool IsFrozenFromFear() const { return __isFrozenFromFear; }
private:
    bool HasInitialisedBt() const;
    void SetIsFrozenFromFear(bool value);
    void OnAiBtReady();
    void OnTookHit(const HitResponseInfo& hitResponseInfo);
    void OnNumNearbySandSharkChanged(RespondToBeingNearASandshark* responder, int numNearbySandsharks);
    void ReevaluateFreezing(int numNearbySandsharks);
    Ref<RespondToBeingNearASandshark> _respondToBeingNearASandshark;
    Ref<Health> _health;
    AIDetectionController* _aiDetectionController;
    NavMeshController* _navMeshController;
    bd::SharedVar* _canFreezeToAvoidNearbySandsharksBtParam;
    float _minTimeNeededSinceLastHitToAllowFreezing;
    float _timeLastDamaged;
    AkEventRef _startShakingSfx, _stopShakingSfx;
    bool __isFrozenFromFear;
    bool m_bound;
};

// ------------------------------------------------------------------ SwapColliderWhileWalking
class SwapColliderWhileWalking : public Component {
    CRAB_DECLARE_COMPONENT(SwapColliderWhileWalking)
public:
    SwapColliderWhileWalking() : _regularCollider(0), _walkingCollider(0) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
private:
    void OnMovementStateChanged(CharacterStates::MovementStates newState, CharacterStates::MovementStates previousState);
    Ref<Character> _character;
    Ref<Character> m_boundCharacter;
    Collider2D* _regularCollider;
    Collider2D* _walkingCollider;
};

} // namespace crab

#endif
