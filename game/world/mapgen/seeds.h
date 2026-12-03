// SeededRandom.* port: run seeds, .NET-compatible System.Random, seed-driven values and
// FastNoiseLite based deterministic noise used by the map generator.
#ifndef CRAB_MAPGEN_SEEDS_H
#define CRAB_MAPGEN_SEEDS_H

#include "../../core/csharp.h"
#include <string>
#include <float.h>

class FastNoiseLite;

namespace crab {

// SeededRandom.Seed: 12 hex digits (0..15)
struct RunSeed {
    enum { LENGTH = 12 };
    int values[LENGTH];
    RunSeed();
    static RunSeed random();
    static bool fromString(const char* s, RunSeed& out);
    std::string toString() const;      // "XXXX-XXXX-XXXX"
    // The seed of the run being generated (RuntimeDataManager._runData._intendedRunSeed)
    static RunSeed& current();
};

// Bit-exact port of .NET's legacy System.Random(int seed) (Knuth subtractive generator)
class DotNetRandom {
public:
    explicit DotNetRandom(int seed = 0);
    void reset(int seed);
    int next();                         // [0, int.MaxValue)
    int next(int maxExclusive);
    int next(int minInclusive, int maxExclusive);
    double nextDouble();
private:
    int sample();
    int m_seedArray[56];
    int m_inext, m_inextp;
};

// Provider interfaces (SeededRandom.IRandomFloatProvider / IRandomIntProvider)
class IRandomFloatProvider {
public:
    virtual ~IRandomFloatProvider() {}
    virtual float nextFloat() = 0;                 // [0,1]
    virtual float nextFloat(float maxInclusive) { return nextFloat() * maxInclusive; }
    virtual float nextFloat(float lo, float hi) { return lo + nextFloat() * (hi - lo); }
};

class IRandomIntProvider {
public:
    virtual ~IRandomIntProvider() {}
    virtual int nextInt(int maxExclusive) = 0;
    virtual int nextInt(int lo, int hiExclusive) { return lo + nextInt(hiExclusive - lo); }
};

int seed_summed_positions(const RunSeed& seed, const int* indices, int count, int variatorA, int variatorB);

// SeedIndexBased_SeedDrivenRandomValue: System.Random seeded from chosen seed digits
class SeedIndexRandom : public IRandomFloatProvider, public IRandomIntProvider {
public:
    SeedIndexRandom() : m_rand(0) {}
    // GenerateSeedForRandom: the summed seed digits at the placement indices (variators 5 and 14)
    void init(const RunSeed& seed, const int* indices, int count);
    // GetNextFloat(): NextDouble scaled to float.MaxValue, as in the game
    // C#: SeedIndexBased_SeedDrivenRandomValue.GetNextFloat, SeedIndexBased_SeedDrivenRandomValue.GetNextInt, ASeedDrivenRandomValue.DoGetNextFloat, ASeedDrivenRandomValue.DoGetNextInt
    float nextFloat() { return (float)m_rand.nextDouble() * FLT_MAX; }
    float nextFloat(float maxInclusive) { return (float)m_rand.nextDouble() * maxInclusive; }
    float nextFloat(float lo, float hi) { return (float)m_rand.nextDouble() * (hi - lo) + lo; }
    int nextInt() { return m_rand.next(); }
    int nextInt(int maxExclusive) { return maxExclusive <= 0 ? 0 : m_rand.next(maxExclusive); }
    int nextInt(int lo, int hiExclusive) { return hiExclusive <= lo ? lo : m_rand.next(lo, hiExclusive); }
private:
    DotNetRandom m_rand;
};

// FastPerlinNoise_FullyDeterministicSeedValue
class DeterministicNoise {
public:
    DeterministicNoise();
    ~DeterministicNoise();
    // noiseData: World.MapGeneration.FastNoiseData node
    void init(const Node& noiseData, const RunSeed& seed, float seedBaseMultiplier, const int* indices, int count);
    float noiseFullRange(int x, int y) const;
    float noiseClamp01(int x, int y) const;
    float noiseClamp01f(float x, float y) const;
    float rawNoiseClamp01(float x, float y) const;          // FastNoiseLite.GetNoise_Clamp01 (no offsets)
    int variationAt(int x, int y, int numVariations) const;
    bool valid() const { return m_noise != 0; }

    // InternalPerlinNoise_IntAndFloatRandGenerator (AsRandomFloatProvider / AsRandomIntProvider): one noise sample at
    // max(1, |baseOffset|) * (x + 0.013, y + 0.031), the same value every call
    class Provider : public IRandomFloatProvider, public IRandomIntProvider {
    public:
        Provider(const DeterministicNoise* n, int x, int y, float baseOffset);
        float nextFloat() { return m_n->rawNoiseClamp01(m_x + 0.0012f, m_y + 0.0005f); }
        float nextFloat(float maxInclusive) { return nextFloat() * maxInclusive; }
        float nextFloat(float lo, float hi) { return nextFloat() * (hi - lo) + lo; }
        int nextInt();
        int nextInt(int maxExclusive);                      // rounds the sample over [0, max - 1]
        int nextInt(int lo, int hiExclusive) { return nextInt(hiExclusive - lo) + lo; }
    private:
        const DeterministicNoise* m_n;
        float m_x, m_y;
    };
    Provider provider(int x, int y, float baseOffset = 0) const { return Provider(this, x, y, baseOffset); }
private:
    FastNoiseLite* m_noise;
};

// Math.Round / Mathf.RoundToInt: halves to even
int round_half_even(double v);

// Helpers.ChanceHelpers.PickFromFloatWeightedChances: a draw over [0, total of the positive weights], the first positive
// weight whose running total reaches it; -1 when no weight is positive
int pick_weighted(const float* weights, int count, IRandomFloatProvider& rnd);
// SeededRandom.ShuffleHelper.ShuffleDeterministic: every index swaps with a draw over the whole list
template <class T> void shuffle_deterministic(std::vector<T>& v, IRandomIntProvider& rnd) {
    int n = (int)v.size();
    for (int i = 0; i < n; ++i) {
        int j = rnd.nextInt(n);
        if (j != i) crab_swap(v[i], v[j]);
    }
}

// HeatAndHumidity_SeedDrivenRandomValue
struct HeatAndHumidity {
    float heatSeed, humiditySeed;
    int extinctionLevel;
    void init(const RunSeed& seed, int extinctionLevel);
};

} // namespace crab

#endif
