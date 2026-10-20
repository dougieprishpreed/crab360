#include "base.h"
#if defined(CRAB_X360)
#  include <xtl.h>
#elif defined(_WIN32)
#  include <windows.h>
#endif

namespace crab {

void log_printf(const char* fmt, ...) {
    char buf[2048];
    va_list ap;
    va_start(ap, fmt);
    crab_vsnprintf(buf, sizeof(buf) - 1, fmt, ap);
    va_end(ap);
    buf[sizeof(buf) - 1] = 0;
#if defined(CRAB_X360) || defined(_WIN32)
    OutputDebugStringA(buf);
#endif
    fputs(buf, stdout);
    fflush(stdout);
}

void fatal_error(const char* file, int line, const char* fmt, ...) {
    char buf[2048];
    va_list ap;
    va_start(ap, fmt);
    crab_vsnprintf(buf, sizeof(buf) - 1, fmt, ap);
    va_end(ap);
    buf[sizeof(buf) - 1] = 0;
    log_printf("FATAL %s:%d: %s\n", file, line, buf);
#if defined(CRAB_X360)
    DebugBreak();
#endif
    abort();
}

} // namespace crab
