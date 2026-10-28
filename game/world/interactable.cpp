#include "interactable.h"
#include "../../engine/render/renderer2d.h"
#include "../../engine/data/assets.h"
#include <math.h>

namespace crab {

CRAB_DEFINE_COMPONENT(InteractableElementPopup, Component)
CRAB_REGISTER_SCRIPT(InteractableElementPopup, "World.InteractableElementPopup")

IPlayerInteractable* interactable_in_parent(GameObject* go) {
    for (Transform* t = go ? go->transform() : 0; t; t = t->parent())
        if (IPlayerInteractable* p = t->gameObject()->getInterface<IPlayerInteractable>()) return p;
    return 0;
}

void InteractableElementPopup::load(LoadContext& ctx, const Node& d) {
    static const Key kDir("_defaultPopupAppearDirection"), kRenderer("_changeableBackgroundPopupRenderer"),
        kMap("_popupAppearDirectionToSpriteMappings");
    _defaultPopupAppearDirection = d[kDir].asInt();
    _changeableBackgroundPopupRenderer = ctx.get<SpriteRenderer>(d[kRenderer]);
    SerializedDict m;
    m.load(d[kMap]);
    _popupAppearDirectionToSpriteMappings.clear();
    for (u32 i = 0; i < m.size(); ++i) _popupAppearDirectionToSpriteMappings[m.keys.i32(i)] = m.values.at(i).asRef();
}

void InteractableElementPopup::awake() {
    UpdateCurrentPopupDirection(_defaultPopupAppearDirection);
}

void InteractableElementPopup::SetShouldShow(bool shouldShow) {
    gameObject()->setActive(shouldShow);
}

// the popup appears on the side the pointed object is, the background sprite pointing at it
void InteractableElementPopup::Show(const Vec2& positionOfPointedObject) {
    Vec2 p = transform()->position2();
    float dx = positionOfPointedObject.x - p.x, dy = positionOfPointedObject.y - p.y;
    float len = sqrtf(dx * dx + dy * dy);
    if (len > 1e-05f) {
        dx /= len;
        dy /= len;
    } else {
        dx = dy = 0;
    }
    int direction = fabsf(dy) <= fabsf(dx) ? (dx >= 0 ? Right : Left) : (dy < 0 ? Down : Up);
    gameObject()->setActive(true);
    UpdateCurrentPopupDirection(direction);
}

void InteractableElementPopup::Show(int appearDirection) {
    gameObject()->setActive(true);
    UpdateCurrentPopupDirection(appearDirection);
}

void InteractableElementPopup::Show() {
    gameObject()->setActive(true);
}

void InteractableElementPopup::Hide() {
    gameObject()->setActive(false);
}

void InteractableElementPopup::UpdateCurrentPopupDirection(int appearDirection) {
    CurrentDirection = appearDirection;
    std::map<int, ObjRef>::const_iterator it = _popupAppearDirectionToSpriteMappings.find(appearDirection);
    if (!_changeableBackgroundPopupRenderer || it == _popupAppearDirectionToSpriteMappings.end()) return;
    _changeableBackgroundPopupRenderer->setSprite(it->second.isNull() ? 0 : assets().load<Sprite>(it->second));
}

} // namespace crab
