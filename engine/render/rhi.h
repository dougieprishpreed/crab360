// Render hardware interface.  Implemented by:
//   engine/render/rhi_vk.cpp    (Vulkan: the Windows binary and the console through vulkan4xenon)
//   engine/render/rhi_null.cpp  (draws nothing: logic-only runs and tests)
#ifndef CRAB_RHI_H
#define CRAB_RHI_H

#include "../core/math.h"

namespace crab {

// TF_RGBA8 holds sRGB colours (sampled as linear light); TF_RGBA8_DATA holds plain values (masks)
enum TexFormat { TF_RGBA8 = 0, TF_DXT1 = 1, TF_DXT5 = 2, TF_A8 = 3, TF_RGBA8_DATA = 4 };

enum ShaderId {
    SH_SPRITE = 0,      // texture * vertex color
    SH_SPRITE_FILL,     // aux: x = _FillAmount (shows texture v <= fill)
    SH_WATER_LEVEL,     // aux: x = _waterLevel (uv.y), y = _spriteFactor, z = time; tint = _ColourTint (linear light)
    SH_GREYSCALE,       // aux: x = grey amount
    SH_SDF_TEXT,        // aux: x = scale/sharpness, y = outline width, z = face dilate; color = face
    SH_ALPHA_TEXTURE,   // A8 texture * vertex color (bitmap fonts)
    SH_COLOR,           // untextured
    SH_MIRAGE_FADE,     // aux: x = _Fade, y = _MaskStrength; dissolves by the sprite mask (setSpriteMask)
    SH_HOLOGRAM,        // aux: x = distortion, y = unscaled time, z = hue phase, w = wave frequency; color = emission
    SH_COUNT
};

enum BlendMode { BM_ALPHA = 0, BM_ADDITIVE, BM_PREMULTIPLIED, BM_MULTIPLY, BM_OPAQUE, BM_COUNT };

// Full-screen passes (URP FullScreenPassRendererFeature materials): one triangle over the target with the shader's
// own uniform block (std140, binding 0) and up to POST_TEXTURES textures (bindings 1..). A pass that samples the
// scene gets it as its first texture and replaces it (drawing goes on over the result); the others blend over it.
enum PostShaderId {
    PS_BIOME_HEAT = 0,      // samples the scene; texture: biome mask
    PS_BIOME_SNOW,          // alpha over the scene; textures: biome mask, snow atlas
    PS_BIOME_RAIN,          // alpha over the scene; textures: biome mask, rain atlas
    PS_NIGHT_TINT,          // multiplies the scene
    PS_NIGHT,               // samples the scene (blends in its shader); texture: the night eyes camera's target
    PS_COUNT
};
enum { POST_TEXTURES = 4, POST_UNIFORM_BYTES = 1024 };

struct Vertex {
    float x, y, z;
    float u, v;
    u32 color;          // R,G,B,A bytes in memory order (multiplied with the texture)
    u32 tint;           // R,G,B,A bytes: final.rgb = mix(final.rgb, tint.rgb, tint.a)  (hit flashes); 0 = none
    float aux[4];       // per-sprite shader parameters
    Vertex() : tint(0) {}
};

typedef u32 TexHandle;
static const TexHandle INVALID_TEX = 0;

class RHI {
public:
    virtual ~RHI() {}
    virtual int width() const = 0;
    virtual int height() const = 0;
    // levels[i] points at the data of mip i as stored in a CTX file
    virtual TexHandle createTexture(int w, int h, TexFormat fmt, int mips, const void* const* levels, const u32* sizes) = 0;
    virtual void destroyTexture(TexHandle t) = 0;
    virtual void setTextureFilter(TexHandle t, bool linear, bool wrap) = 0;
    virtual void beginFrame(const Color& clear) = 0;
    virtual void endFrame() = 0;
    virtual void setViewProj(const Mat4& vp) = 0;
    virtual void setScissor(bool enable, int x, int y, int w, int h) = 0;
    virtual void draw(const Vertex* v, int nv, const u16* idx, int ni, TexHandle tex, ShaderId sh, BlendMode bm) = 0;
    // the second texture of the SH_MIRAGE_FADE sprite shader (the MirageFade material's _NoiseTex)
    virtual void setSpriteMask(TexHandle t) { (void)t; }
    // Replaces level 0 of a TF_RGBA8 / TF_RGBA8_DATA texture (w * h * 4 bytes, rows as createTexture takes them), or of a
    // TF_DXT1 one (its blocks).
    virtual void updateTexture(TexHandle t, const void* rgba) { (void)t; (void)rgba; }
    // A texture cameras render into (Camera.targetTexture), sampled like any other once drawn.
    virtual TexHandle createRenderTarget(int w, int h) { (void)w; (void)h; return INVALID_TEX; }
    // Draws between these go to the target (cleared first) instead of the screen. Only before the frame's
    // first screen draw.
    virtual void beginRenderTarget(TexHandle t, const Color& clear) { (void)t; (void)clear; }
    virtual void endRenderTarget() {}
    // A full-screen pass; uniforms are the shader's block (at most POST_UNIFORM_BYTES).
    virtual void drawPost(PostShaderId sh, const TexHandle* textures, int ntex, const void* uniforms, u32 bytes) {
        (void)sh; (void)textures; (void)ntex; (void)uniforms; (void)bytes;
    }
    // Optional: read back the last frame as RGBA8 (top-down rows).  For tests.
    virtual bool readPixels(u8* rgba) { (void)rgba; return false; }
    // Faint alpha-blended sprite batches drawn in two passes that keep the alpha's precision (the console's default:
    // its 2_10_10_10 target rounds alpha to 2 bits); --soft-alpha turns it on elsewhere to check it.
    virtual void setSoftAlpha(bool on) { (void)on; }
    // Optional, for checks: a texture's level as the GPU holds it, in createTexture's layout (size bytes); false when
    // it can't be read.
    virtual bool readTextureLevel(TexHandle t, int level, u8* out, u32 size) { (void)t; (void)level; (void)out; (void)size; return false; }
};

RHI* rhi();
void rhi_set(RHI* r);
RHI* create_rhi_null(int w, int h);     // draws nothing (rhi_null.cpp)

} // namespace crab

#endif
