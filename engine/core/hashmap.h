// Simple open-addressing hash map (C++03, no std::unordered_map on all targets)
#ifndef CRAB_HASHMAP_H
#define CRAB_HASHMAP_H

#include "base.h"
#include <vector>
#include <string>

namespace crab {

template <class K> struct Hasher;
template <> struct Hasher<u32> { static u32 hash(u32 v) { v ^= v >> 16; v *= 0x7feb352dU; v ^= v >> 15; v *= 0x846ca68bU; v ^= v >> 16; return v; } };
template <> struct Hasher<s32> { static u32 hash(s32 v) { return Hasher<u32>::hash((u32)v); } };
template <> struct Hasher<u64> { static u32 hash(u64 v) { return Hasher<u32>::hash((u32)v ^ (u32)(v >> 32) * 0x9E3779B9U); } };
template <> struct Hasher<s64> { static u32 hash(s64 v) { return Hasher<u64>::hash((u64)v); } };
template <class T> struct Hasher<T*> { static u32 hash(T* p) { return Hasher<u64>::hash((u64)(size_t)p); } };
template <> struct Hasher<std::string> {
    static u32 hash(const std::string& s) {
        u32 h = 0x811C9DC5u;
        for (size_t i = 0; i < s.size(); ++i) { h ^= (u8)s[i]; h *= 0x01000193u; }
        return h;
    }
};

template <class K, class V, class H = Hasher<K> >
class HashMap {
public:
    HashMap() : m_count(0), m_tombs(0) {}

    V* find(const K& k) {
        if (m_keys.empty()) return 0;
        u32 mask = (u32)m_keys.size() - 1;
        u32 i = H::hash(k) & mask;
        for (;;) {
            if (!m_used[i]) return 0;
            if (m_used[i] == 1 && m_keys[i] == k) return &m_vals[i];
            i = (i + 1) & mask;
        }
    }
    const V* find(const K& k) const { return const_cast<HashMap*>(this)->find(k); }
    bool contains(const K& k) const { return find(k) != 0; }

    V& operator[](const K& k) {
        V* v = find(k);
        if (v) return *v;
        return insert(k, V());
    }

    V& insert(const K& k, const V& v) {
        // tombstones count towards the load: lookups of missing keys stop only at an empty slot
        if ((m_count + m_tombs + 1) * 4 >= m_keys.size() * 3) rehash();
        u32 mask = (u32)m_keys.size() - 1;
        u32 i = H::hash(k) & mask;
        int tomb = -1;
        for (;;) {
            if (m_used[i] == 0) break;
            if (m_used[i] == 2) { if (tomb < 0) tomb = (int)i; }
            else if (m_keys[i] == k) { m_vals[i] = v; return m_vals[i]; }
            i = (i + 1) & mask;
        }
        if (tomb >= 0) { i = (u32)tomb; --m_tombs; }
        m_used[i] = 1;
        m_keys[i] = k;
        m_vals[i] = v;
        ++m_count;
        return m_vals[i];
    }

    bool erase(const K& k) {
        if (m_keys.empty()) return false;
        u32 mask = (u32)m_keys.size() - 1;
        u32 i = H::hash(k) & mask;
        for (;;) {
            if (!m_used[i]) return false;
            if (m_used[i] == 1 && m_keys[i] == k) {
                m_used[i] = 2;
                m_vals[i] = V();
                --m_count;
                ++m_tombs;
                return true;
            }
            i = (i + 1) & mask;
        }
    }

    void clear() { m_keys.clear(); m_vals.clear(); m_used.clear(); m_count = 0; m_tombs = 0; }
    u32 size() const { return m_count; }

    // iteration: for (u32 i = 0; i < m.capacity(); ++i) if (m.usedAt(i)) ...
    u32 capacity() const { return (u32)m_keys.size(); }
    bool usedAt(u32 i) const { return m_used[i] == 1; }
    const K& keyAt(u32 i) const { return m_keys[i]; }
    V& valueAt(u32 i) { return m_vals[i]; }

private:
    // rebuild without tombstones; double the size only when the live entries need it
    void rehash() {
        std::vector<K> ok;
        std::vector<V> ov;
        std::vector<u8> ou;
        ok.swap(m_keys);
        ov.swap(m_vals);
        ou.swap(m_used);
        size_t n = ok.empty() ? 16 : ((size_t)m_count + 1) * 2 >= ok.size() ? ok.size() * 2 : ok.size();
        m_keys.resize(n);
        m_vals.resize(n);
        m_used.assign(n, 0);
        m_count = 0;
        m_tombs = 0;
        for (size_t i = 0; i < ok.size(); ++i)
            if (ou[i] == 1) insert(ok[i], ov[i]);
    }
    std::vector<K> m_keys;
    std::vector<V> m_vals;
    std::vector<u8> m_used;   // 0 empty, 1 used, 2 tombstone
    u32 m_count;
    u32 m_tombs;    // erased slots (m_used == 2)
};

} // namespace crab

#endif
