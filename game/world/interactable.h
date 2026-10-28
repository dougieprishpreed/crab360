// World.IPlayerInteractable: something the player can interact with (the points of interest, burrows, edible mushrooms,
// charmed enemies).  PlayerInteraction focuses the nearest one that can interact; the Interact button uses it.
// World.InteractableElementPopup: the prompt shown over the focused interactable.
#ifndef CRAB_INTERACTABLE_H
#define CRAB_INTERACTABLE_H

#include "../core/csharp.h"

namespace crab {

class SpriteRenderer;
class Sprite;

class IPlayerInteractable {
public:
    virtual ~IPlayerInteractable() {}
    // C#: get_CanInteract, get_OnInteractStateChanged
    virtual bool CanInteract() const = 0;
    virtual Event1<IPlayerInteractable*>& OnInteractStateChanged() = 0;
    virtual void SetIsFocusedInteractable(bool isFocused) = 0;
    virtual void InteractWithPlayer() = 0;
    // IMonoBehaviour
    virtual Component* InteractableComponent() = 0;
};

// the interactable of a collider (GetComponentInParent<IPlayerInteractable>(true))
IPlayerInteractable* interactable_in_parent(GameObject* go);

class InteractableElementPopup : public Component {
    CRAB_DECLARE_COMPONENT(InteractableElementPopup)
public:
    enum EPopupAppearDirection { Left = 0, Right = 1, Up = 2, Down = 3 };
    InteractableElementPopup() : _defaultPopupAppearDirection(Left), CurrentDirection(Left), _changeableBackgroundPopupRenderer(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void SetShouldShow(bool shouldShow);
    // towards the side of the pointed object / in a direction / as it was
    void Show(const Vec2& positionOfPointedObject);
    void Show(int appearDirection);
    void Show();
    void Hide();
    int _defaultPopupAppearDirection;
    // C#: get_CurrentDirection
    int CurrentDirection;
private:
    void UpdateCurrentPopupDirection(int appearDirection);
    SpriteRenderer* _changeableBackgroundPopupRenderer;
    std::map<int, ObjRef> _popupAppearDirectionToSpriteMappings;
};

} // namespace crab

#endif
