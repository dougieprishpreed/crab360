// Xbox 360 audio on xsdk: a feeder thread of our own fills the kernel's render driver frames (xsdk/audio.h:
// 256 samples of 6 channels at 48 kHz, big-endian floats, a channel after another) from the software mixer's
// 48 kHz stereo. The feeder runs alone on hardware thread 4, where the kernel's audio callback runs, and at
// +1 (xsdk raises it at its first frame): threads of equal priority sharing a hardware thread take 20 ms turns.
// 12 frames ahead (64 ms) gives the mix room for a slow frame.
#include "../../audio/audio.h"
#include <xsdk/audio.h>
#include <xsdk/thread.h>
#include <pthread.h>
#include <string.h>

namespace crab {

static pthread_t g_thread;
static volatile bool g_running = false;
static bool g_open = false;

static void* feed_thread(void*) {
    xsdk_thread_move(4);
    static s16 mixed[XSDK_AUDIO_FRAME_SAMPLES * 2];
    u32 frames = 0;
    while (g_running) {
        float* out = 0;
        if (xsdk_audio_next_frame(100, &out) != 0 || !out) continue;
        audio::mix(mixed, XSDK_AUDIO_FRAME_SAMPLES);
        memset(out, 0, XSDK_AUDIO_FRAME_FLOATS * sizeof(float));
        float* left = out + XSDK_AUDIO_FRONT_LEFT * XSDK_AUDIO_FRAME_SAMPLES;
        float* right = out + XSDK_AUDIO_FRONT_RIGHT * XSDK_AUDIO_FRAME_SAMPLES;
        const float scale = 1.0f / 32768.0f;
        for (int i = 0; i < XSDK_AUDIO_FRAME_SAMPLES; ++i) {
            left[i] = mixed[i * 2] * scale;
            right[i] = mixed[i * 2 + 1] * scale;
        }
        xsdk_audio_queue_frame();
        if (++frames % (188 * 60) == 0) {      // about a minute
            XsdkAudioStats st;
            xsdk_audio_stats(&st);
            CRAB_LOG("audio: %u frames played, %u silent, fewest queued %u, longest wait %u us\n", (u32)st.played,
                     (u32)st.silent, (u32)st.fewest_queued, (u32)st.longest_wait_us);
        }
    }
    return 0;
}

bool audio_backend_init() {
    if (g_running) return true;
    if (g_audioNullOutput) return true;
    if (xsdk_audio_open(12) != 0) {
        CRAB_LOG("audio: no audio output\n");
        return false;
    }
    g_open = true;
    g_running = true;
    if (pthread_create(&g_thread, 0, feed_thread, 0) != 0) {
        g_running = false;
        CRAB_LOG("audio: no feeder thread\n");
        return false;
    }
    CRAB_LOG("audio: xsdk feeder, 48 kHz stereo, 12 frames ahead\n");
    return true;
}

void audio_backend_shutdown() {
    if (!g_running) return;
    g_running = false;
    if (g_open) xsdk_audio_close();       // wakes a feeder waiting for a frame
    pthread_join(g_thread, 0);
    g_open = false;
}

} // namespace crab
