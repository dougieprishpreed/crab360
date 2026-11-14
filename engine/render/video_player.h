// UnityEngine.Video.VideoPlayer for the clips tools/crabconv/video.py converts (video/<file>_<path id>.cvd: DXT1
// frames that patch the blocks they change). The player shows its clip in place of its target RenderTexture (the
// RenderSystem's target for that texture is the clip's own DXT1 texture while it plays), on unscaled time.
#ifndef CRAB_VIDEO_PLAYER_H
#define CRAB_VIDEO_PLAYER_H

#include "../scene/scene.h"
#include "rhi.h"
#include <vector>

namespace crab {

class VideoPlayer : public Component {
    CRAB_DECLARE_COMPONENT(VideoPlayer)
public:
    VideoPlayer();
    ~VideoPlayer();
    void load(LoadContext& ctx, const Node& d);
    void update();
    void onDestroy();
    int updateFlags() const { return WANT_UPDATE; }

    void Prepare();                         // reads the clip (synchronously: isPrepared right after)
    bool isPrepared() const { return m_prepared; }
    void Play();
    void Stop();
    bool isPlaying() const { return m_playing; }
    // loopPointReached: the clip's last frame has shown (true once per end; ConsumeLoopPointReached clears it)
    bool ConsumeLoopPointReached();
    float clipLength() const { return m_fps > 0 ? (float)m_frameCount / m_fps : 0.0f; }

    ObjRef videoClip, targetTexture;
    float playbackSpeed;
    bool looping;
private:
    void applyFrame(u32 f);
    void release();
    std::vector<u8> m_file;
    u32 m_dataStart;
    int m_w, m_h;
    float m_fps;
    u32 m_frameCount;
    std::vector<u8> m_blocks;               // the frame shown, DXT1
    TexHandle m_tex;
    bool m_prepared, m_playing, m_reachedEnd;
    float m_startTime;
    int m_shown;                            // the last frame applied (-1 = none)
};

void register_video_components();

} // namespace crab

#endif
