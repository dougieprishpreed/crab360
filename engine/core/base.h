// Basic types, platform detection and helpers.
// The engine is written in C++03 so that it builds with the Xbox 360 XDK
// compiler (Visual Studio 2010 toolset) as well as with modern compilers.
#ifndef CRAB_BASE_H
#define CRAB_BASE_H

#include <stddef.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>

#if defined(_XBOX)
#  define CRAB_X360 1
#  define CRAB_BIG_ENDIAN 1
#elif defined(__BYTE_ORDER__) && __BYTE_ORDER__ == __ORDER_BIG_ENDIAN__
#  define CRAB_BIG_ENDIAN 1
#elif defined(__BIG_ENDIAN__) || defined(__PPC__) || defined(__ppc__)
#  define CRAB_BIG_ENDIAN 1
#endif

#if defined(_WIN32) && !defined(CRAB_X360)
#  define CRAB_WIN32 1
#endif

#if defined(_MSC_VER)
typedef signed __int8 s8;
typedef unsigned __int8 u8;
typedef signed __int16 s16;
typedef unsigned __int16 u16;
typedef signed __int32 s32;
typedef unsigned __int32 u32;
typedef signed __int64 s64;
typedef unsigned __int64 u64;
#  define CRAB_FORCEINLINE __forceinline
#  define CRAB_NOINLINE __declspec(noinline)
#  define crab_snprintf _snprintf
#  define crab_vsnprintf _vsnprintf
#else
#  include <stdint.h>
typedef int8_t s8;
typedef uint8_t u8;
typedef int16_t s16;
typedef uint16_t u16;
typedef int32_t s32;
typedef uint32_t u32;
typedef int64_t s64;
typedef uint64_t u64;
#  define CRAB_FORCEINLINE inline __attribute__((always_inline))
#  define CRAB_NOINLINE __attribute__((noinline))
#  define crab_snprintf snprintf
#  define crab_vsnprintf vsnprintf
#endif

#define CRAB_ARRAY_COUNT(a) (sizeof(a) / sizeof((a)[0]))

namespace crab {

void log_printf(const char* fmt, ...);
void fatal_error(const char* file, int line, const char* fmt, ...);
// The console holds log lines in memory during play and writes them while frames stop (loads, stalls), at
// least every 30 s, and at log_flush (engine/core/log.cpp). log_watch_frames gives it the main loop's frame
// counter; until then each line is written at once. Both do nothing on the PC, which writes each line.
void log_watch_frames(const volatile int* frame);
void log_flush();
// For a CPU fault handler: the line goes to the log and the log to the drive without waiting on a lock the
// faulting thread may hold (the line is dropped then).
void log_emergency(const char* line);

#define CRAB_LOG(...) ::crab::log_printf(__VA_ARGS__)

// What the main thread is doing, for the test watchdog (platform_start_watchdog) to report when a frame hangs.
// The game loop sets the coarse stage; calls that can block (GPU waits...) mark themselves with StageScope.
extern const char* volatile g_mainStage;
struct StageScope {
    const char* prev;
    explicit StageScope(const char* s) : prev(g_mainStage) { g_mainStage = s; }
    ~StageScope() { g_mainStage = prev; }
};
#define CRAB_FATAL(...) ::crab::fatal_error(__FILE__, __LINE__, __VA_ARGS__)
#ifdef NDEBUG
#  define CRAB_ASSERT(x) ((void)0)
#else
#  define CRAB_ASSERT(x) do { if (!(x)) ::crab::fatal_error(__FILE__, __LINE__, "assert: %s", #x); } while (0)
#endif

// --- little-endian loads (data files are little-endian) -------------------
CRAB_FORCEINLINE u16 load_le16(const void* p) {
    const u8* b = (const u8*)p;
    return (u16)(b[0] | (b[1] << 8));
}
CRAB_FORCEINLINE u32 load_le32(const void* p) {
    const u8* b = (const u8*)p;
    return (u32)b[0] | ((u32)b[1] << 8) | ((u32)b[2] << 16) | ((u32)b[3] << 24);
}
CRAB_FORCEINLINE s32 load_les32(const void* p) { return (s32)load_le32(p); }
CRAB_FORCEINLINE u64 load_le64(const void* p) {
    return (u64)load_le32(p) | ((u64)load_le32((const u8*)p + 4) << 32);
}
CRAB_FORCEINLINE float load_lef32(const void* p) {
    u32 v = load_le32(p);
    float f;
    memcpy(&f, &v, 4);
    return f;
}
CRAB_FORCEINLINE double load_lef64(const void* p) {
    u64 v = load_le64(p);
    double d;
    memcpy(&d, &v, 8);
    return d;
}
// --- little-endian stores (save files are written little-endian on every platform)
CRAB_FORCEINLINE void store_le16(void* p, u16 v) {
    u8* b = (u8*)p;
    b[0] = (u8)v; b[1] = (u8)(v >> 8);
}
CRAB_FORCEINLINE void store_le32(void* p, u32 v) {
    u8* b = (u8*)p;
    b[0] = (u8)v; b[1] = (u8)(v >> 8); b[2] = (u8)(v >> 16); b[3] = (u8)(v >> 24);
}
CRAB_FORCEINLINE void store_lef32(void* p, float f) {
    u32 v;
    memcpy(&v, &f, 4);
    store_le32(p, v);
}
CRAB_FORCEINLINE u32 bswap32(u32 v) {
    return (v >> 24) | ((v >> 8) & 0xFF00) | ((v << 8) & 0xFF0000) | (v << 24);
}
CRAB_FORCEINLINE u16 bswap16(u16 v) { return (u16)((v >> 8) | (v << 8)); }

template <class T> CRAB_FORCEINLINE T crab_min(T a, T b) { return a < b ? a : b; }
template <class T> CRAB_FORCEINLINE T crab_max(T a, T b) { return a > b ? a : b; }
template <class T> CRAB_FORCEINLINE T crab_clamp(T v, T lo, T hi) { return v < lo ? lo : (v > hi ? hi : v); }
template <class T> CRAB_FORCEINLINE void crab_swap(T& a, T& b) { T t = a; a = b; b = t; }

// Non-copyable helper
class NonCopyable {
protected:
    NonCopyable() {}
private:
    NonCopyable(const NonCopyable&);
    NonCopyable& operator=(const NonCopyable&);
};

} // namespace crab

#endif
