// World.UI.GameInput (subset): which device drives the game, how an action's binding is displayed (button prompt
// sprites from the GameInputSpriteMappingHolder) and the gamepad rebinding (binding overrides kept in the prefs).
// The 360 build only has the Xbox gamepad, so the active device never changes.
#ifndef CRAB_GAME_INPUT_H
#define CRAB_GAME_INPUT_H

#include "../core/csharp.h"
#include <string>

namespace crab {

class InputAction;

enum EGameDevice { GameDevice_KeyboardAndMouse = 0, GameDevice_Gamepad = 1 };
enum EGamepadType { GamepadType_None = 0, GamepadType_Xbox = 1, GamepadType_PlayStation = 2 };
enum EBindingDisplayType { BindingDisplay_None = 0, BindingDisplay_Sprite = 1, BindingDisplay_Text = 2 };

struct GameInput {
    static int ActiveDevice() { return GameDevice_Gamepad; }
    static int ActiveDeviceType() { return GamepadType_Xbox; }
    static const char* GetBindingPath(const char* actionName, int bindingIndex, bool isGameplayAction);
    static bool TryGetBindingDisplayName(const char* actionName, int bindingIndex, bool isGameplayAction, std::string& displayName);
    static int GetBindingDisplayType(const char* actionName, int bindingIndex, bool isGameplayAction, Sprite*& sprite,
                                     std::string& displayNameToUseIfNoSpriteExists);
    // where the player aims (normalized), set by the cursor of the active device
    static Vec3 CurrentAimDirection;
    static void RequestUpdateAimingDirection(int device, const Vec3& aimPositionNormalized);

    // rebinding: an interactive rebind listens for the next gamepad control pressed (an excluded one cancels it); the
    // new paths wait in RequestedRebindings ("Empty" for a binding a duplicate took) until saved or discarded
    static Event0 OnRebindComplete;
    static Event2<InputAction*, int> OnRebindCancelled;
    static Event2<InputAction*, int> OnDuplicateRemoved;
    static bool HasAnyOverridesToApply();
    static void StartRebind(const char* actionName, int bindingIndex, bool isGameplayAction, bool shouldPreventCrtiticalUiNavigationBindings);
    static bool IsRebinding();
    static void UpdateRebinding();       // once a frame after the input update
    // InputSystem.onAnyButtonPress for the gamepad: the control path of a button pressed between the two states (0: none)
    static const char* PressedPadControl(const struct GamepadState& previous, const struct GamepadState& current);
    static void SaveBindingOverrides();
    static void LoadBindingOverride(const char* actionName, bool isGameplayAction);
    static void ResetBinding(const char* actionName, int bindingIndex, bool isGameplayAction);
    static void DiscardRebindings();
    static bool HasAnyEmptyKeys();
private:
    static void DoRebind(InputAction* actionToRebind, int bindingIndex, bool shouldPreventCriticallUiNavigationBindings);
    static bool IsExcluded(const std::string& path, bool shouldPreventCrtiticalUiNavigationBindings);
    static std::string CheckForOverridePath(const std::string& path);
    static void StoreRebinding(InputAction* action, int bindingIndex);
    static void CheckDuplicateBindings(InputAction* action, int bindingIndex);
};

// InputActionReference.m_ActionId -> the action's name (over the game's InputActionAssets)
std::string input_action_name(const char* actionId);

// World.UI.GameInputSpriteMappingHolder: input control path -> prompt sprite (Xbox sprite for gamepad paths)
struct GameInputSpriteMappingHolder {
    static bool TryGetInputSprite(const char* path, Sprite*& sprite);
    // the prompt sprite's name for a {PROMPT} key of the map (empty and false without one)
    static bool TryGetSpriteNameFromPrompt(const char* inputPrompt, std::string& spriteName);
};

struct LocalizedStringRef;

// World.UI.CompleteTextWithButtonPromptSprite: a localized text with its {INTENT_Action[:binding]} and {PROMPT} tags
// replaced by the TextMeshPro sprite of the binding (its display name when there's no sprite)
struct CompleteTextWithButtonPromptSprite {
    static std::string ReadAndReplaceBinding(const LocalizedStringRef& localizedString);
};

} // namespace crab

#endif
