#include "material_helpers.h"
#include "../../engine/render/renderer2d.h"
#include "../../engine/ui/ui.h"

namespace crab {

CRAB_DEFINE_COMPONENT(SpriteFillShaderHelper, Component)
CRAB_REGISTER_SCRIPT(SpriteFillShaderHelper, "SpriteFillShaderHelper")
CRAB_DEFINE_COMPONENT(GreyscaleMaterialController, Component)
CRAB_REGISTER_SCRIPT(GreyscaleMaterialController, "General.ImageManipulators.GreyscaleMaterialController")

// ---------------------------------------------------------------- SpriteFillShaderHelper
void SpriteFillShaderHelper::load(LoadContext& ctx, const Node& d) {
    static const Key kSr("_spriteRenderer"), kReset("_resetOnDisable");
    _spriteRenderer = ctx.get<SpriteRenderer>(d[kSr]);
    _resetOnDisable = d[kReset].asBool();
}

void SpriteFillShaderHelper::awake() {
    if (!_spriteRenderer) return;
    _defaultValueOnDisable = _spriteRenderer->fillAmount();
    _hasInitialised = true;
    RefreshVisualState();
}

void SpriteFillShaderHelper::onDisable() {
    if (_resetOnDisable) ResetFill();
}

void SpriteFillShaderHelper::RefreshVisualState() {
    if (_hasInitialised && _spriteRenderer) _spriteRenderer->setFillAmount(m_fill);
}

// ---------------------------------------------------------------- GreyscaleMaterialController
namespace {
// CoDoSetGreyScale: real-time tween
class CoDoSetGreyScale : public Coroutine<GreyscaleMaterialController> {
public:
    CoDoSetGreyScale(GreyscaleMaterialController* c, float from, float to, float duration)
        : Coroutine<GreyscaleMaterialController>(c, true), m_from(from), m_to(to), m_start(Time::unscaledTime), m_end(Time::unscaledTime + duration) {}
    bool resume(GreyscaleMaterialController* c) {
        float now = Time::unscaledTime;
        float t = m_start == m_end ? 0.0f : clamp01((now - m_start) / (m_end - m_start));
        c->DoSetGreyScale(m_from + (m_to - m_from) * t);
        if (now > m_end) {
            c->DoSetGreyScale(m_to);
            return false;
        }
        waitFrame();
        return true;
    }
private:
    float m_from, m_to, m_start, m_end;
};
} // namespace

void GreyscaleMaterialController::load(LoadContext& ctx, const Node& d) {
    static const Key kImg("_affectedImages"), kCtl("_affectedControllers");
    load_component_list(ctx, d[kImg], _affectedImages);
    load_component_list(ctx, d[kCtl], _affectedControllers);
}

// back to the shared material
void GreyscaleMaterialController::onDestroy() {
    if (!_hasReplacedMaterials) return;
    for (u32 i = 0; i < _affectedImages.size(); ++i)
        if (!_affectedImages[i]->isDestroyed()) _affectedImages[i]->auxSet = false;
    _hasReplacedMaterials = false;
}

// each image gets its own material instance whose _EffectAmount is set; nested controllers follow
void GreyscaleMaterialController::DoSetGreyScale(float amount) {
    for (u32 i = 0; i < _affectedImages.size(); ++i) {
        Image* img = _affectedImages[i];
        img->aux[0] = amount;
        img->aux[1] = img->aux[2] = img->aux[3] = 0;
        img->auxSet = true;
    }
    _hasReplacedMaterials = true;
    for (u32 i = 0; i < _affectedControllers.size(); ++i)
        if (_affectedControllers[i] != this) _affectedControllers[i]->DoSetGreyScale(clamp01(amount));
}

void GreyscaleMaterialController::TweenGreyScale(float from, float to, float duration) {
    to = clamp01(to);
    if (duration <= 0) {
        DoSetGreyScale(to);
        return;
    }
    StopAllCoroutines();
    start_coroutine(new CoDoSetGreyScale(this, clamp01(from), to, duration));
}

bool GreyscaleMaterialController::AffectsImage(Image* image) const {
    for (u32 i = 0; i < _affectedImages.size(); ++i)
        if (_affectedImages[i] == image) return true;
    for (u32 i = 0; i < _affectedControllers.size(); ++i)
        if (_affectedControllers[i] != this && _affectedControllers[i]->AffectsImage(image)) return true;
    return false;
}

} // namespace crab
