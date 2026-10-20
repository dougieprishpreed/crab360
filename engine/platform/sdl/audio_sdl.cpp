// SDL2 audio backend (PC build): the SDL audio thread pulls mixed frames.
#include "../../audio/audio.h"
#include <SDL2/SDL.h>

namespace crab {

static SDL_AudioDeviceID g_dev = 0;

static void SDLCALL sdl_audio_cb(void* user, Uint8* stream, int len) {
    (void)user;
    audio::mix((s16*)stream, len / (int)(sizeof(s16) * audio::OUTPUT_CHANNELS));
}

bool audio_backend_init() {
    if (g_dev) return true;
    if (!SDL_WasInit(SDL_INIT_AUDIO) && SDL_InitSubSystem(SDL_INIT_AUDIO) != 0) {
        CRAB_LOG("audio: SDL audio init failed: %s\n", SDL_GetError());
        return false;
    }
    SDL_AudioSpec want, have;
    SDL_zero(want);
    want.freq = audio::OUTPUT_RATE;
    want.format = AUDIO_S16SYS;
    want.channels = audio::OUTPUT_CHANNELS;
    want.samples = 1024;
    want.callback = sdl_audio_cb;
    g_dev = SDL_OpenAudioDevice(0, 0, &want, &have, 0);
    if (!g_dev) {
        CRAB_LOG("audio: SDL_OpenAudioDevice failed: %s\n", SDL_GetError());
        return false;
    }
    SDL_PauseAudioDevice(g_dev, 0);
    return true;
}

void audio_backend_shutdown() {
    if (g_dev) SDL_CloseAudioDevice(g_dev);
    g_dev = 0;
}

} // namespace crab
