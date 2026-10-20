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
            data.append(etcpak.compress_bc3(raw, l.size[0], l.size[1]))
        else:
            data.append(etcpak.compress_bc1(raw, l.size[0], l.size[1]))
    return _pack(w, h, FMT_DXT5 if has_alpha else FMT_DXT1, data, has_alpha)


def _pack(w, h, fmt, levels, alpha):
    out = [b'CTX1', struct.pack('<HHBBH', w, h, fmt, len(levels), 1 if alpha else 0)]
    for l in levels:
        out.append(struct.pack('<I', len(l)))
        out.append(l)
    return b''.join(out)
