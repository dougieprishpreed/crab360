// GameFlow.PlayIntroSplashScreen: the SplashScreen scene's two studio logos (Odd Dreams Digital on white, then Secret
// Mode on black), each with its Wwise sound, then on through the startup flow (the language screen on a first launch,
// else the main menu). The clips are the converter's video step's (engine/render/video_player.h).
// C#-ok: a button pressed skips the logo showing (the original has no skip); the coroutines are a state machine on
// unscaled time; loopPointReached is polled; localisation is loaded at boot (TriggerWhenLocalisationReady is now).
#include "game_flow.h"
#include "../ui/main_menu.h"
#include "../input/input_actions.h"
#include "../../engine/render/video_player.h"
#include "../../engine/render/renderer2d.h"
#include "../../engine/audio/ak_components.h"
#include "../../engine/scene/world.h"

namespace crab {

class PlayIntroSplashScreen : public Component {
    CRAB_DECLARE_COMPONENT(PlayIntroSplashScreen)
public:
    enum { State_None = 0, State_Odd = 1, State_OddDone = 2, State_SM = 3, State_SMDone = 4, State_Leaving = 5 };
    PlayIntroSplashScreen()
        : _renderingCamera(0), _oddVideoPlayer(0), _smVideoPlayer(0), _timeToWaitForVideoPreparation(3), _timeToWaitForVideoToPlay(10),
          m_state(State_None), m_timeOut(0), m_playingId(0), m_prevButtons(0xFFFFFFFFu) {}
    void load(LoadContext& ctx, const Node& d) {
        static const Key kCam("_renderingCamera"), kOddBg("_backgroundColourDuringOddVideo"), kSmBg("_backgroundColourDuringSMVideo"),
            kOdd("_oddVideoPlayer"), kOddSfx("_logoAudioSfx"), kSm("_smVideoPlayer"), kSmSfx("_smAudioSfx"),
            kPrep("_timeToWaitForVideoPreparation"), kPlay("_timeToWaitForVideoToPlay");
        _renderingCamera = ctx.get<Camera>(d[kCam]);
        _backgroundColourDuringOddVideo = d[kOddBg].asColor(Color(1, 1, 1, 1));
        _backgroundColourDuringSMVideo = d[kSmBg].asColor(Color(0, 0, 0, 1));
        _oddVideoPlayer = ctx.get<VideoPlayer>(d[kOdd]);
        _logoAudioSfx.load(d[kOddSfx]);
        _smVideoPlayer = ctx.get<VideoPlayer>(d[kSm]);
        _smAudioSfx.load(d[kSmSfx]);
        _timeToWaitForVideoPreparation = d[kPrep].asFloat(3);
        _timeToWaitForVideoToPlay = d[kPlay].asFloat(10);
    }
    // C#: PlayIntroSplashScreen.Awake, PlayIntroSplashScreen.CoHandleFlow, PlayIntroSplashScreen.set_CurrentState (start + update)
    void start() {
        MainMenuScreenUI::ShouldShowWelcomeWaitingScreen = true;
        StartVideo(_oddVideoPlayer, _backgroundColourDuringOddVideo, _logoAudioSfx, State_Odd);
    }
    void update() {
        // a button pressed (not one still held from before the scene) skips the logo showing
        u32 buttons = input().pad().buttons;
        bool skip = m_prevButtons != 0xFFFFFFFFu && (buttons & ~m_prevButtons) != 0;
        m_prevButtons = buttons;
        float now = Time::unscaledTime;
        switch (m_state) {
        case State_Odd:
            if (Finished(_oddVideoPlayer, skip, now)) {
                m_state = State_OddDone;
                StartVideo(_smVideoPlayer, _backgroundColourDuringSMVideo, _smAudioSfx, State_SM);
            }
            break;
        case State_SM:
            if (Finished(_smVideoPlayer, skip, now)) {
                m_state = State_SMDone;
                TryMoveToMainMenu();
            }
            break;
        default:
            break;
        }
    }
    int updateFlags() const { return WANT_UPDATE; }
private:
    // C#: PlayIntroSplashScreen.CoWaitFor1stVideoToFinish, PlayIntroSplashScreen.CoWaitFor2ndVideoToFinish: the background colour, Prepare, the logo's sound, Play
    void StartVideo(VideoPlayer* player, const Color& background, const AkEventRef& sfx, int state) {
        m_state = state;
        if (_renderingCamera) _renderingCamera->background = background;
        if (!player) return;
        player->Prepare();
        if (!player->isPrepared()) {
            CRAB_LOG("[PlayIntroSplashScreen] Unable to prepare a video within the needed time\n");
            m_timeOut = Time::unscaledTime;
            return;
        }
        m_playingId = sfx.valid() ? sfx.post(gameObject()) : 0;
        player->Play();
        m_timeOut = Time::unscaledTime + crab_max(_timeToWaitForVideoToPlay, player->clipLength() + 1.0f);
    }
    bool Finished(VideoPlayer* player, bool skip, float now) {
        if (!player) return true;
        if (player->ConsumeLoopPointReached()) return true;
        if (skip) {
            player->Stop();
            if (m_playingId) audio::stopPlayingId(m_playingId, 0.2f);
            m_playingId = 0;
            return true;
        }
        return now > m_timeOut;
    }
    void TryMoveToMainMenu() {
        m_state = State_Leaving;
        GameFlowController::ProgressWithStartupFlow(true);
    }
    Camera* _renderingCamera;
    Color _backgroundColourDuringOddVideo, _backgroundColourDuringSMVideo;
    VideoPlayer* _oddVideoPlayer;
    AkEventRef _logoAudioSfx;
    VideoPlayer* _smVideoPlayer;
    AkEventRef _smAudioSfx;
    float _timeToWaitForVideoPreparation, _timeToWaitForVideoToPlay;
    int m_state;
    float m_timeOut;
    u32 m_playingId;
    u32 m_prevButtons;
};

CRAB_DEFINE_COMPONENT(PlayIntroSplashScreen, Component)
CRAB_REGISTER_SCRIPT(PlayIntroSplashScreen, "GameFlow.PlayIntroSplashScreen")

} // namespace crab
