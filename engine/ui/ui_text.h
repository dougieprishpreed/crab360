// TextMeshPro subset: SDF font assets, sprite assets, TextMeshProUGUI / TextMeshPro
#ifndef CRAB_UI_TEXT_H
#define CRAB_UI_TEXT_H

#include "ui.h"
#include "localization.h"

namespace crab {

struct TMPGlyph {
    float w, h, bx, by, adv;    // metrics (font units = atlas pixels at point size)
    float rx, ry, rw, rh;       // atlas rect (pixels, origin bottom-left)
    float scale;
    int atlas;
};

class TMPFont : public Asset {
public:
    enum { TYPE = 100 };
    TMPFont() : Asset(TYPE), pointSize(90), scale(1), lineHeight(90), ascent(75), descent(-15), capLine(55),
                underlineOffset(0), underlineThickness(4), tabWidth(25), atlasPadding(9), gradientScale(10),
                material(0), boldStyle(0.75f), boldSpacing(7) {}
    bool init();
    const TMPGlyph* glyph(u32 unicode) const;          // this font only
    const TMPGlyph* glyphWithFallback(u32 unicode, TMPFont** owner);
    float pointSize, scale, lineHeight, ascent, descent, capLine, underlineOffset, underlineThickness, tabWidth;
    float atlasPadding, gradientScale;
    std::vector<Texture*> atlases;
    Material* material;
    std::vector<TMPFont*> fallbacks;
    float boldStyle, boldSpacing;
private:
    HashMap<u32, TMPGlyph> m_glyphs;
};

class TMPSpriteAsset : public Asset {
public:
    enum { TYPE = 101 };
    struct SpriteGlyph {
        std::string name;
        u32 unicode;
        float w, h, bx, by, adv, scale;
        float rx, ry, rw, rh;
    };
    TMPSpriteAsset() : Asset(TYPE), sheet(0), lineHeight(0), ascent(0), descent(0) {}
    bool init();
    const SpriteGlyph* find(const char* name) const;
    const SpriteGlyph* findIndex(int i) const { return i >= 0 && i < (int)glyphs.size() ? &glyphs[i] : 0; }
    Texture* sheet;
    float lineHeight, ascent, descent;
    std::vector<SpriteGlyph> glyphs;
    std::vector<TMPSpriteAsset*> fallbacks;
};

// Global TMP settings (Resources "tmp settings"), default sprite asset, etc.
struct TMPSettings {
    static TMPFont* defaultFont();
    static TMPSpriteAsset* defaultSpriteAsset();
    static TMPSpriteAsset* spriteAssetByName(const char* name);
};

class TextMeshProBase {
public:
    TextMeshProBase();
    virtual ~TextMeshProBase() {}
    void loadText(LoadContext& ctx, const Node& d);

    const std::string& text() const { return m_text; }
    void setText(const std::string& s) { if (s != m_text) { m_text = s; touch(); } }
    void setText(const char* s) { setText(std::string(s ? s : "")); }
    TMPFont* font() const { return m_font; }
    void setFont(TMPFont* f) { if (f != m_font) { m_font = f; touch(); } }
    Material* fontMaterial() const { return m_fontMaterial; }
    void setFontMaterial(Material* m) { m_fontMaterial = m; touch(); }
    float fontSize() const { return m_fontSize; }
    void setFontSize(float s) { if (s != m_fontSize) { m_fontSize = s; touch(); } }
    bool autoSize;
    float fontSizeMin, fontSizeMax;
    int hAlign, vAlign;          // TMP HorizontalAlignmentOptions / VerticalAlignmentOptions flags
    int wrapMode;                // 0 no wrap, 1 normal, 2 preserve whitespace, 3 preserve no wrap
    int overflowMode;            // 0 overflow, 1 ellipsis, 2 masking, 3 truncate, ...
    int fontStyle;               // bit flags: 1 bold, 2 italic, 4 underline, 8 lower, 16 upper, 32 smallcaps, 64 strike
    float characterSpacing, wordSpacing, lineSpacing, paragraphSpacing;
    Vec4 margin;                 // left, top, right, bottom
    bool richText;
    bool isRightToLeft;
    TMPSpriteAsset* spriteAsset;
    int maxVisibleCharacters;    // -1 = all (typewriter effects)
    void markDirty() { touch(); }
    void touch() { m_dirty = true; m_prefN = 0; }

    // Laid-out size of the text for a given width (-1 = unlimited)
    Vec2 preferredValues(float width);
    float renderedWidth() const { return m_renderedW; }
    float renderedHeight() const { return m_renderedH; }
    int characterCount() const { return m_charCount; }
protected:
    struct Quad {
        float x0, y0, x1, y1;     // local coords
        float u0, v0, u1, v1;
        u32 color;
        int kind;                 // 0 glyph, 1 sprite, 2 line (underline/strike)
        float pxScale;            // font units -> local units scale (for SDF softness)
        TMPFont* font;
        TMPSpriteAsset* sprites;
        float italic;             // shear
        float bold;
        float baseline;
    };
    void layout(const Rect& r, Color base);
    void emit(SpriteBatch& b, const Mat4& m, float worldPerLocal, float alpha, const Color& tint, Material* mat);
    float layoutPass(float fontSize, const Rect& r, bool build, float& outW, float& outH, Color base);
    std::string m_text;
    TMPFont* m_font;
    Material* m_fontMaterial;
    float m_fontSize;
    bool m_dirty;
    Rect m_lastRect;
    float m_usedSize;
    std::vector<Quad> m_quads;
    float m_renderedW, m_renderedH;
    int m_charCount;
    u32 m_locVersion;
    // preferred size cache (width -> size)
    float m_prefW[2];
    Vec2 m_prefV[2];
    int m_prefN;
};

class TextMeshProUGUI : public Graphic, public TextMeshProBase {
    CRAB_DECLARE_COMPONENT(TextMeshProUGUI)
public:
    void load(LoadContext& ctx, const Node& d);
    void draw(SpriteBatch& b, const UIDrawState& st);
    float preferredWidth();
    float preferredHeight();
    void onRectChanged() { touch(); }
private:
    Color m_baseColor;
};

// World-space TextMeshPro (MeshRenderer based)
class TextMeshPro3D : public Renderer, public TextMeshProBase {
    CRAB_DECLARE_COMPONENT(TextMeshPro3D)
public:
    TextMeshPro3D() : m_color(1, 1, 1, 1) {}
    void load(LoadContext& ctx, const Node& d);
    void draw(SpriteBatch& b);
    bool getBounds(Vec2& mn, Vec2& mx) const;
    // TMP_Text.ForceMeshUpdate, then textBounds.extents (local units)
    Vec2 ForceMeshUpdateAndGetTextExtents();
    Color m_color;
    RectTransform* rt() const;
};

// UnityEngine.Localization.Components.LocalizeStringEvent: sets TMP text on locale change
class LocalizeStringEvent : public Component {
    CRAB_DECLARE_COMPONENT(LocalizeStringEvent)
public:
    LocalizeStringEvent() : m_version(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable() { refresh(); }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void refresh();
    void setReference(const LocalizedStringRef& r) { stringReference = r; refresh(); }
    // Smart-string arguments ({0}, {Name}); gameplay code fills these
    std::vector<std::string> args, argNames, argValues;
    LocalizedStringRef stringReference;
    std::vector<TextMeshProBase*> targets;
    std::string currentValue;
private:
    u32 m_version;
};

// UnityEngine.Localization.PropertyVariants.GameObjectLocalizer (per-locale float/bool/enum overrides)
class GameObjectLocalizer : public Component {
    CRAB_DECLARE_COMPONENT(GameObjectLocalizer)
public:
    GameObjectLocalizer() : m_version(0) {}
    void load(LoadContext& ctx, const Node& d);
    void onEnable() { apply(); }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void apply();
private:
    struct Variant {
        Component* target;
        std::string path;
        std::vector<std::string> locales;
        std::vector<float> values;
        std::vector<ObjRef> objects;     // UnityObjectProperty (e.g. m_Sprite)
    };
    std::vector<Variant> m_variants;
    u32 m_version;
};

// ODD_Localization.TmpFontLocaleApplier: swaps the TMP font for locales that need
// other glyph sets (CJK, Cyrillic) using GlobalGameDataHolder._fontLocaleMappingses
class TmpFontLocaleApplier : public Component {
    CRAB_DECLARE_COMPONENT(TmpFontLocaleApplier)
public:
    TmpFontLocaleApplier() : m_text(0), m_defaultFont(0), m_defaultMaterial(0), m_version(0) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();
    void onEnable() { apply(); }
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    void apply();
    // locale code -> font from the game's mapping data (0 = use default)
    static TMPFont* fontForLocale(const char* code, TMPFont** defaultFont);
private:
    TextMeshProBase* m_text;
    TMPFont* m_defaultFont;
    Material* m_defaultMaterial;
    u32 m_version;
};

TextMeshProBase* tmp_text_of(Component* c);
// Find a TMP text (UGUI or world) on a GameObject
TextMeshProBase* tmp_find(GameObject* go);

// UTF-8 helpers (endian independent)
u32 utf8_decode(const char*& p);

} // namespace crab

#endif
