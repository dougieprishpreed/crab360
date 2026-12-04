// World.UI.Credits.CreditsScreenUI (the credits scene): the credits scroll up on their own after a delay (RT speeds
// them up, A holds them), the extra text shows a moment after the end; B (Close) goes back to the main menu.
#include "ui_common.h"
#include "generic_popup.h"
#include "../flow/game_flow.h"
#include "../input/input_actions.h"
#include "../../engine/scene/world.h"

namespace crab {

class CreditsScreenUI : public Component, public IPanelShortcutsActions {
    CRAB_DECLARE_COMPONENT(CreditsScreenUI)
public:
    CreditsScreenUI()
        : _scrollRect(0), _content(0), _baseSpeed(30), _boostSpeedLerp(10), _boostedSpeed(120), _startDelay(1.5f), _endDelay(8),
          _showExtraTextDelay(1), _extraText(0), _currentSpeed(0), _targetSpeed(0), _maxScrollY(0), _isEnding(false), _startTime(0),
          _isBoostingSpeed(false), _isScrollPaused(false), _hasCalculatedHeight(false), m_registered(false), m_heightStep(-1), m_endTimer(-1),
          m_enabledFrame(0) {}
    void load(LoadContext& ctx, const Node& d) {
        static const Key kScroll("_scrollRect"), kContent("_content"), kBase("_baseSpeed"), kLerp("_boostSpeedLerp"), kBoosted("_boostedSpeed"),
            kStart("_startDelay"), kEnd("_endDelay"), kExtraDelay("_showExtraTextDelay"), kExtra("_extraText");
        _scrollRect = ctx.get<ScrollRect>(d[kScroll]);
        _content = ctx.get<RectTransform>(d[kContent]);
        _baseSpeed = d[kBase].asFloat(30);
        _boostSpeedLerp = d[kLerp].asFloat(10);
        _boostedSpeed = d[kBoosted].asFloat(120);
        _startDelay = d[kStart].asFloat(1.5f);
        _endDelay = d[kEnd].asFloat(8);
        _showExtraTextDelay = d[kExtraDelay].asFloat(1);
        _extraText = ctx.get<TextMeshProUGUI>(d[kExtra]);
    }
    // the content back at the top; the Credits actions and the panel shortcuts; the height measured (CoRecaclualateHeight)
    void onEnable() {
        _hasCalculatedHeight = false;
        if (_extraText) _extraText->setEnabled(false);
        if (_content) _content->anchoredPosition = Vec2(0, 0);
        _currentSpeed = 0;
        _isEnding = false;
        PanelShortcuts::Register(this);
        m_registered = true;
        m_enabledFrame = Time::frameCount;
        // the close button is the pointer's (B closes; A holds the scroll): nothing selected here
        EventSystem::get().autoSelect = false;
        EventSystem::get().setSelected(0);
        // the content toggled off and on, then measured after the layout has run
        if (_content) {
            _content->gameObject()->setActive(false);
            _content->gameObject()->setActive(true);
        }
        m_heightStep = 0;
    }
    void onDisable() {
        if (m_registered) PanelShortcuts::Unregister(this);
        m_registered = false;
        EventSystem::get().autoSelect = true;
    }
    void update() {
        if (m_heightStep >= 0) CoRecaclualateHeight();
        if (m_registered && Time::frameCount != m_enabledFrame && PanelShortcuts::IsActiveUser(this) && PanelShortcuts::ClosePressedFor(this))
            OnClose();
        // Credits actions: SpeedBoost (RT) and StopScroll (A) while held
        InputSystem& in = input();
        if (InputAction* boost = in.action("Credits", "SpeedBoost")) _isBoostingSpeed = boost->isPressed();
        // C#: OnStopScroll (performed while held, canceled on release)
        if (InputAction* stop = in.action("Credits", "StopScroll")) _isScrollPaused = stop->isPressed();
        if (!_hasCalculatedHeight) return;
        UpdateSpeed();
        AutoScroll();
        CheckForEnd();
        if (m_endTimer >= 0) {
            m_endTimer -= Time::deltaTime;
            if (m_endTimer < 0 && _extraText) _extraText->setEnabled(true);    // C#: CreditsScreenUI.CoEndFlow
        }
    }
    int updateFlags() const { return WANT_UPDATE; }
    void OnClose() {
        m_endTimer = -1;
        GameFlowController::GotoMainMenuScene();
    }
    // C#: Hide (the main menu in its default state)
    void Hide() {
        m_endTimer = -1;
        GameFlowController::MainMenuStateOverrideRequest = 0;
        GameFlowController::GotoMainMenuScene();
    }
    bool onMessage(const char* fn, const Node& param) {
        (void)param;
        if (!strcmp(fn, "Hide")) Hide();
        else return false;
        return true;
    }
private:
    // the frames CoRecaclualateHeight waits: the layout settles, then the scroll range is the content past the viewport
    void CoRecaclualateHeight() {
        if (++m_heightStep < 4) return;
        m_heightStep = -1;
        if (!_content) return;
        ui_rebuild_layout(_content);
        float contentH = _content->rect().h;
        float viewportH = _scrollRect && _scrollRect->viewport ? _scrollRect->viewport->rect().h : 0;
        float range = contentH - viewportH;
        _hasCalculatedHeight = true;
        _maxScrollY = range >= 0 ? range : 0;
        _startTime = Time::time;
    }
    void UpdateSpeed() {
        if (_startTime + _startDelay > Time::time) return;
        _targetSpeed = _isBoostingSpeed ? _boostedSpeed : _baseSpeed;
        _currentSpeed = lerpf(_currentSpeed, _targetSpeed, clamp01(Time::deltaTime * _boostSpeedLerp));
    }
    void AutoScroll() {
        if (_isScrollPaused || !_content) return;
        float y = _content->anchoredPosition.y + _currentSpeed * Time::deltaTime;
        if (y < 0) y = 0;
        if (y > _maxScrollY) y = _maxScrollY;
        _content->anchoredPosition.y = y;
    }
    void CheckForEnd() {
        if (_isEnding || !_content) return;
        if (_content->anchoredPosition.y >= _maxScrollY - 0.01f && m_endTimer < 0) {
            _isEnding = true;
            m_endTimer = _showExtraTextDelay;
        }
    }
    ScrollRect* _scrollRect;
    RectTransform* _content;
    float _baseSpeed, _boostSpeedLerp, _boostedSpeed, _startDelay, _endDelay, _showExtraTextDelay;
    TextMeshProUGUI* _extraText;
    float _currentSpeed, _targetSpeed, _maxScrollY;
    bool _isEnding;
    float _startTime;
    bool _isBoostingSpeed, _isScrollPaused, _hasCalculatedHeight;
    bool m_registered;
    int m_heightStep;
    float m_endTimer;      // CoEndFlow (_endCoroutine) while >= 0
    u32 m_enabledFrame;
};

CRAB_DEFINE_COMPONENT(CreditsScreenUI, Component)
CRAB_REGISTER_SCRIPT(CreditsScreenUI, "World.UI.Credits.CreditsScreenUI")

} // namespace crab
