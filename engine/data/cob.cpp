#include "cob.h"
#include "../core/file.h"

namespace crab {

u32 fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= (u8)*s++;
        h *= 0x01000193u;
    }
    return h;
}

u32 Node::valueSize(const u8* p) {
    switch (p[0]) {
    case VT_NULL: case VT_FALSE: case VT_TRUE: return 1;
    case VT_INT: case VT_FLOAT: case VT_STR: return 5;
    case VT_ARR: case VT_OBJ: return 9 + load_le32(p + 5);
    case VT_PPTR: return 13;
    case VT_BYTES: case VT_U8A: return 5 + load_le32(p + 1);
    case VT_I64: case VT_F64: return 9;
    case VT_F32A: case VT_I32A: return 5 + 4 * load_le32(p + 1);
    }
    CRAB_FATAL("COB: bad value tag %d", p[0]);
    return 1;
}

bool Node::asBool(bool def) const {
    switch (type()) {
    case VT_TRUE: return true;
    case VT_FALSE: return false;
    case VT_INT: return load_le32(m_p + 1) != 0;
    }
    return def;
}

int Node::asInt(int def) const {
    switch (type()) {
    case VT_INT: return load_les32(m_p + 1);
    case VT_I64: return (int)(s64)load_le64(m_p + 1);
    case VT_FLOAT: return (int)load_lef32(m_p + 1);
    case VT_TRUE: return 1;
    case VT_FALSE: return 0;
    }
    return def;
}

s64 Node::asInt64(s64 def) const {
    switch (type()) {
    case VT_INT: return load_les32(m_p + 1);
    case VT_I64: return (s64)load_le64(m_p + 1);
    }
    return def;
}

float Node::asFloat(float def) const {
    switch (type()) {
    case VT_FLOAT: return load_lef32(m_p + 1);
    case VT_INT: return (float)load_les32(m_p + 1);
    case VT_F64: return (float)load_lef64(m_p + 1);
    case VT_I64: return (float)(s64)load_le64(m_p + 1);
    }
    return def;
}

const char* Node::asString(const char* def) const {
    if (type() == VT_STR) return m_file->str(load_le32(m_p + 1));
    return def;
}

ObjRef Node::asRef() const {
    if (type() == VT_PPTR) return ObjRef(load_le32(m_p + 1), (s64)load_le64(m_p + 5));
    return ObjRef();
}

Vec2 Node::asVec2(const Vec2& def) const {
    if (!isObject()) return def;
    static const Key kx("x"), ky("y");
    return Vec2(get(kx).asFloat(), get(ky).asFloat());
}

Vec3 Node::asVec3(const Vec3& def) const {
    if (!isObject()) return def;
    static const Key kx("x"), ky("y"), kz("z");
    return Vec3(get(kx).asFloat(), get(ky).asFloat(), get(kz).asFloat());
}

Vec4 Node::asVec4() const {
    static const Key kx("x"), ky("y"), kz("z"), kw("w");
    return Vec4(get(kx).asFloat(), get(ky).asFloat(), get(kz).asFloat(), get(kw).asFloat());
}

Quat Node::asQuat() const {
    if (!isObject()) return Quat();
    static const Key kx("x"), ky("y"), kz("z"), kw("w");
    return Quat(get(kx).asFloat(), get(ky).asFloat(), get(kz).asFloat(), get(kw).asFloat(1.0f));
}

Color Node::asColor(const Color& def) const {
    if (!isObject()) return def;
    static const Key kr("r"), kg("g"), kb("b"), ka("a");
    return Color(get(kr).asFloat(), get(kg).asFloat(), get(kb).asFloat(), get(ka).asFloat(1.0f));
}

Rect Node::asRect() const {
    static const Key kx("x"), ky("y"), kw("width"), kh("height");
    return Rect(get(kx).asFloat(), get(ky).asFloat(), get(kw).asFloat(), get(kh).asFloat());
}

u32 Node::size() const {
    switch (type()) {
    case VT_ARR: case VT_OBJ: case VT_F32A: case VT_I32A: case VT_U8A: case VT_BYTES:
        return load_le32(m_p + 1);
    }
    return 0;
}

Node Node::at(u32 i) const {
    int t = type();
    if (t != VT_ARR && t != VT_OBJ) return Node();
    u32 n = load_le32(m_p + 1);
    if (i >= n) return Node();
    const u8* q = m_p + 9;
    bool obj = t == VT_OBJ;
    for (u32 k = 0; k < i; ++k) {
        if (obj) q += 4;
        q += valueSize(q);
    }
    return Node(m_file, obj ? q + 4 : q);
}

const char* Node::keyAt(u32 i) const {
    if (type() != VT_OBJ) return "";
    u32 n = load_le32(m_p + 1);
    if (i >= n) return "";
    const u8* q = m_p + 9;
    for (u32 k = 0; k < i; ++k) {
        q += 4;
        q += valueSize(q);
    }
    return m_file->str(load_le32(q));
}

Node Node::get(const Key& k) const {
    if (type() != VT_OBJ) return Node();
    u32 n = load_le32(m_p + 1);
    const u8* q = m_p + 9;
    for (u32 i = 0; i < n; ++i) {
        u32 sid = load_le32(q);
        q += 4;
        if (m_file->strHash(sid) == k.hash && strcmp(m_file->str(sid), k.name) == 0)
            return Node(m_file, q);
        q += valueSize(q);
    }
    return Node();
}

Node Node::get(const char* name) const {
    Key k(name);
    return get(k);
}

const u8* Node::rawData() const {
    int t = type();
    if (t == VT_F32A || t == VT_I32A || t == VT_U8A || t == VT_BYTES) return m_p + 5;
    return 0;
}

float Node::f32(u32 i) const {
    if (type() == VT_F32A) return load_lef32(m_p + 5 + 4 * i);
    if (type() == VT_ARR) return at(i).asFloat();
    if (type() == VT_I32A) return (float)load_les32(m_p + 5 + 4 * i);
    return 0;
}

s32 Node::i32(u32 i) const {
    if (type() == VT_I32A) return load_les32(m_p + 5 + 4 * i);
    if (type() == VT_ARR) return at(i).asInt();
    if (type() == VT_U8A || type() == VT_BYTES) return m_p[5 + i];
    if (type() == VT_F32A) return (s32)load_lef32(m_p + 5 + 4 * i);
    return 0;
}

u8 Node::u8at(u32 i) const {
    if (type() == VT_U8A || type() == VT_BYTES) return m_p[5 + i];
    return (u8)i32(i);
}

Node::Iter Node::iter() const {
    int t = type();
    if (t == VT_ARR || t == VT_OBJ) return Iter(m_file, m_p + 9, load_le32(m_p + 1), t == VT_OBJ);
    return Iter(m_file, 0, 0, false);
}

const char* Node::Iter::key() const {
    return m_obj ? m_file->str(load_le32(m_p)) : "";
}

void Node::Iter::next() {
    if (!m_left) return;
    if (m_obj) m_p += 4;
    m_p += Node::valueSize(m_p);
    --m_left;
}

// ---------------------------------------------------------------------------

CobFile::CobFile() : m_data(0), m_size(0), m_index(0), m_numStrings(0), m_numObjects(0) {}
CobFile::~CobFile() { free(m_data); }

bool CobFile::load(const char* path) {
    m_name = path;
    if (!file_read_all(path, &m_data, &m_size)) return false;
    if (m_size < 32 || memcmp(m_data, "COB1", 4) != 0) {
        CRAB_LOG("COB: %s is not a COB file\n", path);
        return false;
    }
    m_index = load_le32(m_data + 8);
    m_numStrings = load_le32(m_data + 12);
    m_numObjects = load_le32(m_data + 16);
    u32 strOff = load_le32(m_data + 20);
    u32 objOff = load_le32(m_data + 24);
    u32 blobOff = load_le32(m_data + 28);
    u32 strDataOff = strOff + 8 * m_numStrings;
    m_strOffsets.resize(m_numStrings);
    m_strHashes.resize(m_numStrings);
    for (u32 i = 0; i < m_numStrings; ++i) {
        m_strOffsets[i] = strDataOff + load_le32(m_data + strOff + 4 * i);
        m_strHashes[i] = load_le32(m_data + strOff + 4 * (m_numStrings + i));
    }
    m_objects.resize(m_numObjects);
    for (u32 i = 0; i < m_numObjects; ++i) {
        const u8* e = m_data + objOff + 24 * i;
        CobObject& o = m_objects[i];
        o.pathId = (s64)load_le64(e);
        o.classId = load_les32(e + 8);
        s32 sc = load_les32(e + 12);
        o.script = sc >= 0 ? str((u32)sc) : "";
        o.root = Node(this, m_data + blobOff + load_le32(e + 16));
        s32 nm = load_les32(e + 20);
        o.name = nm >= 0 ? str((u32)nm) : "";
    }
    return true;
}

const CobObject* CobFile::find(s64 pathId) const {
    u32 lo = 0, hi = m_numObjects;
    while (lo < hi) {
        u32 mid = (lo + hi) / 2;
        s64 p = m_objects[mid].pathId;
        if (p == pathId) return &m_objects[mid];
        if (p < pathId) lo = mid + 1; else hi = mid;
    }
    return 0;
}

} // namespace crab
