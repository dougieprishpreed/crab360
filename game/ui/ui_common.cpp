#include "ui_common.h"
#include <algorithm>
#include "../feedbacks/mmf.h"
#include "../input/input_actions.h"
#include "../tde/tde.h"
#include "../../engine/scene/world.h"
#include "../../engine/ui/ui_layout.h"

namespace crab {

CRAB_DEFINE_COMPONENT(MMProgressBar, Component)
CRAB_DEFINE_COMPONENT(MMFloatingTextSpawner, Component)
CRAB_DEFINE_COMPONENT(MMFlash, Component)
CRAB_REGISTER_SCRIPT(MMProgressBar, "MoreMountains.Tools.MMProgressBar")
// World.ProgressBarWithText : MMProgressBar (+ _currentLevelText)
static ComponentRegistrar s_reg_ProgressBarWithText("World.ProgressBarWithText", &component_factory<MMProgressBar>);
CRAB_REGISTER_SCRIPT(MMFloatingTextSpawner, "MoreMountains.Feedbacks.MMFloatingTextSpawner")
CRAB_REGISTER_SCRIPT(MMFlash, "MoreMountains.Feedbacks.MMFlash")
CRAB_DEFINE_COMPONENT(KeyboardMouseCursor, Component)
CRAB_REGISTER_SCRIPT(KeyboardMouseCursor, "World.UI.KeyboardMouseCursor")

// ------------------------------------------------------------------ helpers
GameObject* ui_find(GameObject* root, const char* name) {
    if (!root) return 0;
    if (root->name() == name) return root;
    Transform* t = root->transform()->findDeep(name);
    return t ? t->gameObject() : 0;
}

GameObject* ui_find(Component* root, const char* name) { return root ? ui_find(root->gameObject(), name) : 0; }

void ui_set_active(GameObject* root, const char* name, bool active) { ui_show(ui_find(root, name), active); }

void ui_set_text(GameObject* go, const std::string& s) {
    TextMeshProBase* t = go ? tmp_find(go) : 0;
    if (t) t->setText(s);
}

void ui_set_text(Component* c, const std::string& s) { if (c) ui_set_text(c->gameObject(), s); }

std::string ui_loc(const Node& localizedString) {
    LocalizedStringRef r;
    r.load(localizedString);
    return r.isEmpty() ? std::string() : loc().get(r);
}

std::string ui_strip_placeholders(const std::string& s) {
    std::string out;
    out.reserve(s.size());
    for (size_t i = 0; i < s.size(); ++i) {
        char c = s[i];
        if (c == '{' || c == '<') {
            size_t e = s.find(c == '{' ? '}' : '>', i);
            if (e != std::string::npos) {
                if (c == '{') out += "?";
                i = e;
                continue;
            }
        }
        out += c;
    }
    return out;
}

Button* ui_button(GameObject* go) { return go ? go->getComponent<Button>() : 0; }

bool ui_pad_pressed(u32 mask) {
    static u32 s_frame = 0xffffffffu, s_cur = 0, s_prev = 0;
    if (s_frame != Time::frameCount) {
        s_frame = Time::frameCount;
        s_prev = s_cur;
        s_cur = input().pad().buttons;
    }
    return (s_cur & ~s_prev & mask) != 0;
}

bool ui_trigger_pressed(int trigger) {
    static u32 s_frame = 0xffffffffu;
    static float s_cur[2] = { 0, 0 }, s_prev[2] = { 0, 0 };
    if (s_frame != Time::frameCount) {
        s_frame = Time::frameCount;
        s_prev[0] = s_cur[0];
        s_prev[1] = s_cur[1];
        s_cur[0] = input().pad().lt;
        s_cur[1] = input().pad().rt;
    }
    int i = trigger ? 1 : 0;
    return s_cur[i] > 0.5f && s_prev[i] <= 0.5f;
}

bool ui_trigger_pressed(bool left) {
    static u32 s_frame = 0xffffffffu;
    static bool s_cur[2] = { false, false }, s_prev[2] = { false, false };
    if (s_frame != Time::frameCount) {
        s_frame = Time::frameCount;
        const GamepadState& pad = input().pad();
        s_prev[0] = s_cur[0];
        s_prev[1] = s_cur[1];
        s_cur[0] = pad.lt > 0.5f;
        s_cur[1] = pad.rt > 0.5f;
    }
    int i = left ? 0 : 1;
    return s_cur[i] && !s_prev[i];
}

// ------------------------------------------------------------------ MMProgressBar
MMProgressBar::MMProgressBar()
    : ForegroundBar(0), MinimumBarFillValue(0), MaximumBarFillValue(1), FillMode(0), BarDirection(0), LerpForegroundBar(true),
      LerpSpeedDecreasing(15), LerpSpeedIncreasing(15), SetInitialFillValueOnStart(false), InitialFillValue(0), CurrentLevelText(0),
      m_value(0), m_target(0), m_init(false) {}

void MMProgressBar::load(LoadContext& ctx, const Node& d) {
    static const Key kFg("ForegroundBar"), kMin("MinimumBarFillValue"), kMax("MaximumBarFillValue"), kFM("FillMode"),
        kDir("BarDirection"), kLerp("LerpForegroundBar"), kLD("LerpForegroundBarSpeedDecreasing"),
        kLI("LerpForegroundBarSpeedIncreasing"), kSI("SetInitialFillValueOnStart"), kIV("InitialFillValue"), kLvl("_currentLevelText");
    ForegroundBar = ctx.get<RectTransform>(d[kFg]);
    MinimumBarFillValue = d[kMin].asFloat(0);
    MaximumBarFillValue = d[kMax].asFloat(1);
    FillMode = d[kFM].asInt();
    BarDirection = d[kDir].asInt();
    LerpForegroundBar = d[kLerp].asBool(true);
    LerpSpeedDecreasing = d[kLD].asFloat(15);
    LerpSpeedIncreasing = d[kLI].asFloat(15);
    SetInitialFillValueOnStart = d[kSI].asBool();
    InitialFillValue = d[kIV].asFloat(0);
    CurrentLevelText = ctx.get<TextMeshProUGUI>(d[kLvl]);
    static const Key kDS("OnBarMovementDecreasingStart"), kDE("OnBarMovementDecreasingStop"), kIS("OnBarMovementIncreasingStart"),
        kIE("OnBarMovementIncreasingStop");
    OnBarMovementDecreasingStart.load(ctx, d[kDS]);
    OnBarMovementDecreasingStop.load(ctx, d[kDE]);
    OnBarMovementIncreasingStart.load(ctx, d[kIS]);
    OnBarMovementIncreasingStop.load(ctx, d[kIE]);
    m_moving = 0;
}

void MMProgressBar::start() {
    if (!ForegroundBar) return;
    m_initialSize = ForegroundBar->sizeDelta;
    m_initialScale = ForegroundBar->localScale();
    m_init = true;
    if (SetInitialFillValueOnStart) SetBar01(InitialFillValue);
}

void MMProgressBar::UpdateBar(float current, float minValue, float maxValue) {
    float n = maxValue > minValue ? (current - minValue) / (maxValue - minValue) : 0;
    float previous = m_target;
    m_target = clamp01(n);
    int direction = m_target < previous ? -1 : (m_target > previous ? 1 : 0);
    if (direction != 0 && direction != m_moving) {
        if (m_moving < 0) OnBarMovementDecreasingStop.invoke();
        else if (m_moving > 0) OnBarMovementIncreasingStop.invoke();
        m_moving = direction;
        if (direction < 0) OnBarMovementDecreasingStart.invoke();
        else OnBarMovementIncreasingStart.invoke();
    }
    if (!LerpForegroundBar) { m_value = m_target; apply(); }
}

void MMProgressBar::update() {
    if (m_value == m_target) {
        if (m_moving < 0) OnBarMovementDecreasingStop.invoke();
        else if (m_moving > 0) OnBarMovementIncreasingStop.invoke();
        m_moving = 0;
        return;
    }
    float speed = m_target < m_value ? LerpSpeedDecreasing : LerpSpeedIncreasing;
    float k = clamp01(speed * Time::unscaledDeltaTime);
    m_value += (m_target - m_value) * k;
    if (fabsf(m_value - m_target) < 0.002f) m_value = m_target;
    apply();
}

void MMProgressBar::apply() {
    if (!ForegroundBar || !m_init) return;
    float f = lerpf(MinimumBarFillValue, MaximumBarFillValue, m_value);
    switch (FillMode) {
    case 1: {
        Image* img = ForegroundBar->gameObject()->getComponent<Image>();
        if (img) img->fillAmount = f;
        break;
    }
    case 2: ForegroundBar->setSizeWithCurrentAnchors(0, m_initialSize.x * f); break;
    case 3: ForegroundBar->setSizeWithCurrentAnchors(1, m_initialSize.y * f); break;
    default: {
        Vec3 s = m_initialScale;
        if (BarDirection <= 1) s.x = m_initialScale.x * f; else s.y = m_initialScale.y * f;
        ForegroundBar->setLocalScale(s);
        break;
    }
    }
}

// ------------------------------------------------------------------ floating texts
static std::vector<MMFloatingTextSpawner*> s_spawners;

void MMFloatingTextSpawner::load(LoadContext&, const Node& d) {
    static const Key kCh("Channel"), kCM("ChannelMode"), kCD("MMChannelDefinition"), kPre("PooledSimpleMMFloatingText"), kLife("Lifetime"),
        kAM("AnimateMovement"), kAX("AnimateX"), kAXC("AnimateXCurve"), kAY("AnimateY"), kAYC("AnimateYCurve"), kAZ("AnimateZ"),
        kAZC("AnimateZCurve"), kAS("AnimateScale"), kASC("AnimateScaleCurve"), kAO("AnimateOpacity"), kAOC("AnimateOpacityCurve"),
        kRX0("RemapXZero"), kRX1("RemapXOne"), kRY0("RemapYZero"), kRY1("RemapYOne"), kRZ0("RemapZZero"), kRZ1("RemapZOne"),
        kRS0("RemapScaleZero"), kRS1("RemapScaleOne"), kRO0("RemapOpacityZero"), kRO1("RemapOpacityOne"), kOMin("SpawnOffsetMin"),
        kOMax("SpawnOffsetMax"), kIL("IntensityImpactsLifetime"), kILM("IntensityLifetimeMultiplier"), kIM("IntensityImpactsMovement"),
        kIMM("IntensityMovementMultiplier"), kIS("IntensityImpactsScale"), kISM("IntensityScaleMultiplier"), kAC("AnimateColor"),
        kACG("AnimateColorGradient");
    Channel = d[kCh].asInt();
    m_channelDef = d[kCM].asInt() == 1 ? d[kCD].asRef() : ObjRef();
    m_prefab = d[kPre].asRef();
    m_lifetime = d[kLife].asVec2(Vec2(1, 1));
    m_animMovement = d[kAM].asBool(true);
    m_animX = d[kAX].asBool();
    m_xCurve.load(d[kAXC]);
    m_animY = d[kAY].asBool();
    m_yCurve.load(d[kAYC]);
    m_animZ = d[kAZ].asBool();
    m_zCurve.load(d[kAZC]);
    m_animScale = d[kAS].asBool();
    m_scaleCurve.load(d[kASC]);
    m_animOpacity = d[kAO].asBool();
    m_opacityCurve.load(d[kAOC]);
    m_remapX0 = d[kRX0].asVec2(Vec2(0, 0));
    m_remapX1 = d[kRX1].asVec2(Vec2(1, 1));
    m_remapY0 = d[kRY0].asVec2(Vec2(0, 0));
    m_remapY1 = d[kRY1].asVec2(Vec2(1, 1));
    m_remapZ0 = d[kRZ0].asVec2(Vec2(0, 0));
    m_remapZ1 = d[kRZ1].asVec2(Vec2(1, 1));
    m_remapScale0 = d[kRS0].asVec2(Vec2(0, 0));
    m_remapScale1 = d[kRS1].asVec2(Vec2(1, 1));
    m_remapOpacity0 = d[kRO0].asVec2(Vec2(0, 0));
    m_remapOpacity1 = d[kRO1].asVec2(Vec2(1, 1));
    m_offsetMin = d[kOMin].asVec3();
    m_offsetMax = d[kOMax].asVec3();
    m_intensityLifetime = d[kIL].asBool();
    m_intensityLifetimeMul = d[kILM].asFloat(1);
    m_intensityMovement = d[kIM].asBool();
    m_intensityMovementMul = d[kIMM].asFloat(1);
    m_intensityScale = d[kIS].asBool();
    m_intensityScaleMul = d[kISM].asFloat(1);
    m_animColor = d[kAC].asBool();
    m_colorGradient.load(d[kACG]);
}

void MMFloatingTextSpawner::onEnable() {
    if (!m_registered) { s_spawners.push_back(this); m_registered = true; }
    ui_install_feedback_hooks();
}

void MMFloatingTextSpawner::onDisable() {
    for (u32 i = 0; i < s_spawners.size(); ++i)
        if (s_spawners[i] == this) { s_spawners.erase(s_spawners.begin() + i); break; }
    m_registered = false;
    for (u32 i = 0; i < m_live.size(); ++i) if (m_live[i].go.valid()) world().destroy(m_live[i].go.get());
    m_live.clear();
}

MMFloatingTextSpawner* MMFloatingTextSpawner::Registered(int n) { return n >= 0 && n < (int)s_spawners.size() ? s_spawners[n] : 0; }

MMFloatingTextSpawner* MMFloatingTextSpawner::ForChannel(int channel, const ObjRef& channelDef) {
    // MMChannelMode.MMChannel matches the channel definition asset, Int matches the number
    for (u32 i = 0; i < s_spawners.size(); ++i) {
        MMFloatingTextSpawner* s = s_spawners[i];
        if (channelDef.isNull() ? s->m_channelDef.isNull() && s->Channel == channel : s->m_channelDef == channelDef) return s;
    }
    return 0;
}

// a floating text prefab's text: its MMFloatingTextMeshPro's TargetTextMeshPro, the one text under it ("Text (TMP)" in
// the damage numbers, "TextMesh" in the stat changes)
static TextMeshProBase* floating_text_target(GameObject* go) {
    if (!go) return 0;
    if (TextMeshProBase* t = tmp_find(go)) return t;
    Transform* tr = go->transform();
    for (u32 i = 0; tr && i < tr->childCount(); ++i)
        if (TextMeshProBase* t = floating_text_target(tr->child(i)->gameObject())) return t;
    return 0;
}

// MMFloatingTextSpawner.Spawn: the intensity scales the lifetime, the movement's and the scale's "one" ends where the
// spawner says so; each remap is picked within its range (the scale's "zero" between RemapScaleZero.x and
// RemapOpacityZero.y, as the game's code reads it)
void MMFloatingTextSpawner::Spawn(const char* value, const Vec3& pos, float intensity, bool forceLifetime, float lifetime, bool forceColor,
                                  const Gradient& forceGradient) {
    if (m_prefab.isNull() || m_live.size() > 48) return;
    float lifetimeMul = m_intensityLifetime ? intensity * m_intensityLifetimeMul : 1.0f;
    float movementMul = m_intensityMovement ? intensity * m_intensityMovementMul : 1.0f;
    float scaleMul = m_intensityScale ? intensity * m_intensityScaleMul : 1.0f;
    float life = Random::range(m_lifetime.x, m_lifetime.y) * lifetimeMul;
    Vec3 off(Random::range(m_offsetMin.x, m_offsetMax.x), Random::range(m_offsetMin.y, m_offsetMax.y), Random::range(m_offsetMin.z, m_offsetMax.z));
    GameObject* go = world().instantiateAt(m_prefab, pos + off, Quat());
    if (!go) return;
    // C#-ok: AppearFeedbacks (AutoPlayOnEnable: its only feedback, an MMF_Scale, is inactive in all three prefabs)
    ui_set_active(go, "AppearFeedbacks", false);
    Live l;
    l.go = go;
    GameObject* mv = ui_find(go, "MovingContainer");
    l.moving = mv ? mv->transform() : 0;
    l.text = floating_text_target(go);
    if (l.text) l.text->setText(value);
    // the text's colour: the feedback's gradient when it forces one, else the spawner's when it animates colour, else
    // the prefab's own, over the text's life
    l.animColor = forceColor || m_animColor;
    if (l.animColor) l.gradient = forceColor ? forceGradient : m_colorGradient;
    l.color = Color(1, 1, 1, 1);
    if (TextMeshPro3D* t3 = dynamic_cast<TextMeshPro3D*>(l.text)) l.color = t3->m_color;
    else if (Graphic* g = dynamic_cast<Graphic*>(l.text)) l.color = g->color();
    l.t = 0;
    l.x0 = Random::range(m_remapX0.x, m_remapX0.y);
    l.x1 = Random::range(m_remapX1.x, m_remapX1.y) * movementMul;
    l.y0 = Random::range(m_remapY0.x, m_remapY0.y);
    l.y1 = Random::range(m_remapY1.x, m_remapY1.y) * movementMul;
    l.z0 = Random::range(m_remapZ0.x, m_remapZ0.y);
    l.z1 = Random::range(m_remapZ1.x, m_remapZ1.y) * movementMul;
    l.opacity0 = Random::range(m_remapOpacity0.x, m_remapOpacity0.y);
    l.opacity1 = Random::range(m_remapOpacity1.x, m_remapOpacity1.y);
    l.scale0 = Random::range(m_remapScale0.x, m_remapOpacity0.y);
    l.scale1 = Random::range(m_remapScale1.x, m_remapScale1.y) * scaleMul;
    l.life = forceLifetime ? lifetime : life;
    m_live.push_back(l);
}

void MMFloatingTextSpawner::update() {
    float dt = Time::deltaTime;
    for (u32 i = 0; i < m_live.size();) {
        Live& l = m_live[i];
        l.t += dt;
        float n = l.life > 0 ? clamp01(l.t / l.life) : 1;
        if (!l.go.valid() || n >= 1) {
            if (l.go.valid()) world().destroy(l.go.get());
            m_live.erase(m_live.begin() + i);
            continue;
        }
        // MMFloatingText.UpdateFloatingText: movement, colour, opacity (it replaces the colour's alpha), scale
        if (l.moving.valid()) {
            if (m_animMovement) {
                Vec3 p(m_animX ? lerpf(l.x0, l.x1, m_xCurve.evaluate(n)) : 0.0f, m_animY ? lerpf(l.y0, l.y1, m_yCurve.evaluate(n)) : 0.0f,
                       m_animZ ? lerpf(l.z0, l.z1, m_zCurve.evaluate(n)) : 0.0f);
                l.moving->setLocalPosition(p);
            }
            if (m_animScale) {
                float s = lerpf(l.scale0, l.scale1, m_scaleCurve.evaluate(n));
                l.moving->setLocalScale(Vec3(s, s, s));
            }
        }
        if (l.text) {
            Color c = l.animColor ? l.gradient.evaluate(n) : l.color;
            if (m_animOpacity) c.a = lerpf(l.opacity0, l.opacity1, m_opacityCurve.evaluate(n));
            if (TextMeshPro3D* t3 = dynamic_cast<TextMeshPro3D*>(l.text)) { t3->m_color = c; t3->markDirty(); }   // colour is baked at layout
            else if (Graphic* g = dynamic_cast<Graphic*>(l.text)) g->setColor(c);
        }
        ++i;
    }
}

// ------------------------------------------------------------------ MMFlash
static std::vector<MMFlash*> s_flashes;

void MMFlash::load(LoadContext&, const Node& d) {
    static const Key kId("FlashID");
    FlashID = d[kId].asInt();
}

void MMFlash::awake() {
    m_image = getComponent<Image>();
    if (m_image) m_image->setAlpha(0);
    s_flashes.push_back(this);
    ui_install_feedback_hooks();
}

void MMFlash::onDestroy() {
    for (u32 i = 0; i < s_flashes.size(); ++i)
        if (s_flashes[i] == this) { s_flashes.erase(s_flashes.begin() + i); break; }
}

void MMFlash::Flash(const Color& c, float duration, float alpha) {
    if (!m_image) return;
    Color col = c;
    col.a = 0;
    m_image->setColor(col);
    m_t = 0;
    m_duration = crab_max(0.01f, duration);
    m_alpha = alpha;
}

void MMFlash::update() {
    if (m_t < 0 || !m_image) return;
    m_t += Time::unscaledDeltaTime;
    float n = m_t / m_duration;          // in for the first half, out for the second
    float a = n < 0.5f ? n * 2 : (1 - n) * 2;
    m_image->setAlpha(clamp01(a) * m_alpha);
    if (n >= 1) { m_image->setAlpha(0); m_t = -1; }
}

void MMFlash::FlashAll(const Color& c, float duration, float alpha, int id) {
    for (u32 i = 0; i < s_flashes.size(); ++i)
        if (s_flashes[i]->FlashID == id) s_flashes[i]->Flash(c, duration, alpha);
}

// ------------------------------------------------------------------ hooks
static void hook_floating_text(const char* value, const Vec3& pos, const Color& color, int channel, float intensity, const Node& data) {
    (void)color;
    static const Key kCM("ChannelMode"), kCD("MMChannelDefinition"), kFC("ForceColor"), kG("AnimateColorGradient"), kFL("ForceLifetime"),
        kL("Lifetime");
    // MMFloatingTextSpawnEvent: only the spawner on the feedback's channel answers
    ObjRef def = data[kCM].asInt() == 1 ? data[kCD].asRef() : ObjRef();
    MMFloatingTextSpawner* s = MMFloatingTextSpawner::ForChannel(channel, def);
    if (!s) {
        static bool s_logged = false;
        if (!s_logged) CRAB_LOG("[MMFloatingText] no spawner on channel %d (definition %lld)\n", channel, (long long)def.pathId);
        s_logged = true;
        return;
    }
    Gradient g;
    bool force = data[kFC].asBool();
    if (force) g.load(data[kG]);
    s->Spawn(value, pos, intensity, data[kFL].asBool(), data[kL].asFloat(1), force, g);
}

// a UI Graphic, or a world-space TextMeshPro (MMF_TMPAlpha / MMF_TMPColor on map text)
static void hook_graphic_alpha(Component* c, float a) {
    if (Graphic* g = dynamic_cast<Graphic*>(c)) g->setAlpha(a);
    else if (TextMeshPro3D* t = dynamic_cast<TextMeshPro3D*>(c)) {
        t->m_color.a = a;
        t->markDirty();
    }
}

static float hook_get_graphic_alpha(Component* c) {
    if (Graphic* g = dynamic_cast<Graphic*>(c)) return g->color().a;
    if (TextMeshPro3D* t = dynamic_cast<TextMeshPro3D*>(c)) return t->m_color.a;
    return 1.0f;
}

static void hook_graphic_color(Component* c, const Color& col) {
    if (Graphic* g = dynamic_cast<Graphic*>(c)) g->setColor(col);
    else if (TextMeshPro3D* t = dynamic_cast<TextMeshPro3D*>(c)) {
        t->m_color = col;
        t->markDirty();
    }
}

static void hook_flash(const Color& c, float duration, float alpha, int id) { MMFlash::FlashAll(c, duration, alpha, id); }

void ui_close_gaps(GameObject* column, UIColumnSlots& c) {
    if (!column) return;
    Transform* t = column->transform();
    if (c.slots.empty()) {
        for (u32 i = 0; i < t->childCount(); ++i)
            if (t->child(i)->isRectTransform()) {
                RectTransform* rt = static_cast<RectTransform*>(t->child(i));
                c.items.push_back(rt);
                c.slots.push_back(rt->anchoredPosition);
            }
        // top to bottom (sibling order isn't the visual order)
        for (u32 i = 0; i < c.slots.size(); ++i)
            for (u32 j = i + 1; j < c.slots.size(); ++j)
                if (c.slots[j].y > c.slots[i].y) {
                    std::swap(c.slots[i], c.slots[j]);
                    std::swap(c.items[i], c.items[j]);
                }
    }
    u32 k = 0;
    for (u32 i = 0; i < c.items.size(); ++i)
        if (c.items[i]->gameObject()->activeSelf()) c.items[i]->setAnchoredPosition(c.slots[k++]);
}

int ScreenManagement::s_framesAtUnpause = 0;

bool ScreenManagement::WasUnpausedThisFrame() { return s_framesAtUnpause == (int)Time::frameCount; }

void ScreenManagement::SetPausableScreenShown(const void* screen, bool shown) {
    static std::vector<const void*> s_active;   // _activePausableScreenElements
    for (u32 i = 0; i < s_active.size(); ++i)
        if (s_active[i] == screen) {
            if (shown) return;
            s_active.erase(s_active.begin() + i);
            if (s_active.empty()) {
                s_framesAtUnpause = (int)Time::frameCount;
                TopDownEngineEvent::Trigger(TopDownEngineEvent::UnPause, 0);
            }
            return;
        }
    if (!shown) return;
    s_active.push_back(screen);
    if (s_active.size() == 1) TopDownEngineEvent::Trigger(TopDownEngineEvent::Pause, 0);
}

static std::vector<const void*>& active_screen_uis() { static std::vector<const void*> s; return s; }

void ScreenManagement::SetScreenUIActive(const void* screen, bool active) {
    std::vector<const void*>& v = active_screen_uis();
    std::vector<const void*>::iterator it = std::find(v.begin(), v.end(), screen);
    if (active && it == v.end()) v.push_back(screen);
    else if (!active && it != v.end()) v.erase(it);
}

int ScreenManagement::ActiveScreenCount() { return (int)active_screen_uis().size(); }

const Rect& ui_current_rect(RectTransform* rt) {
    std::vector<RectTransform*> chain;
    for (Transform* t = rt; t && t->isRectTransform(); t = t->parent()) {
        chain.push_back(static_cast<RectTransform*>(t));
        if (t != rt && static_cast<RectTransform*>(t)->rect().w > 0) break;
    }
    for (int i = (int)chain.size() - 2; i >= 0; --i) chain[i]->computeFromParent(&chain[i + 1]->rect());
    return rt->rect();
}

void ui_rebuild_layout(RectTransform* rt) {
    if (!rt) return;
    Transform* p = rt->parent();
    if (p && p->isRectTransform()) {
        const Rect& parentRect = ui_current_rect(static_cast<RectTransform*>(p));
        layout_apply(rt, &parentRect);
    } else {
        layout_apply(rt, 0);
    }
}

void ui_install_feedback_hooks() {
    FeedbackHooks& h = feedback_hooks();
    h.floatingText = &hook_floating_text;
    h.setGraphicAlpha = &hook_graphic_alpha;
    h.getGraphicAlpha = &hook_get_graphic_alpha;
    h.setGraphicColor = &hook_graphic_color;
    h.flash = &hook_flash;
}

} // namespace crab
