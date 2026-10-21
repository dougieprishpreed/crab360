// Xbox 360 audio backend: XAudio2 (XDK) fed with the software mixer's output.
//
// One IXAudio2SourceVoice (16-bit PCM, stereo, 48 kHz) is fed by a dedicated
// thread on hardware thread 4.  The thread keeps NUM_BUFFERS buffers of
// BUFFER_FRAMES frames queued and refills whenever XAudio2 signals OnBufferEnd.
// Xbox 360 XAudio2 expects PCM in the console's native (big-endian) byte order;
// audio::mix() writes native s16 so the data can be submitted as-is.
#include "../../audio/audio.h"
#include <xtl.h>
#include <xaudio2.h>

namespace crab {

enum { BUFFER_FRAMES = 1024, NUM_BUFFERS = 3 };

class FeedCallback : public IXAudio2VoiceCallback {
public:
    HANDLE event;
    FeedCallback() : event(CreateEvent(NULL, FALSE, FALSE, NULL)) {}
    ~FeedCallback() { CloseHandle(event); }
    STDMETHOD_(void, OnVoiceProcessingPassStart)(UINT32 bytesRequired) { (void)bytesRequired; }
    STDMETHOD_(void, OnVoiceProcessingPassEnd)() {}
    STDMETHOD_(void, OnStreamEnd)() {}
    STDMETHOD_(void, OnBufferStart)(void* ctx) { (void)ctx; }
    STDMETHOD_(void, OnBufferEnd)(void* ctx) { (void)ctx; SetEvent(event); }
    STDMETHOD_(void, OnLoopEnd)(void* ctx) { (void)ctx; }
    STDMETHOD_(void, OnVoiceError)(void* ctx, HRESULT err) { (void)ctx; (void)err; }
};

static IXAudio2* g_xa = NULL;
static IXAudio2MasteringVoice* g_master = NULL;
static IXAudio2SourceVoice* g_source = NULL;
static FeedCallback* g_cb = NULL;
static HANDLE g_thread = NULL;
static volatile LONG g_running = 0;
static s16 g_buffers[NUM_BUFFERS][BUFFER_FRAMES * 2];

// Diagnostics: every ~5 s for the first minute, log what XAudio2 consumed and what the mixer produced
enum { REPORT_BUFFERS = 234, MAX_REPORTS = 12 };

static DWORD WINAPI feed_thread(LPVOID) {
    int next = 0;
    u32 submitted = 0, reports = 0;
    int peak = 0;
    while (g_running) {
        if (g_audioNullOutput) {
            audio::mix(g_buffers[0], BUFFER_FRAMES);     // same mixer load, nothing submitted
            Sleep(BUFFER_FRAMES * 1000 / audio::OUTPUT_RATE);
            continue;
        }
        XAUDIO2_VOICE_STATE st;
        g_source->GetState(&st);
        while (st.BuffersQueued < NUM_BUFFERS) {
            s16* buf = g_buffers[next];
            audio::mix(buf, BUFFER_FRAMES);
            if (reports < MAX_REPORTS) {
                for (int i = 0; i < BUFFER_FRAMES * 2; ++i) {
                    int v = buf[i] < 0 ? -buf[i] : buf[i];
                    if (v > peak) peak = v;
                }
                if (++submitted % REPORT_BUFFERS == 0) {
                    audio::Stats as = audio::stats();
                    CRAB_LOG("audio: xaudio2 played %u samples, queued %u, mixer voices %d, instances %d, peak %d\n",
                             (u32)st.SamplesPlayed, (u32)st.BuffersQueued, as.voices, as.instances, peak);
                    peak = 0;
                    ++reports;
                }
            }
            XAUDIO2_BUFFER xb;
            ZeroMemory(&xb, sizeof(xb));
            xb.AudioBytes = BUFFER_FRAMES * 2 * sizeof(s16);
            xb.pAudioData = (const BYTE*)buf;
            if (FAILED(g_source->SubmitSourceBuffer(&xb))) break;
            next = (next + 1) % NUM_BUFFERS;
            ++st.BuffersQueued;
        }
        WaitForSingleObject(g_cb->event, 20);
    }
    return 0;
}

bool audio_backend_init() {
    if (g_xa) return true;
    if (FAILED(XAudio2Create(&g_xa, 0, XAUDIO2_DEFAULT_PROCESSOR))) {
        CRAB_LOG("audio: XAudio2Create failed\n");
        g_xa = NULL;
        return false;
    }
    if (FAILED(g_xa->CreateMasteringVoice(&g_master, XAUDIO2_DEFAULT_CHANNELS, XAUDIO2_DEFAULT_SAMPLERATE, 0, 0, NULL))) {
        CRAB_LOG("audio: CreateMasteringVoice failed\n");
        g_xa->Release();
        g_xa = NULL;
        return false;
    }
    WAVEFORMATEX wfx;
    ZeroMemory(&wfx, sizeof(wfx));
    wfx.wFormatTag = WAVE_FORMAT_PCM;
    wfx.nChannels = audio::OUTPUT_CHANNELS;
    wfx.nSamplesPerSec = audio::OUTPUT_RATE;
    wfx.wBitsPerSample = 16;
    wfx.nBlockAlign = (WORD)(wfx.nChannels * wfx.wBitsPerSample / 8);
    wfx.nAvgBytesPerSec = wfx.nSamplesPerSec * wfx.nBlockAlign;
    wfx.cbSize = 0;
    g_cb = new FeedCallback();
    if (FAILED(g_xa->CreateSourceVoice(&g_source, &wfx, 0, XAUDIO2_DEFAULT_FREQ_RATIO, g_cb, NULL, NULL))) {
        CRAB_LOG("audio: CreateSourceVoice failed\n");
        audio_backend_shutdown();
        return false;
    }
    HRESULT hr = g_source->Start(0, XAUDIO2_COMMIT_NOW);
    XAUDIO2_VOICE_DETAILS md;
    g_master->GetVoiceDetails(&md);
    CRAB_LOG("audio: XAudio2 ready, master %u ch @ %u Hz, source %u ch @ %u Hz, start 0x%08x\n", (u32)md.InputChannels,
             (u32)md.InputSampleRate, (u32)wfx.nChannels, (u32)wfx.nSamplesPerSec, (u32)hr);
    g_running = 1;
    g_thread = CreateThread(NULL, 0, feed_thread, NULL, CREATE_SUSPENDED, NULL);
    if (g_thread) {
        XSetThreadProcessor(g_thread, 4);
        SetThreadPriority(g_thread, THREAD_PRIORITY_ABOVE_NORMAL);
        ResumeThread(g_thread);
    }
    return true;
}

void audio_backend_shutdown() {
    if (g_thread) {
        InterlockedExchange(&g_running, 0);
        if (g_cb) SetEvent(g_cb->event);
        WaitForSingleObject(g_thread, INFINITE);
        CloseHandle(g_thread);
        g_thread = NULL;
    }
    if (g_source) { g_source->Stop(0, XAUDIO2_COMMIT_NOW); g_source->DestroyVoice(); g_source = NULL; }
    if (g_master) { g_master->DestroyVoice(); g_master = NULL; }
    if (g_xa) { g_xa->Release(); g_xa = NULL; }
    delete g_cb;
    g_cb = NULL;
}

} // namespace crab
