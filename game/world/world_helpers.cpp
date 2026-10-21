#include "world_helpers.h"
#include "../feedbacks/mmf.h"
#include "mapgen/map_generator.h"
#include "characters/stat_character.h"
#include "characters/attackable.h"
#include "../../engine/render/renderer2d.h"

namespace crab {

CRAB_DEFINE_COMPONENT(GenericFloatingTextInfo, Component)
CRAB_REGISTER_SCRIPT(GenericFloatingTextInfo, "MoreMountains.TopDownEngine.GenericFloatingTextInfo")
CRAB_DEFINE_COMPONENT(DisableGameObjectsOnInactive, Component)
CRAB_REGISTER_SCRIPT(DisableGameObjectsOnInactive, "World.DisableGameObjectsOnInactive")
CRAB_DEFINE_COMPONENT(NightEyes, Component)
CRAB_REGISTER_SCRIPT(NightEyes, "World.Characters.Enemies.NightEyes")
CRAB_DEFINE_COMPONENT(SoundWaveEmitter, Component)
CRAB_REGISTER_SCRIPT(SoundWaveEmitter, "World.Characters.Enemies.Sandshark.SoundWaveEmitter")

// ---------------------------------------------------------------- GenericFloatingTextInfo
void GenericFloatingTextInfo::load(LoadContext& ctx, const Node& d) {
    static const Key kG("_statGainedFeedback"), kGd("_statGainDurationMultiplier"), kL("_statLostFeedback"), kLd("_statLostDurationMultiplier");
    _statGainedFeedback = ctx.get<MMFeedbacks>(d[kG]);
    _statGainDurationMultiplier = d[kGd].asFloat(1);
    _statLostFeedback = ctx.get<MMFeedbacks>(d[kL]);
    _statLostDurationMultiplier = d[kLd].asFloat(0.5f);
}

void GenericFloatingTextInfo::awake() {
    if (_statGainedFeedback) _statGainedFeedback->Initialization();
    if (_statLostFeedback) _statLostFeedback->Initialization();
}

void GenericFloatingTextInfo::TriggerStatChanged(const std::string& text, bool isGaining) {
    m_text = text;
    MMFeedbacks* fb = isGaining ? _statGainedFeedback : _statLostFeedback;
    if (fb) fb->PlayFeedbacks(transform()->position(), isGaining ? _statGainDurationMultiplier : _statLostDurationMultiplier);
}

// ---------------------------------------------------------------- DisableGameObjectsOnInactive
void DisableGameObjectsOnInactive::load(LoadContext& ctx, const Node& d) {
    static const Key kT("_worldMapCellTrackable"), kO("_objectsToDisableWhenInactive");
    _worldMapCellTrackable = ctx.get<WorldMapGridCellTrackable>(d[kT]);
    for (Node::Iter it = d[kO].iter(); it.valid(); it.next()) _objectsToDisableWhenInactive.push_back(Ref<GameObject>(ctx.gameObject(it.value())));
}

void DisableGameObjectsOnInactive::lateUpdate() {
    MapGenerator* map = MapGenerator::instance();
    if (!_worldMapCellTrackable || !map) return;
    Region* r = map->GetRegionFromRegionId(_worldMapCellTrackable->CurrentRegionId(), false);
    if (!r || (int)r->state == _lastKnownRegionState) return;
    SetRegionState(r->state);
}

void DisableGameObjectsOnInactive::SetRegionState(int state) {
    _lastKnownRegionState = state;
    bool on = state == RS_Active;
    for (u32 i = 0; i < _objectsToDisableWhenInactive.size(); ++i) {
        GameObject* g = _objectsToDisableWhenInactive[i].get();
        if (g && g->activeSelf() != on) g->setActive(on);
    }
}

// ---------------------------------------------------------------- NightEyes / SoundWaveEmitter
void NightEyes::load(LoadContext& ctx, const Node& d) {
    static const Key kE("_eyesImage");
    _eyesImage = ctx.get<SpriteRenderer>(d[kE]);
}

void SoundWaveEmitter::load(LoadContext&, const Node& d) {
    static const Key kN("NoiseModifierMultiplier");
    NoiseModifierMultiplier = d[kN].asFloat(1);
}

void SoundWaveEmitter::awake() {
    m_owner = 0;
    m_ownerGo.reset();
    for (Transform* t = transform(); t; t = t->parent())
        if (IAttackableEntity* e = t->gameObject()->getInterface<IAttackableEntity>()) {
            m_owner = e;
            m_ownerGo = t->gameObject();
            return;
        }
}

} // namespace crab
