#include "animation.h"

namespace crab {

static u32 s_crcTable[256];
static bool s_crcInit = false;

u32 crc32_update(u32 crc, const char* s, size_t n) {
    if (!s_crcInit) {
        for (u32 i = 0; i < 256; ++i) {
            u32 c = i;
            for (int k = 0; k < 8; ++k) c = (c & 1) ? 0xEDB88320u ^ (c >> 1) : c >> 1;
            s_crcTable[i] = c;
        }
        s_crcInit = true;
    }
    crc = ~crc;
    for (size_t i = 0; i < n; ++i) crc = s_crcTable[(crc ^ (u8)s[i]) & 0xFF] ^ (crc >> 8);
    return ~crc;
}

u32 crc32_str(const char* s) { return crc32_update(0, s, strlen(s)); }

// ---------------------------------------------------------------- curves
float AnimCurve::eval(float t) const {
    u32 n = (u32)keys.size() / 5;
    if (n == 0) return 0;
    // last key with time <= t
    u32 lo = 0, hi = n;
    while (hi - lo > 1) {
        u32 mid = (lo + hi) / 2;
        if (keys[mid * 5] <= t) lo = mid; else hi = mid;
    }
    const float* k = &keys[lo * 5];
    if (k[1] == 0 && k[2] == 0 && k[3] == 0) return k[4];
    float dt = t - k[0];
    if (dt < 0) dt = 0;
    return ((k[1] * dt + k[2]) * dt + k[3]) * dt + k[4];
}

float AnimCurve::firstValue() const {
    u32 n = (u32)keys.size() / 5;
    if (n == 0) return 0;
    // value at t = 0 (or first real key)
    return eval(0.0f);
}

bool AnimationClip::init() {
    static const Key kStart("start"), kStop("stop"), kLoop("loop"), kRate("sampleRate"), kCurves("curves"),
        kPath("path"), kType("type"), kScript("script"), kAttr("attr"), kHash("attrHash"), kComp("comp"),
        kKind("kind"), kKeys("keys"), kPptr("pptr"), kEvents("events"), kTime("time"), kFn("fn"), kStr("str"),
        kF("f"), kI("i"), kObj("obj");
    Node d = data();
    if (!d[kCurves].valid()) return false;
    start = d[kStart].asFloat();
    stop = d[kStop].asFloat();
    loop = d[kLoop].asBool();
    sampleRate = d[kRate].asFloat(60);
    Node cs = d[kCurves];
    curves.resize(cs.size());
    u32 i = 0;
    for (Node::Iter it = cs.iter(); it.valid(); it.next(), ++i) {
        Node c = it.value();
        AnimCurve& ac = curves[i];
        ac.path = (u32)c[kPath].asInt64();
        ac.type = c[kType].asInt();
        ac.script = c[kScript].asString();
        ac.attr = c[kAttr].asString();
        ac.attrHash = (u32)c[kHash].asInt64();
        ac.comp = (u8)c[kComp].asInt();
        ac.kind = (u8)c[kKind].asInt();
        Node k = c[kKeys];
        ac.keys.resize(k.size());
        for (u32 j = 0; j < k.size(); ++j) ac.keys[j] = k.f32(j);
        ac.first = ac.eval(start);
    }
    Node pp = d[kPptr];
    for (Node::Iter it = pp.iter(); it.valid(); it.next()) pptr.push_back(it.value().asRef());
    Node ev = d[kEvents];
    for (Node::Iter it = ev.iter(); it.valid(); it.next()) {
        Node e = it.value();
        AnimEvent a;
        a.time = e[kTime].asFloat();
        a.fn = e[kFn].asString();
        a.str = e[kStr].asString();
        a.f = e[kF].asFloat();
        a.i = e[kI].asInt();
        a.obj = e[kObj].asRef();
        events.push_back(a);
    }
    return true;
}

// ---------------------------------------------------------------- controller
static void read_conds(const Node& n, std::vector<AnimCondition>& out) {
    for (Node::Iter it = n.iter(); it.valid(); it.next()) {
        Node c = it.value();
        AnimCondition ac;
        ac.mode = c.at(0).asInt();
        ac.param = (u32)c.at(1).asInt64();
        ac.threshold = c.at(2).asFloat();
        out.push_back(ac);
    }
}

static void read_trans(const Node& n, std::vector<AnimTransition>& out) {
    static const Key kDest("dest"), kConds("conds"), kDur("duration"), kOff("offset"), kExit("exitTime"),
        kHasExit("hasExit"), kFixed("fixed"), kInt("interrupt"), kSelf("toSelf"), kName("name");
    for (Node::Iter it = n.iter(); it.valid(); it.next()) {
        Node t = it.value();
        AnimTransition a;
        a.dest = t[kDest].asInt();
        read_conds(t[kConds], a.conds);
        a.duration = t[kDur].asFloat();
        a.offset = t[kOff].asFloat();
        a.exitTime = t[kExit].asFloat();
        a.hasExit = t[kHasExit].asBool();
        a.fixed = t[kFixed].asBool();
        a.interrupt = t[kInt].asInt();
        a.toSelf = t[kSelf].asBool(true);
        a.name = t[kName].asString();
        out.push_back(a);
    }
}

bool AnimatorController::init() {
    static const Key kParams("params"), kName("name"), kId("id"), kType("type"), kDef("def"), kLayers("layers"),
        kSm("sm"), kWeight("weight"), kBlend("blend"), kSms("sms"), kDefault("default"), kStates("states"),
        kAny("any"), kSel("selectors"), kPath("path"), kEntry("entry"), kTrans("trans"), kDest("dest"),
        kConds("conds"), kNameHash("nameHash"), kFull("fullPathHash"), kTag("tag"), kSpeed("speed"),
        kSpeedP("speedParam"), kCyc("cycleOffset"), kCycP("cycleOffsetParam"), kTimeP("timeParam"), kLoop("loop"),
        kWD("writeDefaults"), kMotion("motion"), kNodes("nodes"), kParam("param"), kParamY("paramY"),
        kChildren("children"), kThr("thresholds"), kPos("positions"), kClip("clip"), kDur("duration"),
        kClips("clips"), kSmb("smb"), kState("state"), kLayer("layer"), kBeh("behaviours");
    Node d = data();
    if (!d[kSms].valid()) return false;
    for (Node::Iter it = d[kParams].iter(); it.valid(); it.next()) {
        Node p = it.value();
        AnimParam ap;
        ap.name = p[kName].asString();
        ap.id = (u32)p[kId].asInt64();
        ap.type = p[kType].asInt();
        ap.def = p[kDef].asFloat();
        params.push_back(ap);
    }
    for (Node::Iter it = d[kLayers].iter(); it.valid(); it.next()) {
        Node l = it.value();
        AnimLayer al;
        al.name = l[kName].asString();
        al.sm = l[kSm].asInt();
        al.weight = l[kWeight].asFloat();
        al.blend = l[kBlend].asInt();
        layers.push_back(al);
    }
    for (Node::Iter it = d[kSms].iter(); it.valid(); it.next()) {
        Node s = it.value();
        sms.push_back(AnimStateMachine());
        AnimStateMachine& sm = sms.back();
        sm.defaultState = s[kDefault].asInt();
        read_trans(s[kAny], sm.any);
        for (Node::Iter si = s[kSel].iter(); si.valid(); si.next()) {
            Node sel = si.value();
            AnimSelector as;
            as.path = (u32)sel[kPath].asInt64();
            as.entry = sel[kEntry].asBool();
            for (Node::Iter ti = sel[kTrans].iter(); ti.valid(); ti.next()) {
                AnimSelector::Trans t;
                t.dest = ti.value()[kDest].asInt();
                read_conds(ti.value()[kConds], t.conds);
                as.trans.push_back(t);
            }
            sm.selectors.push_back(as);
        }
        for (Node::Iter si = s[kStates].iter(); si.valid(); si.next()) {
            Node st = si.value();
            sm.states.push_back(AnimState());
            AnimState& a = sm.states.back();
            a.name = st[kName].asString();
            a.nameHash = (u32)st[kNameHash].asInt64();
            a.fullPathHash = (u32)st[kFull].asInt64();
            a.tag = (u32)st[kTag].asInt64();
            a.speed = st[kSpeed].asFloat(1);
            a.speedParam = (u32)st[kSpeedP].asInt64();
            a.cycleOffset = st[kCyc].asFloat();
            a.cycleOffsetParam = (u32)st[kCycP].asInt64();
            a.timeParam = (u32)st[kTimeP].asInt64();
            a.loop = st[kLoop].asBool();
            a.writeDefaults = st[kWD].asBool(true);
            read_trans(st[kTrans], a.trans);
            Node m = st[kMotion];
            for (Node::Iter ni = m[kNodes].iter(); ni.valid(); ni.next()) {
                Node n = ni.value();
                BlendNode b;
                b.type = n[kType].asInt();
                b.param = (u32)n[kParam].asInt64();
                b.paramY = (u32)n[kParamY].asInt64();
                Node ch = n[kChildren];
                for (u32 k = 0; k < ch.size(); ++k) b.children.push_back(ch.i32(k));
                Node th = n[kThr];
                for (u32 k = 0; k < th.size(); ++k) b.thresholds.push_back(th.f32(k));
                Node ps = n[kPos];
                for (u32 k = 0; k < ps.size(); ++k) b.positions.push_back(ps.f32(k));
                b.clip = n[kClip].asInt(-1);
                b.duration = n[kDur].asFloat(1);
                b.cycleOffset = n[kCyc].asFloat();
                a.motion.push_back(b);
            }
        }
    }
    for (Node::Iter it = d[kClips].iter(); it.valid(); it.next())
        clips.push_back(assets().load<AnimationClip>(it.value()));
    for (Node::Iter it = d[kSmb].iter(); it.valid(); it.next()) {
        Node s = it.value();
        AnimSMB b;
        b.state = (u32)s[kState].asInt64();
        b.layer = s[kLayer].asInt();
        for (Node::Iter bi = s[kBeh].iter(); bi.valid(); bi.next()) b.behaviours.push_back(bi.value().asRef());
        smb.push_back(b);
    }
    return true;
}

int AnimatorController::findParam(u32 id) const {
    for (u32 i = 0; i < params.size(); ++i)
        if (params[i].id == id) return (int)i;
    return -1;
}

bool AnimatorOverrideController::init() {
    static const Key kCtrl("controller"), kClips("clips"), kOrig("original"), kOver("override");
    Node d = data();
    controller = assets().load<AnimatorController>(d[kCtrl]);
    if (!controller) return false;
    for (Node::Iter it = d[kClips].iter(); it.valid(); it.next()) {
        AnimationClip* o = assets().load<AnimationClip>(it.value()[kOrig]);
        AnimationClip* r = assets().load<AnimationClip>(it.value()[kOver]);
        if (o && r) overrides.push_back(std::make_pair(o, r));
    }
    return true;
}

AnimationClip* AnimatorOverrideController::resolve(AnimationClip* c) const {
    for (u32 i = 0; i < overrides.size(); ++i)
        if (overrides[i].first == c) return overrides[i].second;
    return c;
}

} // namespace crab
