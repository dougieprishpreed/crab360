#include "ak_components.h"
#include <string.h>

namespace crab {

CRAB_DEFINE_COMPONENT(AkTriggerHandler, Component)
CRAB_DEFINE_COMPONENT(AkEvent, AkTriggerHandler)
CRAB_DEFINE_COMPONENT(AkState, AkTriggerHandler)
CRAB_DEFINE_COMPONENT(AkSwitch, AkTriggerHandler)
CRAB_DEFINE_COMPONENT(AkGameObj, Component)
CRAB_DEFINE_COMPONENT(AkAudioListener, Component)
CRAB_DEFINE_COMPONENT(AkInitializer, Component)
CRAB_DEFINE_COMPONENT(AkBank, Component)

CRAB_REGISTER_SCRIPT(AkEvent, "AkEvent")
CRAB_REGISTER_SCRIPT(AkState, "AkState")
CRAB_REGISTER_SCRIPT(AkSwitch, "AkSwitch")
CRAB_REGISTER_SCRIPT(AkGameObj, "AkGameObj")
CRAB_REGISTER_SCRIPT(AkAudioListener, "AkAudioListener")
CRAB_REGISTER_SCRIPT(AkInitializer, "AkInitializer")
CRAB_REGISTER_SCRIPT(AkBank, "AkBank")

static const Key kObjRef("WwiseObjectReference"), kIdInternal("idInternal"), kGroupIdInternal("groupIdInternal"),
    kId("id"), kStateGroupRef("WwiseStateGroupReference"), kSwitchGroupRef("WwiseSwitchGroupReference"),
    kTriggerList("triggerList"), kUseOther("useOtherObject"), kData("data"), kActionOnEvent("enableActionOnEvent"),
    kActionType("actionOnEventType"), kTransition("transitionDuration"), kEmitter("soundEmitterObject");

static u32 ref_id(const Node& field) {
    ObjRef r = field[kObjRef].asRef();
    if (!r.isNull()) {
        Node o = assets().node(r);
        if (o.valid()) return (u32)o[kId].asInt64();
    }
    return (u32)field[kIdInternal].asInt64();
}

void AkEventRef::load(const Node& field) { id = ref_id(field); }

void AkRtpcRef::load(const Node& field) { id = ref_id(field); }

void AkStateRef::load(const Node& field) {
    value = 0;
    group = 0;
    ObjRef r = field[kObjRef].asRef();
    if (!r.isNull()) {
        Node o = assets().node(r);
        if (o.valid()) {
            value = (u32)o[kId].asInt64();
            ObjRef g = o[kStateGroupRef].asRef();
            if (g.isNull()) g = o[kSwitchGroupRef].asRef();
            Node go = assets().node(g);
            if (go.valid()) group = (u32)go[kId].asInt64();
        }
    }
    if (!value) value = (u32)field[kIdInternal].asInt64();
    if (!group) group = (u32)field[kGroupIdInternal].asInt64();
}

void ak_load_events(const Node& list, std::vector<AkEventRef>& out) {
    for (Node::Iter it = list.iter(); it.valid(); it.next()) {
        AkEventRef e;
        e.load(it.value());
        out.push_back(e);
    }
}

// ---------------------------------------------------------------- triggers
void AkTriggerHandler::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    Node tl = d[kTriggerList];
    for (u32 i = 0; i < tl.size(); ++i) m_triggers.push_back((u32)tl.i32(i));
    m_useOtherObject = d[kUseOther].asBool();
}

bool AkTriggerHandler::hasTrigger(u32 t) const {
    for (u32 i = 0; i < m_triggers.size(); ++i)
        if (m_triggers[i] == t) return true;
    return false;
}

void AkTriggerHandler::awake() { if (hasTrigger(AK_TRIGGER_AWAKE)) handleEvent(0); }
void AkTriggerHandler::start() { if (hasTrigger(AK_TRIGGER_START)) handleEvent(0); }
void AkTriggerHandler::onEnable() { if (hasTrigger(AK_TRIGGER_ENABLE)) handleEvent(0); }
void AkTriggerHandler::onDisable() { if (!m_destroyed && hasTrigger(AK_TRIGGER_DISABLE)) handleEvent(0); }
void AkTriggerHandler::onDestroy() {
    m_destroyed = true;
    if (hasTrigger(AK_TRIGGER_DESTROY)) handleEvent(0);
}

void AkTriggerHandler::onTriggerEnter2D(Collider2D* other) {
    (void)other;
    if (hasTrigger(AK_TRIGGER_TRIGGER_ENTER)) handleEvent(0);
}
void AkTriggerHandler::onTriggerExit2D(Collider2D* other) {
    (void)other;
    if (hasTrigger(AK_TRIGGER_TRIGGER_EXIT)) handleEvent(0);
}
void AkTriggerHandler::onCollisionEnter2D(const Collision2D&) {   // unnamed: Collision2D is incomplete here (VS2010 C2027)
    if (hasTrigger(AK_TRIGGER_COLLISION_ENTER)) handleEvent(0);
}
void AkTriggerHandler::onCollisionExit2D(const Collision2D&) {
    if (hasTrigger(AK_TRIGGER_COLLISION_EXIT)) handleEvent(0);
}

// ---------------------------------------------------------------- AkEvent
void AkEvent::load(LoadContext& ctx, const Node& d) {
    AkTriggerHandler::load(ctx, d);
    m_event.load(d[kData]);
    m_actionOnEvent = d[kActionOnEvent].asBool();
    m_actionType = d[kActionType].asInt();
    m_transition = d[kTransition].asFloat();
    GameObject* em = ctx.gameObject(d[kEmitter]);
    if (em) m_emitterOverride = em;
}

void AkEvent::handleEvent(GameObject* in) {
    GameObject* target = m_emitterOverride.get();
    if (!target) target = m_useOtherObject && in ? in : gameObject();
    if (m_actionOnEvent) {
        // AkActionOnEventType: 0 Stop, 1 Pause, 2 Resume, 3 Break, 4 ReleaseEnvelope
        if (m_actionType == 0) stop(m_transition);
        return;
    }
    m_playingId = m_event.post(target);
}

bool AkEvent::onMessage(const char* fn, const Node& param) {
    if (strcmp(fn, "HandleEvent") != 0) return Component::onMessage(fn, param);
    handleEvent(gameObject());
    return true;
}

void AkEvent::stop(float fade) {
    if (m_playingId) audio::stopPlayingId(m_playingId, fade);
    m_playingId = 0;
}

// ---------------------------------------------------------------- AkState / AkSwitch
void AkState::load(LoadContext& ctx, const Node& d) {
    AkTriggerHandler::load(ctx, d);
    m_state.load(d[kData]);
}

void AkSwitch::load(LoadContext& ctx, const Node& d) {
    AkTriggerHandler::load(ctx, d);
    m_switch.load(d[kData]);
}

void AkInitializer::awake() {
    if (!audio::isInitialized()) audio::init();
}

} // namespace crab
