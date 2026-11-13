"""Wwise sound bank conversion.

Reads the game's Wwise banks (Init/SFX/Music.bnk, bank version 140) and writes
  GameData/audio/<sourceId>.ogg   standard Ogg Vorbis (rebuilt from Wwise Vorbis)
  GameData/audio/audio.cob        the sound hierarchy (events, actions, sounds,
                                  containers, buses, interactive music) as a COB
                                  file: object pathId = Wwise id, classId = HIRC type
  GameData/audio/names.txt        "id name" for events/states/switches/RTPCs (debugging)

The Wwise Vorbis -> Ogg Vorbis rebuild is a Python port of ww2ogg by Adam Gashlin
(BSD license, see data/packed_codebooks_aoTuV_603.LICENSE.txt) with granule
positions computed directly (what revorb would do).
"""
import os
import re
import struct
import zlib

from . import cob

DATA_DIR = os.path.join(os.path.dirname(__file__), 'data')
BANKS = ('Init.bnk', 'SFX.bnk', 'Music.bnk')


def fnv1(name):
    """Wwise short id (FNV-1 32-bit of the lower-cased name)."""
    h = 2166136261
    for b in name.lower().encode('utf-8'):
        h = (h * 16777619) & 0xFFFFFFFF
        h ^= b
    return h


# ============================================================================
# bit streams (Vorbis packs bits LSB first)
# ============================================================================
class BitReader(object):
    def __init__(self, data, pos=0):
        self.data = data
        self.bit = pos * 8

    def read(self, n):
        v = 0
        for i in range(n):
            b = self.bit
            if (self.data[b >> 3] >> (b & 7)) & 1:
                v |= 1 << i
            self.bit = b + 1
        return v

    def bits_read_from(self, start_byte):
        return self.bit - start_byte * 8


class BitWriter(object):
    def __init__(self):
        self.out = bytearray()
        self.cur = 0
        self.n = 0

    def write(self, v, n):
        for i in range(n):
            if (v >> i) & 1:
                self.cur |= 1 << self.n
            self.n += 1
            if self.n == 8:
                self.out.append(self.cur)
                self.cur = 0
                self.n = 0

    def write_bytes(self, b):
        if self.n == 0:
            self.out += b
        else:
            for x in b:
                self.write(x, 8)

    def getvalue(self):
        if self.n:
            return bytes(self.out) + bytes([self.cur])
        return bytes(self.out)


def ilog(v):
    r = 0
    while v:
        r += 1
        v >>= 1
    return r


def maptype1_quantvals(entries, dims):
    bits = ilog(entries)
    vals = entries >> ((bits - 1) * (dims - 1) // dims)
    while True:
        acc = 1
        acc1 = 1
        for _ in range(dims):
            acc *= vals
            acc1 *= vals + 1
        if acc <= entries < acc1:
            return vals
        if acc > entries:
            vals -= 1
        else:
            vals += 1


# ============================================================================
# Ogg page writer
# ============================================================================
_REV = bytes(int('{:08b}'.format(i)[::-1], 2) for i in range(256))


def _reflect32(x):
    return int('{:032b}'.format(x)[::-1], 2)


def ogg_crc(data):
    # Ogg CRC = non-reflected CRC32 (poly 0x04c11db7, init 0, no xorout).
    # Computed with zlib on bit-reversed bytes for speed.
    raw = zlib.crc32(data.translate(_REV), 0xFFFFFFFF) ^ 0xFFFFFFFF
    return _reflect32(raw)


class OggWriter(object):
    def __init__(self, serial=0x1234):
        self.serial = serial
        self.seq = 0
        self.pages = []
        self.buf = []
        self.buf_bytes = self.buf_segs = 0
        self.buf_granule = 0

    def page(self, packet, granule, first=False, last=False):
        segs = []
        n = len(packet)
        while n >= 255:
            segs.append(255)
            n -= 255
        segs.append(n)
        if len(segs) > 255:
            raise ValueError('packet too large for one page')
        flags = (2 if first else 0) | (4 if last else 0)
        hdr = struct.pack('<4sBBqIII', b'OggS', 0, flags, granule, self.serial, self.seq, 0) + bytes([len(segs)]) + bytes(segs)
        pg = hdr + packet
        crc = ogg_crc(pg)
        pg = pg[:22] + struct.pack('<I', crc) + pg[26:]
        self.pages.append(pg)
        self.seq += 1

    def add_packet(self, packet, granule, last=False):
        """Buffer audio packets, several per page (granule = last packet on the page)."""
        nseg = len(packet) // 255 + 1
        if self.buf and (self.buf_bytes + len(packet) > 4096 or self.buf_segs + nseg > 255):
            self.flush()
        self.buf.append(packet)
        self.buf_bytes += len(packet)
        self.buf_segs += nseg
        self.buf_granule = granule
        if last:
            self.flush(last=True)

    def flush(self, last=False):
        if not self.buf:
            return
        segs = []
        for pk in self.buf:
            n = len(pk)
            while n >= 255:
                segs.append(255)
                n -= 255
            segs.append(n)
        flags = 4 if last else 0
        hdr = struct.pack('<4sBBqIII', b'OggS', 0, flags, self.buf_granule, self.serial, self.seq, 0) + bytes([len(segs)]) + bytes(segs)
        pg = hdr + b''.join(self.buf)
        crc = ogg_crc(pg)
        self.pages.append(pg[:22] + struct.pack('<I', crc) + pg[26:])
        self.seq += 1
        self.buf = []
        self.buf_bytes = self.buf_segs = 0

    def getvalue(self):
        self.flush(last=True)
        return b''.join(self.pages)


# ============================================================================
# Wwise Vorbis -> Ogg Vorbis (port of ww2ogg, external aoTuV codebooks)
# ============================================================================
class CodebookLibrary(object):
    def __init__(self, fn):
        d = open(fn, 'rb').read()
        off_off = struct.unpack('<I', d[-4:])[0]
        n = (len(d) - off_off) // 4
        self.data = d
        self.offsets = struct.unpack('<%dI' % n, d[off_off:off_off + 4 * n])

    def rebuild(self, idx, w):
        if idx < 0 or idx >= len(self.offsets) - 1:
            raise ValueError('invalid codebook id %d' % idx)
        a, b = self.offsets[idx], self.offsets[idx + 1]
        r = BitReader(self.data, a)
        rebuild_codebook(r, w)


def rebuild_codebook(r, w):
    dims = r.read(4)
    entries = r.read(14)
    w.write(0x564342, 24)
    w.write(dims, 16)
    w.write(entries, 24)
    ordered = r.read(1)
    w.write(ordered, 1)
    if ordered:
        w.write(r.read(5), 5)
        cur = 0
        while cur < entries:
            nb = ilog(entries - cur)
            num = r.read(nb)
            w.write(num, nb)
            cur += num
    else:
        cll = r.read(3)
        sparse = r.read(1)
        if cll == 0 or cll > 5:
            raise ValueError('nonsense codeword length')
        w.write(sparse, 1)
        for _ in range(entries):
            present = 1
            if sparse:
                present = r.read(1)
                w.write(present, 1)
            if present:
                w.write(r.read(cll), 5)
    lookup = r.read(1)
    w.write(lookup, 4)
    if lookup == 1:
        w.write(r.read(32), 32)
        w.write(r.read(32), 32)
        vl = r.read(4)
        w.write(vl, 4)
        w.write(r.read(1), 1)
        q = maptype1_quantvals(entries, dims)
        for _ in range(q):
            w.write(r.read(vl + 1), vl + 1)


def _vorbis_header(t):
    return bytes([t]) + b'vorbis'


class WemInfo(object):
    pass


def parse_wem(w):
    """Parse a Wwise RIFF wem (Vorbis, 0x42 fmt with embedded vorb)."""
    if w[:4] != b'RIFF' or w[8:12] != b'WAVE':
        raise ValueError('not a RIFF WAVE')
    info = WemInfo()
    p = 12
    fmt = data = None
    info.loop = None
    while p + 8 <= len(w):
        t = w[p:p + 4]
        n = struct.unpack('<I', w[p + 4:p + 8])[0]
        if t == b'fmt ':
            fmt = (p + 8, n)
        elif t == b'data':
            data = (p + 8, n)
        elif t == b'smpl':
            s = p + 8
            if struct.unpack('<I', w[s + 0x1C:s + 0x20])[0] >= 1:
                info.loop = struct.unpack('<II', w[s + 0x2C:s + 0x34])
        p += 8 + n
    if not fmt or not data:
        raise ValueError('missing fmt/data')
    fo, fs = fmt
    codec, ch, sr, abps = struct.unpack('<HHII', w[fo:fo + 12])
    info.codec, info.channels, info.rate, info.avg_bps = codec, ch, sr, abps
    info.data_off, info.data_size = data
    if codec != 0xFFFF:
        return info
    if fs != 0x42:
        raise ValueError('unsupported fmt size %#x' % fs)
    vo = fo + 0x18
    info.sample_count = struct.unpack('<I', w[vo:vo + 4])[0]
    mod_signal = struct.unpack('<I', w[vo + 4:vo + 8])[0]
    info.mod_packets = mod_signal not in (0x4A, 0x4B, 0x69, 0x70)
    info.setup_off, info.audio_off = struct.unpack('<II', w[vo + 0x10:vo + 0x18])
    info.uid = struct.unpack('<I', w[vo + 0x24:vo + 0x28])[0]
    info.bs0, info.bs1 = w[vo + 0x28], w[vo + 0x29]
    return info


def wem_to_ogg(w, cbl):
    info = parse_wem(w)
    if info.codec != 0xFFFF:
        raise ValueError('codec %#x not supported' % info.codec)
    D = info.data_off
    og = OggWriter(serial=info.uid & 0xFFFFFFFF or 1)
    # identification header
    ident = _vorbis_header(1) + struct.pack('<IBIiii', 0, info.channels, info.rate, 0, info.avg_bps * 8, 0) + \
        bytes([(info.bs1 << 4) | info.bs0, 1])
    og.page(ident, 0, first=True)
    # comment header
    vendor = b'converted from Audiokinetic Wwise by crab360 (ww2ogg port)'
    comments = []
    if info.loop:
        comments = [('LoopStart=%d' % info.loop[0]).encode(), ('LoopEnd=%d' % (info.loop[1] + 1)).encode()]
    cm = _vorbis_header(3) + struct.pack('<I', len(vendor)) + vendor + struct.pack('<I', len(comments))
    for c in comments:
        cm += struct.pack('<I', len(c)) + c
    cm += b'\x01'
    og.page(cm, 0)
    # setup header
    sp = D + info.setup_off
    setup_size = struct.unpack('<H', w[sp:sp + 2])[0]
    sp += 2   # no granule in 2-byte packet headers
    r = BitReader(w, sp)
    o = BitWriter()
    o.write_bytes(_vorbis_header(5))
    cb_count = r.read(8) + 1
    o.write(cb_count - 1, 8)
    for _ in range(cb_count):
        cbl.rebuild(r.read(10), o)
    o.write(0, 6)     # time count - 1
    o.write(0, 16)    # dummy time value
    floor_count = r.read(6) + 1
    o.write(floor_count - 1, 6)
    for _ in range(floor_count):
        o.write(1, 16)   # floor type 1
        parts = r.read(5)
        o.write(parts, 5)
        pcl = []
        maxc = 0
        for _j in range(parts):
            c = r.read(4)
            o.write(c, 4)
            pcl.append(c)
            maxc = max(maxc, c)
        cdims = []
        for _j in range(maxc + 1):
            d = r.read(3)
            o.write(d, 3)
            cdims.append(d + 1)
            sub = r.read(2)
            o.write(sub, 2)
            if sub:
                o.write(r.read(8), 8)
            for _k in range(1 << sub):
                o.write(r.read(8), 8)
        o.write(r.read(2), 2)
        rb = r.read(4)
        o.write(rb, 4)
        for c in pcl:
            for _k in range(cdims[c]):
                o.write(r.read(rb), rb)
    res_count = r.read(6) + 1
    o.write(res_count - 1, 6)
    for _ in range(res_count):
        rt = r.read(2)
        o.write(rt, 16)
        for nb in (24, 24, 24):
            o.write(r.read(nb), nb)
        ncls = r.read(6) + 1
        o.write(ncls - 1, 6)
        o.write(r.read(8), 8)
        casc = []
        for _j in range(ncls):
            lo = r.read(3)
            o.write(lo, 3)
            flag = r.read(1)
            o.write(flag, 1)
            hi = 0
            if flag:
                hi = r.read(5)
                o.write(hi, 5)
            casc.append(hi * 8 + lo)
        for c in casc:
            for k in range(8):
                if c & (1 << k):
                    o.write(r.read(8), 8)
    map_count = r.read(6) + 1
    o.write(map_count - 1, 6)
    for _ in range(map_count):
        o.write(0, 16)
        subflag = r.read(1)
        o.write(subflag, 1)
        submaps = 1
        if subflag:
            sm = r.read(4)
            o.write(sm, 4)
            submaps = sm + 1
        sq = r.read(1)
        o.write(sq, 1)
        if sq:
            steps = r.read(8) + 1
            o.write(steps - 1, 8)
            cb = ilog(info.channels - 1)
            for _j in range(steps):
                o.write(r.read(cb), cb)
                o.write(r.read(cb), cb)
        res = r.read(2)
        o.write(res, 2)
        if submaps > 1:
            for _j in range(info.channels):
                o.write(r.read(4), 4)
        for _j in range(submaps):
            o.write(r.read(8), 8)
            o.write(r.read(8), 8)
            o.write(r.read(8), 8)
    mode_count = r.read(6) + 1
    o.write(mode_count - 1, 6)
    mode_block = []
    for _ in range(mode_count):
        bf = r.read(1)
        o.write(bf, 1)
        mode_block.append(bf)
        o.write(0, 16)
        o.write(0, 16)
        o.write(r.read(8), 8)
    o.write(1, 1)    # framing
    og.page(o.getvalue(), 0)
    mode_bits = ilog(mode_count - 1)
    if (r.bit - sp * 8 + 7) // 8 != setup_size:
        raise ValueError('setup packet size mismatch')

    # audio packets
    bsz = (1 << info.bs0, 1 << info.bs1)
    off = D + info.audio_off
    end = D + info.data_size
    packets = []
    while off + 2 <= end:
        n = struct.unpack('<H', w[off:off + 2])[0]
        packets.append((off + 2, n))
        off += 2 + n
    granule = 0
    prev_bs = None
    prev_block = 0
    mmask = (1 << mode_bits) - 1
    for i, (po, n) in enumerate(packets):
        pk = w[po:po + n]
        last = i == len(packets) - 1
        if n == 0:
            og.add_packet(b'', granule, last=last)
            continue
        if info.mod_packets:
            b0 = pk[0]
            mode = b0 & mmask
            P = int.from_bytes(pk, 'little')
            R = P >> mode_bits
            rbits = n * 8 - mode_bits
            out = mode << 1
            shift = 1 + mode_bits
            if mode_block[mode]:
                nxt = 0
                if i + 1 < len(packets) and packets[i + 1][1] > 0:
                    nxt = mode_block[w[packets[i + 1][0]] & mmask]
                out |= prev_block << shift
                out |= nxt << (shift + 1)
                shift += 2
            out |= R << shift
            total = shift + rbits
            pk = out.to_bytes((total + 7) // 8, 'little')
            prev_block = mode_block[mode]
        else:
            mode = (pk[0] >> 1) & mmask
        cur_bs = bsz[mode_block[mode]]
        if prev_bs is not None:
            granule += prev_bs // 4 + cur_bs // 4
        prev_bs = cur_bs
        g = granule
        if last:
            g = min(granule, info.sample_count) if info.sample_count else granule
        og.add_packet(pk, g, last=last)
    return og.getvalue(), info


# ============================================================================
# bank reading
# ============================================================================
class Reader(object):
    def __init__(self, d, p=0, end=None):
        self.d = d
        self.p = p
        self.end = len(d) if end is None else end

    def u8(self):
        v = self.d[self.p]
        self.p += 1
        return v

    def u16(self):
        v = struct.unpack_from('<H', self.d, self.p)[0]
        self.p += 2
        return v

    def s16(self):
        v = struct.unpack_from('<h', self.d, self.p)[0]
        self.p += 2
        return v

    def u32(self):
        v = struct.unpack_from('<I', self.d, self.p)[0]
        self.p += 4
        return v

    def s32(self):
        v = struct.unpack_from('<i', self.d, self.p)[0]
        self.p += 4
        return v

    def f32(self):
        v = struct.unpack_from('<f', self.d, self.p)[0]
        self.p += 4
        return v

    def d64(self):
        v = struct.unpack_from('<d', self.d, self.p)[0]
        self.p += 8
        return v

    def var(self):
        cur = self.u8()
        v = cur & 0x7F
        while cur & 0x80:
            cur = self.u8()
            v = (v << 7) | (cur & 0x7F)
        return v

    def stz(self):
        e = self.d.index(b'\0', self.p)
        s = self.d[self.p:e].decode('utf-8', 'replace')
        self.p = e + 1
        return s

    def skip(self, n):
        self.p += n


# AkPropID (v128..v145)
PROP_NAMES = {
    0x00: 'vol', 0x01: 'lfe', 0x02: 'pitch', 0x03: 'lpf', 0x04: 'hpf', 0x05: 'busVol', 0x06: 'makeUp',
    0x0F: 'delay', 0x10: 'transTime', 0x11: 'prob', 0x18: 'outBusVol', 0x22: 'loopStart', 0x23: 'loopEnd',
    0x26: 'fadeIn', 0x27: 'fadeOut', 0x36: 'speed', 0x3A: 'loop', 0x3B: 'initDelay', 0x46: 'atten',
}
INT_PROPS = (0x07, 0x0F, 0x10, 0x28, 0x29, 0x2E, 0x2F, 0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x37, 0x38, 0x39, 0x3A, 0x46)
# AkRTPC_ParameterID (v135+) of interest
RTPC_PARAMS = {0x0: 'vol', 0x2: 'pitch', 0x3: 'lpf', 0x4: 'hpf', 0x5: 'busVol', 0x6: 'initDelay', 0x7: 'makeUp', 0xD: 'speed', 0xE: 'mute'}


def read_props(r):
    n = r.u8()
    ids = [r.u8() for _ in range(n)]
    props = {}
    for pid in ids:
        raw = r.u32()
        if pid in INT_PROPS:
            v = raw
        else:
            v = struct.unpack('<f', struct.pack('<I', raw))[0]
        props[pid] = v
    return props


def read_ranged(r):
    n = r.u8()
    ids = [r.u8() for _ in range(n)]
    rng = {}
    for pid in ids:
        mn = r.f32()
        mx = r.f32()
        rng[pid] = (mn, mx)
    return rng


def props_to_dict(props, rng=None):
    out = {}
    for pid, v in props.items():
        nm = PROP_NAMES.get(pid)
        if nm:
            out[nm] = v
    if rng:
        for pid, (mn, mx) in rng.items():
            nm = PROP_NAMES.get(pid)
            if nm and (mn or mx):
                out[nm + 'Min'] = mn
                out[nm + 'Max'] = mx
    return out


def read_rtpcs(r):
    n = r.u16()
    out = []
    for _ in range(n):
        rid = r.u32()
        rtype = r.u8()
        accum = r.u8()
        param = r.var()
        curve = r.u32()
        scaling = r.u8()
        npts = r.u16()
        pts = []
        for _k in range(npts):
            x = r.f32()
            y = r.f32()
            interp = r.u32()
            pts.extend((x, y, float(interp)))
        if param in RTPC_PARAMS:
            out.append({'id': rid, 'type': rtype, 'param': RTPC_PARAMS[param], 'scale': scaling, 'pts': cob.F32Array(pts)})
    return out


def read_state_chunk(r):
    nprops = r.var()
    for _ in range(nprops):
        r.var()
        r.u8()
        r.u8()      # inDb (v>126)
    ngroups = r.var()
    groups = []
    for _ in range(ngroups):
        gid = r.u32()
        sync = r.u8()
        ns = r.var()
        st = []
        for _k in range(ns):
            sid = r.u32()
            inst = r.u32()
            st.append([sid, inst])
        groups.append({'g': gid, 'sync': sync, 's': st})
    return groups


def read_positioning(r):
    bits = r.u8()
    has_pos = bits & 1
    has3d = False
    if has_pos:
        has3d = (bits >> 1) & 1
    bits3d = 0
    if has_pos and has3d:
        bits3d = r.u8()  # uBits3d: bit 3 bEnableAttenuation
        pos_type = (bits >> 5) & 3
        if pos_type != 0:
            r.u8()       # ePathMode
            r.s32()      # TransitionTime
            nv = r.u32()
            r.skip(nv * 16)
            npl = r.u32()
            r.skip(npl * 8)
            r.skip(npl * 12)
    return bool(has3d), bool(has_pos), bits3d


def read_node_base(r, out):
    """NodeBaseParams for parameter nodes (v140)."""
    # NodeInitialFxParams
    r.u8()                       # bIsOverrideParentFX
    nfx = r.u8()
    if nfx:
        r.u8()                   # bitsFXBypass
        r.skip(nfx * 7)          # uFXIndex, fxID, bIsShareSet, bIsRendered
    # SetInitialMetadataParams (v>136)
    r.u8()
    nmeta = r.u8()
    r.skip(nmeta * 6)
    r.u8()                       # bOverrideAttachmentParams
    out['bus'] = r.u32()         # OverrideBusId
    out['parent'] = r.u32()      # DirectParentID
    r.u8()                       # priority bits
    props = read_props(r)
    rng = read_ranged(r)
    out.update(props_to_dict(props, rng))
    has3d, override_pos, bits3d = read_positioning(r)
    out['pos3d'] = has3d
    out['posOvr'] = override_pos
    if has3d:
        out['bits3d'] = bits3d
    # AuxParams
    ab = r.u8()
    if (ab >> 3) & 1:
        r.skip(16)
    r.u32()                      # reflectionsAuxBus (v>135)
    # AdvSettingsParams
    adv = r.u8()
    r.u8()                       # eVirtualQueueBehavior
    out['maxInst'] = r.u16()
    r.u8()                       # eBelowThresholdBehavior
    r.u8()
    out['killNewest'] = bool(adv & 1)
    out['ignoreParentMax'] = bool(adv & 8)
    sc = read_state_chunk(r)
    if sc:
        out['states'] = sc
    rt = read_rtpcs(r)
    if rt:
        out['rtpc'] = rt


def read_children(r):
    n = r.u32()
    return [r.u32() for _ in range(n)]


def read_source(r):
    plugin = r.u32()
    stream = r.u8()
    sid = r.u32()
    size = r.u32()
    bits = r.u8()
    if (plugin & 0x0F) == 2:
        psize = r.u32()
        r.skip(psize)
    return {'plugin': plugin, 'stream': stream, 'src': sid, 'size': size}


def read_music_node(r, out):
    r.u8()                        # uFlags
    read_node_base(r, out)
    out['children'] = cob.I32Array(_s32(read_children(r)))
    grid = r.d64()
    goff = r.d64()
    tempo = r.f32()
    num = r.u8()
    beat = r.u8()
    out['meter'] = {'grid': grid, 'gridOff': goff, 'tempo': tempo, 'num': num, 'beat': beat, 'override': r.u8()}
    nst = r.u32()
    stingers = []
    for _ in range(nst):
        stingers.append({'trig': r.u32(), 'seg': r.u32(), 'sync': r.u32(), 'cue': r.u32(), 'norepeat': r.s32(), 'lookahead': r.u32()})
    if stingers:
        out['stingers'] = stingers


def read_trans_rules(r):
    n = r.u32()
    rules = []
    for _ in range(n):
        ns = r.u32()
        src = [r.u32() for _k in range(ns)]
        nd = r.u32()
        dst = [r.u32() for _k in range(nd)]
        s = {'time': r.s32(), 'curve': r.u32(), 'offset': r.s32(), 'sync': r.u32(), 'cue': r.u32(), 'postExit': r.u8()}
        d = {'time': r.s32(), 'curve': r.u32(), 'offset': r.s32(), 'cue': r.u32(), 'jumpTo': r.u32(), 'jumpType': r.u16(),
             'entry': r.u16(), 'preEntry': r.u8(), 'matchCue': r.u8()}
        rule = {'src': cob.I32Array(_s32(src)) if len(src) >= 4 else _s32(src),
                'dst': cob.I32Array(_s32(dst)) if len(dst) >= 4 else _s32(dst), 'srcRule': s, 'dstRule': d}
        has_obj = r.u8()
        if has_obj:
            rule['transObj'] = {'seg': r.u32(), 'inTime': r.s32(), 'inCurve': r.u32(), 'inOff': r.s32(),
                                'outTime': r.s32(), 'outCurve': r.u32(), 'outOff': r.s32(),
                                'preEntry': r.u8(), 'postExit': r.u8()}
        rules.append(rule)
    return rules


def _s32(lst):
    return [x - (1 << 32) if x >= 0x80000000 else x for x in lst]


def _id(x):
    # COB ints are signed 32-bit; ids are stored as signed and reinterpreted by the runtime
    return x - (1 << 32) if x >= 0x80000000 else x


def read_playlist(r, count, out):
    for _ in range(count):
        seg = r.u32()
        pid = r.u32()
        nch = r.u32()
        rs = r.s32()
        loop = r.s16()
        lmin = r.s16()
        lmax = r.s16()
        weight = r.u32()
        avoid = r.u16()
        useW = r.u8()
        shuffle = r.u8()
        item = {'seg': _id(seg), 'id': _id(pid), 'type': rs, 'loop': loop, 'weight': weight, 'avoid': avoid, 'shuffle': shuffle}
        if nch:
            ch = []
            read_playlist(r, nch, ch)
            item['children'] = ch
        out.append(item)


def read_decision_tree(r, size, depth):
    start = r.p
    count_max = size // 12
    nodes = []

    def parse(count, cur_depth):
        items = []
        for _ in range(count):
            key = r.u32()
            peek = struct.unpack_from('<I', r.d, r.p)[0]
            uidx, ucnt = peek & 0xFFFF, (peek >> 16) & 0xFFFF
            is_id = uidx > count_max or ucnt > count_max
            if cur_depth == depth or is_id:
                node = {'key': _id(key), 'node': _id(r.u32())}
                cnt = 0
            else:
                uidx = r.u16()
                cnt = r.u16()
                node = {'key': _id(key)}
            r.u16()   # weight
            r.u16()   # probability
            items.append((node, cnt))
        for node, cnt in items:
            if cnt:
                node['children'] = parse(cnt, cur_depth + 1)
        return [n for n, c in items]

    tree = parse(1, 0)
    r.p = start + size
    return tree


def _read_except(r, o):
    n = r.var()
    exc = []
    for _ in range(n):
        exc.append(_id(r.u32()))
        r.u8()
    if exc:
        o['except'] = exc


def parse_hirc_object(t, oid, r, ver):
    """Returns a dict for the object or None if the type is not needed."""
    o = {}
    if t == 1:      # State
        n = r.u16()
        ids = [r.u16() for _ in range(n)]
        vals = [r.f32() for _ in range(n)]
        props = {}
        for pid, v in zip(ids, vals):
            nm = RTPC_PARAMS.get(pid)
            if nm:
                props[nm] = v
        o['props'] = props
    elif t == 2:    # Sound
        o.update(read_source(r))
        read_node_base(r, o)
    elif t == 3:    # Action
        at = r.u16()
        o['type'] = at
        o['target'] = _id(r.u32())
        o['isBus'] = r.u8() & 1
        props = read_props(r)
        rng = read_ranged(r)
        o.update(props_to_dict(props, rng))
        kind = at & 0xFF00
        if kind in (0x0100, 0x0200, 0x0300, 0x2200):   # Stop/Pause/Resume/ResetPlaylist
            o['curve'] = r.u8() & 0x1F
            if kind in (0x0100, 0x0200, 0x0300):
                o['flags'] = r.u8()
            _read_except(r, o)
        elif kind == 0x0400:   # Play
            o['curve'] = r.u8() & 0x1F
            o['bank'] = _id(r.u32())
        elif kind == 0x1200:   # SetState
            o['group'] = _id(r.u32())
            o['state'] = _id(r.u32())
        elif kind == 0x1900:   # SetSwitch
            o['group'] = _id(r.u32())
            o['state'] = _id(r.u32())
        elif kind in (0x1300, 0x1400):   # SetGameParameter / ResetGameParameter
            o['curve'] = r.u8() & 0x1F
            o['bypassTrans'] = r.u8()
            o['meaning'] = r.u8()     # 0 default, 1 absolute, 2 relative
            o['value'] = r.f32()
            o['valueMin'] = r.f32()
            o['valueMax'] = r.f32()
            _read_except(r, o)
        elif kind in (0x0800, 0x0900, 0x0A00, 0x0B00, 0x0C00, 0x0D00, 0x0E00, 0x0F00, 0x2000, 0x3000):  # SetAkProp
            o['curve'] = r.u8() & 0x1F
            o['meaning'] = r.u8()
            o['value'] = r.f32()
            o['valueMin'] = r.f32()
            o['valueMax'] = r.f32()
            _read_except(r, o)
        elif kind in (0x0600, 0x0700):   # Mute / Unmute
            o['curve'] = r.u8() & 0x1F
            _read_except(r, o)
        elif kind == 0x1E00:   # Seek
            o['relative'] = r.u8()
            o['value'] = r.f32()
            r.f32()
            r.f32()
            o['snap'] = r.u8()
    elif t == 4:    # Event
        n = r.var()
        o['actions'] = [_id(r.u32()) for _ in range(n)]
    elif t == 5:    # Random/Sequence container
        read_node_base(r, o)
        o['loop'] = r.u16()
        o['loopMin'] = r.u16()
        o['loopMax'] = r.u16()
        o['transTime'] = r.f32()
        r.f32()
        r.f32()
        o['avoidRepeat'] = r.u16()
        o['transMode'] = r.u8()
        o['randMode'] = r.u8()
        o['mode'] = r.u8()     # 0 random, 1 sequence
        bv = r.u8()
        o['resetPlaylist'] = (bv >> 1) & 1
        o['restartBackward'] = (bv >> 2) & 1
        o['continuous'] = (bv >> 3) & 1
        o['global'] = (bv >> 4) & 1
        o['children'] = cob.I32Array(_s32(read_children(r))) if True else None
        n = r.u16()
        pl = []
        for _ in range(n):
            pl.append(_id(r.u32()))
            pl.append(r.s32())
        o['playlist'] = cob.I32Array(pl) if len(pl) >= 4 else pl
    elif t == 6:    # Switch container
        read_node_base(r, o)
        o['groupType'] = r.u8()
        o['group'] = _id(r.u32())
        o['default'] = _id(r.u32())
        o['continuousValidation'] = r.u8()
        o['children'] = cob.I32Array(_s32(read_children(r)))
        n = r.u32()
        sw = []
        for _ in range(n):
            sid = r.u32()
            k = r.u32()
            nodes = [_id(r.u32()) for _i in range(k)]
            sw.append({'sw': _id(sid), 'nodes': nodes})
        o['switches'] = sw
        n = r.u32()
        params = []
        for _ in range(n):
            nid = r.u32()
            b1 = r.u8()
            b2 = r.u8()
            params.append({'node': _id(nid), 'firstOnly': b1 & 1, 'continuePlayback': (b1 >> 1) & 1,
                           'onSwitch': b2 & 7, 'fadeOut': r.s32(), 'fadeIn': r.s32()})
        o['params'] = params
    elif t == 7:    # Actor-mixer
        read_node_base(r, o)
        o['children'] = cob.I32Array(_s32(read_children(r)))
    elif t in (8, 0x12):   # Bus / AuxBus
        parent = r.u32()
        o['parentBus'] = _id(parent)
        if parent == 0:
            r.u32()      # idDeviceShareset
        props = read_props(r)
        o.update(props_to_dict(props))
        read_positioning(r)
        ab = r.u8()
        if (ab >> 3) & 1:
            r.skip(16)
        r.u32()                    # reflectionsAuxBus
        bv = r.u8()
        o['killNewest'] = bv & 1
        o['maxInst'] = r.u16()
        r.u32()                    # channel config
        r.u8()                     # hdr bits
        o['recovery'] = r.s32()
        o['maxDuck'] = r.f32()
        nd = r.u32()
        ducks = []
        for _ in range(nd):
            ducks.append({'bus': _id(r.u32()), 'vol': r.f32(), 'fadeOut': r.s32(), 'fadeIn': r.s32(),
                          'curve': r.u8(), 'prop': r.u8()})
        if ducks:
            o['ducks'] = ducks
        nfx = r.u8()               # CAkEffectSlots
        if nfx:
            r.u8()
            r.skip(nfx * 7)
        r.u32()                    # fxID_0
        r.u8()
        r.u8()                     # bOverrideAttachmentParams
        nmeta = r.u8()             # metadata fx
        r.skip(nmeta * 6)
        rt = read_rtpcs(r)
        if rt:
            o['rtpc'] = rt
        sc = read_state_chunk(r)
        if sc:
            o['states'] = sc
    elif t == 9:    # Layer container
        read_node_base(r, o)
        o['children'] = cob.I32Array(_s32(read_children(r)))
        nl = r.u32()
        layers = []
        for _ in range(nl):
            lid = r.u32()
            rt = read_rtpcs(r)
            rid = r.u32()
            rtype = r.u8()
            na = r.u32()
            assocs = []
            for _k in range(na):
                child = r.u32()
                npts = r.u32()
                pts = []
                for _j in range(npts):
                    pts.extend((r.f32(), r.f32(), float(r.u32())))
                assocs.append({'child': _id(child), 'pts': cob.F32Array(pts)})
            layer = {'id': _id(lid), 'rtpcId': _id(rid), 'rtpcType': rtype, 'assocs': assocs}
            if rt:
                layer['rtpc'] = rt
            layers.append(layer)
        o['layers'] = layers
        o['continuousValidation'] = r.u8()
    elif t == 10:   # Music segment
        read_music_node(r, o)
        o['duration'] = r.d64()
        n = r.u32()
        markers = []
        for _ in range(n):
            mid = r.u32()
            pos = r.d64()
            name = r.stz()
            markers.append({'id': _id(mid), 'pos': pos, 'name': name})
        o['markers'] = markers
    elif t == 11:   # Music track
        r.u8()                 # uFlags
        n = r.u32()
        o['sources'] = [read_source(r) for _ in range(n)]
        n = r.u32()
        pl = []
        for _ in range(n):
            pl.append({'track': r.u32(), 'src': _id(r.u32()), 'event': _id(r.u32()), 'playAt': r.d64(),
                       'beginTrim': r.d64(), 'endTrim': r.d64(), 'srcDur': r.d64()})
        o['clips'] = pl
        if n:
            o['subTracks'] = r.u32()
        n = r.u32()
        autos = []
        for _ in range(n):
            ci = r.u32()
            atype = r.u32()
            npts = r.u32()
            pts = []
            for _k in range(npts):
                pts.extend((r.f32(), r.f32(), float(r.u32())))
            autos.append({'clip': ci, 'type': atype, 'pts': cob.F32Array(pts)})
        if autos:
            o['autos'] = autos
        read_node_base(r, o)
        tt = r.u8()
        o['trackType'] = tt
        if tt == 3:
            o['swGroupType'] = r.u8()
            o['swGroup'] = _id(r.u32())
            o['swDefault'] = _id(r.u32())
            k = r.u32()
            o['swAssoc'] = [_id(r.u32()) for _ in range(k)]
            o['swTrans'] = {'srcTime': r.s32(), 'srcCurve': r.u32(), 'srcOff': r.s32(), 'sync': r.u32(), 'cue': r.u32(),
                            'dstTime': r.s32(), 'dstCurve': r.u32(), 'dstOff': r.s32()}
        o['lookAhead'] = r.s32()
    elif t == 12:   # Music switch container
        read_music_node(r, o)
        o['rules'] = read_trans_rules(r)
        o['continuePlayback'] = r.u8()
        depth = r.u32()
        groups = [_id(r.u32()) for _ in range(depth)]
        gtypes = [r.u8() for _ in range(depth)]
        o['args'] = groups
        o['argTypes'] = gtypes
        size = r.u32()
        o['treeMode'] = r.u8()
        o['tree'] = read_decision_tree(r, size, depth)
    elif t == 13:   # Music random/sequence container
        read_music_node(r, o)
        o['rules'] = read_trans_rules(r)
        r.u32()     # numPlaylistItems
        pl = []
        read_playlist(r, 1, pl)
        o['playlist'] = pl
    elif t == 14:   # Attenuation (v140: CAkAttenuation::SetInitialValues)
        r.u8()                       # bIsHeightSpreadEnabled (v>136)
        cone = r.u8()                # bIsConeEnabled
        if cone & 1:
            r.skip(20)               # inside / outside degrees, outside volume, low pass, high pass
        # curve used per property (-1 none): volume dry, game aux send, user aux send, low pass, high pass,
        # spread, focus
        o['use'] = cob.I32Array([struct.unpack('b', bytes([r.u8()]))[0] for _ in range(7)])
        curves = []
        for _ in range(r.u8()):
            scaling = r.u8()
            npts = r.u16()
            pts = []
            for _k in range(npts):
                pts.extend((r.f32(), r.f32(), float(r.u32())))
            curves.append({'scale': scaling, 'pts': cob.F32Array(pts)})
        o['curves'] = curves
        rt = read_rtpcs(r)
        if rt:
            o['rtpc'] = rt
    else:
        return None
    return o


def parse_bank(fn, log=print):
    d = open(fn, 'rb').read()
    p = 0
    secs = {}
    while p + 8 <= len(d):
        tag = d[p:p + 4].decode('latin1')
        n = struct.unpack('<I', d[p + 4:p + 8])[0]
        secs[tag] = (p + 8, n)
        p += 8 + n
    ver = struct.unpack('<I', d[secs['BKHD'][0]:secs['BKHD'][0] + 4])[0]
    bank_id = struct.unpack('<I', d[secs['BKHD'][0] + 4:secs['BKHD'][0] + 8])[0]
    media = {}
    if 'DIDX' in secs:
        o, n = secs['DIDX']
        do = secs['DATA'][0]
        for i in range(n // 12):
            wid, off, sz = struct.unpack('<III', d[o + i * 12:o + i * 12 + 12])
            media[wid] = d[do + off:do + off + sz]
    objs = []
    errors = 0
    if 'HIRC' in secs:
        o, n = secs['HIRC']
        r = Reader(d, o, o + n)
        cnt = r.u32()
        for _ in range(cnt):
            t = r.u8()
            size = r.u32()
            start = r.p
            oid = r.u32()
            try:
                v = parse_hirc_object(t, oid, r, ver)
                if v is not None and r.p > start + size:
                    raise ValueError('overrun %d' % (r.p - start - size))
            except Exception as e:
                errors += 1
                if errors < 10:
                    log('  HIRC type %d id %d: %s' % (t, oid, e))
                v = None
            if v is not None:
                objs.append((t, oid, v))
            r.p = start + size
    return ver, bank_id, media, objs, errors


def parse_init_stmg(fn):
    """State group default transition times from Init.bnk (STMG)."""
    d = open(fn, 'rb').read()
    p = 0
    while p + 8 <= len(d):
        tag = d[p:p + 4]
        n = struct.unpack('<I', d[p + 4:p + 8])[0]
        if tag == b'STMG':
            r = Reader(d, p + 8, p + 8 + n)
            r.f32()        # volume threshold
            r.u16()        # max voices
            r.u16()        # max dangerous voices? (v>=120: maxNumDangerousVirtVoicesLimitInternal)
            groups = []
            ng = r.u32()
            for _ in range(ng):
                gid = r.u32()
                deft = r.u32()
                nt = r.u32()
                trans = []
                for _k in range(nt):
                    trans.append([_id(r.u32()), _id(r.u32()), r.s32()])
                groups.append({'g': _id(gid), 'time': deft, 'trans': trans})
            nsw = r.u32()
            for _ in range(nsw):
                r.u32()
                r.u32()
                r.u8()
                npt = r.u32()
                r.skip(npt * 12)
            params = []
            npar = r.u32()
            for _ in range(npar):
                rid = r.u32()
                val = r.f32()
                ramp = r.u32()
                up = r.f32()
                down = r.f32()
                r.u8()
                params.append({'id': _id(rid), 'value': val, 'ramp': ramp, 'up': up, 'down': down})
            return groups, params
        p += 8 + n
    return [], []


def find_banks(game_root):
    from . import unity
    data = unity.find_data_dir(game_root)
    return os.path.join(data, 'StreamingAssets', 'Audio', 'GeneratedSoundBanks', 'Windows'), \
        os.path.join(data, 'StreamingAssets', 'Audio', 'GeneratedSoundBanks')


def read_names(gen_dir, win_dir):
    names = {}
    h = os.path.join(gen_dir, 'Wwise_IDs.h')
    if os.path.exists(h):
        for m in re.finditer(r'static const AkUniqueID (\w+) = (\d+)U;', open(h, encoding='utf-8', errors='replace').read()):
            names.setdefault(int(m.group(2)), m.group(1).lower())
    x = os.path.join(win_dir, 'SoundbanksInfo.xml')
    if os.path.exists(x):
        for m in re.finditer(r'Id="(\d+)"\s+Name="([^"]+)"', open(x, encoding='utf-8', errors='replace').read()):
            names[int(m.group(1))] = m.group(2)
    return names


def convert(game_root, out_dir, log=print, only_media=None):
    win, gen = find_banks(game_root)
    adir = os.path.join(out_dir, 'audio')
    os.makedirs(adir, exist_ok=True)
    cbl = CodebookLibrary(os.path.join(DATA_DIR, 'packed_codebooks_aoTuV_603.bin'))
    w = cob.COBWriter(0xFFFF)
    seen = set()
    nmedia = nfail = 0
    total_obj = 0
    for bank in BANKS:
        fn = os.path.join(win, bank)
        if not os.path.exists(fn):
            log('audio: %s missing' % fn)
            continue
        ver, bid, media, objs, errors = parse_bank(fn, log)
        log('audio: %-10s v%d  %4d media  %5d objects  %d parse errors' % (bank, ver, len(media), len(objs), errors))
        if ver != 140:
            log('audio: WARNING bank version %d (converter written for 140)' % ver)
        for t, oid, v in objs:
            if oid in seen:
                continue
            seen.add(oid)
            w.add(oid, t, None, None, v)
            total_obj += 1
        for mid, wem in media.items():
            if only_media is not None and mid not in only_media:
                continue
            path = os.path.join(adir, '%u.ogg' % mid)
            if os.path.exists(path):
                nmedia += 1
                continue
            try:
                ogg, info = wem_to_ogg(wem, cbl)
                with open(path, 'wb') as f:
                    f.write(ogg)
                nmedia += 1
            except Exception as e:
                nfail += 1
                log('audio: media %u failed: %s' % (mid, e))
    init = os.path.join(win, 'Init.bnk')
    if os.path.exists(init):
        try:
            groups, params = parse_init_stmg(init)
            w.add(1, 1000, None, 'globals', {'groups': groups, 'rtpcDefaults': params})
        except Exception as e:
            log('audio: STMG parse failed: %s' % e)
    names = read_names(gen, win)
    w.add(2, 1001, None, 'names', {'ids': cob.I32Array([_id(k) for k in sorted(names)]),
                                   'names': [names[k] for k in sorted(names)]})
    w.write(os.path.join(adir, 'audio.cob'))
    with open(os.path.join(adir, 'names.txt'), 'w', encoding='utf-8') as f:
        for k in sorted(names):
            f.write('%u %s\n' % (k, names[k]))
    log('audio: %d objects, %d ogg files (%d failed)' % (total_obj, nmedia, nfail))

