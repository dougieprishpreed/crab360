// Unity Wwise integration components (AkEvent, AkState, AkGameObj...) and
// helpers to use AK.Wwise.Event / State / Switch / RTPC fields from game code.
#ifndef CRAB_AK_COMPONENTS_H
#define CRAB_AK_COMPONENTS_H

#include "audio.h"
#include "../scene/scene.h"
#include <vector>

namespace crab {

// AK.Wwise.Event serialized field: { idInternal, WwiseObjectReference: PPtr<WwiseEventReference> }
// Usage:  m_eatSound.load(data["_eatSound"]);  ...  m_eatSound.post(gameObject());
struct AkEventRef {
    u32 id;
    AkEventRef() : id(0) {}
    void load(const Node& field);
    void setName(const char* eventName) { id = audio::id(eventName); }
    bool valid() const { return id != 0; }
    u32 post(GameObject* emitter = 0) const { return id ? audio::postEvent(id, emitter) : 0; }
    const char* name() const { return audio::nameOf(id); }
};

// AK.Wwise.State / AK.Wwise.Switch fields: value id + group id
struct AkStateRef {
    u32 group, value;
    AkStateRef() : group(0), value(0) {}
    void load(const Node& field);       // also works for AK.Wwise.Switch
    bool valid() const { return value != 0; }
    void set() const { if (group) audio::setState(group, value); }
    void setSwitch(GameObject* go) const { if (group) audio::setSwitch(group, value, go); }
};

// AK.Wwise.RTPC field
struct AkRtpcRef {
    u32 id;
    AkRtpcRef() : id(0) {}
    void load(const Node& field);
    bool valid() const { return id != 0; }
    void set(float v, GameObject* go = 0) const { if (id) audio::setRTPC(id, v, go); }
};

// AK.Wwise.Event[] / List<AK.Wwise.Event>
void ak_load_events(const Node& list, std::vector<AkEventRef>& out);

// Trigger ids used by AkUnityEventHandler.triggerList (FNV-1 of the trigger type names)
enum AkTriggerId {
    AK_TRIGGER_AWAKE = 1151176110u,
    AK_TRIGGER_START = 1281810935u,
    AK_TRIGGER_DESTROY = 3936390293u,
    AK_TRIGGER_ENABLE = 3974158834u,
    AK_TRIGGER_DISABLE = 716467161u,
    AK_TRIGGER_COLLISION_ENTER = 3048455121u,
    AK_TRIGGER_COLLISION_EXIT = 3236178893u,
    AK_TRIGGER_TRIGGER_ENTER = 3606840357u,
    AK_TRIGGER_TRIGGER_EXIT = 3571739065u
};

// Base for AkEvent / AkState / AkSwitch (AkUnityEventHandler)
class AkTriggerHandler : public Component {
    CRAB_DECLARE_COMPONENT(AkTriggerHandler)
public:
    AkTriggerHandler() : m_useOtherObject(false), m_destroyed(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void onEnable();
    void onDisable();
    void onDestroy();
    void onTriggerEnter2D(Collider2D* other);
    void onTriggerExit2D(Collider2D* other);
    void onCollisionEnter2D(const Collision2D& c);
    void onCollisionExit2D(const Collision2D& c);
    virtual void handleEvent(GameObject* in) = 0;
    bool hasTrigger(u32 t) const;
protected:
    std::vector<u32> m_triggers;
    bool m_useOtherObject;
    bool m_destroyed;
};

class AkEvent : public AkTriggerHandler {
    CRAB_DECLARE_COMPONENT(AkEvent)
public:
    AkEvent() : m_actionOnEvent(false), m_actionType(0), m_transition(0), m_playingId(0) {}
    void load(LoadContext& ctx, const Node& d);
    void handleEvent(GameObject* in);
    // a UnityEvent's HandleEvent call (an EventTrigger's sound)
    bool onMessage(const char* fn, const Node& param);
    void stop(float fadeSeconds = 0.0f);
    u32 playingId() const { return m_playingId; }
    const AkEventRef& eventRef() const { return m_event; }
private:
    AkEventRef m_event;
    bool m_actionOnEvent;
    int m_actionType;
    float m_transition;
    Ref<GameObject> m_emitterOverride;
    u32 m_playingId;
};

class AkState : public AkTriggerHandler {
    CRAB_DECLARE_COMPONENT(AkState)
public:
    void load(LoadContext& ctx, const Node& d);
    void handleEvent(GameObject* in) { (void)in; m_state.set(); }
private:
    AkStateRef m_state;
};

class AkSwitch : public AkTriggerHandler {
    CRAB_DECLARE_COMPONENT(AkSwitch)
public:
    void load(LoadContext& ctx, const Node& d);
    void handleEvent(GameObject* in) { m_switch.setSwitch(m_useOtherObject && in ? in : gameObject()); }
private:
    AkStateRef m_switch;
};

class AkGameObj : public Component {
    CRAB_DECLARE_COMPONENT(AkGameObj)
public:
    void onEnable() { audio::registerEmitter(gameObject()); }
    void onDestroy() { audio::unregisterEmitter(gameObject()); }
};

class AkAudioListener : public Component {
    CRAB_DECLARE_COMPONENT(AkAudioListener)
public:
    void onEnable() { audio::setListener(gameObject()); }
};

// AkInitializer / AkBank: the audio engine is initialised by the game boot code
class AkInitializer : public Component {
    CRAB_DECLARE_COMPONENT(AkInitializer)
public:
    void awake();
};

class AkBank : public Component {
    CRAB_DECLARE_COMPONENT(AkBank)
};

} // namespace crab

#endif
