#include "seeds.h"
#include "../../../engine/third_party/FastNoiseLite.h"

namespace crab {

int round_half_even(double v) {
    double f = floor(v);
    double r = v - f;
    if (r > 0.5) return (int)f + 1;
    if (r < 0.5) return (int)f;
    return ((s64)f % 2 == 0) ? (int)f : (int)f + 1;
}

// ------------------------------------------------------------------ RunSeed
RunSeed::RunSeed() {
    for (int i = 0; i < LENGTH; ++i) values[i] = 0;
}

// C#: Seed.GenerateRandomSeed
RunSeed RunSeed::random() {
    RunSeed s;
    for (int i = 0; i < LENGTH; ++i) s.values[i] = Random::range(0, 16);
    return s;
}

bool RunSeed::fromString(const char* str, RunSeed& out) {
    int n = 0;
    for (const char* p = str; *p && n < LENGTH; ++p) {
        char c = *p;
        int v;
        if (c >= '0' && c <= '9') v = c - '0';
        else if (c >= 'A' && c <= 'F') v = c - 'A' + 10;
        else if (c >= 'a' && c <= 'f') v = c - 'a' + 10;
        else continue;
        out.values[n++] = v;
    }
    return n == LENGTH;
}

// C#: Seed.GenerateSeedAsString, Seed.GetHexCharFromIntValue
std::string RunSeed::toString() const {
    std::string s;
    static const char* hex = "0123456789ABCDEF";
    for (int i = 0; i < LENGTH; ++i) {
        if (i && i % 4 == 0) s += '-';
        s += hex[values[i] & 15];
    }
    return s;
}

RunSeed& RunSeed::current() {
    static RunSeed s = RunSeed::random();
    return s;
}

// ------------------------------------------------------------------ DotNetRandom
static const int MBIG = 0x7FFFFFFF;
static const int MSEED = 161803398;

DotNetRandom::DotNetRandom(int seed) { reset(seed); }

void DotNetRandom::reset(int seed) {
    int subtraction = (seed == (int)0x80000000) ? MBIG : (seed < 0 ? -seed : seed);
    int mj = MSEED - subtraction;
    m_seedArray[55] = mj;
    int mk = 1;
    for (int i = 1; i < 55; i++) {
        int ii = (21 * i) % 55;
        m_seedArray[ii] = mk;
        mk = mj - mk;
        if (mk < 0) mk += MBIG;
        mj = m_seedArray[ii];
    }
    for (int k = 1; k < 5; k++) {
        for (int i = 1; i < 56; i++) {
            m_seedArray[i] -= m_seedArray[1 + (i + 30) % 55];
            if (m_seedArray[i] < 0) m_seedArray[i] += MBIG;
        }
    }
    m_inext = 0;
    m_inextp = 21;
}

int DotNetRandom::sample() {
    int locINext = m_inext + 1;
    if (locINext >= 56) locINext = 1;
    int locINextp = m_inextp + 1;
    if (locINextp >= 56) locINextp = 1;
    int retVal = m_seedArray[locINext] - m_seedArray[locINextp];
    if (retVal == MBIG) retVal--;
    if (retVal < 0) retVal += MBIG;
    m_seedArray[locINext] = retVal;
    m_inext = locINext;
    m_inextp = locINextp;
    return retVal;
}

int DotNetRandom::next() { return sample(); }
double DotNetRandom::nextDouble() { return sample() * (1.0 / MBIG); }
int DotNetRandom::next(int maxExclusive) { return (int)(nextDouble() * maxExclusive); }

int DotNetRandom::next(int lo, int hi) {
    s64 range = (s64)hi - lo;
    if (range <= (s64)MBIG) return (int)(nextDouble() * range) + lo;
    // large range path
    int result = sample();
    bool negative = (sample() % 2 == 0);
    if (negative) result = -result;
    double d = result;
    d += (MBIG - 1);
    d /= 2.0 * MBIG - 1;
    return (int)((s64)(d * range) + lo);
}

// ------------------------------------------------------------------ seed driven values
// C#: ASeedDrivenValue.GenerateSummedSeedRandomBasedOnIntPositions
int seed_summed_positions(const RunSeed& seed, const int* idx, int count, int a, int b) {
    int sum = 0;
    for (int i = 0; i < count; ++i) {
        int p = idx[i] % RunSeed::LENGTH;
        if (p < 0) p = 0;
        sum += ((seed.values[p] + a) * (i + b)) << (i & 31);
    }
    return sum;
}

// C#: ASeedDrivenRandomValue.get_Random (the System.Random it draws from)
void SeedIndexRandom::init(const RunSeed& seed, const int* indices, int count) {
    m_rand.reset(seed_summed_positions(seed, indices, count, 5, 14));
}

DeterministicNoise::DeterministicNoise() : m_noise(0) {}
DeterministicNoise::~DeterministicNoise() { delete m_noise; }

// C#: FastNoiseData.GenerateFastNoise
void DeterministicNoise::init(const Node& d, const RunSeed& seed, float mult, const int* idx, int count) {
    static const Key kType("_noiseType"), kFreq("_frequency"), kFT("_fractalType"), kOct("_fractalOctaves"),
        kLac("_fractalLacunarity"), kGain("_fractalGain"), kWS("_weightedStrength"), kPP("_pingPongStrength"),
        kDist("_distanceFunction"), kRet("_returnType"), kJit("_jitter");
    delete m_noise;
    m_noise = new FastNoiseLite();
    int s = seed_summed_positions(seed, idx, count, 2, -4);
    int noiseSeed = round_half_even((double)((float)(s << 2) * mult));
    m_noise->SetSeed(noiseSeed);
    m_noise->SetNoiseType((FastNoiseLite::NoiseType)d[kType].asInt());
    m_noise->SetFrequency(d[kFreq].asFloat(0.01f));
    m_noise->SetFractalType((FastNoiseLite::FractalType)d[kFT].asInt());
    m_noise->SetFractalOctaves(d[kOct].asInt(3));
    m_noise->SetFractalLacunarity(d[kLac].asFloat(2.0f));
    m_noise->SetFractalGain(d[kGain].asFloat(0.5f));
    m_noise->SetFractalWeightedStrength(d[kWS].asFloat());
    m_noise->SetFractalPingPongStrength(d[kPP].asFloat(2.0f));
    m_noise->SetCellularDistanceFunction((FastNoiseLite::CellularDistanceFunction)d[kDist].asInt(1));
    m_noise->SetCellularReturnType((FastNoiseLite::CellularReturnType)d[kRet].asInt(1));
    m_noise->SetCellularJitter(d[kJit].asFloat(1.0f));
}

float DeterministicNoise::noiseFullRange(int x, int y) const {
    return m_noise ? m_noise->GetNoise((float)x, (float)y) : 0.0f;
}

// C#: FastPerlinNoise_FullyDeterministicSeedValue.GetNoise_Clamp01
float DeterministicNoise::noiseClamp01(int x, int y) const {
    if (!m_noise) return 0;
    return clamp01((m_noise->GetNoise((float)x + 0.0112f, (float)y + 0.001f) + 1.0f) * 0.5f);
}

// C#: FastNoiseLite.GetNoise_Clamp01
float DeterministicNoise::rawNoiseClamp01(float x, float y) const {
    if (!m_noise) return 0;
    return clamp01((m_noise->GetNoise(x, y) + 1.0f) * 0.5f);
}

static float wrap_provider_pos(float p) {
    if (fabsf(p) < 10000.0f) return p;
    return fmodf(p, 10000.0f) + (p - floorf(p));
}

// C#: FastPerlinNoise_FullyDeterministicSeedValue.AsRandomFloatProvider, FastPerlinNoise_FullyDeterministicSeedValue.AsRandomIntProvider
DeterministicNoise::Provider::Provider(const DeterministicNoise* n, int x, int y, float baseOffset) : m_n(n) {
    float scale = crab_max(1.0f, fabsf(baseOffset));
    m_x = wrap_provider_pos(scale * ((float)x + 0.013f));
    m_y = wrap_provider_pos(scale * ((float)y + 0.031f));
}

int DeterministicNoise::Provider::nextInt() { return round_half_even((double)(nextFloat() * 2.1474836e+09f)); }

int DeterministicNoise::Provider::nextInt(int maxExclusive) { return round_half_even((double)(nextFloat() * (float)(maxExclusive - 1))); }

float DeterministicNoise::noiseClamp01f(float x, float y) const {
    if (!m_noise) return 0;
    return clamp01((m_noise->GetNoise(x + 0.0112f, y + 0.001f) + 1.0f) * 0.5f);
}


// C#: FastPerlinNoise_FullyDeterministicSeedValue.GetVariationAtPosition
int DeterministicNoise::variationAt(int x, int y, int n) const {
    if (n <= 1) return 0;
    float v = noiseClamp01(x, y);
    return crab_clamp(round_half_even((double)(v * (float)(n - 1))), 0, n - 1);
}

int pick_weighted(const float* w, int n, IRandomFloatProvider& rnd) {
    float total = 0;
    for (int i = 0; i < n; ++i) total += crab_max(0.0f, w[i]);
    if (total <= 0) return -1;
    float r = rnd.nextFloat(0.0f, total);
    float acc = 0;
    for (int i = 0; i < n; ++i) {
        if (w[i] <= 0) continue;
        acc += w[i];
        if (acc >= r) return i;
    }
    for (int i = n - 1; i >= 0; --i)
        if (w[i] > 0) return i;
    return -1;
}

void HeatAndHumidity::init(const RunSeed& seed, int ext) {
    extinctionLevel = ext;
    int s = 0;
    for (int i = 0; i < 6; ++i) s = ((seed.values[i] + 1) << ((12 - i) & 31)) + s * 2;
    s += ext * 3;
    DotNetRandom r(s);
    float heat = (float)r.nextDouble() * 19000.195f - 9000.274f;
    float hum = (float)r.nextDouble() * 19000.195f - 9000.274f;
    // avoid integer coordinates (Perlin noise is 0 on lattice points)
    if (fabsf(floorf(heat + 0.5f) - heat) <= 1e-45f) heat += (float)r.nextDouble() * 0.6658f + 0.1234f;
    if (fabsf(floorf(hum + 0.5f) - hum) <= 1e-45f) hum += (float)r.nextDouble() * 0.6658f + 0.1234f;
    heatSeed = heat;
    humiditySeed = hum;
}

} // namespace crab
