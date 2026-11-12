// TMPro.TMP_Dropdown (single select) and UnityEngine.UI.ToggleGroup.
// The list is the Template cloned under the dropdown (one Item per option), shown above the screen with its own
// override-sorted Canvas and faded in and out through a CanvasGroup, like TMP's.
#ifndef CRAB_UI_DROPDOWN_H
#define CRAB_UI_DROPDOWN_H

#include "ui_select.h"
#include "ui_text.h"

namespace crab {

class TMP_Dropdown;

// UnityEngine.UI.ToggleGroup: the Toggles whose group it is switch each other off
class ToggleGroup : public Component {
    CRAB_DECLARE_COMPONENT(ToggleGroup)
public:
    ToggleGroup() : allowSwitchOff(false) {}
    void load(LoadContext& ctx, const Node& d);
    bool allowSwitchOff;
};

// TMP_Dropdown.DropdownItem: added to each list item (pointer enter selects it, cancel hides the list)
class DropdownItem : public Component, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(DropdownItem)
public:
    DropdownItem() : text(0), image(0), rectTransform(0), toggle(0) {}
    void uiPointerEnter();
    void uiCancel();
    void onToggleValueChanged(float);
    TextMeshProUGUI* text;
    Image* image;
    RectTransform* rectTransform;
    Toggle* toggle;
    Ref<TMP_Dropdown> dropdown;
};

class TMP_Dropdown : public Selectable, public IUIEventHandler {
    CRAB_DECLARE_COMPONENT(TMP_Dropdown)
public:
    struct OptionData {
        std::string text;
        Sprite* image;
        Color color;
        OptionData() : image(0), color(1, 1, 1, 1) {}
    };
    TMP_Dropdown();
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void start();
    void onDisable();
    void update();
    int updateFlags() const { return WANT_UPDATE; }

    int value() const { return m_Value; }
    void setValue(int v) { SetValue(v, true); }
    void SetValueWithoutNotify(int v) { SetValue(v, false); }
    void RefreshShownValue();
    std::vector<OptionData>& options() { return m_Options; }
    void Show();
    void Hide();
    bool IsExpanded() const { return m_Dropdown.valid(); }
    void OnSelectItem(Toggle* toggle);

    // Selectable / pointer: submit and click open the list, cancel closes it
    void onSubmit() { Show(); }
    void uiCancel() { Hide(); }

    UIEvent onValueChanged;       // value as the float argument
    // the item the selection moved onto while the list is open (its sibling index under the list's content; the
    // template item is index 0): stands in for persistent calls of the template's items that point outside it
    UIEvent onItemHovered;
    float alphaFadeSpeed;
    TextMeshProUGUI* captionText;
    Image* captionImage;
private:
    void SetValue(int v, bool sendCallback);
    bool SetupTemplate();
    void AlphaFadeList(float duration, float start, float end);
    void ImmediateDestroyDropdownList();
    RectTransform* m_Template;
    Graphic* m_Placeholder;
    TextMeshProUGUI* m_ItemText;
    Image* m_ItemImage;
    int m_Value;
    std::vector<OptionData> m_Options;
    bool m_validTemplate;
    std::vector<int> m_itemPath, m_itemTextPath, m_itemImagePath;   // child indices below the template
    Ref<GameObject> m_Dropdown;
    std::vector<Ref<DropdownItem> > m_Items;
    // AlphaFadeList tween and DelayedDestroyDropdownList
    float m_fadeFrom, m_fadeTo, m_fadeTime, m_fadeDuration;
    bool m_fading;
    bool m_destroyPending;
    float m_destroyIn;
};

} // namespace crab

#endif
