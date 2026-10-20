// Noise helpers: Unity Mathf.PerlinNoise replacement (classic improved Perlin noise,
// normalised like Unity's to roughly [0,1]).
#ifndef CRAB_NOISE_H
#define CRAB_NOISE_H
namespace crab {
float unity_perlin_noise(float x, float y);
}
#endif
