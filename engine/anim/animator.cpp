#include "animator.h"
#include "../scene/world.h"
#include "../render/renderer2d.h"
#include <map>
#include <algorithm>

namespace crab {

const AnimEvent* g_currentAnimEvent = 0;

CRAB_DEFINE_COMPONENT(Animator, Component)

// ---------------------------------------------------------------- properties
enum PropType {
    PT_GO_ACTIVE, PT_POS, PT_ROT, PT_SCALE, PT_EULER, PT_SR_SPRITE, PT_SR_COLOR, PT_SR_FLIPX, PT_SR_FLIPY,
    PT_SR_ORDER, PT_ENABLED, PT_GENERIC_FLOAT, PT_GENERIC_REF
};

struct Animator::Prop {
    int type;
    int lanes;
    bool discrete;
    bool hasDefault;
    Ref<GameObject> go;
    Ref<Component> comp;
    std::string attr;
    float def[4];
    ObjRef defRef;
    // evaluation state
    float val[4];
    ObjRef refVal;
    bool touched;
    // per-layer accumulation
    float acc[4];
    float accW;
    float best[4];
    float bestW;
    ObjRef bestRef;
    bool layerTouched;
    bool curBest;
    int lastMotion;
    u32 laneMask;          // lanes written by curves
};

static std::vector<Animator*>& animator_list() {
    static std::vector<Animator*> v;
    return v;
}

Animator::Animator()
    : speed(1.0f), updateMode(UM_NORMAL), keepStateOnDisable(false), writeDefaultValuesOnDisable(false), m_ctrl(0), m_override(0), m_bound(false),
      m_inUpdate(false), m_listIndex(-1) {}

Animator::~Animator() { unbindAll(); }

void Animator::unbindAll() {
    for (u32 i = 0; i < m_props.size(); ++i) delete m_props[i];
    m_props.clear();
    m_clipIdx.clear();
    m_clipBind.clear();
    m_bound = false;
}

void Animator::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kCtrl("m_Controller"), kUpd("m_UpdateMode"), kKeep("m_KeepAnimatorStateOnDisable"), kWrite("m_WriteDefaultValuesOnDisable");
    updateMode = d[kUpd].asInt();
    keepStateOnDisable = d[kKeep].asBool();
    writeDefaultValuesOnDisable = d[kWrite].asBool();
    setController(d[kCtrl].asRef());
}

// runtimeAnimatorController: assigning the controller it already plays changes nothing (no rebind, the parameters stay)
void Animator::setController(const ObjRef& ref) {
    if (m_ctrl && ref == m_ctrlRef) return;
    m_ctrlRef = ref;
    m_ctrl = 0;
    m_override = 0;
    const CobObject* o = assets().object(ref);
    if (o) {
        if (o->classId == CID_AnimatorOverrideController) {
            m_override = assets().load<AnimatorOverrideController>(ref);
            if (m_override) m_ctrl = m_override->controller;
        } else if (o->classId == CID_AnimatorController) {
            m_ctrl = assets().load<AnimatorController>(ref);
        }
    }
    unbindAll();
    m_layers.clear();
    m_params.clear();
    if (m_ctrl) {
        m_params.resize(m_ctrl->params.size());
        for (u32 i = 0; i < m_params.size(); ++i) m_params[i] = m_ctrl->params[i].def;
        m_layers.resize(m_ctrl->layers.size());
        for (u32 i = 0; i < m_layers.size(); ++i) {
            LayerRT& L = m_layers[i];
            L.sm = m_ctrl->layers[i].sm;
            L.cur = -1;
            L.ntime = L.prevNtime = 0;
            L.next = -1;
            L.nextNtime = 0;
            L.transElapsed = L.transDuration = 0;
            L.weight = i == 0 ? 1.0f : m_ctrl->layers[i].weight;
            L.started = false;
            L.played = false;
        }
    }
    if (gameObject() && isActiveAndEnabled()) bind();
}

void Animator::onEnable() {
    std::vector<Animator*>& v = animator_list();
    if (m_listIndex < 0) {
        m_listIndex = (int)v.size();
        v.push_back(this);
    }
    if (!m_bound) bind();
}

// keepAnimatorStateOnDisable off: the state and the parameters go back to their defaults when the animator is
// disabled, so parameters its owner sets while enabling it again (Alive) hold
// (writeDefaultValuesOnDisable: a pooled creature comes back without the colours, sprites and toggles its last
// animations left)
void Animator::onDisable() {
    if (writeDefaultValuesOnDisable) writeDefaultValues();
    if (!keepStateOnDisable) resetToDefaultState();
    std::vector<Animator*>& v = animator_list();
    if (m_listIndex >= 0) {
        Animator* last = v.back();
        v[m_listIndex] = last;
        last->m_listIndex = m_listIndex;
        v.pop_back();
        m_listIndex = -1;
    }
}

void Animator::onDestroy() { onDisable(); }


void Animator::resetToDefaultState() {
    if (!m_ctrl) return;
    for (u32 i = 0; i < m_params.size(); ++i) m_params[i] = m_ctrl->params[i].def;
    for (u32 i = 0; i < m_layers.size(); ++i) {
        LayerRT& L = m_layers[i];
        L.cur = -1;
        L.next = -1;
        L.ntime = L.prevNtime = 0;
        L.started = false;
        L.played = false;
        L.weight = i == 0 ? 1.0f : m_ctrl->layers[i].weight;
    }
}

void Animator::updateAll(float dt) {
    std::vector<Animator*> v = animator_list();
    for (u32 i = 0; i < v.size(); ++i) {
        Animator* a = v[i];
        if (a->isDestroyed() || !a->isActiveAndEnabled() || !a->m_ctrl) continue;
        a->step(a->updateMode == UM_UNSCALED ? Time::unscaledDeltaTime : dt);
    }
}

// ---------------------------------------------------------------- binding
static void collect_paths(Transform* t, const std::string& path, HashMap<u32, Transform*>& out) {
    for (u32 i = 0; i < t->childCount(); ++i) {
        Transform* c = t->child(i);
        std::string p = path.empty() ? c->gameObject()->name() : path + "/" + c->gameObject()->name();
        u32 h = crc32_str(p.c_str());
        if (!out.find(h)) out.insert(h, c);
        collect_paths(c, p, out);
    }
}

static Component* find_by_class(GameObject* go, int classId, const char* script) {
    for (u32 i = 0; i < go->componentCount(); ++i) {
        Component* c = go->componentAt(i);
        if (classId == CID_MonoBehaviour) {
            if (strcmp(c->scriptClass(), script) == 0) return c;
            continue;
        }
        if (classId == CID_Transform || classId == CID_RectTransform) {
            if (c == go->transform()) return c;
            continue;
        }
        if (classId == CID_SpriteRenderer && c->typeInfo()->isA(&SpriteRenderer::s_type)) return c;
        const CobObject* o = assets().object(c->sourceRef());
        if (o && o->classId == classId) return c;
    }
    return 0;
}

void Animator::bind() {
    if (!m_ctrl || !gameObject()) return;
    unbindAll();
    m_bound = true;
    // bindings are created lazily per clip (clipBindings)
}

void Animator::rebind() { bind(); }

static int lane_of(const std::string& attr, std::string& base) {
    size_t dot = attr.rfind('.');
    if (dot != std::string::npos && dot + 2 == attr.size()) {
        const char* lanes = "xyzw";
        const char* lanes2 = "rgba";
        char c = attr[dot + 1];
        for (int i = 0; i < 4; ++i)
            if (c == lanes[i] || c == lanes2[i]) {
                base = attr.substr(0, dot);
                return i;
            }
    }
    base = attr;
    return -1;
}

int Animator::bindCurve(const AnimCurve& c, HashMap<u32, Transform*>& paths, std::vector<std::string>& keys) {
    Transform* t = c.path == 0 ? transform() : 0;
    if (!t) {
        Transform** pt = paths.find(c.path);
        if (!pt) return -1;
        t = *pt;
    }
    GameObject* go = t->gameObject();
    int type = -1;
    int lane = 0;
    int lanes = 1;
    bool discrete = false;
    std::string base = c.attr;
    Component* comp = 0;
    if (c.type == CID_GameObject) {
        if (c.attr != "m_IsActive") return -1;
        type = PT_GO_ACTIVE;
        discrete = true;
    } else if (c.type == CID_Transform && (c.attr == "position" || c.attr == "rotation" || c.attr == "scale" || c.attr == "euler")) {
        type = c.attr == "position" ? PT_POS : c.attr == "rotation" ? PT_ROT : c.attr == "scale" ? PT_SCALE : PT_EULER;
        lane = c.comp;
        lanes = type == PT_ROT ? 4 : 3;
        comp = t;
    } else {
        comp = find_by_class(go, c.type, c.script.c_str());
        if (!comp) return -1;
        if (c.attr == "m_Enabled") {
            type = PT_ENABLED;
            discrete = true;
        } else if (c.type == CID_SpriteRenderer && (c.attr == "m_Sprite" || (c.attr.empty() && c.kind == CK_PPTR))) {
            type = PT_SR_SPRITE;
            discrete = true;
        } else if (c.type == CID_SpriteRenderer && lane_of(c.attr, base) >= 0 && base == "m_Color") {
            type = PT_SR_COLOR;
            lane = lane_of(c.attr, base);
            lanes = 4;
        } else if (c.type == CID_SpriteRenderer && c.attr == "m_FlipX") {
            type = PT_SR_FLIPX;
            discrete = true;
        } else if (c.type == CID_SpriteRenderer && c.attr == "m_FlipY") {
            type = PT_SR_FLIPY;
            discrete = true;
        } else if (c.type == CID_SpriteRenderer && c.attr == "m_SortingOrder") {
            type = PT_SR_ORDER;
            discrete = true;
        } else if (c.kind == CK_PPTR) {
            type = PT_GENERIC_REF;
            discrete = true;
        } else if (!c.attr.empty()) {
            type = PT_GENERIC_FLOAT;
            discrete = c.kind == CK_INT;
            base = c.attr;
        } else {
            return -1;
        }
        if (type != PT_SR_COLOR) base = c.attr;
    }
    if (type == PT_POS || type == PT_ROT || type == PT_SCALE || type == PT_EULER) base = c.attr;
    // key identifying the property instance
    char buf[32];
    crab_snprintf(buf, sizeof(buf), "%u:%d:", go->instanceId(), type);
    std::string key = std::string(buf) + (comp ? comp->scriptClass() : "") + "|" + base;
    int idx = -1;
    for (u32 i = 0; i < keys.size(); ++i)
        if (keys[i] == key) { idx = (int)i; break; }
    if (idx < 0) {
        Prop* p = new Prop();
        p->type = type;
        p->lanes = lanes;
        p->discrete = discrete;
        p->hasDefault = true;
        p->go = go;
        p->comp = comp;
        p->attr = base;
        p->laneMask = 0;
        p->touched = false;
        p->accW = p->bestW = 0;
        p->layerTouched = false;
        p->curBest = false;
        p->lastMotion = -1;
        for (int i = 0; i < 4; ++i) p->def[i] = p->val[i] = p->acc[i] = p->best[i] = 0;
        // capture defaults
        switch (type) {
        case PT_GO_ACTIVE: p->def[0] = go->activeSelf() ? 1.0f : 0.0f; break;
        case PT_POS: { Vec3 v = t->localPosition(); p->def[0] = v.x; p->def[1] = v.y; p->def[2] = v.z; break; }
        case PT_SCALE: { Vec3 v = t->localScale(); p->def[0] = v.x; p->def[1] = v.y; p->def[2] = v.z; break; }
        case PT_ROT: { Quat q = t->localRotation(); p->def[0] = q.x; p->def[1] = q.y; p->def[2] = q.z; p->def[3] = q.w; break; }
        case PT_EULER: { Vec3 e = t->localEulerAngles(); p->def[0] = e.x; p->def[1] = e.y; p->def[2] = e.z; break; }
        case PT_SR_SPRITE: {
            Sprite* s = static_cast<SpriteRenderer*>(comp)->sprite();
            p->defRef = s ? s->ref() : ObjRef();
            break;
        }
        case PT_SR_COLOR: {
            Color col = static_cast<SpriteRenderer*>(comp)->color();
            p->def[0] = col.r; p->def[1] = col.g; p->def[2] = col.b; p->def[3] = col.a;
            break;
        }
        case PT_SR_FLIPX: p->def[0] = static_cast<SpriteRenderer*>(comp)->flipX() ? 1.0f : 0.0f; break;
        case PT_SR_FLIPY: p->def[0] = static_cast<SpriteRenderer*>(comp)->flipY() ? 1.0f : 0.0f; break;
        case PT_SR_ORDER: p->def[0] = (float)static_cast<SpriteRenderer*>(comp)->sortingOrder(); break;
        case PT_ENABLED: p->def[0] = comp->enabled() ? 1.0f : 0.0f; break;
        case PT_GENERIC_FLOAT: p->hasDefault = comp->getAnimatedFloat(base.c_str(), p->def[0]); break;
        case PT_GENERIC_REF: p->hasDefault = comp->getAnimatedRef(base.c_str(), p->defRef); break;
        }
        for (int i = 0; i < 4; ++i) p->val[i] = p->def[i];
        p->refVal = p->defRef;
        idx = (int)m_props.size();
        m_props.push_back(p);
        keys.push_back(key);
    }
    m_props[idx]->laneMask |= 1u << lane;
    return idx * 4 + lane;
}

AnimationClip* Animator::clipAt(int i) const {
    if (!m_ctrl || i < 0 || i >= (int)m_ctrl->clips.size()) return 0;
    AnimationClip* c = m_ctrl->clips[i];
    return m_override ? m_override->resolve(c) : c;
}

const std::vector<int>& Animator::clipBindings(AnimationClip* c) {
    int* ix = m_clipIdx.find(c);
    if (ix) return m_clipBind[*ix];
    // property keys of existing props (rebuilt from scratch each time a clip is bound;
    // binding is a one-off per clip so the linear search is fine)
    static std::vector<std::string> keys;
    keys.clear();
    for (u32 i = 0; i < m_props.size(); ++i) {
        Prop* p = m_props[i];
        char buf[32];
        GameObject* go = p->go.get();
        crab_snprintf(buf, sizeof(buf), "%u:%d:", go ? go->instanceId() : 0u, p->type);
        Component* comp = p->comp.get();
        keys.push_back(std::string(buf) + (comp ? comp->scriptClass() : "") + "|" + p->attr);
    }
    HashMap<u32, Transform*> paths;
    collect_paths(transform(), std::string(), paths);
    std::vector<int> b(c->curves.size());
    for (u32 i = 0; i < c->curves.size(); ++i) b[i] = bindCurve(c->curves[i], paths, keys);
    m_clipIdx.insert(c, (int)m_clipBind.size());
    m_clipBind.push_back(b);
    return m_clipBind.back();
}

// ---------------------------------------------------------------- parameters
bool Animator::hasParameter(u32 id) const { return m_ctrl && m_ctrl->findParam(id) >= 0; }

void Animator::setFloat(u32 id, float v) {
    int i = m_ctrl ? m_ctrl->findParam(id) : -1;
    if (i >= 0) m_params[i] = v;
}
void Animator::setInteger(u32 id, int v) { setFloat(id, (float)v); }
void Animator::setBool(u32 id, bool v) { setFloat(id, v ? 1.0f : 0.0f); }
void Animator::setTrigger(u32 id) { setFloat(id, 1.0f); }
void Animator::resetTrigger(u32 id) { setFloat(id, 0.0f); }
float Animator::getFloat(u32 id) const {
    int i = m_ctrl ? m_ctrl->findParam(id) : -1;
    return i >= 0 ? m_params[i] : 0.0f;
}
int Animator::getInteger(u32 id) const { return (int)floorf(getFloat(id) + 0.5f); }
bool Animator::getBool(u32 id) const { return getFloat(id) != 0.0f; }

bool Animator::condsPass(const std::vector<AnimCondition>& cs) const {
    for (u32 i = 0; i < cs.size(); ++i) {
        const AnimCondition& c = cs[i];
        int pi = m_ctrl->findParam(c.param);
        float v = pi >= 0 ? m_params[pi] : 0.0f;
        bool ok = true;
        switch (c.mode) {
        case ACM_IF: ok = v != 0.0f; break;
        case ACM_IFNOT: ok = v == 0.0f; break;
        case ACM_GREATER: ok = v > c.threshold; break;
        case ACM_LESS: ok = v < c.threshold; break;
        case ACM_EQUALS: ok = fabsf(v - c.threshold) < 1e-4f; break;
        case ACM_NOTEQUAL: ok = fabsf(v - c.threshold) >= 1e-4f; break;
        }
        if (!ok) return false;
    }
    return true;
}

void Animator::consumeTriggers(const std::vector<AnimCondition>& cs) {
    for (u32 i = 0; i < cs.size(); ++i) {
        int pi = m_ctrl->findParam(cs[i].param);
        if (pi >= 0 && m_ctrl->params[pi].type == APT_TRIGGER) m_params[pi] = 0.0f;
    }
}

// ---------------------------------------------------------------- state machine
float Animator::stateDuration(const AnimState& st) const {
    if (st.motion.empty()) return 1.0f;
    if (st.motion.size() == 1) {
        AnimationClip* c = clipAt(st.motion[0].clip);
        return c ? c->length() : 1.0f;
    }
    // weighted duration of the clips in the motion
    std::vector<Motion> ms;
    gatherMotions(st, 0, 1.0f, ms);
    float d = 0, w = 0;
    for (u32 i = 0; i < ms.size(); ++i) {
        d += ms[i].clip->length() * ms[i].weight;
        w += ms[i].weight;
    }
    return w > 0 && d > 0 ? d / w : 1.0f;
}

float Animator::stateSpeed(const AnimState& st) const {
    float s = st.speed;
    if (st.speedParam) {
        int pi = m_ctrl->findParam(st.speedParam);
        if (pi >= 0) s *= m_params[pi];
    }
    return s;
}

void Animator::gatherMotions(const AnimState& st, float ntime, float weight, std::vector<Motion>& out) const {
    if (st.motion.empty()) return;
    // iterative walk of the blend tree from node 0
    struct Item { int node; float w; };
    Item stack[32];
    int sp = 0;
    stack[sp].node = 0;
    stack[sp].w = weight;
    ++sp;
    while (sp > 0) {
        Item it = stack[--sp];
        if (it.node < 0 || it.node >= (int)st.motion.size() || it.w <= 0) continue;
        const BlendNode& n = st.motion[it.node];
        if (n.type < 0 || n.children.empty()) {
            AnimationClip* c = clipAt(n.clip);
            if (c) {
                Motion m;
                m.clip = c;
                m.weight = it.w;
                m.ntime = ntime;
                m.loop = c->loop;
                out.push_back(m);
            }
            continue;
        }
        u32 nc = (u32)n.children.size();
        std::vector<float> w(nc, 0.0f);
        if (n.type == 0) {
            int pi = m_ctrl->findParam(n.param);
            float p = pi >= 0 ? m_params[pi] : 0.0f;
            const std::vector<float>& th = n.thresholds;
            if (th.size() != nc) { w[0] = 1; }
            else if (p <= th[0]) w[0] = 1;
            else if (p >= th[nc - 1]) w[nc - 1] = 1;
            else {
                for (u32 i = 0; i + 1 < nc; ++i)
                    if (p >= th[i] && p <= th[i + 1]) {
                        float t = th[i + 1] > th[i] ? (p - th[i]) / (th[i + 1] - th[i]) : 0;
                        w[i] = 1 - t;
                        w[i + 1] = t;
                        break;
                    }
            }
        } else if (n.type == 4) {
            // direct: each child has its own weight param (stored in thresholds order is unknown) - equal weights
            for (u32 i = 0; i < nc; ++i) w[i] = 1.0f / nc;
        } else {
            // 2D: inverse distance weighting
            int px = m_ctrl->findParam(n.param), py = m_ctrl->findParam(n.paramY);
            Vec2 p(px >= 0 ? m_params[px] : 0.0f, py >= 0 ? m_params[py] : 0.0f);
            float total = 0;
            bool exact = false;
            for (u32 i = 0; i < nc && 2 * i + 1 < n.positions.size(); ++i) {
                Vec2 c(n.positions[2 * i], n.positions[2 * i + 1]);
                float dd = (c - p).sqrLength();
                if (dd < 1e-6f) {
                    for (u32 k = 0; k < nc; ++k) w[k] = 0;
                    w[i] = 1;
                    exact = true;
                    break;
                }
                w[i] = 1.0f / dd;
                total += w[i];
            }
            if (!exact && total > 0)
                for (u32 i = 0; i < nc; ++i) w[i] /= total;
        }
        for (u32 i = 0; i < nc && sp < 32; ++i)
            if (w[i] > 0) {
                stack[sp].node = n.children[i];
                stack[sp].w = it.w * w[i];
                ++sp;
            }
    }
}

int Animator::resolveDest(int sm, int dest, int depth) {
    if (dest < 30000) return dest;
    if (depth > 8) return -1;
    const AnimStateMachine& m = m_ctrl->sms[sm];
    int si = dest - 30000;
    if (si < 0 || si >= (int)m.selectors.size()) return -1;
    const AnimSelector& s = m.selectors[si];
    for (u32 i = 0; i < s.trans.size(); ++i) {
        if (condsPass(s.trans[i].conds)) {
            int r = resolveDest(sm, s.trans[i].dest, depth + 1);
            if (r >= 0) {
                consumeTriggers(s.trans[i].conds);
                return r;
            }
        }
    }
    return -1;
}

bool Animator::exitTimeReached(const AnimTransition& t, const LayerRT& L, const AnimState& st) const {
    float prev = L.prevNtime, now = L.ntime;
    bool looping = st.loop;
    if (!looping || t.exitTime >= 1.0f) return now >= t.exitTime;
    // looping and exitTime < 1: once per loop
    float base = floorf(prev);
    float target = base + t.exitTime;
    if (prev >= target) target += 1.0f;
    return prev < target && now >= target;
}

void Animator::fireState(int li, int state, int kind) {
    const AnimStateMachine& m = smOf(li);
    if (state < 0 || state >= (int)m.states.size()) return;
    const AnimState& st = m.states[state];
    if (m_listeners.empty()) return;
    AnimatorStateEvent e;
    e.animator = this;
    e.layer = li;
    e.kind = kind;
    e.state = &st;
    e.info = currentState(li);
    if (state == m_layers[li].next) e.info.normalizedTime = m_layers[li].nextNtime;
    e.info.stateIndex = state;
    e.info.nameHash = st.nameHash;
    e.info.fullPathHash = st.fullPathHash;
    e.info.tagHash = st.tag;
    static const std::vector<ObjRef> none;
    e.behaviours = &none;
    for (u32 i = 0; i < m_ctrl->smb.size(); ++i) {
        const AnimSMB& b = m_ctrl->smb[i];
        if (b.layer == li && (b.state == st.fullPathHash || b.state == st.nameHash)) {
            e.behaviours = &b.behaviours;
            break;
        }
    }
    std::vector<AnimatorListener*> ls = m_listeners;
    for (u32 i = 0; i < ls.size(); ++i) ls[i]->onAnimatorStateEvent(e);
}

void Animator::enterState(int li, int state, float ntime) {
    LayerRT& L = m_layers[li];
    int old = L.cur;
    L.cur = state;
    L.ntime = L.prevNtime = ntime;
    L.next = -1;
    if (old >= 0 && old != state) fireState(li, old, ASE_EXIT);
    fireState(li, state, ASE_ENTER);
}

void Animator::startTransition(int li, int dest, float duration, bool fixed, float offset) {
    LayerRT& L = m_layers[li];
    const AnimStateMachine& m = smOf(li);
    if (dest < 0 || dest >= (int)m.states.size()) return;
    float srcLen = L.cur >= 0 ? stateDuration(m.states[L.cur]) : 1.0f;
    float secs = fixed ? duration : duration * srcLen;
    if (secs <= 1e-5f || L.cur < 0) {
        enterState(li, dest, offset);
        return;
    }
    L.next = dest;
    L.nextNtime = offset;
    L.transElapsed = 0;
    L.transDuration = secs;
    fireState(li, dest, ASE_ENTER);
}

void Animator::advanceLayer(int li, float dt) {
    LayerRT& L = m_layers[li];
    const AnimStateMachine& m = smOf(li);
    if (m.states.empty()) return;
    if (L.cur < 0) {
        int d = resolveDest(L.sm, m.defaultState, 0);
        if (d < 0 && !m.selectors.empty()) d = resolveDest(L.sm, 30000, 0);
        if (d < 0) d = 0;
        enterState(li, d, 0);
        L.started = true;
        return;   // first frame samples time 0
    }
    const AnimState& st = m.states[L.cur];
    L.prevNtime = L.ntime;
    L.ntime += dt * stateSpeed(st) / stateDuration(st);
    if (L.next >= 0) {
        const AnimState& ns = m.states[L.next];
        L.nextNtime += dt * stateSpeed(ns) / stateDuration(ns);
        L.transElapsed += dt;
        if (L.transElapsed >= L.transDuration) {
            int old = L.cur;
            L.cur = L.next;
            L.ntime = L.nextNtime;
            L.prevNtime = L.ntime;
            L.next = -1;
            fireState(li, old, ASE_EXIT);
        }
        return;
    }
    // Animator.Play takes effect on the next update (Play then Update(0) only sets the state)
    if (L.played) {
        L.played = false;
        return;
    }
    // transitions: any-state first, then the current state's
    for (int pass = 0; pass < 2; ++pass) {
        const std::vector<AnimTransition>& ts = pass == 0 ? m.any : st.trans;
        for (u32 i = 0; i < ts.size(); ++i) {
            const AnimTransition& t = ts[i];
            if (t.hasExit && !exitTimeReached(t, L, st)) continue;
            if (!t.hasExit && t.conds.empty()) continue;
            if (!condsPass(t.conds)) continue;
            int dest = resolveDest(L.sm, t.dest, 0);
            if (dest < 0) continue;
            if (pass == 0 && dest == L.cur && !t.toSelf) continue;
            consumeTriggers(t.conds);
            startTransition(li, dest, t.duration, t.fixed, t.offset);
            return;
        }
    }
}

// ---------------------------------------------------------------- public state API
int Animator::layerIndex(const char* name) const {
    if (!m_ctrl) return -1;
    for (u32 i = 0; i < m_ctrl->layers.size(); ++i)
        if (m_ctrl->layers[i].name == name) return (int)i;
    return -1;
}

float Animator::layerWeight(int l) const { return l >= 0 && l < (int)m_layers.size() ? m_layers[l].weight : 0.0f; }
void Animator::setLayerWeight(int l, float w) { if (l >= 0 && l < (int)m_layers.size()) m_layers[l].weight = w; }

bool Animator::hasState(int layer, u32 h) const {
    if (!m_ctrl || layer < 0 || layer >= (int)m_layers.size()) return false;
    const AnimStateMachine& m = smOf(layer);
    for (u32 i = 0; i < m.states.size(); ++i)
        if (m.states[i].nameHash == h || m.states[i].fullPathHash == h) return true;
    return false;
}

static int find_state(const AnimStateMachine& m, u32 h) {
    for (u32 i = 0; i < m.states.size(); ++i)
        if (m.states[i].nameHash == h || m.states[i].fullPathHash == h) return (int)i;
    return -1;
}

void Animator::play(u32 h, int layer, float nt) {
    if (!m_ctrl) return;
    for (int li = 0; li < (int)m_layers.size(); ++li) {
        if (layer >= 0 && li != layer) continue;
        int s = find_state(smOf(li), h);
        if (s < 0) continue;
        LayerRT& L = m_layers[li];
        if (nt <= -1e29f) {
            if (L.cur == s && L.next < 0) return;    // already playing: keep time
            nt = 0;
        }
        L.next = -1;
        enterState(li, s, nt);
        L.played = true;
        return;
    }
}

void Animator::crossFadeInFixedTime(u32 h, float secs, int layer, float nt) {
    if (!m_ctrl) return;
    for (int li = 0; li < (int)m_layers.size(); ++li) {
        if (layer >= 0 && li != layer) continue;
        int s = find_state(smOf(li), h);
        if (s < 0) continue;
        startTransition(li, s, secs, true, nt <= -1e29f ? 0.0f : nt);
        return;
    }
}

void Animator::crossFade(u32 h, float nd, int layer, float nt) {
    if (!m_ctrl) return;
    for (int li = 0; li < (int)m_layers.size(); ++li) {
        if (layer >= 0 && li != layer) continue;
        int s = find_state(smOf(li), h);
        if (s < 0) continue;
        startTransition(li, s, nd, false, nt <= -1e29f ? 0.0f : nt);
        return;
    }
}

AnimatorStateInfo Animator::currentState(int layer) const {
    AnimatorStateInfo i;
    if (!m_ctrl || layer < 0 || layer >= (int)m_layers.size()) return i;
    const LayerRT& L = m_layers[layer];
    const AnimStateMachine& m = smOf(layer);
    int s = L.cur;
    if (s < 0) {
        s = const_cast<Animator*>(this)->resolveDest(L.sm, m.defaultState, 0);
        if (s < 0) return i;
    }
    const AnimState& st = m.states[s];
    i.stateIndex = s;
    i.nameHash = st.nameHash;
    i.fullPathHash = st.fullPathHash;
    i.tagHash = st.tag;
    i.normalizedTime = L.cur < 0 ? 0 : L.ntime;
    i.length = stateDuration(st);
    i.speed = stateSpeed(st);
    i.loop = st.loop;
    return i;
}

AnimatorStateInfo Animator::nextState(int layer) const {
    AnimatorStateInfo i;
    if (!m_ctrl || layer < 0 || layer >= (int)m_layers.size()) return i;
    const LayerRT& L = m_layers[layer];
    if (L.next < 0) return i;
    const AnimState& st = smOf(layer).states[L.next];
    i.stateIndex = L.next;
    i.nameHash = st.nameHash;
    i.fullPathHash = st.fullPathHash;
    i.tagHash = st.tag;
    i.normalizedTime = L.nextNtime;
    i.length = stateDuration(st);
    i.speed = stateSpeed(st);
    i.loop = st.loop;
    return i;
}

bool Animator::isInTransition(int layer) const {
    return layer >= 0 && layer < (int)m_layers.size() && m_layers[layer].next >= 0;
}

void Animator::addListener(AnimatorListener* l) {
    for (u32 i = 0; i < m_listeners.size(); ++i)
        if (m_listeners[i] == l) return;
    m_listeners.push_back(l);
}

void Animator::removeListener(AnimatorListener* l) {
    for (u32 i = 0; i < m_listeners.size(); ++i)
        if (m_listeners[i] == l) { m_listeners.erase(m_listeners.begin() + i); return; }
}

// ---------------------------------------------------------------- evaluation
static float clip_time(const AnimationClip* c, float ntime, bool loop) {
    float n = loop ? ntime - floorf(ntime) : crab_clamp(ntime, 0.0f, 1.0f);
    if (loop && ntime > 0 && n == 0.0f && ntime == floorf(ntime)) n = 0.0f;
    return c->start + n * c->length();
}

void Animator::fireEvents(AnimationClip* c, float prevN, float curN, bool loop) {
    if (c->events.empty() || curN <= prevN) return;
    float len = c->length();
    for (u32 i = 0; i < c->events.size(); ++i) {
        const AnimEvent& e = c->events[i];
        float en = (e.time - c->start) / len;
        bool hit = false;
        if (loop) {
            float k = ceilf(prevN - en);
            hit = en + k > prevN && en + k <= curN;
        } else {
            hit = en > prevN && en <= curN;
        }
        if (prevN <= 0 && en <= 0 && curN > 0) hit = true;
        if (hit) {
            const AnimEvent* outer = g_currentAnimEvent;
            g_currentAnimEvent = &e;
            gameObject()->sendMessage(e.fn.c_str(), Node());
            g_currentAnimEvent = outer;
        }
    }
}

void Animator::step(float dt) {
    if (!m_ctrl || m_inUpdate) return;
    if (!m_bound) bind();
    m_inUpdate = true;
    dt *= speed;
    for (u32 li = 0; li < m_layers.size(); ++li) {
        LayerRT& L = m_layers[li];
        float prevN = L.ntime;
        int prevState = L.cur;
        advanceLayer((int)li, dt);
        if (isDestroyed()) { m_inUpdate = false; return; }
        // animation events for the current state's clips
        if (L.cur >= 0 && L.cur == prevState && L.next < 0) {
            m_tmpMotions.clear();
            gatherMotions(smOf((int)li).states[L.cur], L.ntime, 1.0f, m_tmpMotions);
            for (u32 k = 0; k < m_tmpMotions.size(); ++k) fireEvents(m_tmpMotions[k].clip, prevN, L.ntime, m_tmpMotions[k].loop);
        }
        // StateMachineBehaviour.OnStateUpdate: current state, and the destination of a running transition
        if (!m_listeners.empty() && L.started) {
            int cur = L.cur, next = L.next;
            if (cur >= 0) fireState((int)li, cur, ASE_UPDATE);
            if (isDestroyed()) { m_inUpdate = false; return; }
            if (next >= 0 && next == L.next) fireState((int)li, next, ASE_UPDATE);
            if (isDestroyed()) { m_inUpdate = false; return; }
        }
    }
    evaluate();
    m_inUpdate = false;
}

// Animator.WriteDefaultValues: every bound property back to its default
void Animator::writeDefaultValues() {
    if (!m_bound) return;
    for (u32 i = 0; i < m_props.size(); ++i) {
        Prop* p = m_props[i];
        p->touched = false;
        for (int k = 0; k < 4; ++k) p->val[k] = p->def[k];
        p->refVal = p->defRef;
    }
    applyProps(true);
}

void Animator::evaluate() {
    for (u32 i = 0; i < m_props.size(); ++i) {
        Prop* p = m_props[i];
        p->touched = false;
        for (int k = 0; k < 4; ++k) p->val[k] = p->def[k];
        p->refVal = p->defRef;
    }
    bool writeDefaults = true;
    std::vector<Prop*>& layerProps = m_layerProps;
    for (u32 li = 0; li < m_layers.size(); ++li) {
        LayerRT& L = m_layers[li];
        float lw = li == 0 ? 1.0f : L.weight;
        if (lw <= 0 || L.cur < 0) continue;
        const AnimStateMachine& m = smOf((int)li);
        if (li == 0) writeDefaults = m.states[L.cur].writeDefaults;
        bool additive = m_ctrl->layers[li].blend == 1 && li > 0;
        m_tmpMotions.clear();
        float blend = 0;
        if (L.next >= 0) blend = L.transDuration > 0 ? crab_clamp(L.transElapsed / L.transDuration, 0.0f, 1.0f) : 1.0f;
        gatherMotions(m.states[L.cur], L.ntime, 1.0f - blend, m_tmpMotions);
        if (L.next >= 0) gatherMotions(m.states[L.next], L.nextNtime, blend, m_tmpMotions);
        layerProps.clear();
        const std::vector<Motion>& motions = m_tmpMotions;
        for (u32 mi = 0; mi < motions.size(); ++mi) {
            const Motion& mo = motions[mi];
            if (mo.weight <= 0) continue;
            AnimationClip* c = mo.clip;
            const std::vector<int>& bind = clipBindings(c);
            float t = clip_time(c, mo.ntime, mo.loop);
            for (u32 ci = 0; ci < c->curves.size(); ++ci) {
                int b = bind[ci];
                if (b < 0) continue;
                Prop* p = m_props[b >> 2];
                int lane = b & 3;
                const AnimCurve& cv = c->curves[ci];
                if (!p->layerTouched) {
                    p->layerTouched = true;
                    p->lastMotion = -1;
                    p->accW = 0;
                    p->bestW = -1;
                    for (int k = 0; k < 4; ++k) { p->acc[k] = 0; p->best[k] = p->val[k]; }
                    p->bestRef = p->refVal;
                    layerProps.push_back(p);
                }
                float v = cv.eval(t);
                bool firstVisit = p->lastMotion != (int)mi;
                p->lastMotion = (int)mi;
                if (p->discrete || cv.kind == CK_PPTR) {
                    if (firstVisit) {
                        p->curBest = mo.weight > p->bestW;
                        if (p->curBest) p->bestW = mo.weight;
                    }
                    if (p->curBest) {
                        if (cv.kind == CK_PPTR) {
                            int idx = (int)floorf(v + 0.5f);
                            p->bestRef = idx >= 0 && idx < (int)c->pptr.size() ? c->pptr[idx] : ObjRef();
                        } else {
                            p->best[lane] = v;
                        }
                    }
                } else {
                    if (additive) v -= cv.first;
                    p->acc[lane] += v * mo.weight;
                    if (firstVisit) p->accW += mo.weight;
                }
            }
        }
        for (u32 k = 0; k < layerProps.size(); ++k) {
            Prop* p = layerProps[k];
            p->layerTouched = false;
            p->touched = true;
            if (p->discrete || p->type == PT_SR_SPRITE || p->type == PT_GENERIC_REF) {
                if (lw >= 0.5f) {
                    for (int l = 0; l < 4; ++l) p->val[l] = p->best[l];
                    p->refVal = p->bestRef;
                }
                continue;
            }
            if (p->accW <= 0) continue;
            float w = crab_min(p->accW, 1.0f) * lw;
            for (int l = 0; l < p->lanes; ++l) {
                if (!(p->laneMask & (1u << l))) continue;
                float lv = p->acc[l] / p->accW;
                if (additive) p->val[l] += lv * w;
                else p->val[l] = p->val[l] + (lv - p->val[l]) * w;
            }
        }
    }
    applyProps(writeDefaults);
}

// the evaluated values onto the hierarchy (the untouched ones' defaults when the state writes defaults)
void Animator::applyProps(bool writeDefaults) {
    for (u32 i = 0; i < m_props.size(); ++i) {
        Prop* p = m_props[i];
        if (!p->touched && (!writeDefaults || !p->hasDefault)) continue;
        GameObject* go = p->go.get();
        if (!go) continue;
        switch (p->type) {
        case PT_GO_ACTIVE: go->setActive(p->val[0] > 0.5f); break;
        case PT_POS: case PT_SCALE: case PT_EULER: case PT_ROT: {
            Transform* t = go->transform();
            if (p->type == PT_POS) {
                Vec3 v(p->val[0], p->val[1], p->val[2]);
                if (v != t->localPosition()) t->setLocalPosition(v);
            } else if (p->type == PT_SCALE) {
                Vec3 v(p->val[0], p->val[1], p->val[2]);
                if (v != t->localScale()) t->setLocalScale(v);
            } else if (p->type == PT_EULER) {
                Quat q = Quat::fromEulerDeg(p->val[0], p->val[1], p->val[2]);
                const Quat& c = t->localRotation();
                if (q.x != c.x || q.y != c.y || q.z != c.z || q.w != c.w) t->setLocalRotation(q);
            } else {
                Quat q = Quat(p->val[0], p->val[1], p->val[2], p->val[3]).normalized();
                const Quat& c = t->localRotation();
                if (q.x != c.x || q.y != c.y || q.z != c.z || q.w != c.w) t->setLocalRotation(q);
            }
            break;
        }
        default: {
            Component* c = p->comp.get();
            if (!c) break;
            switch (p->type) {
            case PT_SR_SPRITE: static_cast<SpriteRenderer*>(c)->setSprite(assets().load<Sprite>(p->refVal)); break;
            case PT_SR_COLOR: static_cast<SpriteRenderer*>(c)->setColor(Color(p->val[0], p->val[1], p->val[2], p->val[3])); break;
            case PT_SR_FLIPX: static_cast<SpriteRenderer*>(c)->setFlipX(p->val[0] > 0.5f); break;
            case PT_SR_FLIPY: static_cast<SpriteRenderer*>(c)->setFlipY(p->val[0] > 0.5f); break;
            case PT_SR_ORDER: static_cast<SpriteRenderer*>(c)->setSortingOrder((int)floorf(p->val[0] + 0.5f)); break;
            case PT_ENABLED: if (c != this) c->setEnabled(p->val[0] > 0.5f); break;
            case PT_GENERIC_FLOAT: c->setAnimatedFloat(p->attr.c_str(), p->val[0]); break;
            case PT_GENERIC_REF: c->setAnimatedRef(p->attr.c_str(), p->refVal); break;
            }
            break;
        }
        }
    }
}

void Animator::debugDump() const {
    if (!m_ctrl) { CRAB_LOG("animator %s: no controller\n", name()); return; }
    CRAB_LOG("animator %s (%s): %u props\n", name(), m_ctrl->name(), (u32)m_props.size());
    for (u32 li = 0; li < m_layers.size(); ++li) {
        const LayerRT& L = m_layers[li];
        if (L.cur < 0) continue;
        const AnimState& st = smOf((int)li).states[L.cur];
        std::vector<Motion> ms;
        gatherMotions(st, L.ntime, 1.0f, ms);
        for (u32 k = 0; k < ms.size(); ++k) {
            int bound = 0;
            const int* ix = m_clipIdx.find(ms[k].clip);
            if (ix) for (u32 c = 0; c < m_clipBind[*ix].size(); ++c) if (m_clipBind[*ix][c] >= 0) ++bound;
            CRAB_LOG("  L%u %s w=%.2f state=%s nt=%.2f clip=%s len=%.2f loop=%d curves=%u bound=%d\n", li,
                     m_ctrl->layers[li].name.c_str(), L.weight, st.name.c_str(), L.ntime, ms[k].clip->name(),
                     ms[k].clip->length(), (int)ms[k].clip->loop, (u32)ms[k].clip->curves.size(), bound);
        }
    }
}

// ---------------------------------------------------------------- registration
static void anim_hook(float dt) { Animator::updateAll(dt); }

void register_anim_components() {
    ComponentRegistry::addBuiltin(CID_Animator, &component_factory<Animator>);
    world().setAnimationHook(&anim_hook);
}

} // namespace crab
