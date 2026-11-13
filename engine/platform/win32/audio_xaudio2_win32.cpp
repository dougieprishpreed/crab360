// Windows audio backend: XAudio2 2.9 (part of Windows 10) fed with the software mixer's output, as the XDK
// build's backend fed the console's XAudio2. One source voice (16-bit PCM, stereo, 48 kHz) is kept
// NUM_BUFFERS buffers ahead by a thread of its own. Muted runs (tests: g_audioNullOutput) open no device and
// mix on the same schedule, so the mixer's load is the same.
#include "../../audio/audio.h"
#include <windows.h>
#include <xaudio2.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

namespace crab {

enum { BUFFER_FRAMES = 1024, NUM_BUFFERS = 3 };

class FeedCallback : public IXAudio2VoiceCallback {
public:
    HANDLE event;
    FeedCallback() : event(CreateEventA(0, FALSE, FALSE, 0)) {}
    virtual ~FeedCallback() { CloseHandle(event); }
    STDMETHOD_(void, OnVoiceProcessingPassStart)(UINT32) {}
    STDMETHOD_(void, OnVoiceProcessingPassEnd)() {}
    STDMETHOD_(void, OnStreamEnd)() {}
    STDMETHOD_(void, OnBufferStart)(void*) {}
    STDMETHOD_(void, OnBufferEnd)(void*) { SetEvent(event); }
    STDMETHOD_(void, OnLoopEnd)(void*) {}
    STDMETHOD_(void, OnVoiceError)(void*, HRESULT) {}
};

static IXAudio2* g_xa = 0;
static IXAudio2MasteringVoice* g_master = 0;
static IXAudio2SourceVoice* g_source = 0;
static FeedCallback* g_cb = 0;
static HANDLE g_thread = 0;
static volatile LONG g_running = 0;
static s16 g_buffers[NUM_BUFFERS][BUFFER_FRAMES * 2];
// muted runs: CRAB_AUDIO_WAV=<file> writes the mix to a 48 kHz stereo WAV (diagnostics, off by default)
static FILE* g_wav = 0;
static u32 g_wavBytes = 0;

static void wav_header(FILE* f, u32 dataBytes) {
    u8 h[44];
    memcpy(h, "RIFF", 4); store_le32(h + 4, 36 + dataBytes); memcpy(h + 8, "WAVEfmt ", 8); store_le32(h + 16, 16);
    store_le16(h + 20, 1); store_le16(h + 22, 2); store_le32(h + 24, audio::OUTPUT_RATE); store_le32(h + 28, audio::OUTPUT_RATE * 4);
    store_le16(h + 32, 4); store_le16(h + 34, 16); memcpy(h + 36, "data", 4); store_le32(h + 40, dataBytes);
    fseek(f, 0, SEEK_SET);
    fwrite(h, 1, 44, f);
    fseek(f, 0, SEEK_END);
}

static DWORD WINAPI feed_thread(LPVOID) {
    int next = 0;
    while (g_running) {
        if (!g_source) {
            audio::mix(g_buffers[0], BUFFER_FRAMES);     // the same mixer load, nothing played
            if (g_wav) {
                fwrite(g_buffers[0], 1, BUFFER_FRAMES * 4, g_wav);
                g_wavBytes += BUFFER_FRAMES * 4;
            }
            Sleep(BUFFER_FRAMES * 1000 / audio::OUTPUT_RATE);
            continue;
        }
        XAUDIO2_VOICE_STATE st;
        g_source->GetState(&st, XAUDIO2_VOICE_NOSAMPLESPLAYED);
        while (st.BuffersQueued < NUM_BUFFERS) {
            s16* buf = g_buffers[next];
            audio::mix(buf, BUFFER_FRAMES);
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

static bool open_device() {
    CoInitializeEx(0, COINIT_MULTITHREADED);
    if (FAILED(XAudio2Create(&g_xa, 0, XAUDIO2_DEFAULT_PROCESSOR))) {
        CRAB_LOG("audio: XAudio2Create failed\n");
        g_xa = 0;
        return false;
    }
    if (FAILED(g_xa->CreateMasteringVoice(&g_master))) {
        CRAB_LOG("audio: no audio device\n");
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
    if (FAILED(g_xa->CreateSourceVoice(&g_source, &wfx, 0, XAUDIO2_DEFAULT_FREQ_RATIO, g_cb))) {
        CRAB_LOG("audio: CreateSourceVoice failed\n");
        g_source = 0;
        return false;
    }
    g_source->Start(0);
    return true;
}

bool audio_backend_init() {
    if (g_running) return true;
    g_cb = new FeedCallback();
    if (!g_audioNullOutput && !open_device()) {
        if (g_source) g_source->DestroyVoice();
        if (g_master) g_master->DestroyVoice();
        if (g_xa) g_xa->Release();
        g_source = 0;
        g_master = 0;
        g_xa = 0;
    }
    CRAB_LOG("audio: %s\n", g_source ? "XAudio2, 48 kHz stereo" : "muted (mixing without a device)");
    const char* wav = getenv("CRAB_AUDIO_WAV");
    if (!g_source && wav && *wav && (g_wav = fopen(wav, "wb")) != 0) wav_header(g_wav, 0);
    g_running = 1;
    g_thread = CreateThread(0, 0, feed_thread, 0, 0, 0);
    if (g_thread) SetThreadPriority(g_thread, THREAD_PRIORITY_ABOVE_NORMAL);
    return true;
}

void audio_backend_shutdown() {
    if (g_thread) {
        InterlockedExchange(&g_running, 0);
        if (g_cb) SetEvent(g_cb->event);
        WaitForSingleObject(g_thread, INFINITE);
        CloseHandle(g_thread);
        g_thread = 0;
    }
    if (g_wav) {
        wav_header(g_wav, g_wavBytes);
        fclose(g_wav);
        g_wav = 0;
    }
    if (g_source) {
        g_source->Stop(0);
        g_source->DestroyVoice();
        g_source = 0;
    }
    if (g_master) {
        g_master->DestroyVoice();
        g_master = 0;
    }
    if (g_xa) {
        g_xa->Release();
        g_xa = 0;
    }
    delete g_cb;
    g_cb = 0;
}

} // namespace crab
