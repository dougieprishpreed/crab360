#include "video_player.h"
#include "renderer2d.h"
#include "../core/file.h"
#include "../data/assets.h"
#include "../scene/world.h"
#include <stdlib.h>
#include <string.h>

namespace crab {

CRAB_DEFINE_COMPONENT(VideoPlayer, Component)

VideoPlayer::VideoPlayer()
    : playbackSpeed(1), looping(false), m_dataStart(0), m_w(0), m_h(0), m_fps(0), m_frameCount(0), m_tex(INVALID_TEX),
      m_prepared(false), m_playing(false), m_reachedEnd(false), m_startTime(0), m_shown(-1) {}

VideoPlayer::~VideoPlayer() { release(); }

void VideoPlayer::load(LoadContext& ctx, const Node& d) {
    (void)ctx;
    static const Key kClip("m_VideoClip"), kTarget("m_TargetTexture"), kSpeed("m_PlaybackSpeed"), kLoop("m_Looping");
    videoClip = d[kClip].asRef();
    targetTexture = d[kTarget].asRef();
    playbackSpeed = d[kSpeed].asFloat(1);
    looping = d[kLoop].asBool();
}

void VideoPlayer::onDestroy() { release(); }

void VideoPlayer::release() {
    if (m_tex != INVALID_TEX) {
        if (!targetTexture.isNull()) RenderSystem::get().setTargetOverride(targetTexture, INVALID_TEX);
        if (rhi()) rhi()->destroyTexture(m_tex);
    }
    m_tex = INVALID_TEX;
    m_prepared = m_playing = false;
}

void VideoPlayer::Prepare() {
    if (m_prepared) return;
    if (videoClip.isNull()) return;
    char rel[256];
    crab_snprintf(rel, sizeof(rel), "video/%s_%lld.cvd", assets().fileName(videoClip.file), (long long)videoClip.pathId);
    u8* data = 0;
    u32 size = 0;
    if (!file_read_all(rel, &data, &size) || size < 16 || memcmp(data, "CVD1", 4) != 0) {
        CRAB_LOG("video: %s missing (run the converter's video step)\n", rel);
        free(data);
        return;
    }
    m_file.assign(data, data + size);
    free(data);
    m_w = load_le16(&m_file[4]);
    m_h = load_le16(&m_file[6]);
    u32 fpsBits = load_le32(&m_file[8]);
    memcpy(&m_fps, &fpsBits, 4);
    m_frameCount = load_le32(&m_file[12]);
    m_dataStart = 16 + (m_frameCount + 1) * 4;
    if (m_w <= 0 || m_h <= 0 || m_fps <= 0 || m_dataStart > m_file.size()) {
        CRAB_LOG("video: %s is damaged\n", rel);
        m_file.clear();
        return;
    }
    m_blocks.assign((size_t)(m_w / 4) * (m_h / 4) * 8, 0);
    if (rhi()) {
        const void* level = &m_blocks[0];
        u32 bytes = (u32)m_blocks.size();
        m_tex = rhi()->createTexture(m_w, m_h, TF_DXT1, 1, &level, &bytes);
        rhi()->setTextureFilter(m_tex, true, false);
    }
    if (!targetTexture.isNull()) RenderSystem::get().setTargetOverride(targetTexture, m_tex);
    m_shown = -1;
    m_prepared = true;
}

void VideoPlayer::Play() {
    if (!m_prepared) Prepare();
    if (!m_prepared) return;
    m_playing = true;
    m_reachedEnd = false;
    m_startTime = Time::unscaledTime;
    m_shown = -1;
}

void VideoPlayer::Stop() {
    m_playing = false;
    m_shown = -1;
}

bool VideoPlayer::ConsumeLoopPointReached() {
    bool r = m_reachedEnd;
    m_reachedEnd = false;
    return r;
}

void VideoPlayer::applyFrame(u32 f) {
    const u8* base = &m_file[0];
    u32 off = m_dataStart + load_le32(base + 16 + f * 4);
    u32 end = m_dataStart + load_le32(base + 16 + (f + 1) * 4);
    if (end > m_file.size() || off > end) return;
    u32 block = 0, nblocks = (u32)(m_blocks.size() / 8);
    while (off + 4 <= end) {
        u32 skip = load_le16(base + off), run = load_le16(base + off + 2);
        off += 4;
        if (skip == 0xFFFF) break;
        block += skip;
        if (block + run > nblocks || off + run * 8 > end) break;
        memcpy(&m_blocks[block * 8], base + off, run * 8);
        off += run * 8;
        block += run;
    }
}

void VideoPlayer::update() {
    if (!m_playing || !m_prepared) return;
    int frame = (int)((Time::unscaledTime - m_startTime) * m_fps * playbackSpeed);
    if (frame >= (int)m_frameCount) {
        if (looping) {
            m_startTime = Time::unscaledTime;
            m_shown = -1;
            frame = 0;
        } else {
            frame = (int)m_frameCount - 1;
        }
    }
    if (frame > m_shown) {
        // frames patch the last one: apply each one up to this one (a slow frame skips showing, not decoding)
        for (int f = m_shown + 1; f <= frame; ++f) applyFrame((u32)f);
        m_shown = frame;
        if (rhi() && m_tex != INVALID_TEX) rhi()->updateTexture(m_tex, &m_blocks[0]);
    }
    if (!looping && (Time::unscaledTime - m_startTime) * m_fps * playbackSpeed >= (float)m_frameCount) {
        m_playing = false;
        m_reachedEnd = true;
    }
}

void register_video_components() { ComponentRegistry::addBuiltin(CID_VideoPlayer, &component_factory<VideoPlayer>); }

} // namespace crab
