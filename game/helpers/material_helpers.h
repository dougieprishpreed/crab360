// SpriteFillShaderHelper and General.ImageManipulators.GreyscaleMaterialController: drive a renderer's instanced
// material (sprite fill amount, UI greyscale amount).
#ifndef CRAB_MATERIAL_HELPERS_H
#define CRAB_MATERIAL_HELPERS_H

#include "../core/csharp.h"

namespace crab {

class SpriteRenderer;
class Image;

class SpriteFillShaderHelper : public Component {
    CRAB_DECLARE_COMPONENT(SpriteFillShaderHelper)
public:
    SpriteFillShaderHelper() : _spriteRenderer(0), _resetOnDisable(false), _defaultValueOnDisable(1), _hasInitialised(false), m_fill(1) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onDisable();
    float Fill() const { return m_fill; }
    void SetFill(float v) { m_fill = v; RefreshVisualState(); }
    void ResetFill() { m_fill = _defaultValueOnDisable; RefreshVisualState(); }
private:
    void RefreshVisualState();
    SpriteRenderer* _spriteRenderer;
    bool _resetOnDisable;
    float _defaultValueOnDisable;
    bool _hasInitialised;
    float m_fill;
};

class GreyscaleMaterialController : public Component, public CoroutineHost {
    CRAB_DECLARE_COMPONENT(GreyscaleMaterialController)
public:
    GreyscaleMaterialController() : _hasReplacedMaterials(false) {}
    void load(LoadContext& ctx, const Node& d);
    void onDisable() { StopAllCoroutines(); }
    void onDestroy();
    void SetIsGreyScaleInstantly(bool isGreyScale) { DoSetGreyScale(isGreyScale ? 1.0f : 0.0f); }
    void SetGreyScaleInstantly(float amount = 1) { DoSetGreyScale(clamp01(amount)); }
    void TweenGreyScale(float startingAmount, float targetAmount, float duration = 0.5f);
    bool AffectsImage(Image* image) const;
    void DoSetGreyScale(float amount);
private:
    std::vector<Image*> _affectedImages;
    bool _hasReplacedMaterials;
    std::vector<GreyscaleMaterialController*> _affectedControllers;
};

} // namespace crab

#endif
