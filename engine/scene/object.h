// Base object with Unity-like "destroyed objects compare equal to null" semantics.
#ifndef CRAB_OBJECT_H
#define CRAB_OBJECT_H

#include "../core/base.h"

namespace crab {

class Object;

// Shared control block: survives the object so weak refs can detect destruction.
struct WeakAnchor {
    Object* ptr;
    u32 refs;
};

class Object : NonCopyable {
public:
    Object();
    virtual ~Object();
    u32 instanceId() const { return m_id; }
    bool isDestroyed() const { return m_destroyed; }
    WeakAnchor* anchor();
protected:
    friend class World;
    void markDestroyed();
private:
    u32 m_id;
    bool m_destroyed;
    WeakAnchor* m_anchor;
};

// Weak reference to an Object (or subclass).  Becomes null when the target is
// destroyed - mirrors how Unity's C# references behave.
template <class T>
class Ref {
public:
    Ref() : m_a(0) {}
    Ref(T* p) : m_a(0) { set(p); }
    Ref(const Ref& o) : m_a(o.m_a) { if (m_a) ++m_a->refs; }
    ~Ref() { release(); }
    // (self-assignment safe: the source's anchor is taken before this one is released)
    Ref& operator=(const Ref& o) {
        WeakAnchor* a = o.m_a;
        if (a) ++a->refs;
        release();
        m_a = a;
        return *this;
    }
    Ref& operator=(T* p) { set(p); return *this; }
    T* get() const {
        if (!m_a || !m_a->ptr) return 0;
        Object* o = m_a->ptr;
        return o->isDestroyed() ? 0 : static_cast<T*>(o);
    }
    T* operator->() const { return get(); }
    T& operator*() const { return *get(); }
    operator T*() const { return get(); }
    bool valid() const { return get() != 0; }
    void reset() { release(); }
private:
    void set(T* p) {
        WeakAnchor* a = p ? static_cast<Object*>(p)->anchor() : 0;
        if (a) ++a->refs;
        release();
        m_a = a;
    }
    void release() {
        if (m_a && --m_a->refs == 0) delete m_a;   // the object holds one ref while alive
        m_a = 0;
    }
    WeakAnchor* m_a;
};

} // namespace crab

#endif
