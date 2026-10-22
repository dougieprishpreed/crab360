// SeededRandom.* port: run seeds, .NET-compatible System.Random, seed-driven values and
// FastNoiseLite based deterministic noise used by the map generator.
#ifndef CRAB_MAPGEN_SEEDS_H
#define CRAB_MAPGEN_SEEDS_H

#include "../../core/csharp.h"
#include <string>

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
    void init(const RunSeed& seed, const int* indices, int count, int salt = 0);
    // exactly SeedIndexBased_SeedDrivenRandomValue.GenerateSeedForRandom: the summed digits with variators 5 and 14
    void initSeedIndexBased(const RunSeed& seed, const int* indices, int count);
    float nextFloat() { return (float)m_rand.nextDouble(); }
    float nextFloat(float maxInclusive) { return (float)m_rand.nextDouble() * maxInclusive; }
    float nextFloat(float lo, float hi) { return lo + (float)m_rand.nextDouble() * (hi - lo); }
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
    int variationAt(int x, int y, int numVariations) const;
    bool valid() const { return m_noise != 0; }

    // Position-bound provider (AsRandomFloatProvider / AsRandomIntProvider): returns the
    // same deterministic value for a given position every call.
    class Provider : public IRandomFloatProvider, public IRandomIntProvider {
    public:
        Provider(const DeterministicNoise* n, float x, float y) : m_n(n), m_x(x), m_y(y) {}
        float nextFloat() { return m_n->noiseClamp01f(m_x + 0.0012f - 0.0112f, m_y + 0.0005f - 0.001f); }
        int nextInt(int maxExclusive) {
            int v = (int)floorf(nextFloat() * maxExclusive);
            return crab_clamp(v, 0, crab_max(0, maxExclusive - 1));
        }
    private:
        const DeterministicNoise* m_n;
        float m_x, m_y;
    };
    Provider provider(int x, int y, float offset = 0) const { return Provider(this, x + offset, y + offset); }
private:
    FastNoiseLite* m_noise;
};

// Helpers.ChanceHelpers.PickFromFloatWeightedChances: returns index or -1
int pick_weighted(const float* weights, int count, IRandomFloatProvider& rnd);
// SeededRandom.ShuffleHelper.ShuffleDeterministic (Fisher-Yates)
template <class T> void shuffle_deterministic(std::vector<T>& v, IRandomIntProvider& rnd) {
    for (int i = (int)v.size() - 1; i > 0; --i) {
        int j = rnd.nextInt(i + 1);
        crab_swap(v[i], v[j]);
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
