"""COB ("crab object") container writer.

A .cob file holds the objects of one Unity serialized file as compact,
lazily-readable value trees.  All multi-byte values are little-endian; the
runtime byte-swaps on big-endian targets (Xbox 360).

File layout
-----------
  char[4]  magic "COB1"
  u32      version (1)
  u32      file index (global index of this file in files.txt)
  u32      string count
  u32      object count
  u32      offset of string table
  u32      offset of object table
  u32      offset of value blob
  ... sections ...

String table:  u32 offset[count]; u32 hash[count] (FNV-1a 32); then utf-8 data (NUL terminated)
Object table:  per object 24 bytes:
                 i64 pathId, i32 classId, i32 scriptClass (string id or -1),
                 u32 valueOffset (relative to blob), i32 name (string id or -1)
               sorted by pathId (binary searchable)
Value encoding (tag byte followed by payload):
  0 null | 1 false | 2 true
  3 int32   (4 bytes)          | 4 float32 (4 bytes)
  5 string  (u32 string id)
  6 array   (u32 count, u32 byte size of elements, elements...)
  7 object  (u32 count, u32 byte size of fields, [u32 key string id, value]...)
  8 pptr    (u32 global file index, i64 pathId)   file 0xFFFFFFFF = null
  9 bytes   (u32 length, data)
  10 int64  (8 bytes)          | 11 float64 (8 bytes)
  12 f32 array (u32 count, count*4 bytes)
  13 i32 array (u32 count, count*4 bytes)
  14 u8 array  (u32 count, data)
"""
import struct

T_NULL, T_FALSE, T_TRUE, T_INT, T_FLOAT, T_STR, T_ARR, T_OBJ, T_PPTR, T_BYTES, T_I64, T_F64, T_F32A, T_I32A, T_U8A = range(15)


def fnv1a(s):
    h = 0x811C9DC5
    for b in s.encode('utf-8'):
        h ^= b
        h = (h * 0x01000193) & 0xFFFFFFFF
    return h


class PPtr(object):
    __slots__ = ('file', 'path')

    def __init__(self, file, path):
        self.file, self.path = file, path


class F32Array(list):
    pass


class I32Array(list):
    pass


class COBWriter(object):
    def __init__(self, file_index):
        self.file_index = file_index
        self.strings = []
        self.str_ids = {}
        self.objects = []      # (pathId, classId, script, name, valuebytes)

    def sid(self, s):
        if s is None:
            return -1
        i = self.str_ids.get(s)
        if i is None:
            i = len(self.strings)
            self.strings.append(s)
            self.str_ids[s] = i
        return i

    def enc(self, v, out):
        if v is None:
            out.append(b'\x00')
        elif v is True:
            out.append(b'\x02')
        elif v is False:
            out.append(b'\x01')
        elif isinstance(v, int):
            if -0x80000000 <= v <= 0x7FFFFFFF:
                out.append(struct.pack('<Bi', T_INT, v))
            elif v > 0x7FFFFFFFFFFFFFFF:
                out.append(struct.pack('<Bq', T_I64, v - (1 << 64)))
            else:
                out.append(struct.pack('<Bq', T_I64, v))
        elif isinstance(v, float):
            out.append(struct.pack('<Bf', T_FLOAT, v))
        elif isinstance(v, str):
            out.append(struct.pack('<BI', T_STR, self.sid(v)))
        elif isinstance(v, PPtr):
            if v.path == 0 or v.file is None:
                out.append(struct.pack('<BIq', T_PPTR, 0xFFFFFFFF, 0))
            else:
                out.append(struct.pack('<BIq', T_PPTR, v.file, v.path))
        elif isinstance(v, F32Array):
            out.append(struct.pack('<BI', T_F32A, len(v)))
            out.append(struct.pack('<%df' % len(v), *v))
        elif isinstance(v, I32Array):
            out.append(struct.pack('<BI', T_I32A, len(v)))
            out.append(struct.pack('<%di' % len(v), *v))
        elif isinstance(v, (bytes, bytearray)):
            out.append(struct.pack('<BI', T_U8A, len(v)))
            out.append(bytes(v))
        elif isinstance(v, (list, tuple)):
            sub = []
            for x in v:
                self.enc(x, sub)
            body = b''.join(sub)
            out.append(struct.pack('<BII', T_ARR, len(v), len(body)))
            out.append(body)
        elif isinstance(v, dict):
            sub = []
            for k, x in v.items():
                sub.append(struct.pack('<I', self.sid(k)))
                self.enc(x, sub)
            body = b''.join(sub)
            out.append(struct.pack('<BII', T_OBJ, len(v), len(body)))
            out.append(body)
        else:
            raise TypeError('cannot encode %r' % type(v))

    def add(self, path_id, class_id, script, name, value):
        out = []
        self.enc(value, out)
        self.objects.append((path_id, class_id, self.sid(script), self.sid(name), b''.join(out)))

    def write(self, fn):
        self.objects.sort(key=lambda o: o[0])
        blob = []
        offs = []
        pos = 0
        for o in self.objects:
            offs.append(pos)
            blob.append(o[4])
            pos += len(o[4])
            # keep values 4-aligned
            pad = (-pos) & 3
            if pad:
                blob.append(b'\0' * pad)
                pos += pad
        blob = b''.join(blob)
        sdata = []
        soffs = []
        p = 0
        for s in self.strings:
            b = s.encode('utf-8') + b'\0'
            soffs.append(p)
            sdata.append(b)
            p += len(b)
        sdata = b''.join(sdata)
        hdr_size = 32
        str_off = hdr_size
        str_tab = struct.pack('<%dI' % len(soffs), *soffs) + struct.pack('<%dI' % len(self.strings), *[fnv1a(s) for s in self.strings]) + sdata
        str_tab += b'\0' * ((-len(str_tab)) & 7)
        obj_off = str_off + len(str_tab)
        obj_tab = b''.join(struct.pack('<qiiIi', o[0], o[1], o[2], offs[i], o[3]) for i, o in enumerate(self.objects))
        blob_off = obj_off + len(obj_tab)
        with open(fn, 'wb') as f:
            f.write(b'COB1')
            f.write(struct.pack('<7I', 1, self.file_index, len(self.strings), len(self.objects), str_off, obj_off, blob_off))
            f.write(str_tab)
            f.write(obj_tab)
            f.write(blob)
