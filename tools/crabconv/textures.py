"""Texture conversion to the CTX format used by the runtime.

CTX layout (little-endian):
  char[4] "CTX1"
  u16 width, u16 height
  u8  format   (0 = RGBA8 bytes R,G,B,A; 1 = DXT1; 2 = DXT5; 3 = A8)
  u8  mip count
  u16 flags    (bit0: has alpha)
  then per mip level: u32 byte size, data
Rows are stored bottom-up exactly like Unity, so Unity UVs can be used as-is.
"""
import struct

FMT_RGBA8, FMT_DXT1, FMT_DXT5, FMT_A8 = 0, 1, 2, 3

# bump when the encoding changes: the exporter then re-encodes existing .ctx files
ENCODER_VERSION = 2       # 2: DXT block refinement for pixel art

# UnityPy TextureFormat ids
U_ALPHA8, U_RGB24, U_RGBA32, U_ARGB32, U_DXT1, U_DXT5 = 1, 3, 4, 5, 10, 12


def _pad4(img):
    from PIL import Image
    w, h = img.size
    pw, ph = (w + 3) & ~3, (h + 3) & ~3
    if (pw, ph) == (w, h):
        return img
    n = Image.new(img.mode, (pw, ph))
    n.paste(img, (0, 0))
    return n


def _mips(img, count):
    from PIL import Image
    out = [img]
    w, h = img.size
    for _ in range(count - 1):
        w, h = max(1, w // 2), max(1, h // 2)
        out.append(img.resize((w, h), Image.BOX))
    return out


# ---------------------------------------------------------------- DXT block refinement
# etcpak picks endpoints by fitting a line through the block, which for flat-colour pixel art moves
# colours that are actually in the block (a tile with two greens decodes with the base green changed
# around every grass tuft, a visible patch).  Pixel-art blocks have few distinct colours: try every pair
# of them as endpoints and keep whichever of that and etcpak's block has the smaller error.  Blocks with
# one or two colours become exact (apart from RGB565 rounding, the same for every block).

def _q565(c):
    return ((c[0] * 31 + 127) // 255) << 11 | ((c[1] * 63 + 127) // 255) << 5 | ((c[2] * 31 + 127) // 255)


def _x565(v):
    r, g, b = (v >> 11) & 31, (v >> 5) & 63, v & 31
    return ((r << 3) | (r >> 2), (g << 2) | (g >> 4), (b << 3) | (b >> 2))


def _palette(u0, u1, four):
    a, b = _x565(u0), _x565(u1)
    if four:
        return [a, b, tuple((2 * a[k] + b[k]) // 3 for k in range(3)), tuple((a[k] + 2 * b[k]) // 3 for k in range(3))]
    return [a, b, tuple((a[k] + b[k]) // 2 for k in range(3))]       # (index 3 = transparent black: unused)


def _fit(px, pal):
    """indices + squared error of the opaque pixels px [(i, (r,g,b))] against pal"""
    idx, err = 0, 0
    for i, c in px:
        best, bi = None, 0
        for j, p in enumerate(pal):
            e = (c[0] - p[0]) ** 2 + (c[1] - p[1]) ** 2 + (c[2] - p[2]) ** 2
            if best is None or e < best:
                best, bi = e, j
        idx |= bi << (2 * i)
        err += best
    return idx, err


def _refine_block(px, block, always_four):
    """px: opaque pixels of the block; block: etcpak's 8-byte colour block.  Returns the better colour block."""
    if not px:
        return block
    u0, u1, _ = struct.unpack('<HHI', block)
    four = always_four or u0 > u1
    _, best_err = _fit(px, _palette(u0, u1, four))
    if best_err == 0:
        return block
    colours = sorted(set(c for _, c in px))
    if len(colours) > 6:
        return block
    best = block
    for i in range(len(colours)):
        for j in range(i, len(colours)):
            a, b = _q565(colours[i]), _q565(colours[j])
            if a < b:
                a, b = b, a
            # BC1 needs c0 > c1 for the 4-colour palette; equal endpoints use index 0 only
            pal = _palette(a, b, always_four or a > b)
            idx, err = _fit(px, pal)
            if err < best_err:
                best_err, best = err, struct.pack('<HHI', a, b, idx)
                if err == 0:
                    return best
    return best


def _refine_dxt(raw, w, h, data, dxt5):
    """raw: RGBA bytes (w*h*4, w and h multiples of 4); data: etcpak BC1/BC3 output for raw."""
    bs = 16 if dxt5 else 8
    out = bytearray(data)
    nbx = w // 4
    for by in range(h // 4):
        for bx in range(nbx):
            px = []
            for i in range(16):
                o = ((by * 4 + i // 4) * w + bx * 4 + i % 4) * 4
                if not dxt5 or raw[o + 3] != 0:      # transparent pixels don't matter in DXT5
                    px.append((i, (raw[o], raw[o + 1], raw[o + 2])))
            p = (by * nbx + bx) * bs + (8 if dxt5 else 0)
            out[p:p + 8] = _refine_block(px, bytes(out[p:p + 8]), dxt5)
    return bytes(out)


def mip_count(w, h, minsize=4):
    n = 1
    while w > minsize and h > minsize:
        w //= 2; h //= 2; n += 1
    return n


def convert(tex, compress=True, mips=False):
    """tex: UnityPy Texture2D object (parsed via read()).  Returns CTX bytes."""
    import etcpak
    w, h = tex.m_Width, tex.m_Height
    ufmt = int(tex.m_TextureFormat)
    if ufmt == U_ALPHA8:
        img = tex.image.split()[-1]          # alpha channel only
        levels = [img]                      # SDF font atlases: no mips
        data = [l.transpose(1).tobytes() for l in levels]   # FLIP_TOP_BOTTOM -> bottom-up
        return _pack(w, h, FMT_A8, data, True)
    img = tex.image.convert('RGBA')
    # UnityPy returns images top-down; store bottom-up like Unity
    img = img.transpose(1)  # FLIP_TOP_BOTTOM
    has_alpha = img.getextrema()[3][0] < 255
    nm = mip_count(w, h) if mips else 1
    levels = _mips(img, nm)
    if not compress or w % 4 or h % 4:
        return _pack(w, h, FMT_RGBA8, [l.tobytes() for l in levels], has_alpha)
    data = []
    for l in levels:
        if l.size[0] % 4 or l.size[1] % 4:
            break
        raw = l.tobytes()          # etcpak takes RGBA
        if has_alpha:
            data.append(_refine_dxt(raw, l.size[0], l.size[1], etcpak.compress_bc3(raw, l.size[0], l.size[1]), True))
        else:
            data.append(_refine_dxt(raw, l.size[0], l.size[1], etcpak.compress_bc1(raw, l.size[0], l.size[1]), False))
    return _pack(w, h, FMT_DXT5 if has_alpha else FMT_DXT1, data, has_alpha)


def _pack(w, h, fmt, levels, alpha):
    out = [b'CTX1', struct.pack('<HHBBH', w, h, fmt, len(levels), 1 if alpha else 0)]
    for l in levels:
        out.append(struct.pack('<I', len(l)))
        out.append(l)
    return b''.join(out)
