// Reader for COB files produced by tools/crabconv (see tools/crabconv/cob.py)
#ifndef CRAB_COB_H
#define CRAB_COB_H

#include "../core/base.h"
#include "../core/math.h"
#include <vector>
#include <string>

namespace crab {

enum ValueType {
    VT_NULL = 0, VT_FALSE, VT_TRUE, VT_INT, VT_FLOAT, VT_STR, VT_ARR, VT_OBJ, VT_PPTR,
    VT_BYTES, VT_I64, VT_F64, VT_F32A, VT_I32A, VT_U8A,
    VT_INVALID = 255
};

u32 fnv1a(const char* s);

// Interned field name.  Declare as static so the hash is computed once:
//   static const Key kSpeed("_speed");
struct Key {
    const char* name;
    u32 hash;
    explicit Key(const char* n) : name(n), hash(fnv1a(n)) {}
};

// Reference to an object in some COB file (Unity PPtr)
struct ObjRef {
    u32 file;      // global file index, 0xFFFFFFFF = null
    s64 pathId;
    ObjRef() : file(0xFFFFFFFFu), pathId(0) {}
    ObjRef(u32 f, s64 p) : file(f), pathId(p) {}
    bool isNull() const { return file == 0xFFFFFFFFu || pathId == 0; }
    bool operator==(const ObjRef& o) const { return file == o.file && pathId == o.pathId; }
    bool operator!=(const ObjRef& o) const { return !(*this == o); }
    bool operator<(const ObjRef& o) const { return file != o.file ? file < o.file : pathId < o.pathId; }
};

class CobFile;

// Lightweight read-only view of a value inside a COB file.
class Node {
public:
    Node() : m_file(0), m_p(0) {}
    Node(const CobFile* f, const u8* p) : m_file(f), m_p(p) {}

    bool valid() const { return m_p != 0; }
    int type() const { return m_p ? (int)m_p[0] : (int)VT_INVALID; }
    bool isNull() const { return !m_p || m_p[0] == VT_NULL; }
    bool isObject() const { return type() == VT_OBJ; }
    bool isArray() const { int t = type(); return t == VT_ARR || t == VT_F32A || t == VT_I32A || t == VT_U8A; }
    const CobFile* file() const { return m_file; }
    const u8* ptr() const { return m_p; }

    bool asBool(bool def = false) const;
    int asInt(int def = 0) const;
    s64 asInt64(s64 def = 0) const;
    float asFloat(float def = 0.0f) const;
    const char* asString(const char* def = "") const;
    ObjRef asRef() const;
    Vec2 asVec2(const Vec2& def = Vec2()) const;
    Vec3 asVec3(const Vec3& def = Vec3()) const;
    Vec4 asVec4() const;
    Quat asQuat() const;
    Color asColor(const Color& def = Color()) const;
    Rect asRect() const;

    // containers
    u32 size() const;
    // an element of an array of values / object; packed numeric arrays (VT_I32A, VT_F32A, VT_U8A: how the converter
    // stores int and float lists) have no element nodes: read them with i32(i) / f32(i) / u8at(i), and iter() is empty
    Node at(u32 i) const;                       // array element / object field value
    Node get(const Key& k) const;               // object field
    Node get(const char* name) const;
    Node operator[](const Key& k) const { return get(k); }
    Node operator[](const char* name) const { return get(name); }
    const char* keyAt(u32 i) const;             // object field name
    bool has(const Key& k) const { return get(k).valid(); }

    // typed arrays (VT_F32A / VT_I32A / VT_U8A / VT_BYTES)
    const u8* rawData() const;
    float f32(u32 i) const;
    s32 i32(u32 i) const;
    u8 u8at(u32 i) const;

    // Sequential iteration over array elements or object field values
    class Iter {
    public:
        Iter(const CobFile* f, const u8* p, u32 n, bool obj) : m_file(f), m_p(p), m_left(n), m_obj(obj) {}
        bool valid() const { return m_left > 0; }
        Node value() const { return Node(m_file, m_obj ? m_p + 4 : m_p); }
        const char* key() const;
        void next();
    private:
        const CobFile* m_file;
        const u8* m_p;
        u32 m_left;
        bool m_obj;
    };
    Iter iter() const;

    static u32 valueSize(const u8* p);
private:
    const CobFile* m_file;
    const u8* m_p;
};

struct CobObject {
    s64 pathId;
    s32 classId;            // Unity ClassID (1 = GameObject, 4 = Transform, 114 = MonoBehaviour, ...)
    const char* script;     // MonoBehaviour script class (full name) or ""
    const char* name;
    Node root;
};

class CobFile : NonCopyable {
public:
    CobFile();
    ~CobFile();
    bool load(const char* path);
    u32 index() const { return m_index; }
    u32 objectCount() const { return m_numObjects; }
    const CobObject& objectAt(u32 i) const { return m_objects[i]; }
    const CobObject* find(s64 pathId) const;
    const char* str(u32 id) const { return id < m_numStrings ? (const char*)(m_data + m_strOffsets[id]) : ""; }
    u32 strHash(u32 id) const { return m_strHashes[id]; }
    const std::string& name() const { return m_name; }
private:
    std::string m_name;
    u8* m_data;
    u32 m_size;
    u32 m_index;
    u32 m_numStrings;
    u32 m_numObjects;
    std::vector<u32> m_strOffsets;   // absolute offsets into m_data
    std::vector<u32> m_strHashes;
    std::vector<CobObject> m_objects;
};

// Unity class ids used by the runtime
enum UnityClassId {
    CID_GameObject = 1, CID_Transform = 4, CID_Camera = 20, CID_Material = 21, CID_SpriteRenderer = 212,
    CID_Texture2D = 28, CID_MeshFilter = 33, CID_Mesh = 43, CID_Rigidbody2D = 50, CID_CircleCollider2D = 58,
    CID_PolygonCollider2D = 60, CID_BoxCollider2D = 61, CID_AnimationClip = 74, CID_Animator = 95,
    CID_AnimatorController = 91, CID_MonoBehaviour = 114, CID_Sprite = 213, CID_TextAsset = 49,
    CID_RectTransform = 224, CID_Canvas = 223, CID_CanvasRenderer = 222, CID_CanvasGroup = 225,
    CID_SortingGroup = 210, CID_AnimatorOverrideController = 221, CID_SpriteMask = 331,
    CID_Tilemap = 1839735485, CID_TilemapRenderer = 483693784, CID_Grid = 156049354, CID_CapsuleCollider2D = 70,
    CID_NavMeshAgent = 195, CID_NavMeshObstacle = 208, CID_ParticleSystem = 198,
    CID_ParticleSystemRenderer = 199, CID_LineRenderer = 120, CID_MeshRenderer = 23,
    CID_SpriteAtlas = 687078895, CID_AudioListener = 81, CID_VideoPlayer = 328, CID_BoxCollider = 65,
    CID_AssetBundle = 142, CID_ResourceManager = 147, CID_TagManager = 78
};

} // namespace crab

#endif
