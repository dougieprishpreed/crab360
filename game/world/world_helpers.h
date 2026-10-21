// Small world MonoBehaviours shared by many prefabs.
#ifndef CRAB_WORLD_HELPERS_H
#define CRAB_WORLD_HELPERS_H

#include "../core/csharp.h"

namespace crab {

class MMFeedbacks;
class SpriteRenderer;
class StatCharacter;
class WorldMapGridCellTrackable;
class IAttackableEntity;

// MoreMountains.TopDownEngine.GenericFloatingTextInfo: plays the "stat gained / lost" floating text feedback
class GenericFloatingTextInfo : public Component {
    CRAB_DECLARE_COMPONENT(GenericFloatingTextInfo)
public:
    GenericFloatingTextInfo() : _statGainedFeedback(0), _statGainDurationMultiplier(1), _statLostFeedback(0), _statLostDurationMultiplier(0.5f) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void TriggerStatChanged(const std::string& text, bool isGaining);
    const std::string& Text() const { return m_text; }
private:
    MMFeedbacks* _statGainedFeedback;
    float _statGainDurationMultiplier;
    MMFeedbacks* _statLostFeedback;
    float _statLostDurationMultiplier;
    std::string m_text;
};

// World.DisableGameObjectsOnInactive: objects only active while the character's map region is fully active
class DisableGameObjectsOnInactive : public Component {
    CRAB_DECLARE_COMPONENT(DisableGameObjectsOnInactive)
public:
    DisableGameObjectsOnInactive() : _worldMapCellTrackable(0), _lastKnownRegionState(0) {}
    void load(LoadContext& ctx, const Node& d);
    void lateUpdate();
    int updateFlags() const { return WANT_LATE_UPDATE; }
    void SetRegionState(int currentRegionState);
private:
    WorldMapGridCellTrackable* _worldMapCellTrackable;
    std::vector<Ref<GameObject> > _objectsToDisableWhenInactive;
    int _lastKnownRegionState;
};

// World.Characters.Enemies.NightEyes: the glowing eyes sprite of an enemy (data only)
class NightEyes : public Component {
    CRAB_DECLARE_COMPONENT(NightEyes)
public:
    NightEyes() : _eyesImage(0) {}
    void load(LoadContext& ctx, const Node& d);
    SpriteRenderer* EyesImage() const { return _eyesImage; }
private:
    SpriteRenderer* _eyesImage;
};

// World.Characters.Enemies.Sandshark.SoundWaveEmitter: makes its owner audible to sandsharks
class SoundWaveEmitter : public Component {
    CRAB_DECLARE_COMPONENT(SoundWaveEmitter)
public:
    SoundWaveEmitter() : NoiseModifierMultiplier(1), LastAverageMovementDistance(0), m_owner(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    // the IAttackableEntity on this object or a parent
    IAttackableEntity* Owner() const { return m_ownerGo.valid() ? m_owner : 0; }
    float NoiseModifierMultiplier;
    float LastAverageMovementDistance;
private:
    IAttackableEntity* m_owner;
    Ref<GameObject> m_ownerGo;
};

// SoundWaveManager.CreateSoundWaveEmission(owner, noiseLevel, positionOverride): a noise sandsharks can hear
// (defined with the SoundWaveManager in characters/enemies/sandshark.cpp)
void sound_wave_emission(SoundWaveEmitter* owner, float noiseLevel, const Vec2& positionOverride);

} // namespace crab

#endif
