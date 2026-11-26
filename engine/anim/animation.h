// Animation assets: AnimationClip, AnimatorController, AnimatorOverrideController.
// Data is produced by tools/crabconv/anim.py (see that file for the format).
#ifndef CRAB_ANIMATION_H
#define CRAB_ANIMATION_H

#include "../data/assets.h"
#include <vector>
#include <string>

namespace crab {

u32 crc32_str(const char* s);                    // Animator.StringToHash
u32 crc32_update(u32 crc, const char* s, size_t n);

enum CurveKind { CK_FLOAT = 0, CK_PPTR = 1, CK_INT = 2 };

struct AnimCurve {
    u32 path;            // CRC32 of the transform path relative to the Animator
    s32 type;            // Unity classId of the animated component (1 = GameObject, 4 = Transform...)
    std::string script;  // MonoBehaviour class when type == 114
    std::string attr;    // property name ("position", "m_Color.r", "m_IsActive"...)
    u32 attrHash;
    u8 comp;             // component lane for transform properties
    u8 kind;             // CurveKind
    std::vector<float> keys;   // t, a, b, c, d per key (hermite segment)
    float first;               // value at t = 0 (reference for additive layers)
    float eval(float t) const;
    float firstValue() const;  // value at the clip start (for additive layers)
};

struct AnimEvent {
    float time;
    std::string fn;
    std::string str;
    float f;
    int i;
    ObjRef obj;
};

// the animation event being delivered (GameObject::sendMessage from Animator::fireEvents), so a receiver can read its
// string / float / int / object parameter; 0 outside the delivery
extern const AnimEvent* g_currentAnimEvent;

class AnimationClip : public Asset {
public:
    enum { TYPE = AT_ANIMCLIP };
    AnimationClip() : Asset(TYPE), start(0), stop(0), loop(false), sampleRate(60) {}
    bool init();
    float length() const { return stop - start > 1e-5f ? stop - start : 1e-5f; }
    float start, stop;
    bool loop;
    float sampleRate;
    std::vector<AnimCurve> curves;
    std::vector<ObjRef> pptr;
    std::vector<AnimEvent> events;
};

// --------------------------------------------------------------- controller
enum AnimParamType { APT_FLOAT = 1, APT_INT = 3, APT_BOOL = 4, APT_TRIGGER = 9 };
enum AnimCondMode { ACM_IF = 1, ACM_IFNOT = 2, ACM_GREATER = 3, ACM_LESS = 4, ACM_EQUALS = 6, ACM_NOTEQUAL = 7 };

struct AnimParam {
    std::string name;
    u32 id;
    int type;
    float def;
};

struct AnimCondition {
    int mode;
    u32 param;
    float threshold;
};

struct AnimTransition {
    int dest;                    // state index, or 30000 + selector index
    std::vector<AnimCondition> conds;
    float duration, offset, exitTime;
    bool hasExit, fixed, toSelf;
    int interrupt;
    std::string name;
};

struct BlendNode {
    int type;                    // -1 leaf, 0 = 1D, 1..3 = 2D, 4 = direct
    u32 param, paramY;
    std::vector<int> children;
    std::vector<float> thresholds;
    std::vector<float> positions;
    int clip;                    // index into controller clips
    float duration, cycleOffset;
};

struct AnimState {
    std::string name;
    u32 nameHash, fullPathHash, tag;
    float speed;
    u32 speedParam;
    float cycleOffset;
    u32 cycleOffsetParam, timeParam;
    bool loop, writeDefaults;
    std::vector<BlendNode> motion;     // empty = no motion
    std::vector<AnimTransition> trans;
    std::vector<ObjRef> behaviours;    // StateMachineBehaviours (filled per layer by the Animator)
};

struct AnimSelector {
    u32 path;
    bool entry;
    struct Trans { int dest; std::vector<AnimCondition> conds; };
    std::vector<Trans> trans;
};

struct AnimStateMachine {
    int defaultState;
    std::vector<AnimState> states;
    std::vector<AnimTransition> any;
    std::vector<AnimSelector> selectors;
};

struct AnimLayer {
    std::string name;
    int sm;
    float weight;
    int blend;                   // 0 override, 1 additive
};

struct AnimSMB {
    u32 state;
    int layer;
    std::vector<ObjRef> behaviours;
};

class AnimatorController : public Asset {
public:
    enum { TYPE = AT_ANIMCONTROLLER };
    AnimatorController() : Asset(TYPE) {}
    bool init();
    std::vector<AnimParam> params;
    std::vector<AnimLayer> layers;
    std::vector<AnimStateMachine> sms;
    std::vector<AnimationClip*> clips;
    std::vector<AnimSMB> smb;
    int findParam(u32 id) const;
};

class AnimatorOverrideController : public Asset {
public:
    enum { TYPE = 100 };
    AnimatorOverrideController() : Asset(TYPE), controller(0) {}
    bool init();
    AnimatorController* controller;
    std::vector<std::pair<AnimationClip*, AnimationClip*> > overrides;
    AnimationClip* resolve(AnimationClip* c) const;
};

} // namespace crab

#endif
