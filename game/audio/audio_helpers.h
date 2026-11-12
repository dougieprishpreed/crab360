// Small audio components of the game:
//   Audio.AudioListenerTarget / AudioListenerTracker -> the persistent AudioListener follows the last enabled target
//                                                       (the player's "Audio" object), or sits at the origin
//   World.Characters.TerrainAudioPlayer               -> the player's terrain switch (its footsteps and movement sounds)
//   Audio.PlayerEvolutionAudioEvent                   -> an evolution's visual (the wings) posts an event and sets an RTPC
//                                                       on the player as it is enabled and disabled
// C#-ok: TriggerAudioFromAnimationEvent (every instance's table is empty)
#ifndef CRAB_AUDIO_HELPERS_H
#define CRAB_AUDIO_HELPERS_H

#include "../core/csharp.h"
#include "../../engine/audio/ak_components.h"

namespace crab {

class WorldMapGridCellTrackable;
class PlayerCharacter;

class AudioListenerTarget : public Component {
    CRAB_DECLARE_COMPONENT(AudioListenerTarget)
public:
    void onEnable();
    void onDisable();
    static std::vector<Ref<Transform> >& TrackedAudioTargets();
};

class AudioListenerTracker : public Component {
    CRAB_DECLARE_COMPONENT(AudioListenerTracker)
public:
    void lateUpdate();
    int updateFlags() const { return WANT_LATE_UPDATE; }
};

class TerrainAudioPlayer : public Component {
    CRAB_DECLARE_COMPONENT(TerrainAudioPlayer)
public:
    TerrainAudioPlayer() : _trackable(0), m_bound(false) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void onDestroy();
private:
    void RefreshTerrainAudio();
    void OnTerrainChanged(WorldMapGridCellTrackable*, int) { RefreshTerrainAudio(); }
    WorldMapGridCellTrackable* _trackable;
    std::map<int, AkStateRef> _terrainAudioSwitchMappings;    // ETerrainType -> AK.Wwise.Switch
    bool m_bound;
};

class PlayerEvolutionAudioEvent : public Component {
    CRAB_DECLARE_COMPONENT(PlayerEvolutionAudioEvent)
public:
    PlayerEvolutionAudioEvent() : _onEnabledRtpcValue(0), _onDisabledRtpcValue(0), _playerCharacter(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable();
    void onDisable();
private:
    AkEventRef _onEnabledEvent, _onDisabledEvent;
    AkRtpcRef _onEnabledRtpc, _onDisabledRtpc;
    float _onEnabledRtpcValue, _onDisabledRtpcValue;
    PlayerCharacter* _playerCharacter;
};

} // namespace crab

#endif
