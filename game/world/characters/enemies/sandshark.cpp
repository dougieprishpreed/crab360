#include "sandshark.h"
#include "enemies.h"
#include "../stat_character.h"
#include "../attackable.h"
#include "../../ai/ai_detection.h"
#include "../../../core/spawning_pool.h"
#include "../../../ai/bd/bd.h"
#include "../../../../engine/render/renderer2d.h"
#include "../../../../engine/physics2d/physics2d.h"
#include "../../../../engine/anim/animator.h"
#include <float.h>

namespace crab {

CRAB_DEFINE_COMPONENT(SoundWaveEmissionWave, AutoReturnToPoolAtEndOfAnimation)
CRAB_REGISTER_SCRIPT(SoundWaveEmissionWave, "World.Characters.Enemies.Sandshark.SoundWaveEmissionWave")
CRAB_DEFINE_COMPONENT(SoundWaveManager, Component)
CRAB_REGISTER_SCRIPT(SoundWaveManager, "World.Characters.Enemies.Sandshark.SoundWaveManager")
CRAB_DEFINE_COMPONENT(SandSharkSoundWaveDetector, Component)
CRAB_REGISTER_SCRIPT(SandSharkSoundWaveDetector, "World.Characters.Enemies.Sandshark.SandSharkSoundWaveDetector")
CRAB_DEFINE_COMPONENT(RespondToBeingNearASandshark, Component)
CRAB_REGISTER_SCRIPT(RespondToBeingNearASandshark, "World.Characters.Enemies.Sandshark.RespondToBeingNearASandshark")
CRAB_DEFINE_COMPONENT(FreezeWhenNearSandsharks, Component)
CRAB_REGISTER_SCRIPT(FreezeWhenNearSandsharks, "World.Characters.Enemies.Sandshark.FreezeWhenNearSandsharks")
CRAB_DEFINE_COMPONENT(SwapColliderWhileWalking, Component)
CRAB_REGISTER_SCRIPT(SwapColliderWhileWalking, "World.Characters.Enemies.Sandshark.SwapColliderWhileWalking")

enum { SANDSHARK_ARCHETYPE = 80 };    // EEnemyArchetype.Sandshark

static AnimationCurve curve_or(const Node& n, const AnimationCurve& fallback) {
    if (!n.valid()) return fallback;
    AnimationCurve c;
    c.load(n);
    return c;
}

// the terrain under an entity, as its grid cell trackable sees it
static int entity_terrain(IAttackableEntity* e) {
    WorldMapGridCellTrackable* t = e ? e->EntityGridCellTrackable() : 0;
    return t ? t->CurrentTerrainType() : TT_Invalid;
}

// ======================================================================= FloatRingBuffer
void FloatRingBuffer::Write(float v) {
    if (m_buffer.empty()) return;
    m_buffer[m_writeIndex] = v;
    m_writeIndex = (m_writeIndex + 1) % (int)m_buffer.size();
    if (m_numSamples < (int)m_buffer.size()) ++m_numSamples;
}

float FloatRingBuffer::GetAverageValue() const {
    if (m_buffer.empty()) return 0;
    float sum = 0;
    for (u32 i = 0; i < m_buffer.size(); ++i) sum += m_buffer[i];
    return sum / (float)m_buffer.size();
}

// ======================================================================= SoundWaveEmissionWave
SoundWaveEmissionWave::SoundWaveEmissionWave()
    : _visualRenderer(0), _noiseToBaseStrength(AnimationCurve::linear(0, 0.01f, 10, 1)),
      _distanceToNoiseOpacityMultiplier(AnimationCurve::linear(3, 1, 20, 0.2f)), m_noiseLevel(0), m_terrainType(TT_Invalid) {}

void SoundWaveEmissionWave::load(LoadContext& ctx, const Node& d) {
    AutoReturnToPoolAtEndOfAnimation::load(ctx, d);
    static const Key kRend("_visualRenderer"), kStrength("_noiseToBaseStrength"), kDist("_distanceToNoiseOpacityMultiplier");
    _visualRenderer = ctx.get<SpriteRenderer>(d[kRend]);
    _noiseToBaseStrength = curve_or(d[kStrength], AnimationCurve::linear(0, 0.01f, 10, 1));
    _distanceToNoiseOpacityMultiplier = curve_or(d[kDist], AnimationCurve::linear(3, 1, 20, 0.2f));
}

// louder waves and closer sandsharks make the ripple more visible
void SoundWaveEmissionWave::Initialize(SoundWaveEmitter* owner, float noiseLevel, float distanceToClosestSandshark) {
    float strength = _noiseToBaseStrength.evaluate(noiseLevel);
    float alpha = clamp01(_distanceToNoiseOpacityMultiplier.evaluate(distanceToClosestSandshark) * strength);
    if (_visualRenderer) {
        Color c = _visualRenderer->color();
        c.a = alpha;
        _visualRenderer->setColor(c);
    }
    m_owner = owner;
    m_noiseLevel = noiseLevel;
    m_position = transform()->position2();
    if (MapGenerator* map = MapGenerator::instance()) {
        m_gridCellId = map->GetGridCellIdFromWorldPos(m_position);
        m_terrainType = map->GetTerrainTypeAtGridCell(m_gridCellId);
    }
}

// ======================================================================= SoundWaveManager
SoundWaveManager::SoundWaveEmitterTrackingData::SoundWaveEmitterTrackingData(const Vec2& initialPosition)
    : RollingTotalMovementSpeedRingBuffer(MAX_MOVEMENT_TO_RECORD), TimeLastEmittedSoundWave(Time::time), TimeLastSampledPosition(Time::time),
      HasLastPosition(true), LastPosition(initialPosition) {}

SoundWaveManager::SoundWaveManager()
    : _minTimeBetweenEmissions(1), _minTimeBeforeTrackingNextMovement(0.5f), _minAverageDistanceNeededToTriggerEmissions(0.5f),
      _movementAmountToNoiseLevelCurve(AnimationCurve::linear(0.2f, 0, 2, 10)), _sampleTimeInterval(0.1f) {}

void SoundWaveManager::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kPrefab("soundWaveEmissionWavePrefab"), kBetween("_minTimeBetweenEmissions"), kTrack("_minTimeBeforeTrackingNextMovement"),
        kAvg("_minAverageDistanceNeededToTriggerEmissions"), kCurve("_movementAmountToNoiseLevelCurve");
    soundWaveEmissionWavePrefab = d[kPrefab].asRef();
    _minTimeBetweenEmissions = d[kBetween].asFloat(1);
    _minTimeBeforeTrackingNextMovement = d[kTrack].asFloat(0.5f);
    _minAverageDistanceNeededToTriggerEmissions = d[kAvg].asFloat(0.5f);
    _movementAmountToNoiseLevelCurve = curve_or(d[kCurve], AnimationCurve::linear(0.2f, 0, 2, 10));
}

// MAX_MOVEMENT_TO_RECORD samples fit between the end of the tracking pause and the next allowed emission
void SoundWaveManager::onEnable() {
    _sampleTimeInterval = (_minTimeBetweenEmissions - _minTimeBeforeTrackingNextMovement) / (float)MAX_MOVEMENT_TO_RECORD;
}

void SoundWaveManager::onDisable() { _soundEmittersToKnownListenersMappings.clear(); }

// Emitters heard by a sandshark are sampled on sand: their average movement over the last samples turns into a noise
// level, and a loud enough one becomes a wave.  Off sand the sampling starts over.
void SoundWaveManager::fixedUpdate() {
    u32 n = (u32)_soundEmittersInRangeOfADetector.size();
    if (n == 0) return;
    float t = Time::time;
    for (u32 i = 0; i < n && i < _soundEmittersInRangeOfADetector.size(); ++i) {
        SoundWaveEmitter* emitter = _soundEmittersInRangeOfADetector[i].emitter.get();
        if (!emitter) continue;
        SoundWaveEmitterTrackingData& data = _soundEmittersInRangeOfADetector[i].data;
        if (data.TimeLastEmittedSoundWave + _minTimeBeforeTrackingNextMovement > t || data.TimeLastSampledPosition + _sampleTimeInterval > t)
            continue;
        data.TimeLastSampledPosition = t;
        if (entity_terrain(emitter->Owner()) != TT_Sand) {
            data.HasLastPosition = false;
            data.TimeLastEmittedSoundWave = t;
            continue;
        }
        Vec2 pos = emitter->transform()->position2();
        if (!data.HasLastPosition) {
            data.HasLastPosition = true;
            data.LastPosition = pos;
        }
        data.RollingTotalMovementSpeedRingBuffer.Write((pos - data.LastPosition).length());
        data.LastPosition = pos;
        if (data.TimeLastEmittedSoundWave + _minTimeBetweenEmissions > t || !data.RollingTotalMovementSpeedRingBuffer.IsBufferFull()) continue;
        float average = data.RollingTotalMovementSpeedRingBuffer.GetAverageValue();
        emitter->LastAverageMovementDistance = average;
        if (average < _minAverageDistanceNeededToTriggerEmissions) continue;
        float noise = _movementAmountToNoiseLevelCurve.evaluate(average) * emitter->NoiseModifierMultiplier;
        if (noise <= 0) continue;
        data.RollingTotalMovementSpeedRingBuffer.Reset();
        data.TimeLastEmittedSoundWave = t;
        CreateSoundWaveEmission(emitter, noise, 0);
        data.HasLastPosition = false;
    }
}

SoundWaveManager::KnownListeners* SoundWaveManager::FindListeners(SoundWaveEmitter* emitter) {
    for (u32 i = 0; i < _soundEmittersToKnownListenersMappings.size(); ++i)
        if (_soundEmittersToKnownListenersMappings[i].key == emitter) return &_soundEmittersToKnownListenersMappings[i];
    return 0;
}

// A wave at the emitter (or positionOverride).  Every sandshark already listening to that emitter gets aggro on its
// owner by the wave's noise and remembers the wave for investigating.
void SoundWaveManager::CreateSoundWaveEmission(SoundWaveEmitter* owner, float noiseLevel, const Vec2* positionOverride) {
    if (!owner) return;
    KnownListeners* known = FindListeners(owner);
    Vec2 pos = positionOverride ? *positionOverride : owner->transform()->position2();
    float distanceToClosestSandshark = FLT_MAX;
    if (known) {
        for (u32 i = 0; i < known->listeners.size(); ++i) {
            SandSharkSoundWaveDetector* d = known->listeners[i].get();
            if (!d) continue;
            float dist = (pos - d->transform()->position2()).length();
            if (dist < distanceToClosestSandshark) distanceToClosestSandshark = dist;
        }
    }
    SpawningPoolManager* pool = SpawningPoolManager::instance();
    if (!pool) return;
    Vec3 p3(pos.x, pos.y, 0);
    SoundWaveEmissionWave* wave = pool->GetInstance<SoundWaveEmissionWave>(soundWaveEmissionWavePrefab, 0, &p3);
    if (!wave) return;
    wave->Initialize(owner, noiseLevel, distanceToClosestSandshark);
    known = FindListeners(owner);
    if (!known) return;
    for (u32 i = 0; i < known->listeners.size(); ++i) {
        SandSharkSoundWaveDetector* d = known->listeners[i].get();
        if (!d) continue;
        float aggro = d->NoiseToAggroMultiplier(wave->NoiseLevel());
        AIDetectionController* ai = d->GetAIDetectionController();
        SoundWaveEmitter* waveOwner = wave->Owner();
        if (aggro > 0 && ai && waveOwner) ai->AddAggro(waveOwner->Owner(), aggro);
        d->AddActiveSoundWaveEmission(wave);
    }
}

void SoundWaveManager::RegisterDetector(SandSharkSoundWaveDetector* detector) {
    if (!detector) return;
    for (u32 i = 0; i < _soundDetectors.size(); ++i)
        if (_soundDetectors[i].get() == detector) return;
    _soundDetectors.push_back(detector);
}

void SoundWaveManager::UnregisterDetector(SandSharkSoundWaveDetector* detector) {
    if (!detector) return;
    for (u32 i = 0; i < _soundDetectors.size(); ++i)
        if (_soundDetectors[i].get() == detector) { _soundDetectors.erase(_soundDetectors.begin() + i); return; }
}

// the first sandshark to hear an emitter starts tracking its movement
void SoundWaveManager::RegisterKnownListener(SandSharkSoundWaveDetector* detector, SoundWaveEmitter* emitter) {
    if (!emitter) return;
    KnownListeners* known = FindListeners(emitter);
    if (known && !known->emitter.valid()) {       // an entry left by a destroyed emitter at the same address
        known->emitter = emitter;
        known->listeners.clear();
    }
    if (!known) {
        KnownListeners k;
        k.key = emitter;
        k.emitter = emitter;
        _soundEmittersToKnownListenersMappings.push_back(k);
        known = &_soundEmittersToKnownListenersMappings.back();
        _soundEmittersInRangeOfADetector.push_back(TrackedEmitter(emitter, emitter->transform()->position2()));
    }
    known->listeners.push_back(detector);
}

void SoundWaveManager::RefreshLastKnownPositionOfEmitter(SoundWaveEmitter* emitter) {
    for (u32 i = 0; i < _soundEmittersInRangeOfADetector.size(); ++i) {
        TrackedEmitter& e = _soundEmittersInRangeOfADetector[i];
        if (e.key != emitter || !emitter) continue;
        e.data.HasLastPosition = true;
        e.data.LastPosition = emitter->transform()->position2();
    }
}

// the last sandshark to stop hearing an emitter stops tracking it
void SoundWaveManager::UnregisterKnownListener(SandSharkSoundWaveDetector* detector, SoundWaveEmitter* emitter) {
    if (!emitter) return;
    KnownListeners* known = FindListeners(emitter);
    if (!known) return;
    for (u32 i = 0; i < known->listeners.size(); ++i)
        if (known->listeners[i].get() == detector) { known->listeners.erase(known->listeners.begin() + i); break; }
    if (!known->listeners.empty()) return;
    _soundEmittersToKnownListenersMappings.erase(_soundEmittersToKnownListenersMappings.begin() + (known - &_soundEmittersToKnownListenersMappings[0]));
    for (u32 i = 0; i < _soundEmittersInRangeOfADetector.size(); ++i)
        if (_soundEmittersInRangeOfADetector[i].key == emitter) _soundEmittersInRangeOfADetector.erase(_soundEmittersInRangeOfADetector.begin() + i);
}

// SoundWaveManager.CreateSoundWaveEmission for callers outside the cluster (StonerProjectile)
void sound_wave_emission(SoundWaveEmitter* owner, float noiseLevel, const Vec2& positionOverride) {
    if (SoundWaveManager* m = SoundWaveManager::instance()) m->CreateSoundWaveEmission(owner, noiseLevel, &positionOverride);
}

// ======================================================================= SandSharkSoundWaveDetector
static std::vector<SandSharkSoundWaveDetector*> s_attackScoreOverriders;

SandSharkSoundWaveDetector::SandSharkSoundWaveDetector()
    : _aiDetectionController(0), _investigationStateBTParam(0), _investigationSpotLocationBTParam(0), _lastAggroScore(0),
      _currentInvestigationState(NotInvestigating), _noiseToAggroMultiplierCurve(AnimationCurve::linear(0, 0, 5, 5)),
      _distanceToForcedAggroCurve(AnimationCurve::linear(0, 10, 3, 0)), _timeBetweenInvestigationReevaluations(0.25f),
      _timeLastCheckedInvestigationState(0), _timeToSearchAroundBeforeGivingUpInvestigation(3), _timeSinceLastActiveInvestigation(0),
      _timeEachEmissionWaveIsConsideredFor(2.5f), _maxDistanceToConsiderEmissionWave(10), m_overridesAttackScore(false) {}

void SandSharkSoundWaveDetector::load(LoadContext& ctx, const Node& d) {
    static const Key kAi("_aiDetectionController"), kNoise("_noiseToAggroMultiplierCurve"), kDist("_distanceToForcedAggroCurve"),
        kReeval("_timeBetweenInvestigationReevaluations"), kSearch("_timeToSearchAroundBeforeGivingUpInvestigation"),
        kWave("_timeEachEmissionWaveIsConsideredFor"), kMax("_maxDistanceToConsiderEmissionWave");
    _aiDetectionController = ctx.get<AIDetectionController>(d[kAi]);
    _noiseToAggroMultiplierCurve = curve_or(d[kNoise], AnimationCurve::linear(0, 0, 5, 5));
    _distanceToForcedAggroCurve = curve_or(d[kDist], AnimationCurve::linear(0, 10, 3, 0));
    _timeBetweenInvestigationReevaluations = d[kReeval].asFloat(0.25f);
    _timeToSearchAroundBeforeGivingUpInvestigation = d[kSearch].asFloat(3);
    _timeEachEmissionWaveIsConsideredFor = d[kWave].asFloat(2.5f);
    _maxDistanceToConsiderEmissionWave = d[kMax].asFloat(10);
}

bool SandSharkSoundWaveDetector::HasInitialisedBt() const { return _aiDetectionController && _aiDetectionController->HasInitializedBt(); }

void SandSharkSoundWaveDetector::SetCurrentInvestigationState(int value) {
    if (!HasInitialisedBt()) return;
    _currentInvestigationState = value;
    if (_investigationStateBTParam) _investigationStateBTParam->i = value;
}

void SandSharkSoundWaveDetector::start() {
    if (!_aiDetectionController) return;
    _aiDetectionController->SetOverrideCalculateAttackTargetScoreCallback(&SandSharkSoundWaveDetector::OverrideCalculateAttackTargetScore);
    if (!m_overridesAttackScore) s_attackScoreOverriders.push_back(this);
    m_overridesAttackScore = true;
}

void SandSharkSoundWaveDetector::onEnable() {
    if (SoundWaveManager* m = SoundWaveManager::instance()) m->RegisterDetector(this);
    _activeSoundWaveEmissions.clear();
    if (_aiDetectionController)
        _aiDetectionController->TriggerWhenBehaviourTreeReady.TriggerWhenReady<SandSharkSoundWaveDetector, &SandSharkSoundWaveDetector::OnAiBtReady>(this);
}

void SandSharkSoundWaveDetector::onDisable() {
    if (SoundWaveManager* m = SoundWaveManager::instance()) m->UnregisterDetector(this);
    _activeSoundWaveEmissions.clear();
    _investigationStateBTParam = 0;
    _investigationSpotLocationBTParam = 0;
    // a pending ready callback would only fetch the variables again on the next enable
    if (_aiDetectionController)
        _aiDetectionController->TriggerWhenBehaviourTreeReady.Unsubscribe<SandSharkSoundWaveDetector, &SandSharkSoundWaveDetector::OnAiBtReady>(this);
}

void SandSharkSoundWaveDetector::onDestroy() {
    for (u32 i = 0; i < s_attackScoreOverriders.size(); ++i)
        if (s_attackScoreOverriders[i] == this) { s_attackScoreOverriders.erase(s_attackScoreOverriders.begin() + i); break; }
    m_overridesAttackScore = false;
}

void SandSharkSoundWaveDetector::OnAiBtReady() {
    BehaviorTree* bt = _aiDetectionController ? _aiDetectionController->behaviourTree() : 0;
    if (!bt) return;
    _investigationStateBTParam = bt->GetVariable("InvestigationState");
    _investigationSpotLocationBTParam = bt->GetVariable("InvestigationLocation");
    SetCurrentInvestigationState(NotInvestigating);
}

// whatever moves into the hearing range can now be heard; prey that reacts to sandsharks is told one is near
void SandSharkSoundWaveDetector::onTriggerEnter2D(Collider2D* other) {
    SoundWaveEmitter* emitter = other ? other->gameObject()->getComponentInParent<SoundWaveEmitter>() : 0;
    if (!emitter) return;
    SoundWaveManager* m = SoundWaveManager::instance();
    if (!m) return;
    m->RegisterKnownListener(this, emitter);
    if (RespondToBeingNearASandshark* r = emitter->gameObject()->getComponentInChildren<RespondToBeingNearASandshark>())
        r->RegisterNearbySandshark(this);
}

void SandSharkSoundWaveDetector::onTriggerExit2D(Collider2D* other) {
    SoundWaveManager* m = SoundWaveManager::instance();
    if (!m || !other) return;
    SoundWaveEmitter* emitter = other->gameObject()->getComponentInParent<SoundWaveEmitter>();
    if (!emitter) return;
    m->UnregisterKnownListener(this, emitter);
    if (RespondToBeingNearASandshark* r = emitter->gameObject()->getComponentInChildren<RespondToBeingNearASandshark>())
        r->UnregisterNearbySandshark(this);
}

void SandSharkSoundWaveDetector::NotifyOfSoundWave(SoundWaveEmissionWave* emissionWave) {
    if (!emissionWave) return;
    float aggro = _noiseToAggroMultiplierCurve.evaluate(emissionWave->NoiseLevel());
    SoundWaveEmitter* owner = emissionWave->Owner();
    if (aggro > 0 && owner && _aiDetectionController) _aiDetectionController->AddAggro(owner->Owner(), aggro);
    AddActiveSoundWaveEmission(emissionWave);
}

void SandSharkSoundWaveDetector::AddActiveSoundWaveEmission(SoundWaveEmissionWave* emissionWave) {
    ActiveEmission e;
    e.wave = emissionWave;
    e.time = Time::time;
    _activeSoundWaveEmissions.push_back(e);
}

// Every _timeBetweenInvestigationReevaluations: investigate the loudest (by noise x closeness) recent wave on sand in
// range; with none left, search around for a while, then give up.
void SandSharkSoundWaveDetector::update() {
    float t = Time::time;
    if (!HasInitialisedBt() || t < _timeLastCheckedInvestigationState + _timeBetweenInvestigationReevaluations) return;
    _timeLastCheckedInvestigationState = t;
    Vec2 pos = transform()->position2();
    float best = -FLT_MAX;
    Vec2 bestPos;
    int count = 0;
    for (int i = (int)_activeSoundWaveEmissions.size() - 1; i >= 0; --i) {
        const ActiveEmission& e = _activeSoundWaveEmissions[i];
        if (e.time < t - _timeEachEmissionWaveIsConsideredFor) {
            _activeSoundWaveEmissions.erase(_activeSoundWaveEmissions.begin() + i);
            continue;
        }
        SoundWaveEmissionWave* wave = e.wave.get();
        if (!wave) continue;
        float dist = (pos - wave->Position()).length();
        if (dist > _maxDistanceToConsiderEmissionWave || wave->TerrainType() != TT_Sand) continue;
        float score = (_maxDistanceToConsiderEmissionWave - dist) * wave->NoiseLevel();
        if (score > best) {
            best = score;
            bestPos = wave->Position();
        }
        ++count;
    }
    if (count > 0) {
        if (_investigationSpotLocationBTParam) _investigationSpotLocationBTParam->v = Vec3(bestPos.x, bestPos.y, 0);
        SetCurrentInvestigationState(Investigating);
        _timeSinceLastActiveInvestigation = t;
        return;
    }
    if (_currentInvestigationState == Investigating) {
        SetCurrentInvestigationState(Searching);
        _timeSinceLastActiveInvestigation = t;
        return;
    }
    if (_currentInvestigationState == Searching && t >= _timeSinceLastActiveInvestigation + _timeToSearchAroundBeforeGivingUpInvestigation)
        SetCurrentInvestigationState(NotInvestigating);
}

// only targets that made noise (have aggro) and stand on sand are attacked, the closer the better
float SandSharkSoundWaveDetector::CalculateAttackTargetScore(IAttackableEntity* currentTarget, bool, GameObject*, float, float distanceToTarget,
                                                             float) {
    if (!_aiDetectionController || !currentTarget) return 0;
    if (_aiDetectionController->GetCurrentAggro(currentTarget) <= 0) return 0;
    if (entity_terrain(currentTarget) != TT_Sand) return 0;
    _lastAggroScore = _distanceToForcedAggroCurve.evaluate(distanceToTarget);
    return _lastAggroScore;
}

float SandSharkSoundWaveDetector::OverrideCalculateAttackTargetScore(AIDetectionController* self, IAttackableEntity* currentTarget,
                                                                     bool hasActiveAttackTarget, GameObject* activeAttackTargetGameObject,
                                                                     float currentTime, float distanceToTarget, float lookAngleOffset) {
    for (u32 i = 0; i < s_attackScoreOverriders.size(); ++i)
        if (s_attackScoreOverriders[i]->_aiDetectionController == self)
            return s_attackScoreOverriders[i]->CalculateAttackTargetScore(currentTarget, hasActiveAttackTarget, activeAttackTargetGameObject,
                                                                         currentTime, distanceToTarget, lookAngleOffset);
    return self ? self->CalculateAttackTargetScore(currentTarget, hasActiveAttackTarget, activeAttackTargetGameObject, currentTime,
                                                    distanceToTarget, lookAngleOffset)
                : 0.0f;
}

// ======================================================================= RespondToBeingNearASandshark
void RespondToBeingNearASandshark::onDisable() {
    if (_nearbySandsharks.empty()) return;
    _nearbySandsharks.clear();
    OnNumNearbySandSharkChanged.invoke(this, 0);
}

void RespondToBeingNearASandshark::RegisterNearbySandshark(SandSharkSoundWaveDetector* sandShark) {
    for (u32 i = 0; i < _nearbySandsharks.size(); ++i)
        if (_nearbySandsharks[i] == sandShark) return;
    _nearbySandsharks.push_back(sandShark);
    OnNumNearbySandSharkChanged.invoke(this, NumNearbySandsharks());
}

void RespondToBeingNearASandshark::UnregisterNearbySandshark(SandSharkSoundWaveDetector* sandShark) {
    for (u32 i = 0; i < _nearbySandsharks.size(); ++i)
        if (_nearbySandsharks[i] == sandShark) {
            _nearbySandsharks.erase(_nearbySandsharks.begin() + i);
            OnNumNearbySandSharkChanged.invoke(this, NumNearbySandsharks());
            return;
        }
}

// ======================================================================= FreezeWhenNearSandsharks
static u32 is_hiding_from_sandsharks_hash() { static const u32 h = crc32_str("IsHiding"); return h; }

FreezeWhenNearSandsharks::FreezeWhenNearSandsharks()
    : _aiDetectionController(0), _navMeshController(0), _canFreezeToAvoidNearbySandsharksBtParam(0), _minTimeNeededSinceLastHitToAllowFreezing(1),
      _timeLastDamaged(-1e30f), __isFrozenFromFear(false), m_bound(false) {}

void FreezeWhenNearSandsharks::load(LoadContext& ctx, const Node& d) {
    static const Key kResp("_respondToBeingNearASandshark"), kHealth("_health"), kAi("_aiDetectionController"), kNav("_navMeshController"),
        kMin("_minTimeNeededSinceLastHitToAllowFreezing"), kStart("_startShakingSfx"), kStop("_stopShakingSfx");
    _respondToBeingNearASandshark = ctx.get<RespondToBeingNearASandshark>(d[kResp]);
    _health = ctx.get<Health>(d[kHealth]);
    _aiDetectionController = ctx.get<AIDetectionController>(d[kAi]);
    _navMeshController = ctx.get<NavMeshController>(d[kNav]);
    _minTimeNeededSinceLastHitToAllowFreezing = d[kMin].asFloat(1);
    _startShakingSfx.load(d[kStart]);
    _stopShakingSfx.load(d[kStop]);
}

bool FreezeWhenNearSandsharks::HasInitialisedBt() const { return _aiDetectionController && _aiDetectionController->HasInitializedBt(); }

void FreezeWhenNearSandsharks::start() {
    if (RespondToBeingNearASandshark* r = _respondToBeingNearASandshark.get())
        r->OnNumNearbySandSharkChanged.add<FreezeWhenNearSandsharks, &FreezeWhenNearSandsharks::OnNumNearbySandSharkChanged>(this);
    if (Health* h = _health.get()) h->OnTookHitInfo.add<FreezeWhenNearSandsharks, &FreezeWhenNearSandsharks::OnTookHit>(this);
    m_bound = true;
}

void FreezeWhenNearSandsharks::onDestroy() {
    if (!m_bound) return;
    if (RespondToBeingNearASandshark* r = _respondToBeingNearASandshark.get())
        r->OnNumNearbySandSharkChanged.remove<FreezeWhenNearSandsharks, &FreezeWhenNearSandsharks::OnNumNearbySandSharkChanged>(this);
    if (Health* h = _health.get()) h->OnTookHitInfo.remove<FreezeWhenNearSandsharks, &FreezeWhenNearSandsharks::OnTookHit>(this);
    m_bound = false;
}

void FreezeWhenNearSandsharks::onEnable() {
    if (_navMeshController) _navMeshController->RemoveMovementDisabler(this);
    if (_aiDetectionController)
        _aiDetectionController->TriggerWhenBehaviourTreeReady.TriggerWhenReady<FreezeWhenNearSandsharks, &FreezeWhenNearSandsharks::OnAiBtReady>(this);
}

void FreezeWhenNearSandsharks::onDisable() {
    if (_canFreezeToAvoidNearbySandsharksBtParam) {
        _canFreezeToAvoidNearbySandsharksBtParam->b = false;
        _canFreezeToAvoidNearbySandsharksBtParam = 0;
    }
    if (_aiDetectionController)
        _aiDetectionController->TriggerWhenBehaviourTreeReady.Unsubscribe<FreezeWhenNearSandsharks, &FreezeWhenNearSandsharks::OnAiBtReady>(this);
}

void FreezeWhenNearSandsharks::OnAiBtReady() {
    BehaviorTree* bt = _aiDetectionController ? _aiDetectionController->behaviourTree() : 0;
    if (!bt) return;
    _canFreezeToAvoidNearbySandsharksBtParam = bt->GetVariable("CanFreezeToAvoidNearbySandsharks");
    RespondToBeingNearASandshark* r = _respondToBeingNearASandshark.get();
    ReevaluateFreezing(r ? r->NumNearbySandsharks() : 0);
}

// a real hit (not damage over time) breaks the freeze for a moment
void FreezeWhenNearSandsharks::OnTookHit(const HitResponseInfo& hitResponseInfo) {
    if (!HasInitialisedBt() || hitResponseInfo.DamageActuallyTaken <= 0 || hitResponseInfo.DamageMode == 1) return;
    _timeLastDamaged = Time::time;
    RespondToBeingNearASandshark* r = _respondToBeingNearASandshark.get();
    ReevaluateFreezing(r ? r->NumNearbySandsharks() : 0);
}

void FreezeWhenNearSandsharks::OnNumNearbySandSharkChanged(RespondToBeingNearASandshark*, int numNearbySandsharks) {
    ReevaluateFreezing(numNearbySandsharks);
}

// frozen while a sandshark is near and we stand on sand, unless fleeing from something other than a sandshark or
// just hit
void FreezeWhenNearSandsharks::ReevaluateFreezing(int numNearbySandsharks) {
    if (!HasInitialisedBt()) return;
    IAttackableEntity* flee = _aiDetectionController->CurrentFleeTarget();
    bool canFreeze = !flee || flee->EnemyArchetype() == SANDSHARK_ARCHETYPE;
    BasicEnemyCharacter* self = _aiDetectionController->EnemyCharacter();
    WorldMapGridCellTrackable* cell = self ? self->GridCellTrackable() : 0;
    if (!cell) return;
    if (Time::time < _timeLastDamaged + _minTimeNeededSinceLastHitToAllowFreezing) canFreeze = false;
    SetIsFrozenFromFear(numNearbySandsharks > 0 && cell->CurrentTerrainType() == TT_Sand && canFreeze);
}

void FreezeWhenNearSandsharks::SetIsFrozenFromFear(bool value) {
    if (__isFrozenFromFear == value || !HasInitialisedBt()) return;
    __isFrozenFromFear = value;
    if (!_canFreezeToAvoidNearbySandsharksBtParam) return;
    _canFreezeToAvoidNearbySandsharksBtParam->b = value;
    BasicEnemyCharacter* self = _aiDetectionController->EnemyCharacter();
    if (self && self->CharacterAnimator) self->CharacterAnimator->setBool(is_hiding_from_sandsharks_hash(), value);
    if (value) {
        _startShakingSfx.post(_aiDetectionController->gameObject());
        if (_navMeshController) _navMeshController->AddMovementDisabler(this);
    } else {
        _stopShakingSfx.post(_aiDetectionController->gameObject());
        if (_navMeshController) _navMeshController->RemoveMovementDisabler(this);
    }
}

// ======================================================================= SwapColliderWhileWalking
void SwapColliderWhileWalking::load(LoadContext& ctx, const Node& d) {
    static const Key kChar("_character"), kReg("_regularCollider"), kWalk("_walkingCollider");
    _character = ctx.get<Character>(d[kChar]);
    _regularCollider = ctx.get<Collider2D>(d[kReg]);
    _walkingCollider = ctx.get<Collider2D>(d[kWalk]);
}

void SwapColliderWhileWalking::start() {
    Character* c = _character.get();
    if (!c) return;
    c->MovementState.OnStateChange.add<SwapColliderWhileWalking, &SwapColliderWhileWalking::OnMovementStateChanged>(this);
    m_boundCharacter = c;
}

void SwapColliderWhileWalking::onDestroy() {
    if (Character* c = m_boundCharacter.get())
        c->MovementState.OnStateChange.remove<SwapColliderWhileWalking, &SwapColliderWhileWalking::OnMovementStateChanged>(this);
    m_boundCharacter.reset();
}

void SwapColliderWhileWalking::OnMovementStateChanged(CharacterStates::MovementStates, CharacterStates::MovementStates) {
    Character* c = _character.get();
    if (!c) return;
    bool walking = c->MovementState.CurrentState == CharacterStates::Walking;
    if (_regularCollider) _regularCollider->setEnabled(!walking);
    if (_walkingCollider) _walkingCollider->setEnabled(walking);
}

} // namespace crab
