// Internal interfaces between the audio engine (game thread) and the mixer.
#ifndef CRAB_AUDIO_INTERNAL_H
#define CRAB_AUDIO_INTERNAL_H

#include "audio.h"

#if defined(CRAB_X360)
#  include <xtl.h>
#elif defined(_WIN32)
#  include <windows.h>
#else
#  include <pthread.h>
#endif

namespace crab {
namespace audio {

class Mutex : NonCopyable {
public:
#if defined(CRAB_X360) || defined(_WIN32)
    Mutex() { InitializeCriticalSection(&m_cs); }
    ~Mutex() { DeleteCriticalSection(&m_cs); }
    void lock() { EnterCriticalSection(&m_cs); }
    void unlock() { LeaveCriticalSection(&m_cs); }
private:
    CRITICAL_SECTION m_cs;
#else
    Mutex() { pthread_mutex_init(&m_m, 0); }
    ~Mutex() { pthread_mutex_destroy(&m_m); }
    void lock() { pthread_mutex_lock(&m_m); }
    void unlock() { pthread_mutex_unlock(&m_m); }
private:
    pthread_mutex_t m_m;
#endif
};

struct ScopedLock {
    Mutex& m;
    explicit ScopedLock(Mutex& mm) : m(mm) { m.lock(); }
    ~ScopedLock() { m.unlock(); }
private:
    ScopedLock& operator=(const ScopedLock&);
};

Mutex& audio_mutex();
// watchdog breadcrumbs (audio::debugProbe)
extern const char* volatile g_updateStage;
extern const char* volatile g_mixerStage;
u64 mixer_now_unlocked();

// Compressed media file (Ogg Vorbis) in memory + optional decoded PCM
struct Media {
    u32 id;
    u8* data;
    u32 size;
    int channels;
    int rate;
    u32 frames;          // length in source frames
    int refs;            // voices using it
    u32 lastUse;         // LRU stamp
    s16* pcm;            // decoded (interleaved), or 0
    u32 pcmFrames;
    int pcmUsers;
    bool pcmBuilding;
};

// Media cache (engine thread loads; mixer thread only reads)
Media* media_acquire(u32 id);          // loads if needed (does file IO; call without the audio lock)
void media_release(Media* m);          // lock held
void media_trim();                     // evict unused entries over budget (lock held)
void media_set_budget(u32 compressed, u32 pcm, float pcmMaxSeconds);
u32 media_bytes();
u32 media_pcm_bytes();
void media_clear();
void media_set_dir(const char* dir);

struct VoiceDesc {
    Media* media;        // ref taken by the voice (released when it ends)
    u64 startFrame;      // absolute output frame, 0 = as soon as possible
    bool syncLate;       // if started late, skip ahead to stay in sync (music)
    u32 srcOffset;       // first source frame
    u32 srcEnd;          // one past the last source frame (0 = end of file)
    int loops;           // 0 = infinite, n = play n times
    float pitch;         // playback rate multiplier
    float gain;          // linear
    float panL, panR;
    u32 fadeInFrames;
    float lpf, hpf;      // Wwise 0..100 units
    VoiceDesc() : media(0), startFrame(0), syncLate(false), srcOffset(0), srcEnd(0), loops(1), pitch(1), gain(1),
                  panL(0.7071f), panR(0.7071f), fadeInFrames(0), lpf(0), hpf(0) {}
};

// Mixer (all calls with the audio lock held)
void mixer_init(int maxVoices);
void mixer_shutdown();
u32 mixer_start(const VoiceDesc& d);                 // returns handle (0 = failed)
void mixer_set(u32 h, float gain, float panL, float panR, float pitch, float lpf, float hpf, u32 rampFrames);
void mixer_stop(u32 h, u32 fadeFrames);
void mixer_fade_at(u32 h, u64 frame, u32 fadeFrames, float target, bool stopAfter);
void mixer_pause(u32 h, bool paused, u32 fadeFrames);
bool mixer_alive(u32 h);
bool mixer_started(u32 h);
// output frames until the voice finishes (estimate; 0xFFFFFFFF if infinite/unknown)
u32 mixer_remaining(u32 h);
// debug: a voice's media id, gain, whether it plays from decoded PCM, loops (0 = infinite)
bool mixer_debug(u32 h, u32& media, float& gain, bool& pcm, int& loops);
u64 mixer_now();
int mixer_active_voices();
void mixer_set_master(float g);
void mixer_set_paused(bool p);
void mixer_render(s16* out, int frames);             // takes the lock itself

} // namespace audio
} // namespace crab

#endif
