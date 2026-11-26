// MoreMountains.Tools.MMHealthBar / EICPlatingBar / MMFollowTarget, see health_bars.h.
// Also hides the Twitch "NamedEnemy" label: Twitch.EnemyNameAssigner is skipped by the converter and
// no names are ever assigned on console.
#include "health_bars.h"
#include "../../engine/scene/world.h"
#include "../../engine/render/renderer2d.h"
#include <math.h>

namespace crab {

CRAB_DEFINE_COMPONENT(MMFollowTarget, Component)
CRAB_DEFINE_COMPONENT(MMHealthBar, Component)
CRAB_DEFINE_COMPONENT(EICPlatingBar, MMHealthBar)
CRAB_REGISTER_SCRIPT(MMHealthBar, "MoreMountains.Tools.MMHealthBar")
CRAB_REGISTER_SCRIPT(EICPlatingBar, "MoreMountains.Tools.EICPlatingBar")

// ------------------------------------------------------------------ MMFollowTarget
// C#: LateUpdate / Update: FollowTargetRotation, FollowTargetScale, FollowTargetPosition.  The drawn bar turns rotation
// and position interpolation off; its scale follows the target's at FollowScaleSpeed 10, which MMMaths.LerpRate clamps
// to an instant follow.
// C#-ok: the interpolated position / rotation modes, the spring and the min / max distancing (off for the drawn bar)
void MMFollowTarget::FollowTargetPosition() {
    Transform* target = Target.get();
    if (!target) return;
    // FollowTargetScale (FollowScale, FollowScaleFactor 1, interpolated at a clamped rate of 1: the target's scale)
    transform()->setLocalScale(target->localScale());
    if (!FollowPosition) return;
    Vec3 p = target->position() + Offset;
    if (!FollowPositionX) p.x = _initialPosition.x;
    if (!FollowPositionY) p.y = _initialPosition.y;
    if (!FollowPositionZ) p.z = _initialPosition.z;
    transform()->setPosition(p);       // C#: Translate(direction * distance) without interpolation
}

// ------------------------------------------------------------------ MMHealthBar
MMHealthBar::MMHealthBar()
    : HealthBarType(Type_Drawn), TimeScale(0), TargetProgressBar(0), Size(1, 0.2f), BackgroundPadding(0.01f, 0.01f), Delay(0.5f),
      LerpFrontBar(true), LerpFrontBarSpeed(15), LerpDelayedBar(true), LerpDelayedBarSpeed(15), BumpScaleOnChange(true), BumpDuration(0.2f),
      FollowTargetMode(0), NestDrawnHealthBar(false), Billboard(false), HealthBarOffset(0, 1, 0), AlwaysVisible(true),
      DisplayDurationOnHit(1), HideBarAtZero(true), HideBarAtZeroDelay(1), _showBar(false), _finalHideStarted(false), _lastShowTimestamp(0) {}

void MMHealthBar::load(LoadContext& ctx, const Node& d) {
    static const Key kType("HealthBarType"), kTS("TimeScale"), kPrefab("HealthBarPrefab"), kBar("TargetProgressBar"), kSize("Size"),
        kPad("BackgroundPadding"), kRot("InitialRotationAngles"), kFg("ForegroundColor"), kDel("DelayedColor"), kBorder("BorderColor"),
        kBg("BackgroundColor"), kSort("SortingLayerName"), kDelay("Delay"), kLF("LerpFrontBar"), kLFS("LerpFrontBarSpeed"),
        kLD("LerpDelayedBar"), kLDS("LerpDelayedBarSpeed"), kBump("BumpScaleOnChange"), kBD("BumpDuration"), kBC("BumpAnimationCurve"),
        kFTM("FollowTargetMode"), kNest("NestDrawnHealthBar"), kBill("Billboard"), kIOD("InstantiatedOnDeath"), kOff("HealthBarOffset"),
        kAlways("AlwaysVisible"), kDur("DisplayDurationOnHit"), kZero("HideBarAtZero"), kZeroDelay("HideBarAtZeroDelay");
    HealthBarType = d[kType].asInt(Type_Drawn);
    TimeScale = d[kTS].asInt();
    HealthBarPrefab = d[kPrefab].asRef();
    TargetProgressBar = ctx.get<MMProgressBar>(d[kBar]);
    Size = d[kSize].asVec2(Vec2(1, 0.2f));
    BackgroundPadding = d[kPad].asVec2(Vec2(0.01f, 0.01f));
    InitialRotationAngles = d[kRot].asVec3();
    ForegroundColor.load(d[kFg]);
    DelayedColor.load(d[kDel]);
    BorderColor.load(d[kBorder]);
    BackgroundColor.load(d[kBg]);
    SortingLayerName = d[kSort].asString();
    Delay = d[kDelay].asFloat(0.5f);
    LerpFrontBar = d[kLF].asBool(true);
    LerpFrontBarSpeed = d[kLFS].asFloat(15);
    LerpDelayedBar = d[kLD].asBool(true);
    LerpDelayedBarSpeed = d[kLDS].asFloat(15);
    BumpScaleOnChange = d[kBump].asBool(true);
    BumpDuration = d[kBD].asFloat(0.2f);
    BumpAnimationCurve.load(d[kBC]);
    FollowTargetMode = d[kFTM].asInt();
    NestDrawnHealthBar = d[kNest].asBool();
    Billboard = d[kBill].asBool();
    InstantiatedOnDeath = d[kIOD].asRef();
    HealthBarOffset = d[kOff].asVec3(Vec3(0, 1, 0));
    AlwaysVisible = d[kAlways].asBool(true);
    DisplayDurationOnHit = d[kDur].asFloat(1);
    HideBarAtZero = d[kZero].asBool(true);
    HideBarAtZeroDelay = d[kZeroDelay].asFloat(1);
}

void MMHealthBar::awake() {
    ui_set_active(gameObject(), "NamedEnemy", false);
    Initialization();
}

void MMHealthBar::onEnable() {
    _finalHideStarted = false;
    _showBar = false;
    SetInitialActiveState();
}

void MMHealthBar::SetInitialActiveState() {
    if (!AlwaysVisible && _progressBar.valid()) ShowBar(false);
}

void MMHealthBar::ShowBar(bool state) {
    MMProgressBar* bar = _progressBar.get();
    if (!bar) return;
    bar->gameObject()->setActive(state);
    if (!state) _showBar = false;
}

bool MMHealthBar::BarIsShown() const {
    MMProgressBar* bar = _progressBar.get();
    return bar && bar->gameObject()->activeInHierarchy();
}

void MMHealthBar::Initialization() {
    _finalHideStarted = false;
    if (_progressBar.valid()) ShowBar(AlwaysVisible);
    if (HealthBarType == Type_Prefab) {
        // C#: Instantiate(HealthBarPrefab, position + offset, rotation), parented here, named HealthBar
        GameObject* go = !HealthBarPrefab.isNull() ? world().instantiate(HealthBarPrefab, transform()) : 0;
        if (go) {
            go->transform()->setPosition(transform()->position() + HealthBarOffset);
            go->setName("HealthBar");
            _progressBar = go->getComponent<MMProgressBar>();
        } else {
            CRAB_LOG("%s : the HealthBar has no prefab associated to it, nothing will be displayed\n", name());
        }
    } else if (HealthBarType == Type_Drawn) {
        DrawHealthBar();
        UpdateDrawnColors();
    } else if (HealthBarType == Type_Existing) {
        _progressBar = TargetProgressBar;
    }
    if (!AlwaysVisible) ShowBar(false);
    if (MMProgressBar* bar = _progressBar.get()) bar->SetBar(100, 0, 100);
}

static Image* drawn_image(GameObject* parent, const char* name, const Vec2& size, bool padded, const Vec2& padding) {
    GameObject* go = world().createGameObject(name, parent->transform(), new RectTransform());
    Image* img = go->addComponent<Image>();
    img->setRaycastTarget(false);
    RectTransform* rt = img->rectTransform();
    rt->setPosition(Vec3(0, 0, 0));
    rt->setLocalScale(Vec3(1, 1, 1));
    if (!padded) {
        rt->setSizeDelta(size);
        rt->setAnchoredPosition(Vec2(0, 0));
    } else {
        rt->setSizeDelta(Vec2(size.x - (padding.x + padding.x), size.y - (padding.y + padding.y)));
        rt->setAnchoredPosition(Vec2(-rt->sizeDelta.x * 0.5f, -rt->sizeDelta.y * 0.5f));
        rt->setPivot(Vec2(0, 0));
    }
    return img;
}

// C#: DrawHealthBar: a "HealthBar|<name>" world canvas (an MMProgressBar following this object) holding a container with
// the border, the background, the delayed bar and the front bar, each a plain Image
// C#-ok: MMBillboard (Billboard is off on every drawn bar in the game's data)
void MMHealthBar::DrawHealthBar() {
    std::string barName = std::string("HealthBar|") + name();
    GameObject* root = world().createGameObject(barName.c_str(), NestDrawnHealthBar ? transform() : 0, new RectTransform());
    root->setActive(false);         // configured before its components wake (Unity: the canvas reads its mode live)
    _progressBar = root->addComponent<MMProgressBar>();
    MMFollowTarget* follow = root->addComponent<MMFollowTarget>();
    _followTransform = follow;
    follow->Offset = HealthBarOffset;
    follow->Target = transform();
    follow->FollowRotation = false;
    follow->InterpolatePosition = false;
    follow->InterpolateRotation = false;
    follow->UpdateMode = FollowTargetMode;
    Canvas* canvas = root->addComponent<Canvas>();
    canvas->renderMode = 2;          // WorldSpace
    root->transform()->setLocalScale(Vec3(1, 1, 1));
    static_cast<RectTransform*>(root->transform())->setSizeDelta(Size);
    if (!SortingLayerName.empty()) canvas->sortingLayer = sorting_layer_by_name(SortingLayerName.c_str());
    GameObject* container = world().createGameObject("MMProgressBarContainer", root->transform());
    container->transform()->setLocalScale(Vec3(1, 1, 1));
    _borderImage = drawn_image(container, "HealthBar Border", Size, false, BackgroundPadding);
    _backgroundImage = drawn_image(container, "HealthBar Background", Size, true, BackgroundPadding);
    _delayedImage = drawn_image(container, "HealthBar Delayed Foreground", Size, true, BackgroundPadding);
    Image* fg = drawn_image(container, "HealthBar Foreground", Size, true, BackgroundPadding);
    fg->setColor(ForegroundColor.evaluate(1.0f));
    _foregroundImage = fg;
    MMProgressBar* bar = _progressBar.get();
    bar->LerpDecreasingDelayedBar = LerpDelayedBar;
    bar->LerpForegroundBar = LerpFrontBar;
    bar->LerpDecreasingDelayedBarSpeed = LerpDelayedBarSpeed;
    bar->LerpForegroundBarSpeedIncreasing = LerpFrontBarSpeed;
    bar->ForegroundBar = fg->transform();
    bar->DelayedBarDecreasing = _delayedImage->transform();
    bar->DecreasingDelay = Delay;
    bar->BumpScaleOnChange = BumpScaleOnChange;
    bar->BumpDuration = BumpDuration;
    bar->BumpScaleAnimationCurve = BumpAnimationCurve;
    bar->TimeScale = TimeScale == 1 ? 1 : 0;
    container->transform()->setLocalEulerAngles(InitialRotationAngles);
    root->setActive(true);
    bar->Initialization();
}

// C#: Update: the drawn colours; a bar shown by a hit hides DisplayDurationOnHit later
void MMHealthBar::update() {
    if (!_progressBar.valid() || _finalHideStarted) return;
    UpdateDrawnColors();
    if (AlwaysVisible) return;
    if (!_showBar) {
        if (BarIsShown()) ShowBar(false);
        return;
    }
    ShowBar(true);
    if (now() - _lastShowTimestamp > DisplayDurationOnHit) _showBar = false;
}

// C#: UpdateDrawnColors: the drawn bar's colours from their gradients at the bar's progress (not while it bumps)
void MMHealthBar::UpdateDrawnColors() {
    if (HealthBarType != Type_Drawn) return;
    MMProgressBar* bar = _progressBar.get();
    if (!bar || bar->Bumping()) return;
    float p = bar->BarProgress();
    if (_borderImage.valid()) _borderImage->setColor(BorderColor.evaluate(p));
    if (_backgroundImage.valid()) _backgroundImage->setColor(BackgroundColor.evaluate(p));
    if (_delayedImage.valid()) _delayedImage->setColor(DelayedColor.evaluate(p));
    if (_foregroundImage.valid()) _foregroundImage->setColor(ForegroundColor.evaluate(p));
}

void MMHealthBar::UpdateBar(float currentHealth, float minHealth, float maxHealth, bool show) {
    if (!AlwaysVisible && show) {
        _showBar = true;
        _lastShowTimestamp = now();
    }
    MMProgressBar* bar = _progressBar.get();
    if (!bar) return;
    bar->UpdateBar(currentHealth, minHealth, maxHealth);
    if (HideBarAtZero && bar->BarTarget() <= 0) {
        if (isActiveAndEnabled()) FinalHideBar();
        else {
            _showBar = false;
            ShowBar(false);
        }
    }
    if (BumpScaleOnChange) bar->Bump();
}

// C#: FinalHideBar (coroutine): the death prefab, then the bar hidden for good (HideBarAtZeroDelay 0) and a frame's wait
// C#-ok: HideBarAtZeroDelay > 0 (MMProgressBar.HideBar's fade): 0 on every bar in the game's data
void MMHealthBar::FinalHideBar() {
    _finalHideStarted = true;
    if (!InstantiatedOnDeath.isNull())
        if (GameObject* go = world().instantiate(InstantiatedOnDeath, 0)) go->transform()->setPosition(transform()->position() + HealthBarOffset);
    _showBar = false;
    ShowBar(false);
}

void MMHealthBar::SetBar01(float percentage) {
    if (MMProgressBar* bar = _progressBar.get()) bar->SetBar01(percentage);
}

} // namespace crab
