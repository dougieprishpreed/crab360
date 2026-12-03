// TriggerParent*: forward a child collider's trigger / collision messages through a UnityEvent (the AI detection
// radii, line of sight and mirage areas use these to reach scripts on the parent).
#include "../core/csharp.h"

namespace crab {

class TriggerParentTriggerEnter2D : public Component {
    CRAB_DECLARE_COMPONENT(TriggerParentTriggerEnter2D)
public:
    void load(LoadContext& ctx, const Node& d) { static const Key k("OnTrigger2DEnterEvent"); OnTrigger2DEnterEvent.load(ctx, d[k]); }
    void onTriggerEnter2D(Collider2D* other) { OnTrigger2DEnterEvent.invoke(other); }
    void onDestroy() { OnTrigger2DEnterEvent.listeners.clear(); }
    UnityEvent OnTrigger2DEnterEvent;
};

class TriggerParentTriggerExit2D : public Component {
    CRAB_DECLARE_COMPONENT(TriggerParentTriggerExit2D)
public:
    void load(LoadContext& ctx, const Node& d) { static const Key k("OnTrigger2DExitEvent"); OnTrigger2DExitEvent.load(ctx, d[k]); }
    void onTriggerExit2D(Collider2D* other) { OnTrigger2DExitEvent.invoke(other); }
    void onDestroy() { OnTrigger2DExitEvent.listeners.clear(); }
    UnityEvent OnTrigger2DExitEvent;
};

class TriggerParentTriggerStay2D : public Component {
    CRAB_DECLARE_COMPONENT(TriggerParentTriggerStay2D)
public:
    void load(LoadContext& ctx, const Node& d) { static const Key k("OnTrigger2DStayEvent2D"); OnTrigger2DStayEvent2D.load(ctx, d[k]); }
    void onTriggerStay2D(Collider2D* other) { OnTrigger2DStayEvent2D.invoke(other); }
    void onDestroy() { OnTrigger2DStayEvent2D.listeners.clear(); }
    UnityEvent OnTrigger2DStayEvent2D;
};

class TriggerParentCollisionEnter2D : public Component {
    CRAB_DECLARE_COMPONENT(TriggerParentCollisionEnter2D)
public:
    void load(LoadContext& ctx, const Node& d) { static const Key k("OnCollider2DEnterEvent"); OnCollider2DEnterEvent.load(ctx, d[k]); }
    void onCollisionEnter2D(const Collision2D& c) { OnCollider2DEnterEvent.invoke(c); }
    void onDestroy() { OnCollider2DEnterEvent.listeners.clear(); }
    UnityEvent OnCollider2DEnterEvent;
};

CRAB_DEFINE_COMPONENT(TriggerParentTriggerEnter2D, Component)
CRAB_REGISTER_SCRIPT(TriggerParentTriggerEnter2D, "TriggerParentTriggerEnter2D")
CRAB_DEFINE_COMPONENT(TriggerParentTriggerExit2D, Component)
CRAB_REGISTER_SCRIPT(TriggerParentTriggerExit2D, "TriggerParentTriggerExit2D")
CRAB_DEFINE_COMPONENT(TriggerParentTriggerStay2D, Component)
CRAB_REGISTER_SCRIPT(TriggerParentTriggerStay2D, "TriggerParentTriggerStay2D")
CRAB_DEFINE_COMPONENT(TriggerParentCollisionEnter2D, Component)
CRAB_REGISTER_SCRIPT(TriggerParentCollisionEnter2D, "TriggerParentCollisionEnter2D")

} // namespace crab
