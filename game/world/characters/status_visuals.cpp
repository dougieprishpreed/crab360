// A character's overhead visuals.
//
//   ShowHealthBarOnlyWhenLow -> the health bar, shown for a while when the health drops low
//   ResizeToCharacterSize    -> a status canvas scaled, raised and stretched with the character's size
#include "stat_character.h"
#include "../../ui/ui_common.h"
#include "../../tde/tde.h"
#include "../stats/stats.h"
#include "../../../engine/ui/ui.h"
#include "../../../engine/scene/world.h"

namespace crab {

// World.Characters.ShowHealthBarOnlyWhenLow
class ShowHealthBarOnlyWhenLow : public Component {
    CRAB_DECLARE_COMPONENT(ShowHealthBarOnlyWhenLow)
public:
    ShowHealthBarOnlyWhenLow()
        : _healthBar(0), _minNormalizedHealthToShow(0), _minAbsoluteHealthToShow(0), _durationToShow(0), _timeToStopShowing(0) {}
    void load(LoadContext& ctx, const Node& d) {
        static const Key kBar("_healthBar"), kNorm("_minNormalizedHealthToShow"), kAbs("_minAbsoluteHealthToShow"), kDur("_durationToShow");
        _healthBar = ctx.get<MMProgressBar>(d[kBar]);
        _minNormalizedHealthToShow = d[kNorm].asFloat();
        _minAbsoluteHealthToShow = d[kAbs].asFloat();
        _durationToShow = d[kDur].asFloat();
    }
    int updateFlags() const { return WANT_UPDATE; }
    // the character's health; without one the component switches itself off
    void awake() {
        StatCharacter* character = getComponentInParent<StatCharacter>();
        _health = character ? character->health() : 0;
        if (_health.valid()) _health->OnHealthChanged.add<ShowHealthBarOnlyWhenLow, &ShowHealthBarOnlyWhenLow::OnHealthChanged>(this);
        else setEnabled(false);
    }
    void onDestroy() {
        if (_health.valid()) _health->OnHealthChanged.remove<ShowHealthBarOnlyWhenLow, &ShowHealthBarOnlyWhenLow::OnHealthChanged>(this);
    }
    void update() {
        if (!_healthBar || !_healthBar->gameObject()->activeSelf()) return;
        if (_timeToStopShowing <= Time::time) _healthBar->gameObject()->setActive(false);
    }
    void OnHealthChanged(Health*) {
        Health* h = _health.get();
        if (!h) return;
        float current = h->CurrentHealth;
        if (current <= 0) {
            if (_healthBar) _healthBar->gameObject()->setActive(false);
            return;
        }
        float normalized = h->CurrentRemainingNormalizedHealth();
        if (_healthBar) _healthBar->SetBar01(normalized);
        if (_minAbsoluteHealthToShow < current && _minNormalizedHealthToShow < normalized) return;
        TriggerShow();
    }
    void TriggerShow() {
        _timeToStopShowing = Time::time + _durationToShow;
        if (_healthBar) _healthBar->gameObject()->setActive(true);
    }
private:
    MMProgressBar* _healthBar;
    Ref<Health> _health;
    float _minNormalizedHealthToShow, _minAbsoluteHealthToShow, _durationToShow, _timeToStopShowing;
};
CRAB_DEFINE_COMPONENT(ShowHealthBarOnlyWhenLow, Component)
CRAB_REGISTER_SCRIPT(ShowHealthBarOnlyWhenLow, "World.Characters.ShowHealthBarOnlyWhenLow")

// World.Characters.ResizeToCharacterSize
class ResizeToCharacterSize : public Component {
    CRAB_DECLARE_COMPONENT(ResizeToCharacterSize)
public:
    ResizeToCharacterSize() : _adjustScale(true), _adjustYOffset(false), _adjustHeight(false), _boundStats(0), _rectTransform(0), _defaultYOffset(0), _defaultHeight(0) {}
    void load(LoadContext&, const Node& d) {
        static const Key kScale("_adjustScale"), kScaleCurve("_characterSizeToStatusSizeModifier"), kY("_adjustYOffset"),
            kYCurve("_characterSizeToDefaultYOffsetModifier"), kH("_adjustHeight"), kHCurve("_characterSizeToDefaultHeightModifier");
        _adjustScale = d[kScale].asBool(true);
        _characterSizeToStatusSizeModifier.load(d[kScaleCurve]);
        _adjustYOffset = d[kY].asBool();
        _characterSizeToDefaultYOffsetModifier.load(d[kYCurve]);
        _adjustHeight = d[kH].asBool();
        _characterSizeToDefaultHeightModifier.load(d[kHCurve]);
    }
    // the defaults, then the size now and at each change of the character's Size stat
    void start() {
        _statCharacter = getComponentInParent<StatCharacter>();
        _rectTransform = getComponent<RectTransform>();
        if (!_rectTransform) return;
        _defaultYOffset = _rectTransform->localPosition().y;
        _defaultHeight = _rectTransform->sizeDelta.y;
        ResetSize();
        AEntityStats* stats = _statCharacter.valid() ? _statCharacter->EntityStats() : 0;
        if (stats) {
            stats->Size.OnChanged.add<ResizeToCharacterSize, &ResizeToCharacterSize::ResetSize>(this);
            _boundStats = stats;
        }
    }
    void onDestroy() {
        if (_boundStats && _statCharacter.valid()) _boundStats->Size.OnChanged.remove<ResizeToCharacterSize, &ResizeToCharacterSize::ResetSize>(this);
        _boundStats = 0;
        _statCharacter.reset();
    }
    void ResetSize() {
        StatCharacter* character = _statCharacter.get();
        if (!character) return;
        float size = character->transform()->localScale().x;
        if (_adjustScale) {
            float k = size / _characterSizeToStatusSizeModifier.evaluate(size);
            transform()->setLocalScale(Vec3(1.0f / k, 1.0f / k, 1.0f / k));
        }
        if (_adjustYOffset && _rectTransform) {
            Vec3 p = _rectTransform->localPosition();
            _rectTransform->setLocalPosition(Vec3(p.x, _defaultYOffset * _characterSizeToDefaultYOffsetModifier.evaluate(size), p.z));
        }
        if (_adjustHeight && _rectTransform) {
            Vec2 s = _rectTransform->sizeDelta;
            s.y = _defaultHeight * _characterSizeToDefaultHeightModifier.evaluate(size);
            _rectTransform->setSizeDelta(s);
        }
    }
private:
    bool _adjustScale;
    AnimationCurve _characterSizeToStatusSizeModifier;
    bool _adjustYOffset;
    AnimationCurve _characterSizeToDefaultYOffsetModifier;
    bool _adjustHeight;
    AnimationCurve _characterSizeToDefaultHeightModifier;
    Ref<StatCharacter> _statCharacter;
    AEntityStats* _boundStats;
    RectTransform* _rectTransform;
    float _defaultYOffset, _defaultHeight;
};
CRAB_DEFINE_COMPONENT(ResizeToCharacterSize, Component)
CRAB_REGISTER_SCRIPT(ResizeToCharacterSize, "World.Characters.ResizeToCharacterSize")

} // namespace crab
