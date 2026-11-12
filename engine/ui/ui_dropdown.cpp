#include "ui_dropdown.h"
#include "ui_layout.h"
#include "ui_system.h"
#include "../scene/world.h"
#include <stdio.h>

namespace crab {

CRAB_DEFINE_COMPONENT(ToggleGroup, Component)
CRAB_DEFINE_COMPONENT(DropdownItem, Component)
CRAB_DEFINE_COMPONENT(TMP_Dropdown, Selectable)
CRAB_REGISTER_SCRIPT(ToggleGroup, "UnityEngine.UI.ToggleGroup")
CRAB_REGISTER_SCRIPT(TMP_Dropdown, "TMPro.TMP_Dropdown")

void ToggleGroup::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kAllow("m_AllowSwitchOff");
    allowSwitchOff = d[kAllow].asBool();
}

// ------------------------------------------------------------- DropdownItem
void DropdownItem::uiPointerEnter() {
    if (toggle && EventSystem::get().selected() != toggle) EventSystem::get().setSelected(toggle);
    if (TMP_Dropdown* d = dropdown.get()) d->onItemHovered.invoke((float)transform()->siblingIndex());
}

void DropdownItem::uiCancel() {
    if (TMP_Dropdown* d = dropdown.get()) d->Hide();
}

void DropdownItem::onToggleValueChanged(float) {
    if (TMP_Dropdown* d = dropdown.get()) d->OnSelectItem(toggle);
}

// ------------------------------------------------------------- TMP_Dropdown
TMP_Dropdown::TMP_Dropdown()
    : alphaFadeSpeed(0.15f), captionText(0), captionImage(0), m_Template(0), m_Placeholder(0), m_ItemText(0), m_ItemImage(0), m_Value(0),
      m_validTemplate(false), m_fadeFrom(0), m_fadeTo(0), m_fadeTime(0), m_fadeDuration(0), m_fading(false), m_destroyPending(false),
      m_destroyIn(0) {}

void TMP_Dropdown::load(LoadContext& ctx, const Node& d) {
    Selectable::load(ctx, d);
    static const Key kTemplate("m_Template"), kCaption("m_CaptionText"), kCaptionImage("m_CaptionImage"), kPlaceholder("m_Placeholder"),
        kItemText("m_ItemText"), kItemImage("m_ItemImage"), kValue("m_Value"), kOptions("m_Options"), kText("m_Text"), kImage("m_Image"),
        kColor("m_Color"), kChanged("m_OnValueChanged"), kFade("m_AlphaFadeSpeed");
    m_Template = ctx.get<RectTransform>(d[kTemplate]);
    captionText = ctx.get<TextMeshProUGUI>(d[kCaption]);
    captionImage = ctx.get<Image>(d[kCaptionImage]);
    m_Placeholder = ctx.get<Graphic>(d[kPlaceholder]);
    m_ItemText = ctx.get<TextMeshProUGUI>(d[kItemText]);
    m_ItemImage = ctx.get<Image>(d[kItemImage]);
    m_Value = d[kValue].asInt();
    Node opts = d[kOptions][kOptions];
    m_Options.clear();
    for (u32 i = 0; i < opts.size(); ++i) {
        OptionData o;
        o.text = opts.at(i)[kText].asString();
        o.image = assets().load<Sprite>(opts.at(i)[kImage]);
        Node c = opts.at(i)[kColor];
        if (c.valid()) o.color = Color(c[Key("r")].asFloat(1), c[Key("g")].asFloat(1), c[Key("b")].asFloat(1), c[Key("a")].asFloat(1));
        m_Options.push_back(o);
    }
    (void)kChanged;
    alphaFadeSpeed = d[kFade].asFloat(0.15f);
}

// TMP: Awake hides the template
void TMP_Dropdown::awake() {
    if (m_Template) m_Template->gameObject()->setActive(false);
}

void TMP_Dropdown::start() { RefreshShownValue(); }

void TMP_Dropdown::onDisable() {
    Selectable::onDisable();
    ImmediateDestroyDropdownList();
}

void TMP_Dropdown::SetValue(int v, bool sendCallback) {
    if (m_Options.empty()) v = 0;
    else v = crab_clamp(v, 0, (int)m_Options.size() - 1);
    if (v == m_Value && !m_Options.empty()) {
        RefreshShownValue();
        return;
    }
    m_Value = v;
    RefreshShownValue();
    if (sendCallback) onValueChanged.invoke((float)m_Value);
}

void TMP_Dropdown::RefreshShownValue() {
    OptionData none;
    const OptionData* data = &none;
    if (!m_Options.empty() && m_Value >= 0) data = &m_Options[crab_clamp(m_Value, 0, (int)m_Options.size() - 1)];
    if (captionText) captionText->setText(data->text);
    if (captionImage) {
        captionImage->setSprite(data->image);
        captionImage->setColor(data->color);
        captionImage->setEnabled(data->image != 0 && data->color.a > 0);
    }
    if (m_Placeholder) m_Placeholder->setEnabled(m_Options.empty() || m_Value == -1);
}

// the child indices from 'root' down to 't' (false when t is not below root)
static bool child_path(Transform* root, Transform* t, std::vector<int>& out) {
    out.clear();
    for (Transform* c = t; c && c != root; c = c->parent()) {
        if (!c->parent()) return false;
        out.push_back(c->siblingIndex());
    }
    for (u32 i = 0; i < out.size() / 2; ++i) std::swap(out[i], out[out.size() - 1 - i]);
    return true;
}

static Transform* follow_path(Transform* root, const std::vector<int>& path, u32 count) {
    Transform* t = root;
    for (u32 i = 0; i < count && t; ++i) t = path[i] >= 0 && (u32)path[i] < t->childCount() ? t->child((u32)path[i]) : 0;
    return t;
}

// TMP's SetupTemplate: the item is the Toggle above the item text; the list gets its own Canvas when shown
bool TMP_Dropdown::SetupTemplate() {
    m_validTemplate = false;
    if (!m_Template) return false;
    Transform* item = 0;
    if (m_ItemText) {
        Toggle* t = m_ItemText->getComponentInParent<Toggle>();
        if (t) item = t->transform();
    }
    if (!item || !item->isChildOf(m_Template) || item == m_Template) return false;
    child_path(m_Template, item, m_itemPath);
    if (!child_path(item, m_ItemText->transform(), m_itemTextPath)) return false;
    m_itemImagePath.clear();
    if (m_ItemImage && !child_path(item, m_ItemImage->transform(), m_itemImagePath)) m_itemImagePath.clear();
    m_validTemplate = true;
    return true;
}

static Canvas* root_canvas_of(GameObject* go) {
    Canvas* c = go->getComponentInParent<Canvas>();
    return c ? c->rootCanvas() : 0;
}

void TMP_Dropdown::Show() {
    if (!isActiveAndEnabled() || !isInteractable() || m_Dropdown.valid()) return;
    Canvas* rootCanvas = root_canvas_of(gameObject());
    if (!rootCanvas) return;
    if (!m_validTemplate && !SetupTemplate()) return;
    RectTransform* dropdownRT = static_cast<RectTransform*>(transform());

    // CreateDropdownList: the template cloned next to it, given its Canvas (then enabled again so its components see it)
    GameObject* list = world().instantiate(m_Template->gameObject()->sourceRef(), m_Template->parent());
    if (!list) return;
    list->setActive(false);
    list->setName("Dropdown List");
    Canvas* popupCanvas = list->getComponent<Canvas>();
    if (!popupCanvas) popupCanvas = list->addComponent<Canvas>();
    popupCanvas->overrideSorting = true;
    popupCanvas->sortingOrder = 30000;
    popupCanvas->sortingLayer = rootCanvas->sortingLayer;
    CanvasGroup* group = list->getComponent<CanvasGroup>();
    if (!group) group = list->addComponent<CanvasGroup>();
    group->alpha = 0;
    m_Dropdown = list;
    RectTransform* listRT = static_cast<RectTransform*>(list->transform());

    Transform* itemT = follow_path(listRT, m_itemPath, (u32)m_itemPath.size());
    if (!itemT || !itemT->isRectTransform() || !itemT->parent() || !itemT->parent()->isRectTransform()) {
        world().destroy(list);
        m_Dropdown = 0;
        return;
    }
    RectTransform* itemTemplate = static_cast<RectTransform*>(itemT);
    RectTransform* content = static_cast<RectTransform*>(itemT->parent());
    itemTemplate->gameObject()->setActive(true);

    // the list's rects along y (the dropdown is laid out; the clone below it isn't yet)
    std::vector<RectTransform*> chain;
    for (Transform* t = content; t && t != dropdownRT; t = t->parent()) chain.push_back(static_cast<RectTransform*>(t));
    Rect parentRect = dropdownRT->rect();
    for (int i = (int)chain.size() - 1; i >= 0; --i) {
        chain[i]->computeFromParent(&parentRect);
        parentRect = chain[i]->rect();
    }
    Rect contentRect = content->rect();
    itemTemplate->computeFromParent(&contentRect);
    Rect itemRect = itemTemplate->rect();
    Vec3 itemLocal = itemTemplate->localPosition();
    float offsetMinY = itemRect.y - contentRect.y + itemLocal.y;
    float offsetMaxY = itemRect.yMax() - contentRect.yMax() + itemLocal.y;
    float itemSizeY = itemRect.h;

    // AddItem for each option: a copy of the item template, its text / image, its toggle on for the value
    for (u32 i = 0; i < m_Items.size(); ++i) if (m_Items[i].valid()) world().destroy(m_Items[i]->gameObject());
    m_Items.clear();
    Toggle* prev = 0;
    Toggle* selectedToggle = 0;
    for (u32 i = 0; i < m_Options.size(); ++i) {
        GameObject* go = world().instantiate(itemTemplate->gameObject()->sourceRef(), content);
        if (!go) continue;
        char name[96];
        snprintf(name, sizeof(name), "Item %u: %s", i, m_Options[i].text.c_str());
        go->setName(name);
        DropdownItem* item = go->addComponent<DropdownItem>();
        item->dropdown = this;
        item->rectTransform = go->transform()->isRectTransform() ? static_cast<RectTransform*>(go->transform()) : 0;
        item->toggle = go->getComponent<Toggle>();
        Transform* tt = follow_path(go->transform(), m_itemTextPath, (u32)m_itemTextPath.size());
        item->text = tt ? tt->gameObject()->getComponent<TextMeshProUGUI>() : 0;
        if (!m_itemImagePath.empty()) {
            Transform* it = follow_path(go->transform(), m_itemImagePath, (u32)m_itemImagePath.size());
            item->image = it ? it->gameObject()->getComponent<Image>() : 0;
        }
        if (item->text) item->text->setText(m_Options[i].text);
        if (item->image) {
            item->image->setSprite(m_Options[i].image);
            item->image->setColor(m_Options[i].color);
            item->image->setEnabled(m_Options[i].image != 0);
        }
        if (item->toggle) {
            item->toggle->setIsOn((int)i == m_Value, false);
            item->toggle->onValueChanged.addValue(item, &DropdownItem::onToggleValueChanged);
            if (item->toggle->isOn) selectedToggle = item->toggle;
            // explicit up / down navigation through the items
            item->toggle->navigation.mode = Navigation::EXPLICIT;
            item->toggle->navigation.left = 0;
            item->toggle->navigation.right = 0;
            item->toggle->navigation.up = prev;
            item->toggle->navigation.down = 0;
            if (prev) prev->navigation.down = item->toggle;
            prev = item->toggle;
        }
        m_Items.push_back(item);
    }

    // the content fits the items; a list taller than its content shrinks
    Vec2 sd = content->sizeDelta;
    sd.y = itemSizeY * (float)m_Items.size() + offsetMinY - offsetMaxY;
    content->sizeDelta = sd;
    Rect listRect = listRT->rect();
    float viewportH = chain.size() >= 2 ? chain[1]->rect().h : listRect.h;
    float contentH = (content->anchorMax.y - content->anchorMin.y) * viewportH + sd.y;
    float extraSpace = listRect.h - contentH;
    if (extraSpace > 0) listRT->sizeDelta = Vec2(listRT->sizeDelta.x, listRT->sizeDelta.y - extraSpace);

    // flipped up when the list would leave the root canvas
    layout_apply(listRT, &dropdownRT->rect());
    if (rootCanvas->transform()->isRectTransform()) {
        Rect canvasRect = static_cast<RectTransform*>(rootCanvas->transform())->worldRect();
        Rect r = listRT->worldRect();
        bool outside = r.y < canvasRect.y - 0.01f || r.yMax() > canvasRect.yMax() + 0.01f;
        if (outside) {
            listRT->pivot.y = 1.0f - listRT->pivot.y;
            listRT->anchoredPosition.y = -listRT->anchoredPosition.y;
            float aMin = listRT->anchorMin.y;
            listRT->anchorMin.y = 1.0f - listRT->anchorMax.y;
            listRT->anchorMax.y = 1.0f - aMin;
        }
        outside = r.x < canvasRect.x - 0.01f || r.xMax() > canvasRect.xMax() + 0.01f;
        if (outside) {
            listRT->pivot.x = 1.0f - listRT->pivot.x;
            listRT->anchoredPosition.x = -listRT->anchoredPosition.x;
            float aMin = listRT->anchorMin.x;
            listRT->anchorMin.x = 1.0f - listRT->anchorMax.x;
            listRT->anchorMax.x = 1.0f - aMin;
        }
    }
    // the items stacked from the content's bottom
    for (u32 i = 0; i < m_Items.size(); ++i) {
        RectTransform* r = m_Items[i]->rectTransform;
        if (!r) continue;
        r->anchorMin.y = 0;
        r->anchorMax.y = 0;
        r->anchoredPosition.y = offsetMinY + itemSizeY * (float)(m_Items.size() - 1 - i) + itemSizeY * r->pivot.y;
        r->sizeDelta.y = itemSizeY;
    }

    list->setActive(true);
    itemTemplate->gameObject()->setActive(false);
    layout_apply(listRT, &dropdownRT->rect());
    AlphaFadeList(alphaFadeSpeed, 0.0f, 1.0f);

    // C#-ok: CreateBlocker (a full-screen cover under the list whose click hides it: the mouse)
    if (selectedToggle) EventSystem::get().setSelected(selectedToggle);
    else if (!m_Items.empty() && m_Items[0]->toggle) EventSystem::get().setSelected(m_Items[0]->toggle);
}

void TMP_Dropdown::AlphaFadeList(float duration, float start, float end) {
    if (!m_Dropdown.valid()) return;
    CanvasGroup* group = m_Dropdown->getComponent<CanvasGroup>();
    if (!group) return;
    if (end == start) return;
    if (duration <= 0) {
        group->alpha = end;
        m_fading = false;
        return;
    }
    group->alpha = start;
    m_fadeFrom = start;
    m_fadeTo = end;
    m_fadeTime = 0;
    m_fadeDuration = duration;
    m_fading = true;
}

void TMP_Dropdown::Hide() {
    if (!m_destroyPending) {
        if (m_Dropdown.valid()) {
            CanvasGroup* group = m_Dropdown->getComponent<CanvasGroup>();
            AlphaFadeList(alphaFadeSpeed, group ? group->alpha : 1.0f, 0.0f);
            if (isActiveAndEnabled()) {
                m_destroyPending = true;
                m_destroyIn = alphaFadeSpeed;
            }
        }
        select();
    }
}

void TMP_Dropdown::ImmediateDestroyDropdownList() {
    for (u32 i = 0; i < m_Items.size(); ++i) if (m_Items[i].valid()) world().destroy(m_Items[i]->gameObject());
    m_Items.clear();
    if (m_Dropdown.valid()) world().destroy(m_Dropdown.get());
    m_Dropdown = 0;
    m_fading = false;
    m_destroyPending = false;
}

void TMP_Dropdown::OnSelectItem(Toggle* toggle) {
    if (!toggle) return;
    if (!toggle->isOn) toggle->setIsOn(true, false);
    int selectedIndex = -1;
    Transform* tr = toggle->transform();
    Transform* parent = tr->parent();
    if (parent) {
        for (u32 i = 0; i < parent->childCount(); ++i) {
            if (parent->child(i) == tr) {
                selectedIndex = (int)i - 1;      // the inactive template item is child 0
                break;
            }
        }
    }
    if (selectedIndex < 0) return;
    setValue(selectedIndex);
    Hide();
}

void TMP_Dropdown::update() {
    Selectable::update();
    float dt = Time::unscaledDeltaTime;
    if (m_fading && m_Dropdown.valid()) {
        m_fadeTime += dt;
        float t = m_fadeDuration > 0 ? clamp01(m_fadeTime / m_fadeDuration) : 1.0f;
        if (CanvasGroup* group = m_Dropdown->getComponent<CanvasGroup>()) group->alpha = lerpf(m_fadeFrom, m_fadeTo, t);
        if (t >= 1.0f) m_fading = false;
    }
    if (m_destroyPending) {
        m_destroyIn -= dt;
        if (m_destroyIn <= 0) ImmediateDestroyDropdownList();
    }
}

} // namespace crab
