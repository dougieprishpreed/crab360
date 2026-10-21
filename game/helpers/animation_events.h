// Helpers.Animation: animator state callbacks (AnimationStateChangedEvent StateMachineBehaviours, tagged with a
// data keyword) surfaced as events on a MonoBehaviour.
#ifndef CRAB_ANIMATION_EVENTS_H
#define CRAB_ANIMATION_EVENTS_H

#include "../core/csharp.h"
#include "../../engine/anim/animator.h"

namespace crab {

struct AnimatorStateEventInfo {
    Animator* animator;
    AnimatorStateInfo StateInfo;
    int LayerIndex;
    const char* DataKeyword;
    bool is(const char* keyword) const { return strcmp(DataKeyword, keyword) == 0; }
};

class AnimationStateChangedEventReceiver : public Component, public AnimatorListener {
    CRAB_DECLARE_COMPONENT(AnimationStateChangedEventReceiver)
public:
    AnimationStateChangedEventReceiver() : _animator(0), m_listening(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    void onDestroy() { onDisable(); }
    void onAnimatorStateEvent(const AnimatorStateEvent& e);

    Event1<const AnimatorStateEventInfo&> OnStateEnterEvent;
    Event1<const AnimatorStateEventInfo&> OnStateUpdateEvent;
    Event1<const AnimatorStateEventInfo&> OnStateReachedEndEvent;
    Event1<const AnimatorStateEventInfo&> OnStateExitEvent;
private:
    Animator* _animator;
    bool m_listening;
};

// Data keyword of an AnimationStateChangedEvent behaviour (0 if the behaviour is something else)
const char* animation_state_changed_event_data(const ObjRef& behaviour);

} // namespace crab

#endif
