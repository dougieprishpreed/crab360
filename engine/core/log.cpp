#include "base.h"
#if defined(_WIN32)
#  include <windows.h>
#endif
#if defined(CRAB_XSDK)
#  include <fcntl.h>
#  include <pthread.h>
#  include <time.h>
#  include <unistd.h>
#  include <xsdk/thread.h>
#endif

namespace crab {

const char* volatile g_mainStage = "";

#if defined(CRAB_XSDK)
// The console: crab360.log beside the XEX (game:\, the current directory), rewritten each start. The log sits on
// the USB drive the game streams its packs from, which serves one request at a time, and a write flushed per line
// held the drive (and the thread writing) ~10 ms a line in the other xSDK ports. So lines go to a 1 MB ring, and a
// thread of the log's own writes them out while the main loop's frames have stopped for 150 ms (loads, stalls, a
// hang: the watchdog's lines are written then), when 512 KB wait, at least every 30 s, and at log_flush (the exit).
// Before log_watch_frames (start-up) each line is written at once. A full ring drops lines and says how many.
// stdout would go to xsdk's own default.log too, so it isn't written as well.
namespace {

enum { RING = 1 << 20, WRITE_AT = 512 << 10 };
char g_ring[RING];
volatile u32 g_head = 0, g_tail = 0;            // bytes ever added / ever written (positions mod RING)
volatile u32 g_dropped = 0;
volatile int g_ringLock = 0, g_writeLock = 0;
int g_fd = -2;                                    // -2: not opened yet, -1: no log file
const volatile int* g_frame = 0;
bool g_thread = false;

void spin_lock(volatile int* l) {
    while (__sync_lock_test_and_set(l, 1))
        while (*l) {
        }
}
bool try_lock(volatile int* l, int tries) {
    for (int i = 0; i < tries; ++i)
        if (!*l && !__sync_lock_test_and_set(l, 1)) return true;
    return false;
}
void unlock(volatile int* l) { __sync_lock_release(l); }

void open_log() {
    if (g_fd == -2) g_fd = open("crab360.log", O_WRONLY | O_CREAT | O_TRUNC, 0666);
}

// adds a line to the ring (false: no room, dropped); the caller holds g_ringLock
bool put(const char* s, u32 n) {
    if (g_head - g_tail + n > (u32)RING) {
        ++g_dropped;
        return false;
    }
    u32 at = g_head % RING;
    u32 first = n < (u32)RING - at ? n : (u32)RING - at;
    memcpy(g_ring + at, s, first);
    memcpy(g_ring, s + first, n - first);
    __sync_synchronize();
    g_head += n;
    return true;
}

// writes what the ring holds (one writer at a time; the caller holds g_writeLock), then (sync) has the drive keep it
void write_out(bool sync) {
    open_log();
    u32 tail = g_tail, head = g_head;
    if (g_dropped) {
        char note[64];
        crab_snprintf(note, sizeof(note), "log: %u lines dropped (the ring was full)\n", (u32)g_dropped);
        g_dropped = 0;
        if (g_fd >= 0) write(g_fd, note, strlen(note));
    }
    if (head == tail) return;
    while (tail != head) {
        u32 at = tail % RING;
        u32 n = head - tail < (u32)RING - at ? head - tail : (u32)RING - at;
        if (g_fd >= 0) write(g_fd, g_ring + at, n);
        tail += n;
    }
    __sync_synchronize();
    g_tail = tail;
    if (sync && g_fd >= 0) fsync(g_fd);
}

double now_s() {
    timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return (double)t.tv_sec + (double)t.tv_nsec * 1e-9;
}

void* writer_thread(void*) {
    xsdk_thread_move(5);
    int lastFrame = *g_frame;
    double lastFrameAt = now_s(), lastWrite = lastFrameAt;
    for (;;) {
        timespec ts = { 0, 50000000 };
        nanosleep(&ts, 0);
        double t = now_s();
        int f = *g_frame;
        if (f != lastFrame) {
            lastFrame = f;
            lastFrameAt = t;
        }
        u32 waiting = g_head - g_tail;
        if (!waiting && !g_dropped) continue;
        if (t - lastFrameAt >= 0.15 || waiting >= (u32)WRITE_AT || t - lastWrite >= 30.0) {
            spin_lock(&g_writeLock);
            write_out(true);
            unlock(&g_writeLock);
            lastWrite = t;
        }
    }
    return 0;
}

} // namespace

void log_watch_frames(const volatile int* frame) {
    if (g_thread || !frame) return;
    g_frame = frame;
    pthread_t t;
    if (pthread_create(&t, 0, writer_thread, 0) == 0) {
        pthread_detach(t);
        g_thread = true;
    }
}

void log_flush() {
    spin_lock(&g_writeLock);
    write_out(true);
    unlock(&g_writeLock);
}

void log_emergency(const char* line) {
    if (try_lock(&g_ringLock, 1000000)) {
        put(line, (u32)strlen(line));
        unlock(&g_ringLock);
    }
    if (try_lock(&g_writeLock, 1000000)) {
        write_out(true);
        unlock(&g_writeLock);
    }
}
#else
void log_watch_frames(const volatile int*) {}
void log_flush() {}
void log_emergency(const char* line) { log_printf("%s", line); }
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
    spin_lock(&g_ringLock);
    put(buf, (u32)strlen(buf));
    unlock(&g_ringLock);
    if (!g_thread) {
        // start-up: written at once, as fflush did (no drive sync a line)
        spin_lock(&g_writeLock);
        write_out(false);
        unlock(&g_writeLock);
    }
    return;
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
    log_flush();
    abort();
}

} // namespace crab
