#include "base.h"
#if defined(_WIN32)
#  include <windows.h>
#endif

namespace crab {

const char* volatile g_mainStage = "";

#if defined(CRAB_XSDK)
// The console: crab360.log beside the XEX (game:\, the current directory), rewritten each start and flushed per
// line, so a session that ends in a crash or a hang still leaves its log (xsdk has no fault handler: the log just
// stops). stdout would go to xsdk's own default.log too, so it isn't written as well.
static FILE* log_file() {
    static FILE* f = 0;
    static bool tried = false;
    if (!tried) {
        tried = true;
        f = fopen("crab360.log", "w");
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
#if defined(_WIN32)
    OutputDebugStringA(buf);
#endif
#if defined(CRAB_XSDK)
    if (FILE* f = log_file()) {
        fputs(buf, f);
        fflush(f);
        return;
    }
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
    abort();
}

} // namespace crab
