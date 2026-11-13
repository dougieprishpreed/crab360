// --profile zones: time summed per named piece of code, logged with the frame summary (game.cpp).
//   CRAB_PERF_ZONE("physics: callbacks");     // times the rest of the enclosing scope
// Off (one branch) unless g_perfZones is set.
#ifndef CRAB_PERF_H
#define CRAB_PERF_H

#include "base.h"
#include "../platform/platform.h"

namespace crab {

struct PerfZone {
    const char* name;
    double ms;
    u32 calls;
    PerfZone* next;
    explicit PerfZone(const char* n);
};

extern bool g_perfZones;
PerfZone* perf_zones();          // the list of zones met so far

struct PerfScope {
    PerfZone* z;
    double t0;
    explicit PerfScope(PerfZone& zone) : z(g_perfZones ? &zone : 0), t0(z ? platform_time() : 0) {}
    ~PerfScope() {
        if (!z) return;
        z->ms += (platform_time() - t0) * 1000.0;
        ++z->calls;
    }
};

#define CRAB_PERF_CAT2(a, b) a##b
#define CRAB_PERF_CAT(a, b) CRAB_PERF_CAT2(a, b)
#define CRAB_PERF_ZONE(name)                                          \
    static ::crab::PerfZone CRAB_PERF_CAT(s_perfZone, __LINE__)(name); \
    ::crab::PerfScope CRAB_PERF_CAT(s_perfScope, __LINE__)(CRAB_PERF_CAT(s_perfZone, __LINE__))

} // namespace crab

#endif
