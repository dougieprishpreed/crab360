#include "audio_helpers.h"
#include "../world/characters/stat_character.h"
#include "../world/mapgen/map_generator.h"

namespace crab {

CRAB_DEFINE_COMPONENT(AudioListenerTarget, Component)
CRAB_REGISTER_SCRIPT(AudioListenerTarget, "Audio.AudioListenerTarget")
CRAB_DEFINE_COMPONENT(AudioListenerTracker, Component)
CRAB_REGISTER_SCRIPT(AudioListenerTracker, "Audio.AudioListenerTracker")
CRAB_DEFINE_COMPONENT(TerrainAudioPlayer, Component)
CRAB_REGISTER_SCRIPT(TerrainAudioPlayer, "World.Characters.TerrainAudioPlayer")
CRAB_DEFINE_COMPONENT(PlayerEvolutionAudioEvent, Component)
CRAB_REGISTER_SCRIPT(PlayerEvolutionAudioEvent, "Audio.PlayerEvolutionAudioEvent")

// ======================================================================= AudioListenerTarget / Tracker
std::vector<Ref<Transform> >& AudioListenerTarget::TrackedAudioTargets() {
    static std::vector<Ref<Transform> > v;
    return v;
}

void AudioListenerTarget::onEnable() { TrackedAudioTargets().push_back(Ref<Transform>(transform())); }

void AudioListenerTarget::onDisable() {
    std::vector<Ref<Transform> >& v = TrackedAudioTargets();
    for (u32 i = 0; i < v.size(); ++i)
        if (v[i].get() == transform()) {
            v.erase(v.begin() + i);
            break;
        }
}

// the listener sits on the last target enabled (the origin when there's none)
void AudioListenerTracker::lateUpdate() {
    std::vector<Ref<Transform> >& v = AudioListenerTarget::TrackedAudioTargets();
    while (!v.empty() && !v.back().valid()) v.pop_back();
    transform()->setPosition(v.empty() ? Vec3() : v.back()->position());
}

// ======================================================================= TerrainAudioPlayer
void TerrainAudioPlayer::load(LoadContext& ctx, const Node& d) {
    static const Key kTrack("_trackable"), kMap("_terrainAudioSwitchMappings");
    _trackable = ctx.get<WorldMapGridCellTrackable>(d[kTrack]);
    SerializedDict m;
    m.load(d[kMap]);
    _terrainAudioSwitchMappings.clear();
    for (u32 i = 0; i < m.size(); ++i) _terrainAudioSwitchMappings[m.keys.i32(i)].load(m.values.at(i));
}

// C#: OnCurrentCustomRuleTileChanged (the switch only depends on the terrain, so the terrain change drives it)
void TerrainAudioPlayer::start() {
    if (!_trackable) return;
    _trackable->OnCurrentTerrainChanged.add<TerrainAudioPlayer, &TerrainAudioPlayer::OnTerrainChanged>(this);
    m_bound = true;
    RefreshTerrainAudio();
}

void TerrainAudioPlayer::onDestroy() {
    if (m_bound && _trackable) _trackable->OnCurrentTerrainChanged.remove<TerrainAudioPlayer, &TerrainAudioPlayer::OnTerrainChanged>(this);
    m_bound = false;
}

void TerrainAudioPlayer::RefreshTerrainAudio() {
    if (!_trackable) return;
    std::map<int, AkStateRef>::const_iterator it = _terrainAudioSwitchMappings.find(_trackable->CurrentTerrainType());
    if (it != _terrainAudioSwitchMappings.end() && it->second.valid()) it->second.setSwitch(gameObject());
}

// ======================================================================= PlayerEvolutionAudioEvent
void PlayerEvolutionAudioEvent::load(LoadContext&, const Node& d) {
    static const Key kEE("_onEnabledEvent"), kER("_onEnabledRtpc"), kEV("_onEnabledRtpcValue"), kDE("_onDisabledEvent"),
        kDR("_onDisabledRtpc"), kDV("_onDisabledRtpcValue");
    _onEnabledEvent.load(d[kEE]);
    _onEnabledRtpc.load(d[kER]);
    _onEnabledRtpcValue = d[kEV].asFloat();
    _onDisabledEvent.load(d[kDE]);
    _onDisabledRtpc.load(d[kDR]);
    _onDisabledRtpcValue = d[kDV].asFloat();
}

void PlayerEvolutionAudioEvent::awake() { _playerCharacter = getComponentInParent<PlayerCharacter>(); }

void PlayerEvolutionAudioEvent::onEnable() {
    if (!_playerCharacter) return;
    GameObject* go = _playerCharacter->gameObject();
    if (_onEnabledRtpc.valid()) _onEnabledRtpc.set(_onEnabledRtpcValue, go);
    if (_onEnabledEvent.valid()) _onEnabledEvent.post(go);
}

void PlayerEvolutionAudioEvent::onDisable() {
    if (!_playerCharacter) return;
    GameObject* go = _playerCharacter->gameObject();
    if (_onDisabledRtpc.valid()) _onDisabledRtpc.set(_onDisabledRtpcValue, go);
    if (_onDisabledEvent.valid()) _onDisabledEvent.post(go);
}

} // namespace crab
