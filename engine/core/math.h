// Small vector math library (Unity conventions: left-handed, Y up, degrees in data)
#ifndef CRAB_MATH_H
#define CRAB_MATH_H

#include "base.h"
#include <math.h>

namespace crab {

static const float PI = 3.14159265358979323846f;
static const float DEG2RAD = PI / 180.0f;
static const float RAD2DEG = 180.0f / PI;

struct Vec2 {
    float x, y;
    Vec2() : x(0), y(0) {}
    Vec2(float x_, float y_) : x(x_), y(y_) {}
    Vec2 operator+(const Vec2& o) const { return Vec2(x + o.x, y + o.y); }
    Vec2 operator-(const Vec2& o) const { return Vec2(x - o.x, y - o.y); }
    Vec2 operator-() const { return Vec2(-x, -y); }
    Vec2 operator*(float s) const { return Vec2(x * s, y * s); }
    Vec2 operator/(float s) const { return Vec2(x / s, y / s); }
    Vec2& operator+=(const Vec2& o) { x += o.x; y += o.y; return *this; }
    Vec2& operator-=(const Vec2& o) { x -= o.x; y -= o.y; return *this; }
    Vec2& operator*=(float s) { x *= s; y *= s; return *this; }
    bool operator==(const Vec2& o) const { return x == o.x && y == o.y; }
    bool operator!=(const Vec2& o) const { return !(*this == o); }
    float dot(const Vec2& o) const { return x * o.x + y * o.y; }
    float cross(const Vec2& o) const { return x * o.y - y * o.x; }
    float length() const { return sqrtf(x * x + y * y); }
    float sqrLength() const { return x * x + y * y; }
    Vec2 normalized() const { float l = length(); return l > 1e-6f ? Vec2(x / l, y / l) : Vec2(0, 0); }
    Vec2 perp() const { return Vec2(-y, x); }
    static Vec2 lerp(const Vec2& a, const Vec2& b, float t) { return a + (b - a) * t; }
    static float distance(const Vec2& a, const Vec2& b) { return (a - b).length(); }
    static Vec2 fromAngleDeg(float deg) { return Vec2(cosf(deg * DEG2RAD), sinf(deg * DEG2RAD)); }
    float angleDeg() const { return atan2f(y, x) * RAD2DEG; }
    Vec2 rotatedDeg(float deg) const {
        float c = cosf(deg * DEG2RAD), s = sinf(deg * DEG2RAD);
        return Vec2(x * c - y * s, x * s + y * c);
    }
};
inline Vec2 operator*(float s, const Vec2& v) { return v * s; }

struct Vec3 {
    float x, y, z;
    Vec3() : x(0), y(0), z(0) {}
    Vec3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vec3(const Vec2& v, float z_ = 0) : x(v.x), y(v.y), z(z_) {}
    Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    Vec3 operator-() const { return Vec3(-x, -y, -z); }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    Vec3 operator/(float s) const { return Vec3(x / s, y / s, z / s); }
    Vec3& operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; return *this; }
    Vec3& operator-=(const Vec3& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    bool operator==(const Vec3& o) const { return x == o.x && y == o.y && z == o.z; }
    bool operator!=(const Vec3& o) const { return !(*this == o); }
    Vec3 mul(const Vec3& o) const { return Vec3(x * o.x, y * o.y, z * o.z); }
    float dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
    Vec3 cross(const Vec3& o) const { return Vec3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
    float length() const { return sqrtf(x * x + y * y + z * z); }
    Vec3 normalized() const { float l = length(); return l > 1e-6f ? *this / l : Vec3(); }
    Vec2 xy() const { return Vec2(x, y); }
    static Vec3 lerp(const Vec3& a, const Vec3& b, float t) { return a + (b - a) * t; }
};
inline Vec3 operator*(float s, const Vec3& v) { return v * s; }

struct Vec4 {
    float x, y, z, w;
    Vec4() : x(0), y(0), z(0), w(0) {}
    Vec4(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
};

struct Color {
    float r, g, b, a;
    Color() : r(1), g(1), b(1), a(1) {}
    Color(float r_, float g_, float b_, float a_ = 1.0f) : r(r_), g(g_), b(b_), a(a_) {}
    Color operator*(const Color& o) const { return Color(r * o.r, g * o.g, b * o.b, a * o.a); }
    Color operator*(float s) const { return Color(r * s, g * s, b * s, a * s); }
    Color operator+(const Color& o) const { return Color(r + o.r, g + o.g, b + o.b, a + o.a); }
    bool operator==(const Color& o) const { return r == o.r && g == o.g && b == o.b && a == o.a; }
    bool operator!=(const Color& o) const { return !(*this == o); }
    static Color lerp(const Color& x, const Color& y, float t) { return x + (y + x * -1.0f) * t; }
    // packed as bytes R,G,B,A in memory
    u32 toRGBA8() const {
        u32 R = (u32)(crab_clamp(r, 0.0f, 1.0f) * 255.0f + 0.5f);
        u32 G = (u32)(crab_clamp(g, 0.0f, 1.0f) * 255.0f + 0.5f);
        u32 B = (u32)(crab_clamp(b, 0.0f, 1.0f) * 255.0f + 0.5f);
        u32 A = (u32)(crab_clamp(a, 0.0f, 1.0f) * 255.0f + 0.5f);
#ifdef CRAB_BIG_ENDIAN
        return (R << 24) | (G << 16) | (B << 8) | A;
#else
        return R | (G << 8) | (B << 16) | (A << 24);
#endif
    }
    static Color white() { return Color(1, 1, 1, 1); }
    static Color black() { return Color(0, 0, 0, 1); }
    static Color clear() { return Color(0, 0, 0, 0); }
};

struct Quat {
    float x, y, z, w;
    Quat() : x(0), y(0), z(0), w(1) {}
    Quat(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
    Quat operator*(const Quat& q) const {
        return Quat(w * q.x + x * q.w + y * q.z - z * q.y,
                    w * q.y + y * q.w + z * q.x - x * q.z,
                    w * q.z + z * q.w + x * q.y - y * q.x,
                    w * q.w - x * q.x - y * q.y - z * q.z);
    }
    Vec3 rotate(const Vec3& v) const {
        // v' = q v q^-1
        Vec3 u(x, y, z);
        Vec3 t = u.cross(v) * 2.0f;
        return v + t * w + u.cross(t);
    }
    Quat normalized() const {
        float l = sqrtf(x * x + y * y + z * z + w * w);
        if (l < 1e-8f) return Quat();
        return Quat(x / l, y / l, z / l, w / l);
    }
    Quat inverse() const { return Quat(-x, -y, -z, w); }
    bool isIdentity() const { return x == 0 && y == 0 && z == 0 && w == 1; }
    // Unity order: Z, then X, then Y (applied as q = y * x * z)
    static Quat fromEulerDeg(float ex, float ey, float ez) {
        float hx = ex * DEG2RAD * 0.5f, hy = ey * DEG2RAD * 0.5f, hz = ez * DEG2RAD * 0.5f;
        Quat qx(sinf(hx), 0, 0, cosf(hx));
        Quat qy(0, sinf(hy), 0, cosf(hy));
        Quat qz(0, 0, sinf(hz), cosf(hz));
        return qy * qx * qz;
    }
    static Quat fromZDeg(float deg) {
        float h = deg * DEG2RAD * 0.5f;
        return Quat(0, 0, sinf(h), cosf(h));
    }
    // Rotation around Z in degrees (exact for pure 2D rotations)
    float zAngleDeg() const {
        return atan2f(2.0f * (w * z + x * y), 1.0f - 2.0f * (y * y + z * z)) * RAD2DEG;
    }
    Vec3 toEulerDeg() const;
    static Quat slerp(const Quat& a, const Quat& b, float t);
};

// Column-major 4x4 matrix (m[col*4+row]); transforms column vectors.
struct Mat4 {
    float m[16];
    Mat4() { setIdentity(); }
    void setIdentity() {
        memset(m, 0, sizeof(m));
        m[0] = m[5] = m[10] = m[15] = 1.0f;
    }
    static Mat4 identity() { return Mat4(); }
    static Mat4 trs(const Vec3& t, const Quat& r, const Vec3& s) {
        Mat4 o;
        float x2 = r.x + r.x, y2 = r.y + r.y, z2 = r.z + r.z;
        float xx = r.x * x2, yy = r.y * y2, zz = r.z * z2;
        float xy = r.x * y2, xz = r.x * z2, yz = r.y * z2;
        float wx = r.w * x2, wy = r.w * y2, wz = r.w * z2;
        o.m[0] = (1 - (yy + zz)) * s.x; o.m[1] = (xy + wz) * s.x;       o.m[2] = (xz - wy) * s.x;       o.m[3] = 0;
        o.m[4] = (xy - wz) * s.y;       o.m[5] = (1 - (xx + zz)) * s.y; o.m[6] = (yz + wx) * s.y;       o.m[7] = 0;
        o.m[8] = (xz + wy) * s.z;       o.m[9] = (yz - wx) * s.z;       o.m[10] = (1 - (xx + yy)) * s.z; o.m[11] = 0;
        o.m[12] = t.x; o.m[13] = t.y; o.m[14] = t.z; o.m[15] = 1;
        return o;
    }
    static Mat4 ortho(float l, float r, float b, float t, float n, float f) {
        Mat4 o;
        o.m[0] = 2.0f / (r - l);
        o.m[5] = 2.0f / (t - b);
        o.m[10] = -2.0f / (f - n);
        o.m[12] = -(r + l) / (r - l);
        o.m[13] = -(t + b) / (t - b);
        o.m[14] = -(f + n) / (f - n);
        return o;
    }
    Mat4 operator*(const Mat4& b) const {
        Mat4 o;
        for (int c = 0; c < 4; ++c)
            for (int r = 0; r < 4; ++r)
                o.m[c * 4 + r] = m[r] * b.m[c * 4] + m[4 + r] * b.m[c * 4 + 1] + m[8 + r] * b.m[c * 4 + 2] + m[12 + r] * b.m[c * 4 + 3];
        return o;
    }
    Vec3 transformPoint(const Vec3& v) const {
        return Vec3(m[0] * v.x + m[4] * v.y + m[8] * v.z + m[12],
                    m[1] * v.x + m[5] * v.y + m[9] * v.z + m[13],
                    m[2] * v.x + m[6] * v.y + m[10] * v.z + m[14]);
    }
    Vec3 transformVector(const Vec3& v) const {
        return Vec3(m[0] * v.x + m[4] * v.y + m[8] * v.z,
                    m[1] * v.x + m[5] * v.y + m[9] * v.z,
                    m[2] * v.x + m[6] * v.y + m[10] * v.z);
    }
    Vec2 transformPoint2(float x, float y) const {
        return Vec2(m[0] * x + m[4] * y + m[12], m[1] * x + m[5] * y + m[13]);
    }
    Vec3 getTranslation() const { return Vec3(m[12], m[13], m[14]); }
    Mat4 inverse() const;
};

struct Rect {
    float x, y, w, h;
    Rect() : x(0), y(0), w(0), h(0) {}
    Rect(float x_, float y_, float w_, float h_) : x(x_), y(y_), w(w_), h(h_) {}
    float xMax() const { return x + w; }
    float yMax() const { return y + h; }
    Vec2 center() const { return Vec2(x + w * 0.5f, y + h * 0.5f); }
    bool contains(const Vec2& p) const { return p.x >= x && p.x < x + w && p.y >= y && p.y < y + h; }
};

inline float lerpf(float a, float b, float t) { return a + (b - a) * t; }
inline float clamp01(float v) { return v < 0 ? 0 : (v > 1 ? 1 : v); }
// Mathf.Round / Math.Round: halves go to the even neighbour
inline float round_half_even(float v) {
    float f = floorf(v), d = v - f;
    if (d > 0.5f) return f + 1.0f;
    if (d < 0.5f) return f;
    return fmodf(f, 2.0f) == 0.0f ? f : f + 1.0f;
}
inline float inverseLerp(float a, float b, float v) { return a != b ? clamp01((v - a) / (b - a)) : 0.0f; }
inline float signf(float v) { return v >= 0 ? 1.0f : -1.0f; }
inline float moveTowards(float cur, float target, float maxDelta) {
    if (fabsf(target - cur) <= maxDelta) return target;
    return cur + signf(target - cur) * maxDelta;
}
inline float smoothStep(float from, float to, float t) {
    t = clamp01(t);
    t = -2.0f * t * t * t + 3.0f * t * t;
    return to * t + from * (1.0f - t);
}
inline float repeatf(float t, float length) { return crab_clamp(t - floorf(t / length) * length, 0.0f, length); }
inline float deltaAngle(float cur, float target) {
    float d = repeatf(target - cur, 360.0f);
    if (d > 180.0f) d -= 360.0f;
    return d;
}
float smoothDamp(float current, float target, float& velocity, float smoothTime, float maxSpeed, float dt);
Vec2 smoothDamp(const Vec2& current, const Vec2& target, Vec2& velocity, float smoothTime, float maxSpeed, float dt);

} // namespace crab

#endif
