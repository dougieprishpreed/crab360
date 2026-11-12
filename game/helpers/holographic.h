// ShaderSupport.Holograms: the holographic look of the specialisation art. HolographicManipulator drives its Image's
// Holographic material (SH_HOLOGRAM) from HolographicData: the distortion follows a curve and the emission a gradient
// over unscaled time.
#ifndef CRAB_HOLOGRAPHIC_H
#define CRAB_HOLOGRAPHIC_H

#include "../core/csharp.h"

namespace crab {

class Image;

class HolographicData : public ScriptableObject {
    CRAB_DECLARE_SO(HolographicData)
public:
    HolographicData() : _distortionStrengthMultiplier(1), _distortionTimeMultiplier(1), _gradientTimeMultiplier(1) {}
    void load(const Node& d);
    AnimationCurve _distortionCurve;
    float _distortionStrengthMultiplier, _distortionTimeMultiplier;
    Gradient _gradient;
    float _gradientTimeMultiplier;
};

// C#-ok: the material instance with the sprite's texture (the port's Image draws its sprite with the material's shader)
class HolographicManipulator : public Component {
    CRAB_DECLARE_COMPONENT(HolographicManipulator)
public:
    HolographicManipulator() : _image(0), _holographicData(0), m_hueSpeed(0.2f), m_waveFrequency(10) {}
    void load(LoadContext& ctx, const Node& d);
    void start();
    void update();
    int updateFlags() const { return WANT_UPDATE; }
private:
    Image* _image;
    HolographicData* _holographicData;
    float m_hueSpeed, m_waveFrequency;     // the material's _EmissionHueSpeed and _WaveFrequency.x
};

} // namespace crab

#endif
