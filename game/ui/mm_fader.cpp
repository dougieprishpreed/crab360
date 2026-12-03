#include "mm_fader.h"
#include "../../engine/ui/ui.h"
#include "../../engine/scene/world.h"
#include "../world/mapgen/map_generator.h"
#include <vector>

namespace crab {

CRAB_DEFINE_COMPONENT(MMFader, Component)
CRAB_REGISTER_SCRIPT(MMFader, "MoreMountains.Tools.MMFader")

// the faders listening (MMEventManager's listeners for the fade events)
static std::vector<MMFader*>& faders() {
    static std::vector<MMFader*> v;
    return v;
}

MMFader::MMFader()
    : ID(0), InactiveAlpha(0), ActiveAlpha(1), ForcedInitState(Inactive), DefaultDuration(0.2f), IgnoreTimescale(true),
      CanFadeToCurrentAlpha(true), ShouldBlockRaycasts(false), _canvasGroup(0), _image(0), _initialAlpha(0), _currentTargetAlpha(0),
      _currentDuration(0), _fading(false), _fadeStartedAt(0), _frameCountOne(false), m_heldSince(-1) {}

void MMFader::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kId("ID"), kIn("InactiveAlpha"), kAc("ActiveAlpha"), kForced("ForcedInitState"), kDur("DefaultDuration"),
        kTween("DefaultTween"), kIgnore("IgnoreTimescale"), kCan("CanFadeToCurrentAlpha"), kBlock("ShouldBlockRaycasts");
    ID = d[kId].asInt();
    InactiveAlpha = d[kIn].asFloat();
    ActiveAlpha = d[kAc].asFloat(1);
    ForcedInitState = d[kForced].asInt();
    DefaultDuration = d[kDur].asFloat(0.2f);
    DefaultTween.load(d[kTween]);
    IgnoreTimescale = d[kIgnore].asBool();
    CanFadeToCurrentAlpha = d[kCan].asBool();
    ShouldBlockRaycasts = d[kBlock].asBool();
}

void MMFader::awake() { Initialization(); }

void MMFader::Initialization() {
    _canvasGroup = getComponent<CanvasGroup>();
    _image = getComponent<Image>();
    if (!_canvasGroup || !_image) return;
    if (ForcedInitState == Active) {
        _canvasGroup->alpha = ActiveAlpha;
        _image->setEnabled(true);
    } else if (ForcedInitState == Inactive) {
        _canvasGroup->alpha = InactiveAlpha;
        _image->setEnabled(false);
    }
}

void MMFader::onEnable() {
    std::vector<MMFader*>& v = faders();
    for (u32 i = 0; i < v.size(); ++i)
        if (v[i] == this) return;
    v.push_back(this);
}

void MMFader::onDisable() {
    std::vector<MMFader*>& v = faders();
    for (u32 i = 0; i < v.size(); ++i)
        if (v[i] == this) {
            v.erase(v.begin() + i);
            return;
        }
}

float MMFader::now() const { return IgnoreTimescale ? Time::unscaledTime : Time::time; }

void MMFader::update() {
    if (!_canvasGroup) return;
    if (_fading) Fade();
}

// C#-ok: a fade that would uncover the run waits (at most 8 s) until the map around the player is built: the console
// takes frames over it that the original's PC doesn't, and the build would show
static bool world_building() {
    MapGenerator* map = MapGenerator::instance();
    return map && !map->IsReadyAroundPlayer();
}

void MMFader::Fade() {
    float currentTime = now();
    if (_currentTargetAlpha < _initialAlpha && world_building()) {
        if (m_heldSince < 0) m_heldSince = Time::unscaledTime;
        if (Time::unscaledTime - m_heldSince < 8.0f) {
            _canvasGroup->alpha = _initialAlpha;
            _fadeStartedAt = currentTime;
            return;
        }
    }
    if (_frameCountOne) {
        if (Time::frameCount <= 2) {
            _canvasGroup->alpha = _initialAlpha;
            return;
        }
        _fadeStartedAt = currentTime;
        _frameCountOne = false;
    }
    if (currentTime - _fadeStartedAt < _currentDuration) {
        float t = _currentDuration > 0 ? (currentTime - _fadeStartedAt) / _currentDuration : 1.0f;
        _canvasGroup->alpha = _initialAlpha + (_currentTargetAlpha - _initialAlpha) * _currentCurve.evaluate(t);
    } else {
        StopFading();
    }
}

void MMFader::StopFading() {
    _canvasGroup->alpha = _currentTargetAlpha;
    _fading = false;
    m_heldSince = -1;
    if (_canvasGroup->alpha == InactiveAlpha) DisableFader();
}

void MMFader::DisableFader() {
    if (_image) _image->setEnabled(false);
    if (ShouldBlockRaycasts && _canvasGroup) _canvasGroup->blocksRaycasts = false;
}

void MMFader::EnableFader() {
    if (_image) _image->setEnabled(true);
    if (ShouldBlockRaycasts && _canvasGroup) _canvasGroup->blocksRaycasts = true;
}

void MMFader::StartFading(float initialAlpha, float endAlpha, float duration, const MMTweenType& curve, int id, bool ignoreTimeScale) {
    if (id != ID || !_canvasGroup) return;
    if (!CanFadeToCurrentAlpha && _canvasGroup->alpha == endAlpha) return;
    IgnoreTimescale = ignoreTimeScale;
    EnableFader();
    _fading = true;
    m_heldSince = -1;
    _initialAlpha = initialAlpha;
    _currentTargetAlpha = endAlpha;
    _fadeStartedAt = now();
    _currentCurve = curve;
    _currentDuration = duration;
    if (Time::frameCount == 1) _frameCountOne = true;
    _canvasGroup->alpha = initialAlpha;
}

void MMFader::TriggerFade(float duration, float targetAlpha, const MMTweenType& curve, int id, bool ignoreTimeScale) {
    std::vector<MMFader*> v = faders();
    for (u32 i = 0; i < v.size(); ++i) {
        MMFader* f = v[i];
        if (!f->_canvasGroup) continue;
        float to = targetAlpha == -1 ? f->ActiveAlpha : targetAlpha;
        f->StartFading(f->_canvasGroup->alpha, to, duration, curve, id, ignoreTimeScale);
    }
}

void MMFader::TriggerFadeIn(float duration, const MMTweenType& curve, int id, bool ignoreTimeScale) {
    // C#: MMFadeInEvent.Trigger
    std::vector<MMFader*> v = faders();
    for (u32 i = 0; i < v.size(); ++i) v[i]->StartFading(v[i]->InactiveAlpha, v[i]->ActiveAlpha, duration, curve, id, ignoreTimeScale);
}

void MMFader::TriggerFadeOut(float duration, const MMTweenType& curve, int id, bool ignoreTimeScale) {
    // C#: MMFadeOutEvent.Trigger
    std::vector<MMFader*> v = faders();
    for (u32 i = 0; i < v.size(); ++i) v[i]->StartFading(v[i]->ActiveAlpha, v[i]->InactiveAlpha, duration, curve, id, ignoreTimeScale);
}

void MMFader::TriggerFadeStop(int id, bool restoreStartingAlpha) {
    std::vector<MMFader*> v = faders();
    for (u32 i = 0; i < v.size(); ++i) {
        MMFader* f = v[i];
        if (f->ID != id) continue;
        f->_fading = false;
        if (restoreStartingAlpha && f->_canvasGroup) f->_canvasGroup->alpha = f->_initialAlpha;
    }
}

} // namespace crab
