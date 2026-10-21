// OpenGL 2.1 RHI for the PC/Linux build (testing and development).
#include "../../render/rhi.h"
#include "../../core/hashmap.h"
#define GL_GLEXT_PROTOTYPES 1
#include <SDL2/SDL.h>
#include <SDL2/SDL_opengl.h>
#include <vector>

#ifndef GL_COMPRESSED_RGB_S3TC_DXT1_EXT
#define GL_COMPRESSED_RGB_S3TC_DXT1_EXT 0x83F0
#define GL_COMPRESSED_RGBA_S3TC_DXT5_EXT 0x83F3
#endif

namespace crab {

static const char* VS_SRC =
    "#version 120\n"
    "attribute vec3 a_pos; attribute vec2 a_uv; attribute vec4 a_col; attribute vec4 a_aux; attribute vec4 a_tint;\n"
    "uniform mat4 u_vp;\n"
    "varying vec2 v_uv; varying vec4 v_col; varying vec4 v_aux; varying vec4 v_tint;\n"
    "void main() { gl_Position = u_vp * vec4(a_pos.xy, 0.0, 1.0); v_uv = a_uv; v_col = a_col; v_aux = a_aux; v_tint = a_tint; }\n";

// Fragment shaders, indexed by ShaderId.  Keep in sync with rhi_d3d9_x360.cpp
static const char* FS_HEADER =
    "#version 120\n"
    "uniform sampler2D u_tex;\n"
    "varying vec2 v_uv; varying vec4 v_col; varying vec4 v_aux; varying vec4 v_tint;\n"
    "vec4 tinted(vec4 c) { return vec4(mix(c.rgb, v_tint.rgb, v_tint.a), c.a); }\n";
static const char* FS_SRC[SH_COUNT] = {
    // SH_SPRITE
    "void main() { gl_FragColor = tinted(texture2D(u_tex, v_uv) * v_col); }\n",
    // SH_SPRITE_FILL: aux.x = _FillAmount (texture v that still shows); colour applied twice like the shader graph
    "void main() { vec4 t = texture2D(u_tex, v_uv); float a = v_aux.x >= v_uv.y ? t.a : 0.0; if (a <= 0.0) discard;"
    " gl_FragColor = vec4(t.rgb * v_col.rgb * v_col.rgb, a * v_col.a); }\n",
    // SH_WATER_LEVEL: aux.x = _waterLevel (texture v), aux.y = _spriteFactor, aux.z = time; tint = _ColourTint (linear light)
    "void main() { vec4 t = texture2D(u_tex, v_uv);"
    " float wave = (cos((v_aux.z * 0.005 + v_uv.x) * 1622.0) + 6.32) * 0.087108;"
    " float h = smoothstep(v_aux.x - v_aux.y * 0.2, v_aux.x + v_aux.y * 0.2, v_uv.y);"
    " float a = h >= wave ? t.a * v_col.a : 0.0; if (a <= 0.0) discard;"
    " vec3 c = t.rgb * v_col.rgb;"
    " vec3 ll = mix(min(2.0 * (v_tint.rgb - 0.5) + c, 1.0), max(2.0 * v_tint.rgb + c - 1.0, 0.0), vec3(lessThan(v_tint.rgb, vec3(0.5))));"
    " gl_FragColor = vec4(mix(c, ll, v_tint.a), a); }\n",
    // SH_GREYSCALE: aux.x = amount
    "void main() { vec4 c = texture2D(u_tex, v_uv) * v_col; float g = dot(c.rgb, vec3(0.299,0.587,0.114));"
    " gl_FragColor = vec4(mix(c.rgb, vec3(g), v_aux.x), c.a); }\n",
    // SH_SDF_TEXT: aux.x = softness (in distance units), aux.y = threshold (0.5 = normal)
    "void main() { float d = texture2D(u_tex, v_uv).a; float w = max(v_aux.x, 0.001);"
    " float a = smoothstep(v_aux.y - w, v_aux.y + w, d); gl_FragColor = vec4(v_col.rgb, v_col.a * a); }\n",
    // SH_ALPHA_TEXTURE
    "void main() { gl_FragColor = vec4(v_col.rgb, v_col.a * texture2D(u_tex, v_uv).a); }\n",
    // SH_COLOR
    "void main() { gl_FragColor = v_col; }\n",
};

struct GLTex {
    GLuint id;
    int w, h;
};

class RHI_GL : public RHI {
public:
    RHI_GL(int w, int h) : m_w(w), m_h(h), m_nextTex(1), m_vbo(0), m_ibo(0) {}
    bool init();
    int width() const { return m_w; }
    int height() const { return m_h; }
    void resize(int w, int h) { m_w = w; m_h = h; }
    TexHandle createTexture(int w, int h, TexFormat fmt, int mips, const void* const* levels, const u32* sizes);
    void destroyTexture(TexHandle t);
    void setTextureFilter(TexHandle t, bool linear, bool wrap);
    void beginFrame(const Color& clear);
    void endFrame();
    void setViewProj(const Mat4& vp) { m_vp = vp; }
    void setScissor(bool enable, int x, int y, int w, int h);
    void draw(const Vertex* v, int nv, const u16* idx, int ni, TexHandle tex, ShaderId sh, BlendMode bm);
    bool readPixels(u8* rgba);
private:
    GLuint compile(GLenum type, const char* src);
    int m_w, m_h;
    TexHandle m_nextTex;
    HashMap<u32, GLTex> m_tex;
    GLuint m_prog[SH_COUNT];
    GLint m_uvp[SH_COUNT];
    GLuint m_vbo, m_ibo, m_white;
    Mat4 m_vp;
};

GLuint RHI_GL::compile(GLenum type, const char* src) {
    GLuint s = glCreateShader(type);
    glShaderSource(s, 1, &src, 0);
    glCompileShader(s);
    GLint ok = 0;
    glGetShaderiv(s, GL_COMPILE_STATUS, &ok);
    if (!ok) {
        char log[2048];
        glGetShaderInfoLog(s, sizeof(log), 0, log);
        CRAB_LOG("GL shader error: %s\n%s\n", log, src);
    }
    return s;
}

bool RHI_GL::init() {
    GLuint vs = compile(GL_VERTEX_SHADER, VS_SRC);
    for (int i = 0; i < SH_COUNT; ++i) {
        std::string src = std::string(FS_HEADER) + FS_SRC[i];
        GLuint fs = compile(GL_FRAGMENT_SHADER, src.c_str());
        GLuint p = glCreateProgram();
        glAttachShader(p, vs);
        glAttachShader(p, fs);
        glBindAttribLocation(p, 0, "a_pos");
        glBindAttribLocation(p, 1, "a_uv");
        glBindAttribLocation(p, 2, "a_col");
        glBindAttribLocation(p, 3, "a_aux");
        glBindAttribLocation(p, 4, "a_tint");
        glLinkProgram(p);
        GLint ok = 0;
        glGetProgramiv(p, GL_LINK_STATUS, &ok);
        if (!ok) CRAB_LOG("GL link failed for shader %d\n", i);
        m_prog[i] = p;
        m_uvp[i] = glGetUniformLocation(p, "u_vp");
        glUseProgram(p);
        glUniform1i(glGetUniformLocation(p, "u_tex"), 0);
    }
    glGenBuffers(1, &m_vbo);
    glGenBuffers(1, &m_ibo);
    u32 white = 0xFFFFFFFF;
    glGenTextures(1, &m_white);
    glBindTexture(GL_TEXTURE_2D, m_white);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, 1, 1, 0, GL_RGBA, GL_UNSIGNED_BYTE, &white);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 1);
    return true;
}

TexHandle RHI_GL::createTexture(int w, int h, TexFormat fmt, int mips, const void* const* levels, const u32* sizes) {
    GLTex t;
    t.w = w;
    t.h = h;
    glGenTextures(1, &t.id);
    glBindTexture(GL_TEXTURE_2D, t.id);
    int lw = w, lh = h;
    for (int i = 0; i < mips; ++i) {
        switch (fmt) {
        case TF_RGBA8: glTexImage2D(GL_TEXTURE_2D, i, GL_RGBA, lw, lh, 0, GL_RGBA, GL_UNSIGNED_BYTE, levels[i]); break;
        case TF_A8: glTexImage2D(GL_TEXTURE_2D, i, GL_ALPHA, lw, lh, 0, GL_ALPHA, GL_UNSIGNED_BYTE, levels[i]); break;
        case TF_DXT1: glCompressedTexImage2D(GL_TEXTURE_2D, i, GL_COMPRESSED_RGB_S3TC_DXT1_EXT, lw, lh, 0, sizes[i], levels[i]); break;
        case TF_DXT5: glCompressedTexImage2D(GL_TEXTURE_2D, i, GL_COMPRESSED_RGBA_S3TC_DXT5_EXT, lw, lh, 0, sizes[i], levels[i]); break;
        }
        lw = crab_max(1, lw / 2);
        lh = crab_max(1, lh / 2);
    }
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAX_LEVEL, mips - 1);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, mips > 1 ? GL_LINEAR_MIPMAP_LINEAR : GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    TexHandle hdl = m_nextTex++;
    m_tex.insert(hdl, t);
    return hdl;
}

void RHI_GL::destroyTexture(TexHandle h) {
    GLTex* t = m_tex.find(h);
    if (!t) return;
    glDeleteTextures(1, &t->id);
    m_tex.erase(h);
}

void RHI_GL::setTextureFilter(TexHandle h, bool linear, bool wrap) {
    GLTex* t = m_tex.find(h);
    if (!t) return;
    glBindTexture(GL_TEXTURE_2D, t->id);
    GLint mag = linear ? GL_LINEAR : GL_NEAREST;
    GLint maxl = 0;
    glGetTexParameteriv(GL_TEXTURE_2D, GL_TEXTURE_MAX_LEVEL, &maxl);
    GLint minf = linear ? (maxl > 0 ? GL_LINEAR_MIPMAP_LINEAR : GL_LINEAR) : (maxl > 0 ? GL_NEAREST_MIPMAP_NEAREST : GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, minf);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, mag);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, wrap ? GL_REPEAT : GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, wrap ? GL_REPEAT : GL_CLAMP_TO_EDGE);
}

void RHI_GL::beginFrame(const Color& c) {
    glViewport(0, 0, m_w, m_h);
    glDisable(GL_SCISSOR_TEST);
    glClearColor(c.r, c.g, c.b, c.a);
    glClear(GL_COLOR_BUFFER_BIT);
    glDisable(GL_DEPTH_TEST);
    glDisable(GL_CULL_FACE);
    glEnable(GL_BLEND);
}

void RHI_GL::endFrame() { glFlush(); }

void RHI_GL::setScissor(bool enable, int x, int y, int w, int h) {
    if (!enable) { glDisable(GL_SCISSOR_TEST); return; }
    glEnable(GL_SCISSOR_TEST);
    glScissor(x, m_h - (y + h), w, h);    // input is top-left origin
}

void RHI_GL::draw(const Vertex* v, int nv, const u16* idx, int ni, TexHandle tex, ShaderId sh, BlendMode bm) {
    GLuint p = m_prog[sh];
    glUseProgram(p);
    glUniformMatrix4fv(m_uvp[sh], 1, GL_FALSE, m_vp.m);
    glActiveTexture(GL_TEXTURE0);
    GLTex* t = m_tex.find(tex);
    glBindTexture(GL_TEXTURE_2D, t ? t->id : m_white);
    switch (bm) {
    case BM_ALPHA: glBlendFuncSeparate(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA, GL_ONE, GL_ONE_MINUS_SRC_ALPHA); break;
    case BM_ADDITIVE: glBlendFunc(GL_SRC_ALPHA, GL_ONE); break;
    case BM_PREMULTIPLIED: glBlendFunc(GL_ONE, GL_ONE_MINUS_SRC_ALPHA); break;
    case BM_MULTIPLY: glBlendFunc(GL_DST_COLOR, GL_ZERO); break;
    default: glBlendFunc(GL_ONE, GL_ZERO); break;
    }
    glBindBuffer(GL_ARRAY_BUFFER, m_vbo);
    glBufferData(GL_ARRAY_BUFFER, nv * sizeof(Vertex), v, GL_STREAM_DRAW);
    glBindBuffer(GL_ELEMENT_ARRAY_BUFFER, m_ibo);
    glBufferData(GL_ELEMENT_ARRAY_BUFFER, ni * 2, idx, GL_STREAM_DRAW);
    glEnableVertexAttribArray(0);
    glEnableVertexAttribArray(1);
    glEnableVertexAttribArray(2);
    glEnableVertexAttribArray(3);
    glEnableVertexAttribArray(4);
    glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, x));
    glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, u));
    glVertexAttribPointer(2, 4, GL_UNSIGNED_BYTE, GL_TRUE, sizeof(Vertex), (void*)offsetof(Vertex, color));
    glVertexAttribPointer(3, 4, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, aux));
    glVertexAttribPointer(4, 4, GL_UNSIGNED_BYTE, GL_TRUE, sizeof(Vertex), (void*)offsetof(Vertex, tint));
    glDrawElements(GL_TRIANGLES, ni, GL_UNSIGNED_SHORT, 0);
}

bool RHI_GL::readPixels(u8* rgba) {
    std::vector<u8> tmp(m_w * m_h * 4);
    glReadPixels(0, 0, m_w, m_h, GL_RGBA, GL_UNSIGNED_BYTE, &tmp[0]);
    for (int y = 0; y < m_h; ++y) memcpy(rgba + y * m_w * 4, &tmp[(m_h - 1 - y) * m_w * 4], m_w * 4);
    return true;
}

RHI* create_rhi_gl(int w, int h) {
    RHI_GL* r = new RHI_GL(w, h);
    r->init();
    return r;
}

void rhi_gl_resize(RHI* r, int w, int h) { static_cast<RHI_GL*>(r)->resize(w, h); }

} // namespace crab
