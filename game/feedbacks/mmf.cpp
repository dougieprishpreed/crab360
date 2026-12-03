#include "mmf.h"
#include "../tde/tde.h"
#include "../world/world_helpers.h"
#include <set>
#include <string.h>
#include "../../engine/render/renderer2d.h"
#include "../../engine/audio/ak_components.h"
#include <map>

namespace crab {

CRAB_DEFINE_COMPONENT(MMFeedbacks, Component)
CRAB_DEFINE_COMPONENT(MMF_Player, MMFeedbacks)
CRAB_DEFINE_COMPONENT(AutoFindSpriteRenderersToFlicker, Component)
CRAB_REGISTER_SCRIPT(MMFeedbacks, "MoreMountains.Feedbacks.MMFeedbacks")
CRAB_REGISTER_SCRIPT(MMF_Player, "MoreMountains.Feedbacks.MMF_Player")
CRAB_REGISTER_SCRIPT(AutoFindSpriteRenderersToFlicker, "MoreMountains.Feedbacks.AutoFindSpriteRenderersToFlicker")

FeedbackHooks& feedback_hooks() {
    static FeedbackHooks h;
    return h;
}

// ======================================================================= MMTween
static float bounce_out(float t) {
    if (t < 1 / 2.75f) return 7.5625f * t * t;
    if (t < 2 / 2.75f) { t -= 1.5f / 2.75f; return 7.5625f * t * t + 0.75f; }
    if (t < 2.5f / 2.75f) { t -= 2.25f / 2.75f; return 7.5625f * t * t + 0.9375f; }
    t -= 2.625f / 2.75f;
    return 7.5625f * t * t + 0.984375f;
}

float MMTween::evaluate(int c, float t) {
    // C#: MMTween.Evaluate, MMTween.GetTweenMethod, MMTween.LinearTween, MMTween.EaseInQuadratic, MMTween.EaseOutQuadratic
    // C#: MMTween.EaseInOutQuadratic, MMTween.EaseInCubic, MMTween.EaseOutCubic, MMTween.EaseInOutCubic, MMTween.EaseInQuartic
    // C#: MMTween.EaseOutQuartic, MMTween.EaseInOutQuartic, MMTween.EaseInQuintic, MMTween.EaseOutQuintic, MMTween.EaseInOutQuintic
    // C#: MMTween.EaseInSinusoidal, MMTween.EaseOutSinusoidal, MMTween.EaseInOutSinusoidal, MMTween.EaseInBounce
    // C#: MMTween.EaseOutBounce, MMTween.EaseInOutBounce, MMTween.EaseInOverhead, MMTween.EaseOutOverhead, MMTween.EaseInOutOverhead
    // C#: MMTween.EaseInExponential, MMTween.EaseOutExponential, MMTween.EaseInOutExponential, MMTween.EaseInElastic
    // C#: MMTween.EaseOutElastic, MMTween.EaseInOutElastic, MMTween.EaseInCircular, MMTween.EaseOutCircular, MMTween.EaseInOutCircular
    // C#: MMTween.AntiLinearTween, MMTween.AlmostIdentity
    t = clamp01(t);
    switch (c) {
    case 0: return t;
    case 1: return t * t;
    case 2: return t * (2 - t);
    case 3: return t < 0.5f ? 2 * t * t : -1 + (4 - 2 * t) * t;
    case 4: return t * t * t;
    case 5: { float u = t - 1; return u * u * u + 1; }
    case 6: return t < 0.5f ? 4 * t * t * t : (t - 1) * (2 * t - 2) * (2 * t - 2) + 1;
    case 7: return t * t * t * t;
    case 8: { float u = t - 1; return 1 - u * u * u * u; }
    case 9: { if (t < 0.5f) return 8 * t * t * t * t; float u = t - 1; return 1 - 8 * u * u * u * u; }
    case 10: return t * t * t * t * t;
    case 11: { float u = t - 1; return 1 + u * u * u * u * u; }
    case 12: { if (t < 0.5f) return 16 * t * t * t * t * t; float u = t - 1; return 1 + 16 * u * u * u * u * u; }
    case 13: return 1 - cosf(t * PI * 0.5f);
    case 14: return sinf(t * PI * 0.5f);
    case 15: return 0.5f * (1 - cosf(PI * t));
    case 16: return 1 - bounce_out(1 - t);
    case 17: return bounce_out(t);
    case 18: return t < 0.5f ? (1 - bounce_out(1 - 2 * t)) * 0.5f : bounce_out(2 * t - 1) * 0.5f + 0.5f;
    case 19: { const float s = 1.70158f; return t * t * ((s + 1) * t - s); }
    case 20: { const float s = 1.70158f; float u = t - 1; return u * u * ((s + 1) * u + s) + 1; }
    case 21: {
        const float s = 1.70158f * 1.525f;
        if (t < 0.5f) { float u = 2 * t; return 0.5f * (u * u * ((s + 1) * u - s)); }
        float u = 2 * t - 2;
        return 0.5f * (u * u * ((s + 1) * u + s) + 2);
    }
    case 22: return t == 0 ? 0 : powf(2, 10 * (t - 1));
    case 23: return t == 1 ? 1 : 1 - powf(2, -10 * t);
    case 24:
        if (t == 0 || t == 1) return t;
        return t < 0.5f ? 0.5f * powf(2, 20 * t - 10) : 1 - 0.5f * powf(2, -20 * t + 10);
    case 25: return t == 0 || t == 1 ? t : -powf(2, 10 * (t - 1)) * sinf((t - 1.075f) * (2 * PI) / 0.3f);
    case 26: return t == 0 || t == 1 ? t : powf(2, -10 * t) * sinf((t - 0.075f) * (2 * PI) / 0.3f) + 1;
    case 27:
        if (t == 0 || t == 1) return t;
        if (t < 0.5f) return -0.5f * powf(2, 20 * t - 10) * sinf((20 * t - 11.125f) * (2 * PI) / 4.5f);
        return powf(2, -20 * t + 10) * sinf((20 * t - 11.125f) * (2 * PI) / 4.5f) * 0.5f + 1;
    case 28: return 1 - sqrtf(1 - t * t);
    case 29: { float u = t - 1; return sqrtf(1 - u * u); }
    case 30: return t < 0.5f ? 0.5f * (1 - sqrtf(1 - 4 * t * t)) : 0.5f * (sqrtf(1 - (2 * t - 2) * (2 * t - 2)) + 1);
    case 31: return 1 - t;
    case 32: return t * t * (2 - t);
    }
    return t;
}

void MMTweenType::load(const Node& n) {
    static const Key kDT("MMTweenDefinitionType"), kTC("MMTweenCurve"), kC("Curve");
    definitionType = n[kDT].asInt();
    tweenCurve = n[kTC].asInt();
    curve.load(n[kC]);
}

// ======================================================================= registry
typedef std::map<std::string, MMFFactory> MMFMap;
static MMFMap& mmf_map() { static MMFMap m; return m; }
void mmf_register(const char* c, MMFFactory f) { mmf_map()[c] = f; }

// ======================================================================= MMF_Feedback
MMF_Feedback::MMF_Feedback()
    : active(true), chance(100), initialDelay(0), cooldownDuration(0), numberOfRepeats(0), repeatForever(false),
      delayBetweenRepeats(1), timescaleMode(0), randomizeOutput(false), randomMultiplier(1, 1), m_owner(0), m_playing(false),
      m_pendingDelay(-1), m_lastPlay(-1e9f), m_repeatsLeft(0), m_intensity(1) {}

void MMF_Feedback::load(LoadContext& ctx, const Node& d) {
    static const Key kA("Active"), kL("Label"), kC("Chance"), kT("Timing"), kID("InitialDelay"), kCD("CooldownDuration"),
        kNR("NumberOfRepeats"), kRF("RepeatForever"), kDBR("DelayBetweenRepeats"), kTM("TimescaleMode"), kRO("RandomizeOutput"),
        kRM("RandomMultiplier"), kOwner("Owner");
    active = d[kA].asBool(true);
    label = d[kL].asString();
    chance = d[kC].asFloat(100);
    Node t = d[kT];
    initialDelay = t[kID].asFloat();
    cooldownDuration = t[kCD].asFloat();
    numberOfRepeats = t[kNR].asInt();
    repeatForever = t[kRF].asBool();
    delayBetweenRepeats = t[kDBR].asFloat(1);
    timescaleMode = t[kTM].asInt();
    randomizeOutput = d[kRO].asBool();
    randomMultiplier = d[kRM].asVec2(Vec2(1, 1));
    ownerObject = ctx.gameObject(d[kOwner]);
}

void MMF_Feedback::play(const Vec3& pos, float intensity) {
    if (!active) return;
    float now = timescaleMode ? Time::unscaledTime : Time::time;
    if (cooldownDuration > 0 && now - m_lastPlay < cooldownDuration) return;
    if (chance < 100 && Random::range(0.0f, 100.0f) > chance) return;
    m_lastPlay = now;
    m_pos = pos;
    m_intensity = randomizeOutput ? intensity * Random::range(randomMultiplier.x, randomMultiplier.y) : intensity;
    m_repeatsLeft = numberOfRepeats;
    if (initialDelay > 0) {
        m_pendingDelay = initialDelay;
        return;
    }
    m_pendingDelay = -1;
    m_playing = true;
    customPlay(m_pos, m_intensity);
}

void MMF_Feedback::stop() {
    if (m_playing) customStop();
    m_playing = false;
    m_pendingDelay = -1;
}

bool MMF_Feedback::update(float dt0) {
    float dt = timescaleMode ? Time::unscaledDeltaTime : dt0;
    if (m_pendingDelay >= 0) {
        m_pendingDelay -= dt;
        if (m_pendingDelay < 0) {
            m_playing = true;
            customPlay(m_pos, m_intensity);
        }
        return true;
    }
    if (!m_playing) return false;
    if (customUpdate(dt)) return true;
    if (repeatForever || m_repeatsLeft > 0) {
        if (m_repeatsLeft > 0) --m_repeatsLeft;
        m_playing = false;
        m_pendingDelay = delayBetweenRepeats;
        return true;
    }
    m_playing = false;
    return false;
}

// ======================================================================= feedback types
class MMF_Scale : public MMF_Feedback {
public:
    enum { Absolute = 0, Additive = 1, ToDestination = 2 };
    int Mode;
    Ref<Transform> target;
    float Duration, RemapZero, RemapOne, Offset;
    bool AnimateX, AnimateY, AnimateZ, UniformScaling, AllowAdditivePlays, DetermineScaleOnPlay;
    MMTweenType tx, ty, tz;
    Vec3 DestinationScale, initial;
    float t;
    bool haveInitial;
    MMF_Scale() : Mode(0), Duration(0.2f), RemapZero(1), RemapOne(1), Offset(0), AnimateX(true), AnimateY(true), AnimateZ(false),
                  UniformScaling(false), AllowAdditivePlays(false), DetermineScaleOnPlay(false), t(0), haveInitial(false) {}
    void load(LoadContext& ctx, const Node& d) {
        MMF_Feedback::load(ctx, d);
        static const Key kM("Mode"), kT("AnimateScaleTarget"), kD("AnimateScaleDuration"), kZ("RemapCurveZero"), kO("RemapCurveOne"),
            kOff("Offset"), kAX("AnimateX"), kAY("AnimateY"), kAZ("AnimateZ"), kTX("AnimateScaleTweenX"), kTY("AnimateScaleTweenY"),
            kTZ("AnimateScaleTweenZ"), kU("UniformScaling"), kAAP("AllowAdditivePlays"), kDSOP("DetermineScaleOnPlay"), kDS("DestinationScale");
        Mode = d[kM].asInt();
        target = ctx.transform(d[kT]);
        Duration = d[kD].asFloat(0.2f);
        RemapZero = d[kZ].asFloat(1);
        RemapOne = d[kO].asFloat(1);
        Offset = d[kOff].asFloat();
        AnimateX = d[kAX].asBool(true);
        AnimateY = d[kAY].asBool(true);
        AnimateZ = d[kAZ].asBool();
        tx.load(d[kTX]);
        ty.load(d[kTY]);
        tz.load(d[kTZ]);
        UniformScaling = d[kU].asBool();
        AllowAdditivePlays = d[kAAP].asBool();
        DetermineScaleOnPlay = d[kDSOP].asBool();
        DestinationScale = d[kDS].asVec3(Vec3(1, 1, 1));
    }
    float duration() const { return Duration; }
    void customPlay(const Vec3&, float) {
        if (!target.valid()) return;
        if (!haveInitial || DetermineScaleOnPlay) { initial = target->localScale(); haveInitial = true; }
        t = 0;
        apply(0);
    }
    void apply(float n) {
        Transform* tr = target.get();
        if (!tr) return;
        Vec3 s = initial;
        float vx = lerpf(RemapZero, RemapOne, tx.evaluate(n)) + Offset;
        float vy = UniformScaling ? vx : lerpf(RemapZero, RemapOne, ty.evaluate(n)) + Offset;
        float vz = UniformScaling ? vx : lerpf(RemapZero, RemapOne, tz.evaluate(n)) + Offset;
        if (Mode == ToDestination) {
            if (AnimateX) s.x = lerpf(initial.x, DestinationScale.x, tx.evaluate(n));
            if (AnimateY) s.y = lerpf(initial.y, DestinationScale.y, ty.evaluate(n));
            if (AnimateZ) s.z = lerpf(initial.z, DestinationScale.z, tz.evaluate(n));
        } else if (Mode == Additive) {
            if (AnimateX) s.x = initial.x + vx;
            if (AnimateY) s.y = initial.y + vy;
            if (AnimateZ) s.z = initial.z + vz;
        } else {
            if (AnimateX) s.x = initial.x * vx;
            if (AnimateY) s.y = initial.y * vy;
            if (AnimateZ) s.z = initial.z * vz;
        }
        tr->setLocalScale(s);
    }
    bool customUpdate(float dt) {
        t += dt;
        float n = Duration > 0 ? t / Duration : 1;
        apply(crab_min(n, 1.0f));
        return n < 1;
    }
    void customStop() { if (target.valid() && haveInitial) target->setLocalScale(initial); }
};
CRAB_REGISTER_MMF(MMF_Scale, "MMF_Scale")

class MMF_SetActive : public MMF_Feedback {
public:
    Ref<GameObject> target;
    std::vector<Ref<GameObject> > extra;
    bool SetStateOnPlay, SetStateOnStop, SetStateOnInit;
    int StateOnPlay, StateOnStop, StateOnInit;
    void load(LoadContext& ctx, const Node& d) {
        MMF_Feedback::load(ctx, d);
        static const Key kT("TargetGameObject"), kE("ExtraTargetGameObjects"), kSP("SetStateOnPlay"), kP("StateOnPlay"),
            kSS("SetStateOnStop"), kS("StateOnStop"), kSI("SetStateOnInit"), kI("StateOnInit");
        target = ctx.gameObject(d[kT]);
        for (Node::Iter it = d[kE].iter(); it.valid(); it.next()) extra.push_back(Ref<GameObject>(ctx.gameObject(it.value())));
        SetStateOnPlay = d[kSP].asBool(true);
        StateOnPlay = d[kP].asInt();
        SetStateOnStop = d[kSS].asBool();
        StateOnStop = d[kS].asInt();
        SetStateOnInit = d[kSI].asBool();
        StateOnInit = d[kI].asInt();
    }
    void set(int state) {
        apply(target.get(), state);
        for (u32 i = 0; i < extra.size(); ++i) apply(extra[i].get(), state);
    }
    static void apply(GameObject* g, int state) {
        if (!g) return;
        if (state == 0) g->setActive(true);
        else if (state == 1) g->setActive(false);
        else g->setActive(!g->activeSelf());
    }
    void initialize(MMF_Player* o) { MMF_Feedback::initialize(o); if (SetStateOnInit) set(StateOnInit); }
    void customPlay(const Vec3&, float) { if (SetStateOnPlay) set(StateOnPlay); }
    void customStop() { if (SetStateOnStop) set(StateOnStop); }
};
CRAB_REGISTER_MMF(MMF_SetActive, "MMF_SetActive")

// MoreMountains.Feedbacks.MMF_FlickerOnDamage: each flicker colour shows for its NumFramesVisible times 0.1 s
// (FRAME_WAIT_TIME_YIELD), then (a frame later) the renderers go back to the hidden tint
class MMF_FlickerOnDamage : public MMF_Feedback {
public:
    struct Step { Color c; int frames; };
    static Color DEFAULT_HIDDEN_TINT_COLOUR() { return Color(255, 255, 255, 0); }
    std::vector<Ref<SpriteRenderer> > renderers;
    std::vector<Step> steps;
    Color HiddenTintColour;
    int stepIndex;
    float timeLeft;
    MMF_FlickerOnDamage() : HiddenTintColour(DEFAULT_HIDDEN_TINT_COLOUR()), stepIndex(0), timeLeft(0) {}
    void load(LoadContext& ctx, const Node& d) {
        MMF_Feedback::load(ctx, d);
        static const Key kR("BoundSpriteRenderers"), kF("_flickerColours"), kC("FlickerColour"), kN("NumFramesVisible"), kH("HiddenTintColour");
        for (Node::Iter it = d[kR].iter(); it.valid(); it.next()) {
            SpriteRenderer* r = ctx.get<SpriteRenderer>(it.value());
            if (r) renderers.push_back(Ref<SpriteRenderer>(r));
        }
        for (Node::Iter it = d[kF].iter(); it.valid(); it.next()) {
            Step s;
            s.c = it.value()[kC].asColor();
            s.frames = it.value()[kN].asInt(1);
            steps.push_back(s);
        }
        HiddenTintColour = d[kH].asColor(DEFAULT_HIDDEN_TINT_COLOUR());
    }
    void setRenderers(const std::vector<SpriteRenderer*>& r) {
        renderers.clear();
        for (u32 i = 0; i < r.size(); ++i) renderers.push_back(Ref<SpriteRenderer>(r[i]));
    }
    // C#: SetColour
    void tintAll(const Color& c) {
        for (u32 i = 0; i < renderers.size(); ++i)
            if (renderers[i].valid()) renderers[i]->tint = c;
    }
    void ResetColour() { tintAll(HiddenTintColour); }
    // C#: get_FlickerDuration, get_FeedbackDuration
    float duration() const {
        int frames = 0;
        for (u32 i = 0; i < steps.size(); ++i) frames += steps[i].frames;
        return frames * 0.1f;
    }
    // C#: FeedbackTypeAuthorized (static: the flashing feedback setting)
    static bool FeedbackTypeAuthorized;
    // C#: Flicker (the coroutine)
    void customPlay(const Vec3&, float) {
        if (!FeedbackTypeAuthorized) return;
        stepIndex = 0;
        timeLeft = steps.empty() ? 0 : steps[0].frames * 0.1f;
        if (!steps.empty()) tintAll(steps[0].c);
    }
    bool customUpdate(float dt) {
        if (stepIndex >= (int)steps.size()) {       // the frame after the last flicker
            ResetColour();
            return false;
        }
        timeLeft -= dt;
        while (timeLeft <= 0 && stepIndex < (int)steps.size()) {
            ++stepIndex;
            if (stepIndex < (int)steps.size()) {
                tintAll(steps[stepIndex].c);
                timeLeft += steps[stepIndex].frames * 0.1f;
            }
        }
        return true;
    }
    // C#: CustomStopFeedback
    void customStop() { ResetColour(); }
    // C#: CustomReset
    void customReset() { ResetColour(); }
    // C#: CustomPlayFeedback, CustomInitialization, CustomRestoreInitialValues
    // C#-ok: AutomateTargetAcquisition (CustomInitialization runs it only when BoundSpriteRenderers is null: every
    // flicker feedback in the game's data carries the list)
};
CRAB_REGISTER_MMF(MMF_FlickerOnDamage, "MMF_FlickerOnDamage")
bool MMF_FlickerOnDamage::FeedbackTypeAuthorized = true;

void mmf_flicker_set_authorized(bool authorized) { MMF_FlickerOnDamage::FeedbackTypeAuthorized = authorized; }

bool mmf_flicker_set_hidden_tint(MMF_Player* player, const Color* colour) {
    MMF_FlickerOnDamage* f = player ? player->GetFeedbackOfType<MMF_FlickerOnDamage>() : 0;
    if (!f) return false;
    f->HiddenTintColour = colour ? *colour : MMF_FlickerOnDamage::DEFAULT_HIDDEN_TINT_COLOUR();
    f->ResetColour();
    return true;
}

class MMF_Feedbacks : public MMF_Feedback {
public:
    int Mode;
    Ref<MMFeedbacks> target;
    MMF_Feedbacks() : Mode(1) {}
    void load(LoadContext& ctx, const Node& d) {
        MMF_Feedback::load(ctx, d);
        static const Key kM("Mode"), kT("TargetFeedbacks");
        Mode = d[kM].asInt(1);
        target = ctx.get<MMFeedbacks>(d[kT]);
    }
    void customPlay(const Vec3& p, float i) { if (Mode == 1 && target.valid()) target->PlayFeedbacks(p, i); }
    void customStop() { if (target.valid()) target->StopFeedbacks(); }
};
CRAB_REGISTER_MMF(MMF_Feedbacks, "MMF_Feedbacks")

class MMF_PlayerControl : public MMF_Feedback {
public:
    std::vector<Ref<MMF_Player> > targets;
    int Mode;
    MMF_PlayerControl() : Mode(0) {}
    void load(LoadContext& ctx, const Node& d) {
        MMF_Feedback::load(ctx, d);
        static const Key kT("TargetPlayers"), kM("Mode");
        for (Node::Iter it = d[kT].iter(); it.valid(); it.next()) {
            MMF_Player* p = ctx.get<MMF_Player>(it.value());
            if (p) targets.push_back(Ref<MMF_Player>(p));
        }
        Mode = d[kM].asInt();
    }
    void customPlay(const Vec3& p, float i) {
        for (u32 k = 0; k < targets.size(); ++k) {
            MMF_Player* t = targets[k].get();
            if (!t) continue;
            switch (Mode) {
            case 0: case 5: case 6: case 7: t->PlayFeedbacks(p, i); break;
            case 1: case 13: t->StopFeedbacks(); break;
            case 4: case 14: t->Initialization(); break;
            default: break;
            }
        }
    }
};
CRAB_REGISTER_MMF(MMF_PlayerControl, "MMF_PlayerControl")

// MMF_ChromaticAberration shakes a Post-Processing v2 volume (level7 "PostProcessVolume"); the game renders with URP, where
// PPv2 draws nothing, so the feedback only takes its duration
class MMF_NoOp : public MMF_Feedback {
public:
    float d;
    MMF_NoOp() : d(0) {}
    void load(LoadContext& ctx, const Node& n) { MMF_Feedback::load(ctx, n); static const Key kD("Duration"); d = n[kD].asFloat(); }
    float duration() const { return d; }
};
CRAB_REGISTER_MMF(MMF_NoOp, "MMF_ChromaticAberration")

class MMF_Flash : public MMF_Feedback {
public:
    Color FlashColor;
    float FlashDuration, FlashAlpha;
    int FlashID;
    void load(LoadContext& ctx, const Node& d) {
        MMF_Feedback::load(ctx, d);
        static const Key kC("FlashColor"), kD("FlashDuration"), kA("FlashAlpha"), kI("FlashID");
        FlashColor = d[kC].asColor();
        FlashDuration = d[kD].asFloat(0.2f);
        FlashAlpha = d[kA].asFloat(1);
        FlashID = d[kI].asInt();
    }
    float duration() const { return FlashDuration; }
    void customPlay(const Vec3&, float) { if (feedback_hooks().flash) feedback_hooks().flash(FlashColor, FlashDuration, FlashAlpha, FlashID); }
};
CRAB_REGISTER_MMF(MMF_Flash, "MMF_Flash")

class MMF_Animation : public MMF_Feedback {
public:
    Ref<Component> animator;
    std::vector<Ref<Component> > extra;
    Node data;
    float declared;
    MMF_Animation() : declared(0) {}
    void load(LoadContext& ctx, const Node& d) {
        MMF_Feedback::load(ctx, d);
        static const Key kA("BoundAnimator"), kE("ExtraBoundAnimators"), kD("DeclaredDuration");
        animator = ctx.component(d[kA]);
        for (Node::Iter it = d[kE].iter(); it.valid(); it.next()) extra.push_back(Ref<Component>(ctx.component(it.value())));
        declared = d[kD].asFloat();
        data = d;
    }
    float duration() const { return declared; }
    void customPlay(const Vec3&, float i) {
        if (!feedback_hooks().animation) return;
        if (animator.valid()) feedback_hooks().animation(animator.get(), data, i);
        for (u32 k = 0; k < extra.size(); ++k)
            if (extra[k].valid()) feedback_hooks().animation(extra[k].get(), data, i);
    }
};
CRAB_REGISTER_MMF(MMF_Animation, "MMF_Animation")

class MMF_ParticlesInstantiation : public MMF_Feedback {
public:
    ObjRef prefab;
    std::vector<ObjRef> randoms;
    Ref<Transform> parent;
    int PositionMode;
    Vec3 offset;
    void load(LoadContext& ctx, const Node& d) {
        MMF_Feedback::load(ctx, d);
        static const Key kP("ParticlesPrefab"), kR("RandomParticlePrefabs"), kPar("ParentTransform"), kPM("PositionMode"), kOff("InstantiateParticlesPositionOffset");
        prefab = d[kP].asRef();
        for (Node::Iter it = d[kR].iter(); it.valid(); it.next()) randoms.push_back(it.value().asRef());
        parent = ctx.transform(d[kPar]);
        PositionMode = d[kPM].asInt();
        offset = d[kOff].asVec3();
    }
    void customPlay(const Vec3& p, float) {
        ObjRef r = prefab;
        if (!randoms.empty()) r = randoms[Random::range(0, (int)randoms.size())];
        if (r.isNull()) return;
        Vec3 pos = (ownerObject.valid() && PositionMode == 0) ? ownerObject->transform()->position() : p;
        GameObject* go = world().instantiateAt(r, pos + offset, Quat(), parent.get());
        if (go) world().destroy(go, 5.0f);   // particle systems self-destruct in the original via their own settings
    }
};
CRAB_REGISTER_MMF(MMF_ParticlesInstantiation, "MMF_ParticlesInstantiation")

// UI alpha/color feedbacks (MMF_ImageAlpha, MMF_TMPAlpha, MMF_TMPColor)
class MMF_GraphicFade : public MMF_Feedback {
public:
    Ref<Component> target;
    int Mode;
    bool isColor, isTMPAlpha;
    float Duration, InstantAlpha, DestinationAlpha, RemapZero, RemapOne;
    MMTweenType curve;
    Color InstantColor;
    Gradient gradient;
    float t;
    MMF_GraphicFade(bool color, bool tmp) : Mode(0), isColor(color), isTMPAlpha(tmp), Duration(0.2f), InstantAlpha(1), DestinationAlpha(1),
                                            RemapZero(0), RemapOne(1), t(0), m_initialAlpha(1) {}
    void load(LoadContext& ctx, const Node& d) {
        MMF_Feedback::load(ctx, d);
        static const Key kBI("BoundImage"), kTT("TargetTMPText"), kM("Mode"), kAM("AlphaMode"), kCM("ColorMode"), kD("Duration"),
            kIA("InstantAlpha"), kDA("DestinationAlpha"), kC("Curve"), kRZ("CurveRemapZero"), kRO("CurveRemapOne"), kIC("InstantColor"),
            kG("ColorGradient");
        target = ctx.component(d[kBI].valid() ? d[kBI] : d[kTT]);
        Mode = isColor ? d[kCM].asInt() : (isTMPAlpha ? d[kAM].asInt() : d[kM].asInt());
        Duration = d[kD].asFloat(0.2f);
        InstantAlpha = d[kIA].asFloat(1);
        DestinationAlpha = d[kDA].asFloat(1);
        curve.load(d[kC]);
        RemapZero = d[kRZ].asFloat(0);
        RemapOne = d[kRO].asFloat(1);
        InstantColor = d[kIC].asColor();
        gradient.load(d[kG]);
    }
    float duration() const { return Duration; }
    bool instant() const {
        if (isColor) return Mode == 0;
        return isTMPAlpha ? Mode == 0 : Mode == 1;
    }
    // ImageAlpha.Modes / TMPAlpha.AlphaModes ToDestination: from the alpha at play to DestinationAlpha along the curve
    bool toDestination() const { return !isColor && Mode == 2; }
    void apply(float n) {
        FeedbackHooks& h = feedback_hooks();
        if (!target.valid()) return;
        if (isColor) {
            if (h.setGraphicColor) h.setGraphicColor(target.get(), instant() ? InstantColor : gradient.evaluate(n));
        } else if (h.setGraphicAlpha) {
            float a = instant() ? InstantAlpha : toDestination() ? lerpf(m_initialAlpha, DestinationAlpha, curve.evaluate(n))
                                                                : lerpf(RemapZero, RemapOne, curve.evaluate(n));
            h.setGraphicAlpha(target.get(), a);
        }
    }
    void customPlay(const Vec3&, float) {
        t = 0;
        FeedbackHooks& h = feedback_hooks();
        m_initialAlpha = target.valid() && h.getGraphicAlpha ? h.getGraphicAlpha(target.get()) : 1.0f;
        apply(0);
    }
    float m_initialAlpha;
    bool customUpdate(float dt) {
        if (instant()) return false;
        t += dt;
        float n = Duration > 0 ? crab_min(1.0f, t / Duration) : 1;
        apply(n);
        return n < 1;
    }
};
class MMF_ImageAlpha : public MMF_GraphicFade { public: MMF_ImageAlpha() : MMF_GraphicFade(false, false) {} };
class MMF_TMPAlpha : public MMF_GraphicFade { public: MMF_TMPAlpha() : MMF_GraphicFade(false, true) {} };
class MMF_TMPColor : public MMF_GraphicFade { public: MMF_TMPColor() : MMF_GraphicFade(true, false) {} };
CRAB_REGISTER_MMF(MMF_ImageAlpha, "MMF_ImageAlpha")
CRAB_REGISTER_MMF(MMF_TMPAlpha, "MMF_TMPAlpha")
CRAB_REGISTER_MMF(MMF_TMPColor, "MMF_TMPColor")

// MMF_TopDownEngineFloatingText: the text is the feedback's own Value, or by ValueToShowType the target Health's last
// damage (0) or heal (1), or the GenericFloatingTextInfo's current text (2: stat popups, mushroom identifications)
class MMF_TopDownEngineFloatingText : public MMF_Feedback {
public:
    enum { Value_LastDamage = 0, Value_LastHealed = 1, Value_FloatingTextInfo = 2 };
    std::string Value;
    bool UseIntensityAsValue;
    int Channel;
    Gradient color;
    Node data;
    Health* TargetHealth;
    GenericFloatingTextInfo* FloatingTextInfo;
    int ValueToShowType;
    MMF_TopDownEngineFloatingText() : UseIntensityAsValue(false), Channel(0), TargetHealth(0), FloatingTextInfo(0), ValueToShowType(-1) {}
    void load(LoadContext& ctx, const Node& d) {
        MMF_Feedback::load(ctx, d);
        static const Key kV("Value"), kU("UseIntensityAsValue"), kC("Channel"), kG("AnimateColorGradient"), kH("TargetHealth"),
            kInfo("FloatingTextInfo"), kType("ValueToShowType");
        Value = d[kV].asString();
        UseIntensityAsValue = d[kU].asBool();
        Channel = d[kC].asInt();
        color.load(d[kG]);
        TargetHealth = ctx.get<Health>(d[kH]);
        FloatingTextInfo = ctx.get<GenericFloatingTextInfo>(d[kInfo]);
        ValueToShowType = d[kType].valid() ? d[kType].asInt() : -1;
        data = d;
    }
    void customPlay(const Vec3& p, float i) {
        // C#: CustomPlayFeedback
        if (!feedback_hooks().floatingText) return;
        char buf[32];
        const char* v = Value.c_str();
        if (ValueToShowType == Value_FloatingTextInfo) {
            if (!FloatingTextInfo) return;
            v = FloatingTextInfo->Text().c_str();
        } else if (TargetHealth && (ValueToShowType == Value_LastDamage || ValueToShowType == Value_LastHealed)) {
            float n = ValueToShowType == Value_LastDamage ? TargetHealth->LastDamage : TargetHealth->LastHealed;
            crab_snprintf(buf, sizeof(buf), "%d", (int)floorf(n + 0.5f));
            v = buf;
        } else if (UseIntensityAsValue) {
            crab_snprintf(buf, sizeof(buf), "%d", (int)floorf(i + 0.5f));
            v = buf;
        }
        Vec3 pos = ownerObject.valid() ? ownerObject->transform()->position() : p;
        // C#: an attenuation of 1 (within Mathf.Approximately) leaves the feedback's own Intensity
        static const Key kI("Intensity");
        if (Mathf::approximately(1.0f, i)) i = data[kI].asFloat(1);
        feedback_hooks().floatingText(v, pos, color.evaluate(0), Channel, i, data);
    }
};
CRAB_REGISTER_MMF(MMF_TopDownEngineFloatingText, "MMF_TopDownEngineFloatingText")

// Audio.PlayWwiseAudioEvent_MMFeedback: posts its events on the MMF_Player's GameObject
class PlayWwiseAudioEvent_MMFeedback : public MMF_Feedback {
public:
    AkEventRef startEvent, stopEvent;
    void load(LoadContext& ctx, const Node& d) {
        MMF_Feedback::load(ctx, d);
        static const Key kS("_startEvent"), kSt("_stopEvent");
        startEvent.load(d[kS]);
        stopEvent.load(d[kSt]);
    }
    GameObject* emitter() const { return m_owner ? m_owner->gameObject() : ownerObject.get(); }
    // C#: PlayWwiseAudioEvent_MMFeedback.CustomInitialization (nothing beyond the base), PlayWwiseAudioEvent_MMFeedback.CustomPlayFeedback
    void customPlay(const Vec3&, float) { startEvent.post(emitter()); }
    // C#: PlayWwiseAudioEvent_MMFeedback.CustomStopFeedback
    void customStop() { stopEvent.post(emitter()); }
};
CRAB_REGISTER_MMF(PlayWwiseAudioEvent_MMFeedback, "PlayWwiseAudioEvent_MMFeedback")

// ======================================================================= MMFeedbacks (legacy)
MMFeedbacks::MMFeedbacks() : CanPlay(true), CooldownDuration(0), InitialDelay(0), ChanceToPlay(100), FeedbacksIntensity(1), m_lastPlay(-1e9f) {}

void MMFeedbacks::load(LoadContext& ctx, const Node& d) {
    static const Key kCP("CanPlay"), kCD("CooldownDuration"), kID("InitialDelay"), kCTP("ChanceToPlay"), kFI("FeedbacksIntensity"),
        kF("Feedbacks");
    CanPlay = d[kCP].asBool(true);
    CooldownDuration = d[kCD].asFloat();
    InitialDelay = d[kID].asFloat();
    ChanceToPlay = d[kCTP].asFloat(100);
    FeedbacksIntensity = d[kFI].asFloat(1);
    m_legacy.clear();
    for (Node::Iter it = d[kF].iter(); it.valid(); it.next()) {
        Component* c = ctx.component(it.value());
        if (c) m_legacy.push_back(c);
    }
}

void MMFeedbacks::PlayFeedbacks(const Vec3& pos, float intensity) {
    (void)pos;
    if (!CanPlay || !isActiveAndEnabled()) return;
    if (CooldownDuration > 0 && Time::time - m_lastPlay < CooldownDuration) return;
    m_lastPlay = Time::time;
    OnPlay.invoke();
    // legacy feedback components: the scale feedback; the camera shake (inactive in the game's data) and the impulse
    // (no velocity) do nothing, so the hook below is never assigned
    for (u32 i = 0; i < m_legacy.size(); ++i) {
        if (m_legacy[i]->typeInfo()->isA(&MMFeedbackScale::s_type)) {
            MMFeedbackScale* f = static_cast<MMFeedbackScale*>(m_legacy[i]);
            if (f->Active && f->AnimateScaleTarget) {
                ScaleAnim a;
                a.feedback = f;
                a.time = 0;
                ApplyScale(a, 0);
                m_scaleAnims.push_back(a);
            }
            continue;
        }
        const char* sc = m_legacy[i]->scriptClass();
        if (strstr(sc, "CameraShake") || strstr(sc, "CinemachineImpulse")) {
            if (feedback_hooks().cameraShake) feedback_hooks().cameraShake(0.2f, 0.5f * intensity, 20.0f);
        }
    }
}

void MMFeedbacks::StopFeedbacks() {}

bool MMFeedbacks::onMessage(const char* fn, const Node& param) {
    if (!strcmp(fn, "PlayFeedbacks")) {
        PlayFeedbacks();
        return true;
    }
    return Component::onMessage(fn, param);
}

// each animated axis: RemapCurveZero..RemapCurveOne over its curve at the normalised time, plus Offset
void MMFeedbacks::ApplyScale(ScaleAnim& a, float t) {
    MMFeedbackScale* f = a.feedback;
    Transform* target = f ? f->AnimateScaleTarget : 0;
    if (!target) return;
    Vec3 s = target->localScale();
    float* axes[3] = { &s.x, &s.y, &s.z };
    for (int i = 0; i < 3; ++i)
        if (f->Animate[i]) *axes[i] = f->RemapCurveZero + (f->RemapCurveOne - f->RemapCurveZero) * f->Curves[i].evaluate(t) + f->Offset;
    target->setLocalScale(s);
}

void MMFeedbacks::update() {
    for (u32 i = 0; i < m_scaleAnims.size(); ++i) {
        ScaleAnim& a = m_scaleAnims[i];
        a.time += a.feedback->Unscaled ? Time::unscaledDeltaTime : Time::deltaTime;
        float d = a.feedback->AnimateScaleDuration;
        float t = d > 0 ? clamp01(a.time / d) : 1.0f;
        ApplyScale(a, t);
        if (t >= 1.0f) {
            m_scaleAnims.erase(m_scaleAnims.begin() + i);
            --i;
        }
    }
}

// ======================================================================= MMFeedbackScale
CRAB_DEFINE_COMPONENT(MMFeedbackScale, Component)
CRAB_REGISTER_SCRIPT(MMFeedbackScale, "MoreMountains.Feedbacks.MMFeedbackScale")

void MMFeedbackScale::load(LoadContext& ctx, const Node& d) {
    static const Key kActive("Active"), kTarget("AnimateScaleTarget"), kDur("AnimateScaleDuration"), kTS("TimeScale"), kZero("RemapCurveZero"),
        kOne("RemapCurveOne"), kOffset("Offset"), kAX("AnimateX"), kAY("AnimateY"), kAZ("AnimateZ"), kCX("AnimateScaleX"), kCY("AnimateScaleY"),
        kCZ("AnimateScaleZ");
    Active = d[kActive].asBool();
    AnimateScaleTarget = ctx.transform(d[kTarget]);
    AnimateScaleDuration = d[kDur].asFloat(0.5f);
    Unscaled = d[kTS].asInt() == 1;
    RemapCurveZero = d[kZero].asFloat(1);
    RemapCurveOne = d[kOne].asFloat(2);
    Offset = d[kOffset].asFloat();
    const Key* animKeys[3] = { &kAX, &kAY, &kAZ };
    const Key* curveKeys[3] = { &kCX, &kCY, &kCZ };
    for (int i = 0; i < 3; ++i) {
        Animate[i] = d[*animKeys[i]].asBool();
        Curves[i].load(d[*curveKeys[i]]);
    }
}

// ======================================================================= MMF_Player
MMF_Player::MMF_Player()
    : AutoPlayOnStart(false), AutoPlayOnEnable(false), StopFeedbacksOnDisable(false), DurationMultiplier(1),
      CanPlayWhileAlreadyPlaying(true), PlayerTimescaleMode(1), m_initialized(false), m_playing(false) {}

MMF_Player::~MMF_Player() {
    for (u32 i = 0; i < m_feedbacks.size(); ++i) delete m_feedbacks[i];
}

void MMF_Player::load(LoadContext& ctx, const Node& d) {
    MMFeedbacks::load(ctx, d);
    static const Key kAPS("AutoPlayOnStart"), kAPE("AutoPlayOnEnable"), kSFOD("StopFeedbacksOnDisable"), kDM("DurationMultiplier"),
        kCPWAP("CanPlayWhileAlreadyPlaying"), kPTM("PlayerTimescaleMode"), kFL("FeedbacksList"), kRefs("references"), kIds("RefIds"),
        kRid("rid"), kType("type"), kClass("class"), kData("data");
    AutoPlayOnStart = d[kAPS].asBool();
    AutoPlayOnEnable = d[kAPE].asBool();
    StopFeedbacksOnDisable = d[kSFOD].asBool();
    DurationMultiplier = d[kDM].asFloat(1);
    CanPlayWhileAlreadyPlaying = d[kCPWAP].asBool(true);
    PlayerTimescaleMode = d[kPTM].asInt(1);
    Node refs = d[kRefs][kIds];
    for (Node::Iter it = d[kFL].iter(); it.valid(); it.next()) {
        s64 rid = it.value()[kRid].asInt64();
        for (Node::Iter r = refs.iter(); r.valid(); r.next()) {
            if (r.value()[kRid].asInt64() != rid) continue;
            const char* cls = r.value()[kType][kClass].asString();
            MMFMap::iterator f = mmf_map().find(cls);
            if (f == mmf_map().end()) {
                static std::set<std::string> s_logged;      // the runtime net, as for scripts
                if (s_logged.insert(cls).second) CRAB_LOG("[unported] feedback %s\n", cls);
                break;
            }
            MMF_Feedback* fb = f->second();
            fb->load(ctx, r.value()[kData]);
            m_feedbacks.push_back(fb);
            break;
        }
    }
}

void MMF_Player::Initialization() {
    m_initialized = true;
    for (u32 i = 0; i < m_feedbacks.size(); ++i) m_feedbacks[i]->initialize(this);
}

void MMF_Player::start() {
    if (!m_initialized) Initialization();
    if (AutoPlayOnStart) PlayFeedbacks();
}

void MMF_Player::onEnable() {
    if (AutoPlayOnEnable && m_initialized) PlayFeedbacks();
}

void MMF_Player::onDisable() {
    if (StopFeedbacksOnDisable) StopFeedbacks();
}

void MMF_Player::PlayFeedbacks(const Vec3& pos, float intensity) {
    if (!CanPlay || !isActiveAndEnabled()) return;
    if (!CanPlayWhileAlreadyPlaying && IsPlaying()) return;
    if (CooldownDuration > 0 && Time::time - m_lastPlay < CooldownDuration) return;
    if (ChanceToPlay < 100 && Random::range(0.0f, 100.0f) > ChanceToPlay) return;
    if (!m_initialized) Initialization();
    m_lastPlay = Time::time;
    m_playing = true;
    OnPlay.invoke();
    for (u32 i = 0; i < m_feedbacks.size(); ++i) m_feedbacks[i]->play(pos, intensity * FeedbacksIntensity);
}

void MMF_Player::StopFeedbacks() {
    for (u32 i = 0; i < m_feedbacks.size(); ++i) m_feedbacks[i]->stop();
    m_playing = false;
}

bool MMF_Player::IsPlaying() const {
    for (u32 i = 0; i < m_feedbacks.size(); ++i)
        if (m_feedbacks[i]->isPlaying()) return true;
    return false;
}

void MMF_Player::update() {
    if (!m_playing) return;
    bool any = false;
    for (u32 i = 0; i < m_feedbacks.size(); ++i)
        if (m_feedbacks[i]->update(Time::deltaTime)) any = true;
    if (!any) {
        m_playing = false;
        OnComplete.invoke();
    }
}

// ======================================================================= AutoFindSpriteRenderersToFlicker
void AutoFindSpriteRenderersToFlicker::load(LoadContext& ctx, const Node& d) { (void)ctx; (void)d; }

void AutoFindSpriteRenderersToFlicker::start() {
    // Collect all sprite renderers of the owning character and bind them to the flicker feedback(s)
    MMF_Player* p = getComponent<MMF_Player>();
    if (!p) return;
    Transform* root = transform()->root();
    std::vector<SpriteRenderer*> rs;
    root->gameObject()->getComponentsInChildren<SpriteRenderer>(rs, true);
    for (u32 i = 0; i < p->feedbackCount(); ++i) {
        MMF_FlickerOnDamage* f = dynamic_cast<MMF_FlickerOnDamage*>(p->feedbackAt(i));
        if (f && f->renderers.empty()) f->setRenderers(rs);
    }
}

} // namespace crab
