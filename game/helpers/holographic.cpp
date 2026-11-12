#include "holographic.h"
#include "../../engine/ui/ui.h"
#include "../../engine/data/assets.h"
#include <math.h>

namespace crab {

CRAB_DEFINE_SO(HolographicData, ScriptableObject)
CRAB_REGISTER_SCRIPTABLE(HolographicData, "ShaderSupport.Holograms.HolographicData")
CRAB_DEFINE_COMPONENT(HolographicManipulator, Component)
CRAB_REGISTER_SCRIPT(HolographicManipulator, "ShaderSupport.Holograms.HolographicManipulator")

void HolographicData::load(const Node& d) {
    static const Key kCurve("_distortionCurve"), kStrength("_distortionStrengthMultiplier"), kTime("_distortionTimeMultiplier"),
        kGradient("_gradient"), kGradTime("_gradientTimeMultiplier");
    _distortionCurve.load(d[kCurve]);
    _distortionStrengthMultiplier = d[kStrength].asFloat(1);
    _distortionTimeMultiplier = d[kTime].asFloat(1);
    _gradient.load(d[kGradient]);
    _gradientTimeMultiplier = d[kGradTime].asFloat(1);
}

void HolographicManipulator::load(LoadContext& ctx, const Node& d) {
    static const Key kImage("_image"), kData("_holographicData");
    _image = ctx.get<Image>(d[kImage]);
    _holographicData = load_so<HolographicData>(d[kData]);
}

void HolographicManipulator::start() {
    Material* m = _image ? _image->material() : 0;
    if (!m) return;
    m_hueSpeed = m->getFloat("_EmissionHueSpeed", 0.2f);
    m_waveFrequency = m->getColor("_WaveFrequency", Color(10, 10, 0, 0)).r;
}

// the shader's time, distortion (the curve over time) and emission colour (the gradient over time)
void HolographicManipulator::update() {
    if (!_image || !_holographicData) return;
    float t = Time::unscaledTime;
    float distortion = _holographicData->_distortionCurve.evaluate(t * _holographicData->_distortionTimeMultiplier) *
                       _holographicData->_distortionStrengthMultiplier;
    float huePhase = m_hueSpeed * t;
    huePhase -= floorf(huePhase);
    _image->aux[0] = distortion;
    _image->aux[1] = t;
    _image->aux[2] = huePhase;
    _image->aux[3] = m_waveFrequency;
    _image->auxSet = true;
    Color emission = _holographicData->_gradient.evaluate(t * _holographicData->_gradientTimeMultiplier);
    emission.a = 1.0f;
    _image->setColor(emission);
}

} // namespace crab
