#include "base.h"
#if defined(CRAB_X360)
#  include <xtl.h>
#elif defined(_WIN32)
#  include <windows.h>
#endif

namespace crab {

const char* volatile g_mainStage = "";

#if defined(CRAB_X360)
// Also written to game:\crab360.log (next to the xex) so a console without a debugger
// (no xbWatson) still leaves a log.  Flushed per line so it survives a crash.
static FILE* log_file() {
    static FILE* f = 0;
    static bool tried = false;
    if (!tried) {
        tried = true;
        f = fopen("game:\\crab360.log", "w");
    }
    return f;
}
#endif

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
#if defined(CRAB_X360)
    if (FILE* f = log_file()) { fputs(buf, f); fflush(f); }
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
