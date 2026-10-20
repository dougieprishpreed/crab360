#include "sprite_batch.h"

namespace crab {

SpriteBatch& sprite_batch() {
    static SpriteBatch b;
    return b;
}

SpriteBatch::SpriteBatch() : m_tex(INVALID_TEX), m_shader(SH_SPRITE), m_blend(BM_ALPHA), m_drawCalls(0) {
    m_verts.reserve(16384);
    m_indices.reserve(32768);
}

void SpriteBatch::begin(const Mat4& vp) {
    flush();
    if (rhi()) rhi()->setViewProj(vp);
}

u32 SpriteBatch::reserve(int nv, int ni, TexHandle tex, ShaderId sh, BlendMode bm) {
    if (tex != m_tex || sh != m_shader || bm != m_blend || m_verts.size() + nv > 65535 ||
        m_indices.size() + ni > 98304) {
        flush();
        m_tex = tex;
        m_shader = sh;
        m_blend = bm;
    }
    u32 base = (u32)m_verts.size();
    m_verts.resize(base + nv);
    return base;
}

void SpriteBatch::flush() {
    if (!m_indices.empty() && rhi()) {
        rhi()->draw(&m_verts[0], (int)m_verts.size(), &m_indices[0], (int)m_indices.size(), m_tex, m_shader, m_blend);
        ++m_drawCalls;
    }
    m_verts.clear();
    m_indices.clear();
}

void SpriteBatch::setScissor(bool on, int x, int y, int w, int h) {
    flush();
    if (rhi()) rhi()->setScissor(on, x, y, w, h);
}

} // namespace crab
