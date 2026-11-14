"""VideoClip -> crab360 video (.cvd): the intro logos, as DXT1 frames the console's GPU samples as they are.

The game's clips are 3840 x 2160 VP8 WebM (in a .resource file next to the assets). ffmpeg decodes them; each frame
is scaled to WIDTH x HEIGHT (16:9, both multiples of 4) and DXT1-compressed (etcpak, as the textures are),
and only the 4 x 4 blocks that changed since they were last sent are stored: the logos are mostly still, and the
decoder keeps one frame of blocks that each frame patches.

    video/<assets file>_<path id>.cvd     (the VideoClip's file and path id, as a VideoPlayer references it)

Format (little-endian):
    'CVD1', u16 width, u16 height, f32 frames per second, u32 frame count,
    u32 offset of each frame from the start of the frame data, u32 the data's size,
    then per frame: runs of u16 blocks to skip, u16 blocks to replace, the replacing blocks (8 bytes each),
    ended by a skip of 0xFFFF. Blocks run left to right, top to bottom.

Made from the user's own copy of the game: never commit the output.
"""
import os
import shutil
import struct
import subprocess

WIDTH, HEIGHT = 960, 540
THRESHOLD = 10          # a block is resent when a channel of a pixel moved more than this since it was sent


def find_ffmpeg():
    for c in (os.environ.get('FFMPEG'), shutil.which('ffmpeg'), r'C:\ffmpeg\ffmpeg.exe'):
        if c and os.path.exists(c):
            return c
    raise IOError('ffmpeg not found (set FFMPEG or put it on PATH)')


def encode(webm_bytes, fps, out_path, log=print):
    import etcpak
    from PIL import Image, ImageChops
    ffmpeg = find_ffmpeg()
    tmp = out_path + '.webm'
    with open(tmp, 'wb') as f:
        f.write(webm_bytes)
    cmd = [ffmpeg, '-v', 'error', '-i', tmp, '-vf',
           'scale=%d:%d:flags=lanczos' % (WIDTH, HEIGHT),
           '-pix_fmt', 'rgb24', '-f', 'rawvideo', '-']
    p = subprocess.Popen(cmd, stdout=subprocess.PIPE)
    frame_bytes = WIDTH * HEIGHT * 3
    bw, bh = WIDTH // 4, HEIGHT // 4
    sent = None                 # the picture the decoder shows (the blocks as last sent)
    frames = []
    while True:
        raw = p.stdout.read(frame_bytes)
        if len(raw) < frame_bytes:
            break
        img = Image.frombytes('RGB', (WIDTH, HEIGHT), raw)
        dxt = etcpak.compress_bc1(img.convert('RGBA').tobytes(), WIDTH, HEIGHT)
        if sent is None:
            changed = bytes([1]) * (bw * bh)
            sent = img.copy()
        else:
            diff = ImageChops.difference(img, sent)
            r, g, b = diff.split()
            m = ImageChops.lighter(ImageChops.lighter(r, g), b).point(lambda v: 255 if v > THRESHOLD else 0)
            # any pixel of a block over the threshold: the block's box average is above 0
            small = m.reduce(4)
            changed = bytes(1 if v else 0 for v in small.tobytes())
            mask = small.point(lambda v: 255 if v else 0).resize((WIDTH, HEIGHT), Image.NEAREST)
            sent.paste(img, (0, 0), mask)
        out = bytearray()
        i, n = 0, bw * bh
        while i < n:
            skip = 0
            while i < n and not changed[i] and skip < 0xFFFE:
                i += 1
                skip += 1
            run = 0
            start = i
            while i < n and changed[i] and run < 0xFFFF:
                i += 1
                run += 1
            if run == 0 and i >= n:
                break
            out += struct.pack('<HH', skip, run) + dxt[start * 8:(start + run) * 8]
        out += struct.pack('<HH', 0xFFFF, 0)
        frames.append(bytes(out))
    p.wait()
    os.remove(tmp)
    offsets, pos = [], 0
    for f in frames:
        offsets.append(pos)
        pos += len(f)
    with open(out_path, 'wb') as f:
        f.write(b'CVD1' + struct.pack('<HHfI', WIDTH, HEIGHT, float(fps), len(frames)))
        f.write(struct.pack('<%dI' % (len(frames) + 1), *(offsets + [pos])))
        for fr in frames:
            f.write(fr)
    log('video: %s: %d frames at %.0f fps, %.1f MB' % (os.path.basename(out_path), len(frames), fps, os.path.getsize(out_path) / 1048576.0))


def convert(game_root, out_dir, log=print):
    from . import unity
    from .export import norm_name
    from UnityPy.files import SerializedFile
    env = unity.load(game_root)
    data_dir = unity.find_data_dir(game_root)
    vdir = os.path.join(out_dir, 'video')
    os.makedirs(vdir, exist_ok=True)
    sfiles = []

    def walk(f):
        if isinstance(f, SerializedFile):
            sfiles.append(f)
        elif hasattr(f, 'files'):
            for c in f.files.values():
                walk(c)
    for f in env.files.values():
        walk(f)
    n = 0
    for sf in sfiles:
        for obj in sf.objects.values():
            if obj.type.name != 'VideoClip':
                continue
            d = unity.parse(obj)
            ext = d.get('m_ExternalResources', {})
            src = os.path.join(data_dir, os.path.basename(str(ext.get('m_Source', '')).replace('\\', '/')))
            out_path = os.path.join(vdir, '%s_%d.cvd' % (norm_name(sf.name), obj.path_id))
            if os.path.exists(out_path):
                n += 1
                continue
            with open(src, 'rb') as f:
                f.seek(int(ext.get('m_Offset', 0)))
                webm = f.read(int(ext.get('m_Size', 0)))
            encode(webm, float(d.get('m_FrameRate', 30.0)), out_path, log)
            n += 1
    log('video: %d clips' % n)
