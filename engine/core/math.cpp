#include "math.h"

namespace crab {

Vec3 Quat::toEulerDeg() const {
    // Inverse of Unity's ZXY convention
    float sinx = 2.0f * (w * x - y * z);
    float ex, ey, ez;
    if (fabsf(sinx) >= 0.9999f) {
        ex = (sinx > 0 ? 90.0f : -90.0f);
        ey = atan2f(2.0f * (w * y - x * z), 1.0f - 2.0f * (y * y + z * z)) * RAD2DEG;
        ez = 0;
    } else {
        ex = asinf(sinx) * RAD2DEG;
        ey = atan2f(2.0f * (w * y + x * z), 1.0f - 2.0f * (x * x + y * y)) * RAD2DEG;
        ez = atan2f(2.0f * (w * z + x * y), 1.0f - 2.0f * (x * x + z * z)) * RAD2DEG;
    }
    if (ex < 0) ex += 360.0f;
    if (ey < 0) ey += 360.0f;
    if (ez < 0) ez += 360.0f;
    return Vec3(ex, ey, ez);
}

// Unity's Quaternion.Slerp / Lerp: t is clamped to [0, 1] (the game's rotation speeds times deltaTime go far over 1:
// a weapon's 1000 a second would otherwise extrapolate to a random angle each frame)
Quat Quat::slerp(const Quat& a, const Quat& b0, float t) {
    t = t < 0 ? 0 : (t > 1 ? 1 : t);
    Quat b = b0;
    float d = a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w;
    if (d < 0) { d = -d; b = Quat(-b.x, -b.y, -b.z, -b.w); }
    if (d > 0.9995f) {
        Quat r(a.x + (b.x - a.x) * t, a.y + (b.y - a.y) * t, a.z + (b.z - a.z) * t, a.w + (b.w - a.w) * t);
        return r.normalized();
    }
    float th = acosf(d);
    float s = sinf(th);
    float wa = sinf((1 - t) * th) / s, wb = sinf(t * th) / s;
    return Quat(a.x * wa + b.x * wb, a.y * wa + b.y * wb, a.z * wa + b.z * wb, a.w * wa + b.w * wb);
}

Mat4 Mat4::inverse() const {
    const float* a = m;
    Mat4 r;
    float* inv = r.m;
    inv[0] = a[5] * a[10] * a[15] - a[5] * a[11] * a[14] - a[9] * a[6] * a[15] + a[9] * a[7] * a[14] + a[13] * a[6] * a[11] - a[13] * a[7] * a[10];
    inv[4] = -a[4] * a[10] * a[15] + a[4] * a[11] * a[14] + a[8] * a[6] * a[15] - a[8] * a[7] * a[14] - a[12] * a[6] * a[11] + a[12] * a[7] * a[10];
    inv[8] = a[4] * a[9] * a[15] - a[4] * a[11] * a[13] - a[8] * a[5] * a[15] + a[8] * a[7] * a[13] + a[12] * a[5] * a[11] - a[12] * a[7] * a[9];
    inv[12] = -a[4] * a[9] * a[14] + a[4] * a[10] * a[13] + a[8] * a[5] * a[14] - a[8] * a[6] * a[13] - a[12] * a[5] * a[10] + a[12] * a[6] * a[9];
    inv[1] = -a[1] * a[10] * a[15] + a[1] * a[11] * a[14] + a[9] * a[2] * a[15] - a[9] * a[3] * a[14] - a[13] * a[2] * a[11] + a[13] * a[3] * a[10];
    inv[5] = a[0] * a[10] * a[15] - a[0] * a[11] * a[14] - a[8] * a[2] * a[15] + a[8] * a[3] * a[14] + a[12] * a[2] * a[11] - a[12] * a[3] * a[10];
    inv[9] = -a[0] * a[9] * a[15] + a[0] * a[11] * a[13] + a[8] * a[1] * a[15] - a[8] * a[3] * a[13] - a[12] * a[1] * a[11] + a[12] * a[3] * a[9];
    inv[13] = a[0] * a[9] * a[14] - a[0] * a[10] * a[13] - a[8] * a[1] * a[14] + a[8] * a[2] * a[13] + a[12] * a[1] * a[10] - a[12] * a[2] * a[9];
    inv[2] = a[1] * a[6] * a[15] - a[1] * a[7] * a[14] - a[5] * a[2] * a[15] + a[5] * a[3] * a[14] + a[13] * a[2] * a[7] - a[13] * a[3] * a[6];
    inv[6] = -a[0] * a[6] * a[15] + a[0] * a[7] * a[14] + a[4] * a[2] * a[15] - a[4] * a[3] * a[14] - a[12] * a[2] * a[7] + a[12] * a[3] * a[6];
    inv[10] = a[0] * a[5] * a[15] - a[0] * a[7] * a[13] - a[4] * a[1] * a[15] + a[4] * a[3] * a[13] + a[12] * a[1] * a[7] - a[12] * a[3] * a[5];
    inv[14] = -a[0] * a[5] * a[14] + a[0] * a[6] * a[13] + a[4] * a[1] * a[14] - a[4] * a[2] * a[13] - a[12] * a[1] * a[6] + a[12] * a[2] * a[5];
    inv[3] = -a[1] * a[6] * a[11] + a[1] * a[7] * a[10] + a[5] * a[2] * a[11] - a[5] * a[3] * a[10] - a[9] * a[2] * a[7] + a[9] * a[3] * a[6];
    inv[7] = a[0] * a[6] * a[11] - a[0] * a[7] * a[10] - a[4] * a[2] * a[11] + a[4] * a[3] * a[10] + a[8] * a[2] * a[7] - a[8] * a[3] * a[6];
    inv[11] = -a[0] * a[5] * a[11] + a[0] * a[7] * a[9] + a[4] * a[1] * a[11] - a[4] * a[3] * a[9] - a[8] * a[1] * a[7] + a[8] * a[3] * a[5];
    inv[15] = a[0] * a[5] * a[10] - a[0] * a[6] * a[9] - a[4] * a[1] * a[10] + a[4] * a[2] * a[9] + a[8] * a[1] * a[6] - a[8] * a[2] * a[5];
    float det = a[0] * inv[0] + a[1] * inv[4] + a[2] * inv[8] + a[3] * inv[12];
    if (det == 0) return Mat4();
    det = 1.0f / det;
    for (int i = 0; i < 16; i++) inv[i] *= det;
    return r;
}

float smoothDamp(float current, float target, float& velocity, float smoothTime, float maxSpeed, float dt) {
    smoothTime = crab_max(0.0001f, smoothTime);
    float omega = 2.0f / smoothTime;
    float x = omega * dt;
    float e = 1.0f / (1.0f + x + 0.48f * x * x + 0.235f * x * x * x);
    float change = current - target;
    float orig = target;
    float maxChange = maxSpeed * smoothTime;
    change = crab_clamp(change, -maxChange, maxChange);
    target = current - change;
    float temp = (velocity + omega * change) * dt;
    velocity = (velocity - omega * temp) * e;
    float out = target + (change + temp) * e;
    if ((orig - current > 0.0f) == (out > orig)) {
        out = orig;
        velocity = (out - orig) / dt;
    }
    return out;
}

Vec2 smoothDamp(const Vec2& current, const Vec2& target, Vec2& velocity, float smoothTime, float maxSpeed, float dt) {
    return Vec2(smoothDamp(current.x, target.x, velocity.x, smoothTime, maxSpeed, dt),
                smoothDamp(current.y, target.y, velocity.y, smoothTime, maxSpeed, dt));
}

} // namespace crab
