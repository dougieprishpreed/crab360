#include "ui_text.h"
#include "ui_system.h"
#include "../scene/world.h"
#include <math.h>

namespace crab {

CRAB_DEFINE_COMPONENT(TextMeshProUGUI, Graphic)
CRAB_DEFINE_COMPONENT(TextMeshPro3D, Renderer)
CRAB_DEFINE_COMPONENT(LocalizeStringEvent, Component)
CRAB_DEFINE_COMPONENT(GameObjectLocalizer, Component)
CRAB_DEFINE_COMPONENT(TmpFontLocaleApplier, Component)

// ------------------------------------------------------------- utf8
u32 utf8_decode(const char*& p) {
    const u8* s = (const u8*)p;
    u32 c = s[0];
    int n = 1;
    if (c < 0x80) n = 1;
    else if ((c & 0xE0) == 0xC0 && s[1]) { c = ((c & 0x1F) << 6) | (s[1] & 0x3F); n = 2; }
    else if ((c & 0xF0) == 0xE0 && s[1] && s[2]) { c = ((c & 0x0F) << 12) | ((s[1] & 0x3F) << 6) | (s[2] & 0x3F); n = 3; }
    else if ((c & 0xF8) == 0xF0 && s[1] && s[2] && s[3]) {
        c = ((c & 0x07) << 18) | ((s[1] & 0x3F) << 12) | ((s[2] & 0x3F) << 6) | (s[3] & 0x3F);
        n = 4;
    }
    p += n;
    return c;
}

static u32 to_upper(u32 c) {
    if (c >= 'a' && c <= 'z') return c - 32;
    if (c >= 0xE0 && c <= 0xFE && c != 0xF7) return c - 32;            // Latin-1
    if (c >= 0x430 && c <= 0x44F) return c - 32;                        // Cyrillic
    if (c >= 0x450 && c <= 0x45F) return c - 80;
    if (c >= 0x100 && c <= 0x17F && (c & 1)) return c - 1;              // Latin Extended-A (pairs)
    return c;
}
static u32 to_lower(u32 c) {
    if (c >= 'A' && c <= 'Z') return c + 32;
    if (c >= 0xC0 && c <= 0xDE && c != 0xD7) return c + 32;
    if (c >= 0x410 && c <= 0x42F) return c + 32;
    if (c >= 0x400 && c <= 0x40F) return c + 80;
    return c;
}

// ------------------------------------------------------------- font assets
bool TMPFont::init() {
    static const Key kFace("m_FaceInfo"), kPS("m_PointSize"), kSc("m_Scale"), kLH("m_LineHeight"), kAsc("m_AscentLine"),
        kDesc("m_DescentLine"), kCap("m_CapLine"), kUO("m_UnderlineOffset"), kUT("m_UnderlineThickness"), kTab("m_TabWidth"),
        kGT("m_GlyphTable"), kCT("m_CharacterTable"), kIdx("m_Index"), kMet("m_Metrics"), kW("m_Width"), kH("m_Height"),
        kBX("m_HorizontalBearingX"), kBY("m_HorizontalBearingY"), kAdv("m_HorizontalAdvance"), kRect("m_GlyphRect"), kX("m_X"),
        kY("m_Y"), kAI("m_AtlasIndex"), kUni("m_Unicode"), kGI("m_GlyphIndex"), kAtl("m_AtlasTextures"), kMat("m_Material"),
        kFB("m_FallbackFontAssetTable"), kPad("m_AtlasPadding"), kBS("boldStyle"), kBSp("boldSpacing"), kScale("m_Scale");
    Node d = data();
    Node f = d[kFace];
    pointSize = f[kPS].asFloat(90);
    if (pointSize <= 0) pointSize = 90;
    scale = f[kSc].asFloat(1);
    if (scale <= 0) scale = 1;
    lineHeight = f[kLH].asFloat(pointSize);
    ascent = f[kAsc].asFloat(pointSize * 0.8f);
    descent = f[kDesc].asFloat(-pointSize * 0.2f);
    capLine = f[kCap].asFloat(ascent * 0.7f);
    underlineOffset = f[kUO].asFloat(-pointSize * 0.1f);
    underlineThickness = f[kUT].asFloat(pointSize * 0.05f);
    tabWidth = f[kTab].asFloat(pointSize * 0.25f);
    atlasPadding = d[kPad].asFloat(5);
    boldStyle = d[kBS].asFloat(0.75f);
    boldSpacing = d[kBSp].asFloat(7);
    Node atl = d[kAtl];
    for (u32 i = 0; i < atl.size(); ++i) atlases.push_back(assets().load<Texture>(atl.at(i)));
    material = assets().load<Material>(d[kMat]);
    gradientScale = material ? material->getFloat("_GradientScale", atlasPadding + 1) : atlasPadding + 1;
    // glyph table by index
    HashMap<u32, TMPGlyph> byIndex;
    Node gt = d[kGT];
    for (Node::Iter it = gt.iter(); it.valid(); it.next()) {
        Node g = it.value();
        TMPGlyph gl;
        Node m = g[kMet], r = g[kRect];
        gl.w = m[kW].asFloat(); gl.h = m[kH].asFloat();
        gl.bx = m[kBX].asFloat(); gl.by = m[kBY].asFloat(); gl.adv = m[kAdv].asFloat();
        gl.rx = (float)r[kX].asInt(); gl.ry = (float)r[kY].asInt(); gl.rw = (float)r[kW].asInt(); gl.rh = (float)r[kH].asInt();
        gl.scale = g[kScale].asFloat(1);
        gl.atlas = g[kAI].asInt();
        byIndex.insert((u32)g[kIdx].asInt(), gl);
    }
    Node ct = d[kCT];
    for (Node::Iter it = ct.iter(); it.valid(); it.next()) {
        Node c = it.value();
        TMPGlyph* g = byIndex.find((u32)c[kGI].asInt());
        if (g) {
            TMPGlyph gg = *g;
            gg.scale *= c[kScale].asFloat(1);
            m_glyphs.insert((u32)c[kUni].asInt64(), gg);
        }
    }
    Node fb = d[kFB];
    for (u32 i = 0; i < fb.size(); ++i) {
        TMPFont* ff = assets().load<TMPFont>(fb.at(i));
        if (ff && ff != this) fallbacks.push_back(ff);
    }
    return !atlases.empty();
}

const TMPGlyph* TMPFont::glyph(u32 u) const { return m_glyphs.find(u); }

const TMPGlyph* TMPFont::glyphWithFallback(u32 u, TMPFont** owner) {
    const TMPGlyph* g = glyph(u);
    if (g) { *owner = this; return g; }
    for (u32 i = 0; i < fallbacks.size(); ++i) {
        g = fallbacks[i]->glyph(u);
        if (g) { *owner = fallbacks[i]; return g; }
    }
    TMPFont* def = TMPSettings::defaultFont();
    if (def && def != this) {
        g = def->glyph(u);
        if (g) { *owner = def; return g; }
    }
    return 0;
}

bool TMPSpriteAsset::init() {
    static const Key kSheet("spriteSheet"), kCT("m_SpriteCharacterTable"), kGT("m_GlyphTable"), kName("m_Name"), kUni("m_Unicode"),
        kGI("m_GlyphIndex"), kScale("m_Scale"), kIdx("m_Index"), kMet("m_Metrics"), kW("m_Width"), kH("m_Height"),
        kBX("m_HorizontalBearingX"), kBY("m_HorizontalBearingY"), kAdv("m_HorizontalAdvance"), kRect("m_GlyphRect"), kX("m_X"),
        kY("m_Y"), kFace("m_FaceInfo"), kLH("m_LineHeight"), kAsc("m_AscentLine"), kDesc("m_DescentLine"), kFB("fallbackSpriteAssets");
    Node d = data();
    sheet = assets().load<Texture>(d[kSheet]);
    Node f = d[kFace];
    lineHeight = f[kLH].asFloat();
    ascent = f[kAsc].asFloat();
    descent = f[kDesc].asFloat();
    Node gt = d[kGT];
    std::vector<SpriteGlyph> byIndex;
    std::vector<int> idx;
    for (Node::Iter it = gt.iter(); it.valid(); it.next()) {
        Node g = it.value();
        SpriteGlyph s;
        Node m = g[kMet], r = g[kRect];
        s.unicode = 0;
        s.w = m[kW].asFloat(); s.h = m[kH].asFloat(); s.bx = m[kBX].asFloat(); s.by = m[kBY].asFloat(); s.adv = m[kAdv].asFloat();
        s.rx = (float)r[kX].asInt(); s.ry = (float)r[kY].asInt(); s.rw = (float)r[kW].asInt(); s.rh = (float)r[kH].asInt();
        s.scale = g[kScale].asFloat(1);
        byIndex.push_back(s);
        idx.push_back(g[kIdx].asInt());
    }
    Node ct = d[kCT];
    for (Node::Iter it = ct.iter(); it.valid(); it.next()) {
        Node c = it.value();
        int gi = c[kGI].asInt();
        for (u32 k = 0; k < idx.size(); ++k) {
            if (idx[k] != gi) continue;
            SpriteGlyph s = byIndex[k];
            s.name = c[kName].asString();
            s.unicode = (u32)c[kUni].asInt64();
            s.scale *= c[kScale].asFloat(1);
            glyphs.push_back(s);
            break;
        }
    }
    Node fb = d[kFB];
    for (u32 i = 0; i < fb.size(); ++i) {
        TMPSpriteAsset* a = assets().load<TMPSpriteAsset>(fb.at(i));
        if (a && a != this) fallbacks.push_back(a);
    }
    return sheet != 0;
}

const TMPSpriteAsset::SpriteGlyph* TMPSpriteAsset::find(const char* name) const {
    for (u32 i = 0; i < glyphs.size(); ++i)
        if (glyphs[i].name == name) return &glyphs[i];
    for (u32 i = 0; i < fallbacks.size(); ++i) {
        const SpriteGlyph* g = fallbacks[i]->find(name);
        if (g) return g;
    }
    return 0;
}

static Node tmp_settings() {
    static Node n;
    static bool done = false;
    if (!done) {
        done = true;
        n = assets().node(assets().resource("tmp settings"));
    }
    return n;
}

TMPFont* TMPSettings::defaultFont() {
    static TMPFont* f = 0;
    static bool done = false;
    if (!done) {
        done = true;
        static const Key k("m_defaultFontAsset");
        f = assets().load<TMPFont>(tmp_settings()[k]);
    }
    return f;
}

TMPSpriteAsset* TMPSettings::defaultSpriteAsset() {
    static TMPSpriteAsset* s = 0;
    static bool done = false;
    if (!done) {
        done = true;
        static const Key k("m_defaultSpriteAsset");
        s = assets().load<TMPSpriteAsset>(tmp_settings()[k]);
    }
    return s;
}

TMPSpriteAsset* TMPSettings::spriteAssetByName(const char* name) {
    std::string p = "sprite assets/";
    for (const char* c = name; *c; ++c) p += (char)((*c >= 'A' && *c <= 'Z') ? *c + 32 : *c);
    return assets().load<TMPSpriteAsset>(assets().resource(p.c_str()));
}

// ------------------------------------------------------------- TextMeshProBase
TextMeshProBase::TextMeshProBase()
    : autoSize(false), fontSizeMin(18), fontSizeMax(72), hAlign(1), vAlign(256), wrapMode(1), overflowMode(0), fontStyle(0),
      characterSpacing(0), wordSpacing(0), lineSpacing(0), paragraphSpacing(0), richText(true), isRightToLeft(false), spriteAsset(0),
      maxVisibleCharacters(-1), m_font(0), m_fontMaterial(0), m_fontSize(36), m_dirty(true), m_usedSize(36), m_renderedW(0),
      m_renderedH(0), m_charCount(0), m_locVersion(0), m_prefN(0) {}

void TextMeshProBase::loadText(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kText("m_text"), kFont("m_fontAsset"), kMat("m_sharedMaterial"), kSize("m_fontSize"), kAuto("m_enableAutoSizing"),
        kMin("m_fontSizeMin"), kMax("m_fontSizeMax"), kHA("m_HorizontalAlignment"), kVA("m_VerticalAlignment"), kTA("m_textAlignment"),
        kWrap("m_TextWrappingMode"), kWrapOld("m_enableWordWrapping"), kOver("m_overflowMode"), kStyle("m_fontStyle"),
        kCS("m_characterSpacing"), kWS("m_wordSpacing"), kLS("m_lineSpacing"), kPS("m_paragraphSpacing"), kMargin("m_margin"),
        kRich("m_isRichText"), kRTL("m_isRightToLeft"), kSprite("m_spriteAsset"), kMVC("m_maxVisibleCharacters");
    m_text = d[kText].asString();
    m_font = assets().load<TMPFont>(d[kFont]);
    if (!m_font) m_font = TMPSettings::defaultFont();
    m_fontMaterial = assets().load<Material>(d[kMat]);
    m_fontSize = d[kSize].asFloat(36);
    autoSize = d[kAuto].asBool();
    fontSizeMin = d[kMin].asFloat(18);
    fontSizeMax = d[kMax].asFloat(72);
    hAlign = d[kHA].asInt(1);
    vAlign = d[kVA].asInt(256);
    if (!d[kHA].valid()) {
        // legacy TextAlignmentOptions (e.g. 257 = TopLeft, 514 = Center)
        int ta = d[kTA].asInt(257);
        hAlign = ta & 0xFF;
        vAlign = ta & 0xFF00;
    }
    Node wm = d[kWrap];
    wrapMode = wm.valid() ? wm.asInt(1) : (d[kWrapOld].asBool(true) ? 1 : 0);
    overflowMode = d[kOver].asInt();
    fontStyle = d[kStyle].asInt();
    characterSpacing = d[kCS].asFloat();
    wordSpacing = d[kWS].asFloat();
    lineSpacing = d[kLS].asFloat();
    paragraphSpacing = d[kPS].asFloat();
    margin = d[kMargin].asVec4();
    m_prefN = 0;
    richText = d[kRich].asBool(true);
    isRightToLeft = d[kRTL].asBool();
    spriteAsset = assets().load<TMPSpriteAsset>(d[kSprite]);
    Node mv = d[kMVC];
    maxVisibleCharacters = mv.valid() ? mv.asInt(-1) : -1;
    if (maxVisibleCharacters >= 99999) maxVisibleCharacters = -1;
    m_dirty = true;
}

// --- rich text parsing helpers
static bool parse_color(const std::string& v0, Color& out) {
    std::string v = v0;
    if (!v.empty() && v[0] == '"') v = v.substr(1, v.size() >= 2 ? v.size() - 2 : 0);
    if (!v.empty() && v[0] == '#') {
        std::string h = v.substr(1);
        u32 x = (u32)strtoul(h.c_str(), 0, 16);
        if (h.size() == 6) { out = Color(((x >> 16) & 255) / 255.0f, ((x >> 8) & 255) / 255.0f, (x & 255) / 255.0f, 1); return true; }
        if (h.size() == 8) { out = Color(((x >> 24) & 255) / 255.0f, ((x >> 16) & 255) / 255.0f, ((x >> 8) & 255) / 255.0f, (x & 255) / 255.0f); return true; }
        if (h.size() == 3) { out = Color(((x >> 8) & 15) / 15.0f, ((x >> 4) & 15) / 15.0f, (x & 15) / 15.0f, 1); return true; }
        if (h.size() == 4) { out = Color(((x >> 12) & 15) / 15.0f, ((x >> 8) & 15) / 15.0f, ((x >> 4) & 15) / 15.0f, (x & 15) / 15.0f); return true; }
        return false;
    }
    static const struct { const char* n; float r, g, b; } named[] = {
        { "red", 1, 0, 0 }, { "green", 0, 1, 0 }, { "blue", 0, 0, 1 }, { "white", 1, 1, 1 }, { "black", 0, 0, 0 },
        { "yellow", 1, 1, 0 }, { "orange", 1, 0.5f, 0 }, { "purple", 0.63f, 0.13f, 0.94f }, { "lightblue", 0.68f, 0.85f, 0.9f } };
    for (u32 i = 0; i < CRAB_ARRAY_COUNT(named); ++i)
        if (v == named[i].n) { out = Color(named[i].r, named[i].g, named[i].b, 1); return true; }
    return false;
}

static std::string attr(const std::string& tag, const char* name) {
    // finds name=value (value may be quoted) inside the tag body
    size_t p = tag.find(name);
    if (p == std::string::npos) return "";
    p = tag.find('=', p);
    if (p == std::string::npos) return "";
    ++p;
    if (p < tag.size() && tag[p] == '"') {
        size_t e = tag.find('"', p + 1);
        return tag.substr(p + 1, e == std::string::npos ? std::string::npos : e - p - 1);
    }
    size_t e = tag.find(' ', p);
    return tag.substr(p, e == std::string::npos ? std::string::npos : e - p);
}

// value with optional % / em / px suffix; base = 100% reference
static float parse_size(const std::string& v, float base, float fontSize, bool* relative = 0) {
    if (v.empty()) return base;
    float f = (float)atof(v.c_str());
    if (relative) *relative = false;
    if (v[v.size() - 1] == '%') return base * f / 100.0f;
    if (v.size() > 2 && v.substr(v.size() - 2) == "em") return fontSize * f;
    if (v[0] == '+' || v[0] == '-') { if (relative) *relative = true; return base + f; }
    return f;
}

struct TElem {
    int type;            // 0 char, 1 sprite, 2 newline, 3 space, 4 tab
    u32 code;
    float size;          // font size for this element
    Color color;
    bool bold, italic, underline, strike;
    int align;           // -1 = default
    float lineHeight;    // < 0 = default
    float indent;
    const TMPGlyph* g;
    TMPFont* font;
    const TMPSpriteAsset::SpriteGlyph* sg;
    TMPSpriteAsset* sa;
    bool tintSprite;
    TElem() : type(0), code(0), size(0), color(1, 1, 1, 1), bold(false), italic(false), underline(false), strike(false),
              align(-1), lineHeight(-1), indent(0), g(0), font(0), sg(0), sa(0), tintSprite(false) {}
};

static void tokenize(const std::string& text, bool rich, int style, float fontSize, const Color& base, TMPFont* font,
                     TMPSpriteAsset* defSprites, std::vector<TElem>& out, int& visibleCount) {
    out.clear();
    visibleCount = 0;
    std::vector<Color> colStack;
    std::vector<float> sizeStack;
    Color col = base;
    float size = fontSize;
    bool bold = (style & 1) != 0, italic = (style & 2) != 0, underline = (style & 4) != 0, strike = (style & 64) != 0;
    bool upper = (style & 16) != 0 || (style & 32) != 0, lower = (style & 8) != 0;
    int align = -1;
    float lineH = -1, indent = 0;
    float alpha = -1;
    const char* p = text.c_str();
    while (*p) {
        if (*p == '\\' && (p[1] == 'n' || p[1] == 'r' || p[1] == 't')) {
            TElem e;
            e.type = p[1] == 't' ? 4 : 2;
            e.size = size;
            e.lineHeight = lineH;
            e.indent = indent;
            if (p[1] != 'r') out.push_back(e);
            p += 2;
            continue;
        }
        if (rich && *p == '<') {
            const char* e = strchr(p, '>');
            if (e) {
                std::string tag(p + 1, e - p - 1);
                std::string lt;
                for (size_t i = 0; i < tag.size(); ++i) lt += (char)((tag[i] >= 'A' && tag[i] <= 'Z') ? tag[i] + 32 : tag[i]);
                bool handled = true;
                if (lt.compare(0, 5, "color") == 0) {
                    Color c;
                    std::string v = lt.size() > 6 ? tag.substr(6) : "";
                    if (parse_color(v, c)) { colStack.push_back(col); col = c; if (alpha >= 0) col.a = alpha; }
                } else if (lt == "/color") {
                    if (!colStack.empty()) { col = colStack.back(); colStack.pop_back(); } else col = base;
                } else if (lt.compare(0, 5, "alpha") == 0) {
                    std::string v = tag.size() > 6 ? tag.substr(6) : "";
                    if (!v.empty() && v[0] == '#') { alpha = strtoul(v.c_str() + 1, 0, 16) / 255.0f; col.a = alpha; }
                } else if (lt == "/alpha") {
                    alpha = -1; col.a = base.a;
                } else if (lt.compare(0, 4, "size") == 0 && (lt.size() == 4 || lt[4] == '=')) {
                    sizeStack.push_back(size);
                    size = parse_size(lt.size() > 5 ? lt.substr(5) : "", fontSize, size);
                } else if (lt == "/size") {
                    if (!sizeStack.empty()) { size = sizeStack.back(); sizeStack.pop_back(); } else size = fontSize;
                } else if (lt == "b") bold = true;
                else if (lt == "/b") bold = (style & 1) != 0;
                else if (lt == "i") italic = true;
                else if (lt == "/i") italic = (style & 2) != 0;
                else if (lt == "u") underline = true;
                else if (lt == "/u") underline = (style & 4) != 0;
                else if (lt == "s") strike = true;
                else if (lt == "/s") strike = (style & 64) != 0;
                else if (lt == "uppercase" || lt == "allcaps" || lt == "smallcaps") upper = true;
                else if (lt == "/uppercase" || lt == "/allcaps" || lt == "/smallcaps") upper = (style & 48) != 0;
                else if (lt == "lowercase") lower = true;
                else if (lt == "/lowercase") lower = (style & 8) != 0;
                else if (lt == "br") {
                    TElem el;
                    el.type = 2; el.size = size; el.lineHeight = lineH; el.indent = indent;
                    out.push_back(el);
                } else if (lt.compare(0, 5, "align") == 0) {
                    std::string v = lt.size() > 6 ? lt.substr(6) : "";
                    if (!v.empty() && v[0] == '"') v = v.substr(1, v.size() - 2);
                    align = v == "center" ? 2 : v == "right" ? 4 : v == "left" ? 1 : v == "justified" ? 8 : -1;
                } else if (lt == "/align") align = -1;
                else if (lt.compare(0, 11, "line-height") == 0) {
                    lineH = parse_size(lt.size() > 12 ? lt.substr(12) : "", -100.0f, fontSize);
                    // percentages are stored negative (relative to the font line height)
                    if (lt.find('%') != std::string::npos) lineH = -1000.0f - (float)atof(lt.substr(12).c_str());
                } else if (lt == "/line-height") lineH = -1;
                else if (lt.compare(0, 6, "indent") == 0) {
                    std::string v = lt.size() > 7 ? lt.substr(7) : "";
                    indent = v.find('%') != std::string::npos ? -(float)atof(v.c_str()) : (float)atof(v.c_str());
                } else if (lt == "/indent") indent = 0;
                else if (lt.compare(0, 6, "sprite") == 0) {
                    TMPSpriteAsset* sa = defSprites;
                    std::string an;
                    if (lt.size() > 7 && lt[6] == '=') {
                        std::string v = tag.substr(7);
                        size_t sp = v.find(' ');
                        std::string first = sp == std::string::npos ? v : v.substr(0, sp);
                        if (!first.empty() && first[0] == '"') { an = first.substr(1, first.size() - 2); }
                        else if (!first.empty() && first[0] >= '0' && first[0] <= '9') {
                            TElem el;
                            el.type = 1; el.size = size; el.color = col; el.sa = sa;
                            el.sg = sa ? sa->findIndex(atoi(first.c_str())) : 0;
                            el.lineHeight = lineH; el.indent = indent;
                            if (el.sg) { out.push_back(el); ++visibleCount; }
                            p = e + 1;
                            continue;
                        } else an = first;
                    }
                    if (!an.empty()) {
                        TMPSpriteAsset* s2 = TMPSettings::spriteAssetByName(an.c_str());
                        if (s2) sa = s2;
                    }
                    std::string nm = attr(tag, "name");
                    std::string ix = attr(tag, "index");
                    TElem el;
                    el.type = 1; el.size = size; el.color = col; el.sa = sa;
                    el.tintSprite = attr(tag, "tint") == "1";
                    el.lineHeight = lineH; el.indent = indent;
                    if (sa) el.sg = !nm.empty() ? sa->find(nm.c_str()) : (!ix.empty() ? sa->findIndex(atoi(ix.c_str())) : 0);
                    if (el.sg) { out.push_back(el); ++visibleCount; }
                } else if (lt.compare(0, 4, "font") == 0 || lt.compare(0, 5, "/font") == 0 || lt.compare(0, 8, "material") == 0 ||
                           lt.compare(0, 9, "/material") == 0 || lt.compare(0, 4, "link") == 0 || lt.compare(0, 5, "/link") == 0 ||
                           lt.compare(0, 4, "nobr") == 0 || lt.compare(0, 5, "/nobr") == 0 || lt.compare(0, 5, "style") == 0 ||
                           lt.compare(0, 6, "/style") == 0 || lt.compare(0, 6, "cspace") == 0 || lt.compare(0, 7, "/cspace") == 0 ||
                           lt.compare(0, 7, "voffset") == 0 || lt.compare(0, 8, "/voffset") == 0 || lt.compare(0, 6, "mspace") == 0 ||
                           lt.compare(0, 7, "/mspace") == 0 || lt.compare(0, 4, "mark") == 0 || lt.compare(0, 5, "/mark") == 0 ||
                           lt.compare(0, 3, "pos") == 0 || lt.compare(0, 5, "space") == 0 || lt.compare(0, 6, "margin") == 0 ||
                           lt.compare(0, 7, "/margin") == 0 || lt.compare(0, 6, "rotate") == 0 || lt.compare(0, 7, "/rotate") == 0 ||
                           lt.compare(0, 5, "width") == 0 || lt.compare(0, 6, "/width") == 0 || lt == "sub" || lt == "/sub" ||
                           lt == "sup" || lt == "/sup" || lt.compare(0, 9, "gradient") == 0 || lt.compare(0, 10, "/gradient") == 0) {
                    // recognised but not rendered differently
                } else handled = false;
                if (handled) { p = e + 1; continue; }
            }
        }
        u32 c = utf8_decode(p);
        if (c == '\r') continue;
        TElem el;
        el.size = size; el.color = col; el.bold = bold; el.italic = italic; el.underline = underline; el.strike = strike;
        el.align = align; el.lineHeight = lineH; el.indent = indent;
        if (c == '\n') { el.type = 2; out.push_back(el); continue; }
        if (c == '\t') { el.type = 4; out.push_back(el); continue; }
        if (upper) c = to_upper(c);
        else if (lower) c = to_lower(c);
        if (c == ' ' || c == 0xA0 || c == 0x200B || c == 0x3000) {
            el.type = 3; el.code = c;
            if (font) el.g = font->glyphWithFallback(c == 0x200B ? 0x200B : 32, &el.font);
            out.push_back(el);
            continue;
        }
        el.type = 0;
        el.code = c;
        if (font) el.g = font->glyphWithFallback(c, &el.font);
        if (!el.g && font) el.g = font->glyphWithFallback('?', &el.font);
        if (el.g) { out.push_back(el); ++visibleCount; }
    }
}

struct TLine {
    int first, last;     // element range [first, last)
    float width;         // advance width
    float ascent, descent;
    int align;
    float lineHeight;    // explicit (<0 default)
    float indent;
    bool endsParagraph;
};

float TextMeshProBase::layoutPass(float fontSize, const Rect& r0, bool build, float& outW, float& outH, Color base) {
    TMPFont* font = m_font ? m_font : TMPSettings::defaultFont();
    outW = outH = 0;
    if (!font) return 0;
    Rect r(r0.x + margin.x, r0.y + margin.w, r0.w - margin.x - margin.z, r0.h - margin.y - margin.w);
    TMPSpriteAsset* sprites = spriteAsset ? spriteAsset : TMPSettings::defaultSpriteAsset();
    static std::vector<TElem> el;
    int visible = 0;
    tokenize(m_text, richText, fontStyle, fontSize, base, font, sprites, el, visible);
    if (build) m_charCount = visible;
    bool wrap = (wrapMode == 1 || wrapMode == 2) && r.w > 0;
    float wrapW = r.w;
    // measure elements
    std::vector<float> adv(el.size());
    for (u32 i = 0; i < el.size(); ++i) {
        const TElem& e = el[i];
        TMPFont* f = e.font ? e.font : font;
        float sc = e.size / f->pointSize * f->scale;
        if (e.type == 0 || e.type == 3) {
            float a = e.g ? e.g->adv * sc * e.g->scale : e.size * 0.25f;
            a += characterSpacing * 0.01f * e.size;
            if (e.type == 3) a += wordSpacing * 0.01f * e.size;
            if (e.bold && e.type == 0) a += f->boldSpacing * 0.01f * e.size;
            adv[i] = a;
        } else if (e.type == 1) {
            float fsc = e.size / font->pointSize * font->scale;
            float ss = e.sg->h > 0 ? font->ascent / e.sg->h * e.sg->scale * fsc : fsc;
            adv[i] = e.sg->adv * ss + characterSpacing * 0.01f * e.size;
        } else if (e.type == 4) {
            float tw = font->tabWidth * (e.size / font->pointSize * font->scale);
            adv[i] = tw > 0 ? tw : e.size;
        } else adv[i] = 0;
    }
    // break into lines
    std::vector<TLine> lines;
    TLine cur;
    cur.first = 0; cur.width = 0; cur.align = -1; cur.lineHeight = -1; cur.indent = 0; cur.endsParagraph = false;
    int lastSpace = -1;
    float widthAtSpace = 0;
    float x = 0;
    for (int i = 0; i < (int)el.size(); ++i) {
        const TElem& e = el[i];
        if (i == cur.first) {
            cur.align = e.align;
            cur.lineHeight = e.lineHeight;
            cur.indent = e.indent < 0 ? -e.indent * 0.01f * wrapW : e.indent;
            x = cur.indent;
        }
        if (e.type == 2) {
            cur.last = i + 1;
            cur.width = x;
            cur.endsParagraph = true;
            lines.push_back(cur);
            cur.first = i + 1; cur.width = 0; cur.endsParagraph = false;
            lastSpace = -1;
            x = 0;
            continue;
        }
        if (e.type == 3 || e.type == 4) { lastSpace = i; widthAtSpace = x; }
        float nx = x + adv[i];
        if (wrap && nx > wrapW + 0.01f && i > cur.first && e.type != 3) {
            if (lastSpace > cur.first) {
                cur.last = lastSpace + 1;      // the space stays (invisible) on this line
                cur.width = widthAtSpace;
                lines.push_back(cur);
                cur.first = lastSpace + 1;
                i = lastSpace;                 // restart after the space
            } else {
                cur.last = i;
                cur.width = x;
                lines.push_back(cur);
                cur.first = i;
                --i;
            }
            cur.width = 0; cur.endsParagraph = false;
            lastSpace = -1;
            x = 0;
            continue;
        }
        x = nx;
    }
    cur.last = (int)el.size();
    cur.width = x;
    if (cur.last > cur.first || lines.empty()) lines.push_back(cur);
    // per-line vertical metrics
    float fsc = fontSize / font->pointSize * font->scale;
    float maxW = 0;
    for (u32 li = 0; li < lines.size(); ++li) {
        TLine& L = lines[li];
        float asc = font->ascent * fsc, desc = font->descent * fsc;
        bool any = false;
        for (int i = L.first; i < L.last; ++i) {
            const TElem& e = el[i];
            TMPFont* f = e.font ? e.font : font;
            float sc = e.size / f->pointSize * f->scale;
            if (e.type == 0 || e.type == 3) {
                if (!any) { asc = f->ascent * sc; desc = f->descent * sc; any = true; }
                else { asc = crab_max(asc, f->ascent * sc); desc = crab_min(desc, f->descent * sc); }
            }
            if (e.type == 2 && !any) { asc = f->ascent * sc; desc = f->descent * sc; }
        }
        L.ascent = asc;
        L.descent = desc;
        // trailing spaces don't count for alignment
        float w = L.width;
        for (int i = L.last - 1; i >= L.first && (el[i].type == 3 || el[i].type == 2); --i) w -= adv[i];
        L.width = crab_max(0.0f, w);
        maxW = crab_max(maxW, L.width);
    }
    // vertical positions (baselines, top = 0, going down)
    std::vector<float> base_y(lines.size());
    float y = 0;
    float defaultLH = font->lineHeight * fsc;
    for (u32 li = 0; li < lines.size(); ++li) {
        TLine& L = lines[li];
        if (li == 0) y = -L.ascent;
        else {
            const TLine& P = lines[li - 1];
            float lh;
            if (P.lineHeight <= -1000.0f) lh = defaultLH * (-(P.lineHeight + 1000.0f)) / 100.0f;
            else if (P.lineHeight >= 0) lh = P.lineHeight;
            else {
                // line gap of the font + actual extents of the two lines (handles <size>)
                float gap = defaultLH - (font->ascent - font->descent) * fsc;
                lh = crab_max(defaultLH, -P.descent + L.ascent + gap);
            }
            lh += lineSpacing * 0.01f * fontSize;
            if (P.endsParagraph) lh += paragraphSpacing * 0.01f * fontSize;
            y -= lh;
        }
        base_y[li] = y;
    }
    float textTop = 0;
    float textBottom = lines.empty() ? 0 : base_y.back() + lines.back().descent;
    float totalH = textTop - textBottom;
    outW = maxW;
    outH = totalH;
    if (!build) return totalH;
    // place block vertically
    float offY;
    if (vAlign & 512) offY = r.y + r.h * 0.5f + totalH * 0.5f;                     // middle
    else if (vAlign & 1024) offY = r.y + totalH;                                     // bottom
    else if (vAlign & 2048) offY = r.y + r.h * 0.5f + (lines.empty() ? 0 : lines[0].ascent);   // baseline (approx)
    else if (vAlign & 4096) offY = r.y + r.h * 0.5f + totalH * 0.5f;               // geometry
    else if (vAlign & 8192) offY = r.y + r.h * 0.5f + (lines.empty() ? 0 : lines[0].ascent) - font->capLine * fsc * 0.5f;
    else offY = r.yMax();                                                            // top
    m_quads.clear();
    int visibleIdx = 0;
    float rectBottom = r.y;
    for (u32 li = 0; li < lines.size(); ++li) {
        const TLine& L = lines[li];
        float baseline = offY + base_y[li];
        if ((overflowMode == 1 || overflowMode == 3) && li > 0 && baseline + L.descent < rectBottom - 0.5f) break;
        int al = L.align >= 0 ? L.align : hAlign;
        float lx;
        if (al & 2) lx = r.x + (r.w - L.width) * 0.5f;
        else if (al & 4) lx = r.xMax() - L.width;
        else lx = r.x;
        if (!(al & 2) && !(al & 4)) lx += L.indent;
        float pen = lx;
        float underlineStart = -1;
        for (int i = L.first; i < L.last; ++i) {
            const TElem& e = el[i];
            TMPFont* f = e.font ? e.font : font;
            float sc = e.size / f->pointSize * f->scale;
            if (e.type == 0 && e.g) {
                const TMPGlyph& g = *e.g;
                bool show = maxVisibleCharacters < 0 || visibleIdx < maxVisibleCharacters;
                ++visibleIdx;
                if (show && g.rw > 0 && g.rh > 0 && !f->atlases.empty()) {
                    Texture* atlas = f->atlases[crab_clamp(g.atlas, 0, (int)f->atlases.size() - 1)];
                    float aw = (float)atlas->width(), ah = (float)atlas->height();
                    if (aw <= 0) aw = 1;
                    if (ah <= 0) ah = 1;
                    float pad = crab_min(f->atlasPadding, 4.0f + f->gradientScale * 0.5f);
                    float gs = sc * g.scale;
                    Quad q;
                    q.x0 = pen + (g.bx - pad) * gs;
                    q.x1 = q.x0 + (g.w + 2 * pad) * gs;
                    q.y1 = baseline + (g.by + pad) * gs;
                    q.y0 = q.y1 - (g.h + 2 * pad) * gs;
                    q.u0 = (g.rx - pad) / aw;
                    q.u1 = (g.rx + g.rw + pad) / aw;
                    q.v0 = (g.ry - pad) / ah;
                    q.v1 = (g.ry + g.rh + pad) / ah;
                    q.color = e.color.toRGBA8();
                    q.kind = 0;
                    q.pxScale = gs;
                    q.font = f;
                    q.sprites = 0;
                    q.italic = e.italic ? 0.35f : 0.0f;
                    q.bold = e.bold ? 1.0f : 0.0f;
                    q.baseline = baseline;
                    m_quads.push_back(q);
                }
            } else if (e.type == 1 && e.sg && e.sa && e.sa->sheet) {
                bool show = maxVisibleCharacters < 0 || visibleIdx < maxVisibleCharacters;
                ++visibleIdx;
                float fsc2 = e.size / font->pointSize * font->scale;
                float ss = e.sg->h > 0 ? font->ascent / e.sg->h * e.sg->scale * fsc2 : fsc2;
                if (show) {
                    float aw = (float)e.sa->sheet->width(), ah = (float)e.sa->sheet->height();
                    Quad q;
                    q.x0 = pen + e.sg->bx * ss;
                    q.x1 = q.x0 + e.sg->w * ss;
                    q.y1 = baseline + e.sg->by * ss;
                    q.y0 = q.y1 - e.sg->h * ss;
                    q.u0 = e.sg->rx / aw; q.u1 = (e.sg->rx + e.sg->rw) / aw;
                    q.v0 = e.sg->ry / ah; q.v1 = (e.sg->ry + e.sg->rh) / ah;
                    Color c = e.tintSprite ? e.color : Color(1, 1, 1, e.color.a);
                    q.color = c.toRGBA8();
                    q.kind = 1;
                    q.pxScale = ss;
                    q.font = 0;
                    q.sprites = e.sa;
                    q.italic = 0;
                    q.bold = 0;
                    q.baseline = baseline;
                    m_quads.push_back(q);
                }
            }
            // underline / strikethrough
            if ((e.underline || e.strike) && (e.type == 0 || e.type == 3)) {
                if (underlineStart < 0) underlineStart = pen;
                bool endRun = i + 1 >= L.last || !(el[i + 1].underline || el[i + 1].strike);
                if (endRun) {
                    const TMPGlyph* ug = f->glyph('_');
                    if (ug && !f->atlases.empty()) {
                        Texture* atlas = f->atlases[0];
                        float aw = (float)atlas->width(), ah = (float)atlas->height();
                        float thick = f->underlineThickness * sc;
                        float yy = e.strike ? baseline + f->capLine * sc * 0.5f : baseline + f->underlineOffset * sc;
                        Quad q;
                        q.x0 = underlineStart; q.x1 = pen + adv[i];
                        q.y0 = yy - thick * 0.5f; q.y1 = yy + thick * 0.5f;
                        float cu = (ug->rx + ug->rw * 0.5f) / aw, cv = (ug->ry + ug->rh * 0.5f) / ah;
                        q.u0 = q.u1 = cu; q.v0 = q.v1 = cv;
                        q.color = e.color.toRGBA8();
                        q.kind = 2; q.pxScale = sc; q.font = f; q.sprites = 0; q.italic = 0; q.bold = 0; q.baseline = baseline;
                        m_quads.push_back(q);
                    }
                    underlineStart = -1;
                }
            }
            pen += adv[i];
        }
    }
    m_renderedW = maxW;
    m_renderedH = totalH;
    return totalH;
}

void TextMeshProBase::layout(const Rect& r, Color base) {
    float w, h;
    float size = m_fontSize;
    if (autoSize) {
        float lo = fontSizeMin, hi = fontSizeMax;
        if (hi < lo) hi = lo;
        float availH = r.h - margin.y - margin.w, availW = r.w - margin.x - margin.z;
        layoutPass(hi, r, false, w, h, base);
        if (h <= availH + 0.01f && (wrapMode == 1 || w <= availW + 0.01f)) size = hi;
        else {
            for (int it = 0; it < 10; ++it) {
                float mid = (lo + hi) * 0.5f;
                layoutPass(mid, r, false, w, h, base);
                if (h <= availH + 0.01f && (wrapMode == 1 || w <= availW + 0.01f)) lo = mid;
                else hi = mid;
            }
            size = floorf(lo * 10.0f) / 10.0f;
        }
    }
    m_usedSize = size;
    layoutPass(size, r, true, w, h, base);
}

Vec2 TextMeshProBase::preferredValues(float width) {
    for (int i = 0; i < m_prefN; ++i)
        if (m_prefW[i] == width) return m_prefV[i];
    float w, h;
    Rect r(0, 0, width < 0 ? 1e7f : width, 1e7f);
    int savedWrap = wrapMode;
    if (width < 0) wrapMode = 0;
    float size = autoSize ? fontSizeMax : m_fontSize;
    layoutPass(size, r, false, w, h, Color());
    wrapMode = savedWrap;
    Vec2 res(w + margin.x + margin.z, h + margin.y + margin.w);
    int slot = m_prefN < 2 ? m_prefN++ : 1;
    m_prefW[slot] = width;
    m_prefV[slot] = res;
    return res;
}

struct SdfParams {
    float faceThr, outline, softBase, gradScale;
    Color outlineColor, faceColor;
    bool underlay;
    Color underlayColor;
    float ulx, uly, ulDilate;
};

static void sdf_params(TMPFont* font, Material* mat, SdfParams& p) {
    Material* m = mat ? mat : (font ? font->material : 0);
    float G = m ? m->getFloat("_GradientScale", font ? font->gradientScale : 10) : (font ? font->gradientScale : 10);
    float ratioA = m ? m->getFloat("_ScaleRatioA", 1) : 1;
    float dilate = m ? m->getFloat("_FaceDilate", 0) : 0;
    float weight = m ? m->getFloat("_WeightNormal", 0) : 0;
    float ow = m ? m->getFloat("_OutlineWidth", 0) : 0;
    p.gradScale = G > 0 ? G : 10;
    p.faceThr = 0.5f - (dilate + weight * 0.25f) * ratioA * 0.5f;
    p.outline = ow * ratioA * 0.5f;
    p.outlineColor = m ? m->getColor("_OutlineColor", Color(0, 0, 0, 1)) : Color(0, 0, 0, 1);
    p.faceColor = m ? m->getColor("_FaceColor", Color(1, 1, 1, 1)) : Color(1, 1, 1, 1);
    p.softBase = 0;
    p.underlay = false;
    if (m) {
        static const Key kKw("m_ValidKeywords");
        Node kw = m->data()[kKw];
        for (u32 i = 0; i < kw.size(); ++i)
            if (strstr(kw.at(i).asString(), "UNDERLAY")) p.underlay = true;
        p.underlayColor = m->getColor("_UnderlayColor", Color(0, 0, 0, 0.5f));
        p.ulx = m->getFloat("_UnderlayOffsetX", 0);
        p.uly = m->getFloat("_UnderlayOffsetY", 0);
        p.ulDilate = m->getFloat("_UnderlayDilate", 0);
    } else {
        p.ulx = p.uly = p.ulDilate = 0;
    }
}

static u32 mul_alpha(u32 rgba, float a, const Color& tint) {
    // rgba is in memory order R,G,B,A
    u8 b[4];
    memcpy(b, &rgba, 4);
    Color c(b[0] / 255.0f, b[1] / 255.0f, b[2] / 255.0f, b[3] / 255.0f);
    c = c * tint;
    c.a *= a;
    return c.toRGBA8();
}

void TextMeshProBase::emit(SpriteBatch& b, const Mat4& m, float pixelsPerLocal, float alpha, const Color& tint, Material* mat) {
    if (m_quads.empty() || alpha <= 0.001f) return;
    float z = m.m[14];
    SdfParams sp;
    TMPFont* lastFont = 0;
    for (int pass = 0; pass < 3; ++pass) {
        for (u32 i = 0; i < m_quads.size(); ++i) {
            const Quad& q = m_quads[i];
            if (q.kind == 1) {
                if (pass != 2) continue;
                TexHandle tex = q.sprites->sheet->handle();
                u32 base = b.reserve(4, 6, tex, SH_SPRITE, BM_ALPHA);
                float xs[4] = { q.x0, q.x1, q.x1, q.x0 }, ys[4] = { q.y0, q.y0, q.y1, q.y1 };
                float us[4] = { q.u0, q.u1, q.u1, q.u0 }, vs[4] = { q.v0, q.v0, q.v1, q.v1 };
                u32 col = mul_alpha(q.color, alpha, tint);
                for (int k = 0; k < 4; ++k) {
                    Vertex* v = b.vtx(base + k);
                    Vec2 w = m.transformPoint2(xs[k], ys[k]);
                    v->x = w.x; v->y = w.y; v->z = z; v->u = us[k]; v->v = vs[k]; v->color = col; v->tint = 0;
                    v->aux[0] = v->aux[1] = v->aux[2] = v->aux[3] = 0;
                }
                b.quad(base);
                continue;
            }
            if (q.font != lastFont) { lastFont = q.font; sdf_params(q.font, mat, sp); }
            float thr;
            u32 col;
            float ox = 0, oy = 0;
            if (pass == 0) {
                if (!sp.underlay || q.kind == 2) continue;
                thr = sp.faceThr - sp.ulDilate * 0.5f - sp.outline;
                Color uc = sp.underlayColor;
                uc.a *= alpha * tint.a;
                col = uc.toRGBA8();
                ox = sp.ulx * sp.gradScale * q.pxScale * 0.5f;
                oy = sp.uly * sp.gradScale * q.pxScale * 0.5f;
            } else if (pass == 1) {
                if (sp.outline <= 0.001f || q.kind == 2) continue;
                thr = sp.faceThr - sp.outline;
                Color oc = sp.outlineColor;
                u8 bb[4];
                memcpy(bb, &q.color, 4);
                oc.a *= (bb[3] / 255.0f) * alpha * tint.a;
                col = oc.toRGBA8();
            } else {
                thr = q.kind == 2 ? 0.0f : sp.faceThr + (sp.outline > 0.001f ? sp.outline * 0.0f : 0.0f);
                if (q.bold > 0) thr -= 0.06f;
                col = mul_alpha(q.color, alpha, tint * sp.faceColor);
            }
            // anti-aliasing width in SDF value units for one screen pixel
            float ppt = q.pxScale * pixelsPerLocal;       // screen pixels per atlas texel
            float aa = ppt > 0 ? 0.5f / (2.0f * sp.gradScale * ppt) : 0.05f;
            aa = crab_clamp(aa, 0.003f, 0.25f);
            TexHandle tex = q.font->atlases[0]->handle();
            u32 base = b.reserve(4, 6, tex, SH_SDF_TEXT, BM_ALPHA);
            float xs[4] = { q.x0, q.x1, q.x1, q.x0 }, ys[4] = { q.y0, q.y0, q.y1, q.y1 };
            float us[4] = { q.u0, q.u1, q.u1, q.u0 }, vs[4] = { q.v0, q.v0, q.v1, q.v1 };
            for (int k = 0; k < 4; ++k) {
                Vertex* v = b.vtx(base + k);
                float sx = xs[k];
                if (q.italic > 0) sx += q.italic * (ys[k] - q.baseline);
                Vec2 w = m.transformPoint2(sx + ox, ys[k] + oy);
                v->x = w.x; v->y = w.y; v->z = z; v->u = us[k]; v->v = vs[k]; v->color = col; v->tint = 0;
                v->aux[0] = aa;
                v->aux[1] = q.kind == 2 ? -1.0f : thr;
                v->aux[2] = 0; v->aux[3] = 0;
            }
            b.quad(base);
        }
    }
}

// ------------------------------------------------------------- TextMeshProUGUI
void TextMeshProUGUI::load(LoadContext& ctx, const Node& d) {
    Graphic::load(ctx, d);
    loadText(ctx, d);
    static const Key kFC("m_fontColor");
    m_color = d[kFC].asColor(m_color);
}

void TextMeshProUGUI::draw(SpriteBatch& b, const UIDrawState& st) {
    RectTransform* rt = rectTransform();
    if (!rt) return;
    const Rect& r = rt->rect();
    if (m_dirty || r.w != m_lastRect.w || r.h != m_lastRect.h || r.x != m_lastRect.x || r.y != m_lastRect.y) {
        layout(r, Color(1, 1, 1, 1) * m_color);
        m_lastRect = r;
        m_dirty = false;
        m_baseColor = m_color;
    } else if (m_baseColor != m_color) {
        layout(r, m_color);
        m_baseColor = m_color;
    }
    const Mat4& m = rt->localToWorld();
    float sx = sqrtf(m.m[0] * m.m[0] + m.m[1] * m.m[1]);
    float ppl = sx;
    Canvas* c = gameObject()->getComponentInParent<Canvas>();
    if (c && c->rootCanvas()->renderMode == Canvas::WORLD) {
        Camera* cam = Camera::main();
        float h = cam ? cam->orthographicSize : 5.0f;
        ppl *= UISystem::get().screenHeight() / (2.0f * h);
    }
    emit(b, m, ppl, st.alpha, tint, fontMaterial());
}

float TextMeshProUGUI::preferredWidth() { return preferredValues(-1).x; }

float TextMeshProUGUI::preferredHeight() {
    RectTransform* rt = rectTransform();
    float w = rt ? rt->rect().w : -1;
    return preferredValues(w > 0 ? w : -1).y;
}

// ------------------------------------------------------------- TextMeshPro3D
RectTransform* TextMeshPro3D::rt() const {
    Transform* t = transform();
    return t && t->isRectTransform() ? static_cast<RectTransform*>(t) : 0;
}

void TextMeshPro3D::load(LoadContext& ctx, const Node& d) {
    loadText(ctx, d);
    static const Key kFC("m_fontColor"), kComps("m_Component"), kComp("component"), kSL("m_SortingLayer"), kSO("m_SortingOrder");
    m_color = d[kFC].asColor(Color(1, 1, 1, 1));
    // sorting comes from the sibling MeshRenderer
    Node go = assets().node(gameObject()->sourceRef());
    for (Node::Iter it = go[kComps].iter(); it.valid(); it.next()) {
        const CobObject* o = assets().object(it.value()[kComp].asRef());
        if (o && o->classId == CID_MeshRenderer) {
            m_sortingLayer = o->root[kSL].asInt();
            m_sortingOrder = (s16)o->root[kSO].asInt();
        }
    }
}

bool TextMeshPro3D::getBounds(Vec2& mn, Vec2& mx) const {
    RectTransform* r = rt();
    if (!r) return false;
    Rect w = r->worldRect();
    mn = Vec2(w.x - w.w, w.y - w.h);
    mx = Vec2(w.xMax() + w.w, w.yMax() + w.h);
    return true;
}

Vec2 TextMeshPro3D::ForceMeshUpdateAndGetTextExtents() {
    RectTransform* r = rt();
    Rect rect = r ? r->rect() : Rect(-10, -2.5f, 20, 5);
    Rect lr(rect.x * 10.0f, rect.y * 10.0f, rect.w * 10.0f, rect.h * 10.0f);
    layout(lr, m_color);
    m_lastRect = rect;
    m_dirty = false;
    // laid out at 10x (see draw)
    return Vec2(m_renderedW * 0.05f, m_renderedH * 0.05f);
}

void TextMeshPro3D::draw(SpriteBatch& b) {
    RectTransform* r = rt();
    Rect rect = r ? r->rect() : Rect(-10, -2.5f, 20, 5);
    // TMP 3D text (non-orthographic mode) scales glyphs by 0.1: lay out in a 10x rect, draw at 1/10
    Rect lr(rect.x * 10.0f, rect.y * 10.0f, rect.w * 10.0f, rect.h * 10.0f);
    if (m_dirty || rect.w != m_lastRect.w || rect.h != m_lastRect.h) {
        layout(lr, m_color);
        m_lastRect = rect;
        m_dirty = false;
    }
    Mat4 m = transform()->localToWorld() * Mat4::trs(Vec3(0, 0, 0), Quat(), Vec3(0.1f, 0.1f, 1.0f));
    float sx = sqrtf(m.m[0] * m.m[0] + m.m[1] * m.m[1]);
    Camera* cam = Camera::main();
    float h = cam ? cam->orthographicSize : 5.0f;
    emit(b, m, sx * UISystem::get().screenHeight() / (2.0f * h), 1.0f, Color(1, 1, 1, 1), m_fontMaterial);
}

TextMeshProBase* tmp_text_of(Component* c) {
    if (!c) return 0;
    if (c->typeInfo()->isA(&TextMeshProUGUI::s_type)) return static_cast<TextMeshProBase*>(static_cast<TextMeshProUGUI*>(c));
    if (c->typeInfo()->isA(&TextMeshPro3D::s_type)) return static_cast<TextMeshProBase*>(static_cast<TextMeshPro3D*>(c));
    return 0;
}

TextMeshProBase* tmp_find(GameObject* go) {
    if (!go) return 0;
    for (u32 i = 0; i < go->componentCount(); ++i) {
        TextMeshProBase* t = tmp_text_of(go->componentAt(i));
        if (t) return t;
    }
    return 0;
}

// ------------------------------------------------------------- localization components
void LocalizeStringEvent::load(LoadContext& ctx, const Node& d) {
    static const Key kRef("m_StringReference"), kUpd("m_UpdateString"), kPC("m_PersistentCalls"), kCalls("m_Calls"),
        kTarget("m_Target"), kMethod("m_MethodName");
    stringReference.load(d[kRef]);
    Node calls = d[kUpd][kPC][kCalls];
    for (Node::Iter it = calls.iter(); it.valid(); it.next()) {
        Node c = it.value();
        if (strcmp(c[kMethod].asString(), "set_text") != 0 && strcmp(c[kMethod].asString(), "SetText") != 0) continue;
        TextMeshProBase* t = tmp_text_of(ctx.component(c[kTarget]));
        if (t) targets.push_back(t);
    }
    if (targets.empty()) {
        // no explicit binding: localize a TMP text on the same object
        // (resolved lazily in refresh since components may load in any order)
    }
}

void LocalizeStringEvent::refresh() {
    m_version = loc().version();
    if (stringReference.isEmpty()) return;
    const char* s = loc().find(stringReference);
    if (!s) return;
    std::string v = s;
    if (!args.empty()) v = loc_format(v, args);
    if (!argNames.empty()) v = loc_format_named(v, argNames, argValues);
    currentValue = v;
    if (targets.empty()) {
        TextMeshProBase* t = tmp_find(gameObject());
        if (t) targets.push_back(t);
    }
    for (u32 i = 0; i < targets.size(); ++i) targets[i]->setText(v);
}

void LocalizeStringEvent::update() {
    if (m_version != loc().version()) refresh();
}

void GameObjectLocalizer::load(LoadContext& ctx, const Node& d) {
    static const Key kRefs("references"), kRefIds("RefIds"), kRid("rid"), kType("type"), kClass("class"), kData("data"),
        kTarget("m_Target"), kTP("m_TrackedProperties"), kItems("items"), kPath("m_PropertyPath"), kVD("m_VariantData"),
        kLI("localeIdentifier"), kCode("m_Code"), kValue("value"), kTracked("m_TrackedObjects");
    Node refs = d[kRefs][kRefIds];
    // index references by rid
    HashMap<s64, u32> byRid;
    for (u32 i = 0; i < refs.size(); ++i) byRid.insert(refs.at(i)[kRid].asInt64(), i);
    Node tracked = d[kTracked];
    for (Node::Iter it = tracked.iter(); it.valid(); it.next()) {
        u32* ti = byRid.find(it.value()[kRid].asInt64());
        if (!ti) continue;
        Node to = refs.at(*ti)[kData];
        Component* target = ctx.component(to[kTarget]);
        if (!target) continue;
        Node items = to[kTP][kItems];
        for (Node::Iter pi = items.iter(); pi.valid(); pi.next()) {
            u32* pidx = byRid.find(pi.value()[kRid].asInt64());
            if (!pidx) continue;
            Node prop = refs.at(*pidx)[kData];
            Variant v;
            v.target = target;
            v.path = prop[kPath].asString();
            Node vd = prop[kVD];
            for (Node::Iter vi = vd.iter(); vi.valid(); vi.next()) {
                v.locales.push_back(vi.value()[kLI][kCode].asString());
                Node val = vi.value()[kValue];
                v.values.push_back(val.type() == VT_STR ? (float)atof(val.asString()) : val.asFloat());
                v.objects.push_back(val.asRef());
            }
            if (!v.locales.empty()) m_variants.push_back(v);
        }
    }
}

void GameObjectLocalizer::apply() {
    m_version = loc().version();
    const std::string& cur = loc().locale();
    for (u32 i = 0; i < m_variants.size(); ++i) {
        Variant& v = m_variants[i];
        int idx = -1;
        for (u32 k = 0; k < v.locales.size(); ++k)
            if (v.locales[k] == cur) idx = (int)k;
        if (idx < 0)
            for (u32 k = 0; k < v.locales.size(); ++k)
                if (v.locales[k] == "en-GB") idx = (int)k;
        if (idx < 0) continue;
        float val = v.values[idx];
        if (v.path == "m_Sprite") {
            if (v.target->typeInfo()->isA(&Image::s_type) && !v.objects[idx].isNull())
                static_cast<Image*>(v.target)->setSprite(assets().load<Sprite>(v.objects[idx]));
            continue;
        }
        TextMeshProBase* t = tmp_text_of(v.target);
        if (t) {
            if (v.path == "m_fontSize") t->setFontSize(val);
            else if (v.path == "m_fontSizeMin") { t->fontSizeMin = val; t->markDirty(); }
            else if (v.path == "m_fontSizeMax") { t->fontSizeMax = val; t->markDirty(); }
            else if (v.path == "m_enableAutoSizing") { t->autoSize = val != 0; t->markDirty(); }
            else if (v.path == "m_VerticalAlignment") { t->vAlign = (int)val; t->markDirty(); }
            continue;
        }
        if (v.target->typeInfo()->isA(&RectTransform::s_type)) {
            RectTransform* r = static_cast<RectTransform*>(v.target);
            if (v.path == "m_AnchoredPosition.y") r->anchoredPosition.y = val;
            else if (v.path == "m_AnchoredPosition.x") r->anchoredPosition.x = val;
            else if (v.path == "m_SizeDelta.y") r->sizeDelta.y = val;
            else if (v.path == "m_SizeDelta.x") r->sizeDelta.x = val;
        }
    }
}

void GameObjectLocalizer::update() {
    if (m_version != loc().version()) apply();
}

// ------------------------------------------------------------- TmpFontLocaleApplier
void TmpFontLocaleApplier::load(LoadContext& ctx, const Node& d) {
    static const Key kText("_text");
    m_text = tmp_text_of(ctx.component(d[kText]));
}

void TmpFontLocaleApplier::awake() {
    if (!m_text) m_text = tmp_find(gameObject());
    if (m_text) {
        m_defaultFont = m_text->font();
        m_defaultMaterial = m_text->fontMaterial();
    }
}

// C#: TmpFontLocaleMappings.get_Instance
TMPFont* TmpFontLocaleApplier::fontForLocale(const char* code, TMPFont** defFont) {
    static bool init = false;
    static std::vector<std::string> codes;
    static std::vector<TMPFont*> fonts;
    static TMPFont* def = 0;
    if (!init) {
        init = true;
        static const Key kMap("_fontLocaleMappingses"), kFM("_fontMappings"), kKeys("m_keys"), kVals("m_values"), kCode("m_Code"),
            kDef("_defaultFont");
        Node holder = assets().node(assets().resource("globalgamedataholder"));
        Node mapping = assets().node(holder[kMap].asRef());
        def = assets().load<TMPFont>(mapping[kDef]);
        Node keys = mapping[kFM][kKeys], vals = mapping[kFM][kVals];
        for (u32 i = 0; i < keys.size() && i < vals.size(); ++i) {
            codes.push_back(keys.at(i)[kCode].asString());
            fonts.push_back(assets().load<TMPFont>(vals.at(i)));
        }
    }
    if (defFont) *defFont = def;
    for (u32 i = 0; i < codes.size(); ++i)
        if (codes[i] == code) return fonts[i];
    return 0;
}

void TmpFontLocaleApplier::apply() {
    m_version = loc().version();
    if (!m_text) return;
    TMPFont* def = 0;
    TMPFont* f = fontForLocale(loc().locale().c_str(), &def);
    if (f) {
        m_text->setFont(f);          // C#: TmpMaterialUtility.GetStyledMaterial (the material keeps its style, the atlas comes from the font)
    } else if (m_text->font() != def && m_defaultFont) {
        m_text->setFont(m_defaultFont);
        m_text->setFontMaterial(m_defaultMaterial);
    }
}

// C#: TmpFontLocaleApplier.OnDestroy (the game unsubscribes from the locale change; the port polls the locale version)
void TmpFontLocaleApplier::update() {
    if (m_version != loc().version()) apply();
}

} // namespace crab
