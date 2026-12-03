#include "animation_events.h"

namespace crab {

CRAB_DEFINE_COMPONENT(AnimationStateChangedEventReceiver, Component)
CRAB_REGISTER_SCRIPT(AnimationStateChangedEventReceiver, "Helpers.Animation.AnimationStateChangedEventReceiver")

const char* animation_state_changed_event_data(const ObjRef& r) {
    static HashMap<ObjRef, const char*> cache;
    const char** c = cache.find(r);
    if (c) return *c;
    static const Key kData("_data");
    const CobObject* o = assets().object(r);
    const char* data = (o && strcmp(o->script, "Helpers.Animation.AnimationStateChangedEvent") == 0) ? o->root[kData].asString() : 0;
    cache.insert(r, data);
    return data;
}

void AnimationStateChangedEventReceiver::load(LoadContext& ctx, const Node& d) {
    static const Key kAnim("_animator");
    _animator = ctx.get<Animator>(d[kAnim]);
}

// (the C# version subscribes to every AnimationStateChangedEvent of the controller; each reports its own keyword)
// C#: AnimationStateChangedEventReceiver.Initialize, AnimationStateChangedEvent.StateChangedDelegate..ctor
void AnimationStateChangedEventReceiver::onEnable() {
    if (_animator && !m_listening) {
        _animator->addListener(this);
        m_listening = true;
    }
}

void AnimationStateChangedEventReceiver::onDisable() {
    if (_animator && m_listening && !_animator->isDestroyed()) _animator->removeListener(this);
    m_listening = false;
}

// C#: AnimationStateChangedEventReceiver.OnAnimStateEnter, AnimationStateChangedEventReceiver.OnAnimStateUpdate, AnimationStateChangedEventReceiver.OnAnimStateExit
void AnimationStateChangedEventReceiver::onAnimatorStateEvent(const AnimatorStateEvent& e) {
    if (!e.behaviours) return;
    for (u32 i = 0; i < e.behaviours->size(); ++i) {
        const char* data = animation_state_changed_event_data((*e.behaviours)[i]);
        if (!data) continue;
        AnimatorStateEventInfo info;
        info.animator = e.animator;
        info.StateInfo = e.info;
        info.LayerIndex = e.layer;
        info.DataKeyword = data;
        if (e.kind == ASE_ENTER) OnStateEnterEvent.invoke(info);
        else if (e.kind == ASE_EXIT) OnStateExitEvent.invoke(info);
        else {
            OnStateUpdateEvent.invoke(info);
            if (e.info.normalizedTime >= 1.0f) OnStateReachedEndEvent.invoke(info);
        }
    }
}

} // namespace crab
