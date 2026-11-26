// Animator component (Unity Mecanim subset for generic 2D animation).
//
// Usage from gameplay code:
//   Animator* a = getComponent<Animator>();
//   a->setBool("Walking", true);           // or setBool(crc32_str("Walking"), true)
//   a->setTrigger("Attack");
//   a->play("Idle");                       // Animator.Play
//   if (a->currentState(0).isName("Hurt")) ...
// State enter/exit callbacks (StateMachineBehaviours) are delivered to
// AnimatorListener implementations registered with addListener().
#ifndef CRAB_ANIMATOR_H
#define CRAB_ANIMATOR_H

#include "animation.h"
#include "../scene/scene.h"

namespace crab {

class Animator;

struct AnimatorStateInfo {
    int stateIndex;           // -1 if none
    u32 nameHash, fullPathHash, tagHash;
    float normalizedTime;
    float length;             // seconds
    float speed;
    bool loop;
    AnimatorStateInfo() : stateIndex(-1), nameHash(0), fullPathHash(0), tagHash(0), normalizedTime(0), length(0), speed(1), loop(false) {}
    bool isName(const char* n) const { u32 h = crc32_str(n); return h == nameHash || h == fullPathHash; }
    bool isTag(const char* t) const { return crc32_str(t) == tagHash; }
};

enum AnimatorStateEventKind { ASE_ENTER = 0, ASE_UPDATE = 1, ASE_EXIT = 2 };

struct AnimatorStateEvent {
    Animator* animator;
    int layer;
    int kind;                         // AnimatorStateEventKind
    const AnimState* state;
    AnimatorStateInfo info;
    const std::vector<ObjRef>* behaviours;   // StateMachineBehaviour objects attached to the state
};

class AnimatorListener {
public:
    virtual ~AnimatorListener() {}
    virtual void onAnimatorStateEvent(const AnimatorStateEvent& e) = 0;
};

class Animator : public Component {
    CRAB_DECLARE_COMPONENT(Animator)
public:
    enum UpdateMode { UM_NORMAL = 0, UM_PHYSICS = 1, UM_UNSCALED = 2 };
    Animator();
    ~Animator();
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void onDisable();
    void onDestroy();

    // controller (RuntimeAnimatorController): AnimatorController or AnimatorOverrideController ref
    void setController(const ObjRef& ref);
    AnimatorController* controller() const { return m_ctrl; }
    bool hasController() const { return m_ctrl != 0; }

    // parameters
    bool hasParameter(u32 id) const;
    void setFloat(u32 id, float v);
    void setInteger(u32 id, int v);
    void setBool(u32 id, bool v);
    void setTrigger(u32 id);
    void resetTrigger(u32 id);
    float getFloat(u32 id) const;
    int getInteger(u32 id) const;
    bool getBool(u32 id) const;
    void setFloat(const char* n, float v) { setFloat(crc32_str(n), v); }
    void setInteger(const char* n, int v) { setInteger(crc32_str(n), v); }
    void setBool(const char* n, bool v) { setBool(crc32_str(n), v); }
    void setTrigger(const char* n) { setTrigger(crc32_str(n)); }
    void resetTrigger(const char* n) { resetTrigger(crc32_str(n)); }
    float getFloat(const char* n) const { return getFloat(crc32_str(n)); }
    int getInteger(const char* n) const { return getInteger(crc32_str(n)); }
    bool getBool(const char* n) const { return getBool(crc32_str(n)); }

    // states
    static float defaultTime() { return -1e30f; }
    void play(u32 stateHash, int layer = -1, float normalizedTime = -1e30f);
    void play(const char* stateName, int layer = -1, float normalizedTime = -1e30f) { play(crc32_str(stateName), layer, normalizedTime); }
    void crossFade(u32 stateHash, float normalizedDuration, int layer = -1, float normalizedTime = -1e30f);
    void crossFade(const char* n, float d, int layer = -1, float t = -1e30f) { crossFade(crc32_str(n), d, layer, t); }
    void crossFadeInFixedTime(u32 stateHash, float seconds, int layer = -1, float normalizedTime = -1e30f);
    bool hasState(int layer, u32 stateHash) const;
    AnimatorStateInfo currentState(int layer) const;
    AnimatorStateInfo nextState(int layer) const;
    bool isInTransition(int layer) const;
    int layerCount() const { return (int)m_layers.size(); }
    int layerIndex(const char* name) const;
    float layerWeight(int layer) const;
    void setLayerWeight(int layer, float w);

    float speed;
    int updateMode;
    bool keepStateOnDisable;
    bool writeDefaultValuesOnDisable;   // Animator.writeDefaultValuesOnDisable

    void addListener(AnimatorListener* l);
    void removeListener(AnimatorListener* l);

    // Advance the state machine and apply the pose (Animator.Update)
    void step(float dt);
    // Re-resolve property bindings (call after changing the animated hierarchy)
    void rebind();
    void resetToDefaultState();
    void writeDefaultValues();
    // Animator.WriteDefaultValues: the bound properties back to their defaults
    const ObjRef& controllerRef() const { return m_ctrlRef; }

    static void updateAll(float dt);
    void debugDump() const;    // log layers, states, clips and binding stats    // called once per frame by the World animation hook
private:
    struct Prop;
    struct LayerRT {
        int sm;
        int cur;
        float ntime, prevNtime;
        int next;
        float nextNtime;
        float transElapsed, transDuration;
        float weight;
        bool started;
        bool played;        // Play() entered the state: the next update applies it without looking at transitions
    };
    struct Motion { AnimationClip* clip; float weight; float ntime; bool loop; };

    void bind();
    void unbindAll();
    int bindCurve(const AnimCurve& c, HashMap<u32, Transform*>& paths, std::vector<std::string>& keys);
    const std::vector<int>& clipBindings(AnimationClip* c);
    AnimationClip* clipAt(int i) const;
    float stateDuration(const AnimState& st) const;
    float stateSpeed(const AnimState& st) const;
    void gatherMotions(const AnimState& st, float ntime, float weight, std::vector<Motion>& out) const;
    bool condsPass(const std::vector<AnimCondition>& c) const;
    void consumeTriggers(const std::vector<AnimCondition>& c);
    int resolveDest(int sm, int dest, int depth);
    bool exitTimeReached(const AnimTransition& t, const LayerRT& L, const AnimState& st) const;
    void advanceLayer(int li, float dt);
    void startTransition(int li, int dest, float duration, bool fixed, float offset);
    void enterState(int li, int state, float ntime);
    void fireState(int li, int state, int kind);
    void evaluate();
    void applyProps(bool writeDefaults);
    void fireEvents(AnimationClip* c, float prevT, float curT, bool loop);
    const AnimStateMachine& smOf(int li) const { return m_ctrl->sms[m_layers[li].sm]; }

    ObjRef m_ctrlRef;
    AnimatorController* m_ctrl;
    AnimatorOverrideController* m_override;
    std::vector<float> m_params;
    std::vector<LayerRT> m_layers;
    std::vector<Prop*> m_props;
    HashMap<AnimationClip*, int> m_clipIdx;
    std::vector<std::vector<int> > m_clipBind;
    std::vector<AnimatorListener*> m_listeners;
    bool m_bound;
    bool m_inUpdate;
    int m_listIndex;
    std::vector<Motion> m_tmpMotions;
    std::vector<Prop*> m_layerProps;
};

void register_anim_components();

} // namespace crab

#endif
