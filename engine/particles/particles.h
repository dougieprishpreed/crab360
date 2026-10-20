// Shuriken ParticleSystem subset (bursts, rate over time, cone/circle/sphere/edge shapes,
// start lifetime/speed/size/color/rotation, size/color over lifetime, force, velocity
// limit, gravity) rendered as billboards by ParticleSystemRenderer.
#ifndef CRAB_PARTICLES_H
#define CRAB_PARTICLES_H

#include "../render/renderer2d.h"

namespace crab {

// Unity MinMaxCurve
struct MinMaxCurve {
    int mode;           // 0 constant, 1 curve, 2 random between curves, 3 random between constants
    float scalar, minScalar;
    std::vector<float> maxKeys, minKeys;   // flattened (time, value, inSlope, outSlope)
    MinMaxCurve() : mode(0), scalar(0), minScalar(0) {}
    void load(const Node& n);
    float evaluate(float t, float rnd) const;   // t = normalized time, rnd in [0,1]
};

// Unity MinMaxGradient
struct MinMaxGradient {
    int mode;           // 0 color, 1 gradient, 2 random between colors, 3 random between gradients, 4 random color
    Color minColor, maxColor;
    struct GKey { float t; float v[4]; };
    std::vector<GKey> maxColorKeys, maxAlphaKeys, minColorKeys, minAlphaKeys;
    MinMaxGradient() : mode(0) {}
    void load(const Node& n);
    Color evaluate(float t, float rnd) const;
};

class ParticleSystemRenderer;

class ParticleSystem : public Component {
    CRAB_DECLARE_COMPONENT(ParticleSystem)
public:
    ParticleSystem();
    void load(LoadContext& ctx, const Node& d);
    void onEnable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }

    void Play(bool withChildren = true);
    void Stop(bool withChildren = true, bool clear = false);
    void Clear();
    void Emit(int count);
    bool isPlaying() const { return m_playing; }
    bool isAlive() const { return m_playing || !m_particles.empty(); }
    u32 particleCount() const { return (u32)m_particles.size(); }

    struct Particle {
        Vec3 pos, vel;
        float age, lifetime;
        float size, rotation, angularVel;
        Color color;
        float rnd;
    };
    const std::vector<Particle>& particles() const { return m_particles; }
    bool worldSpace() const { return m_simSpace == 1; }

    // serialized
    float duration;
    bool looping;
    bool playOnAwake;
    MinMaxCurve startDelay, startLifetime, startSpeed, startSize, startRotation;
    MinMaxGradient startColor;
    float gravityModifier;
    int maxParticles;
    MinMaxCurve rateOverTime;
    struct Burst { float time; MinMaxCurve count; int cycles; float interval; float probability; };
    std::vector<Burst> bursts;
    int shapeType;
    float shapeRadius, shapeAngle, shapeArc, shapeRadiusThickness;
    Vec3 shapeRotation, shapePosition, shapeScale;
    bool sizeEnabled, colorEnabled, forceEnabled, limitEnabled, rotationEnabled;
    MinMaxCurve sizeOverLifetime, rotationOverLifetime;
    MinMaxGradient colorOverLifetime;
    MinMaxCurve forceX, forceY;
    bool forceWorld;
    MinMaxCurve limitMagnitude;
    float limitDampen;
    int stopAction;    // 0 none, 1 disable, 2 destroy, 3 callback
private:
    void spawn(int n);
    std::vector<Particle> m_particles;
    bool m_playing;
    float m_time;
    float m_delayLeft;
    float m_emitAccum;
    std::vector<int> m_burstFired;
    int m_simSpace;
};

class ParticleSystemRenderer : public Renderer {
    CRAB_DECLARE_COMPONENT(ParticleSystemRenderer)
public:
    ParticleSystemRenderer() : m_system(0), m_maxSize(0.5f) {}
    void load(LoadContext& ctx, const Node& d);
    void draw(SpriteBatch& b);
    bool getBounds(Vec2& mn, Vec2& mx) const;
private:
    ParticleSystem* system() const;
    mutable ParticleSystem* m_system;
    float m_maxSize;
};

void register_particle_components();

} // namespace crab

#endif
