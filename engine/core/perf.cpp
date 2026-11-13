#include "perf.h"

namespace crab {

bool g_perfZones = false;
static PerfZone* s_first = 0;

PerfZone::PerfZone(const char* n) : name(n), ms(0), calls(0), next(s_first) { s_first = this; }

PerfZone* perf_zones() { return s_first; }

} // namespace crab
