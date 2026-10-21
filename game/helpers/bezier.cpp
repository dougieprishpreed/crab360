#include "bezier.h"
#include <math.h>
#include <float.h>
#include <string.h>

namespace crab {

static float sq_dist(const Vec3& a, const Vec3& b) { Vec3 d = a - b; return d.dot(d); }

// ======================================================================= BezierPoint
CRAB_DEFINE_COMPONENT(BezierPoint, Component)
CRAB_REGISTER_SCRIPT(BezierPoint, "BezierSolution.BezierPoint")

void BezierPoint::load(LoadContext&, const Node& d) {
    static const Key kPos("m_position"), kPL("m_precedingControlPointLocalPosition"), kP("m_precedingControlPointPosition"),
        kFL("m_followingControlPointLocalPosition"), kF("m_followingControlPointPosition"), kMode("m_handleMode");
    m_position = d[kPos].asVec3();
    m_precedingControlPointLocalPosition = d[kPL].asVec3(Vec3(-1, 0, 0));
    m_precedingControlPointPosition = d[kP].asVec3();
    m_followingControlPointLocalPosition = d[kFL].asVec3(Vec3(1, 0, 0));
    m_followingControlPointPosition = d[kF].asVec3();
    m_handleMode = d[kMode].asInt(Mirrored);
}

// a new object counts as moved (Transform.hasChanged starts true)
void BezierPoint::awake() { m_hasCachedMatrix = false; }

// Transform.hasChanged: the world matrix differs from the one seen at the last refresh
bool BezierPoint::TransformHasChanged() const {
    return !m_hasCachedMatrix || memcmp(m_cachedMatrix.m, transform()->localToWorld().m, sizeof(m_cachedMatrix.m)) != 0;
}

void BezierPoint::ClearTransformChanged() {
    m_cachedMatrix = transform()->localToWorld();
    m_hasCachedMatrix = true;
}

void BezierPoint::SetSplineDirty(int flags) {
    if (spline) spline->dirtyFlags |= flags;
}

void BezierPoint::setPosition(const Vec3& value) {
    transform()->setPosition(value);
    SetSplineDirty(BezierSpline::Dirty_EndPointTransformChanged | BezierSpline::Dirty_ControlPointPositionChanged);
}

void BezierPoint::Refresh() {
    Transform* t = transform();
    m_position = t->position();
    m_precedingControlPointPosition = t->transformPoint(m_precedingControlPointLocalPosition);
    m_followingControlPointPosition = t->transformPoint(m_followingControlPointLocalPosition);
    ClearTransformChanged();
    SetSplineDirty(BezierSpline::Dirty_EndPointTransformChanged);
}

void BezierPoint::RefreshIfChanged() {
    if (TransformHasChanged()) Refresh();
}

void BezierPoint::setPrecedingControlPointLocalPosition(const Vec3& value) {
    Transform* t = transform();
    m_precedingControlPointLocalPosition = value;
    m_precedingControlPointPosition = t->transformPoint(value);
    if (TransformHasChanged()) {
        m_position = t->position();
        m_followingControlPointPosition = t->transformPoint(m_followingControlPointLocalPosition);
        ClearTransformChanged();
        SetSplineDirty(BezierSpline::Dirty_EndPointTransformChanged);
    }
    if (m_handleMode == Aligned) {
        m_followingControlPointLocalPosition = -m_precedingControlPointLocalPosition.normalized() * m_followingControlPointLocalPosition.length();
        m_followingControlPointPosition = t->transformPoint(m_followingControlPointLocalPosition);
    } else if (m_handleMode == Mirrored) {
        m_followingControlPointLocalPosition = -m_precedingControlPointLocalPosition;
        m_followingControlPointPosition = t->transformPoint(m_followingControlPointLocalPosition);
    }
    SetSplineDirty(BezierSpline::Dirty_ControlPointPositionChanged);
}

void BezierPoint::setPrecedingControlPointPosition(const Vec3& value) {
    Transform* t = transform();
    m_precedingControlPointPosition = value;
    m_precedingControlPointLocalPosition = t->inverseTransformPoint(value);
    if (TransformHasChanged()) {
        m_position = t->position();
        m_followingControlPointPosition = t->transformPoint(m_followingControlPointLocalPosition);
        ClearTransformChanged();
        SetSplineDirty(BezierSpline::Dirty_EndPointTransformChanged);
    }
    if (m_handleMode == Aligned) {
        m_followingControlPointLocalPosition = -m_precedingControlPointLocalPosition.normalized() * m_followingControlPointLocalPosition.length();
        m_followingControlPointPosition = t->transformPoint(m_followingControlPointLocalPosition);
    } else if (m_handleMode == Mirrored) {
        m_followingControlPointLocalPosition = -m_precedingControlPointLocalPosition;
        m_followingControlPointPosition = t->transformPoint(m_followingControlPointLocalPosition);
    }
    SetSplineDirty(BezierSpline::Dirty_ControlPointPositionChanged);
}

void BezierPoint::setFollowingControlPointLocalPosition(const Vec3& value) {
    Transform* t = transform();
    m_followingControlPointLocalPosition = value;
    m_followingControlPointPosition = t->transformPoint(value);
    if (TransformHasChanged()) {
        m_position = t->position();
        m_precedingControlPointPosition = t->transformPoint(m_precedingControlPointLocalPosition);
        ClearTransformChanged();
        SetSplineDirty(BezierSpline::Dirty_EndPointTransformChanged);
    }
    if (m_handleMode == Aligned) {
        m_precedingControlPointLocalPosition = -m_followingControlPointLocalPosition.normalized() * m_precedingControlPointLocalPosition.length();
        m_precedingControlPointPosition = t->transformPoint(m_precedingControlPointLocalPosition);
    } else if (m_handleMode == Mirrored) {
        m_precedingControlPointLocalPosition = -m_followingControlPointLocalPosition;
        m_precedingControlPointPosition = t->transformPoint(m_precedingControlPointLocalPosition);
    }
    SetSplineDirty(BezierSpline::Dirty_ControlPointPositionChanged);
}

void BezierPoint::setFollowingControlPointPosition(const Vec3& value) {
    Transform* t = transform();
    m_followingControlPointPosition = value;
    m_followingControlPointLocalPosition = t->inverseTransformPoint(value);
    if (TransformHasChanged()) {
        m_position = t->position();
        m_precedingControlPointPosition = t->transformPoint(m_precedingControlPointLocalPosition);
        ClearTransformChanged();
        SetSplineDirty(BezierSpline::Dirty_EndPointTransformChanged);
    }
    if (m_handleMode == Aligned) {
        m_precedingControlPointLocalPosition = -m_followingControlPointLocalPosition.normalized() * m_precedingControlPointLocalPosition.length();
        m_precedingControlPointPosition = t->transformPoint(m_precedingControlPointLocalPosition);
    } else if (m_handleMode == Mirrored) {
        m_precedingControlPointLocalPosition = -m_followingControlPointLocalPosition;
        m_precedingControlPointPosition = t->transformPoint(m_precedingControlPointLocalPosition);
    }
    SetSplineDirty(BezierSpline::Dirty_ControlPointPositionChanged);
}

// switching to Aligned/Mirrored re-applies the preceding handle so the following one obeys the new mode
void BezierPoint::setHandleMode(int value) {
    if (m_handleMode == value) return;
    m_handleMode = value;
    if (value == Aligned || value == Mirrored) setPrecedingControlPointLocalPosition(m_precedingControlPointLocalPosition);
    SetSplineDirty(BezierSpline::Dirty_ControlPointPositionChanged);
}

// ======================================================================= BezierSpline
CRAB_DEFINE_COMPONENT(BezierSpline, Component)
CRAB_REGISTER_SCRIPT(BezierSpline, "BezierSolution.BezierSpline")

void BezierSpline::load(LoadContext&, const Node& d) {
    static const Key kLoop("m_loop"), kMode("m_autoConstructMode");
    m_loop = d[kLoop].asBool();
    m_autoConstructMode = d[kMode].asInt();
}

void BezierSpline::awake() { Refresh(); }

// the end points are the BezierPoints under the spline, in hierarchy order
void BezierSpline::Refresh() {
    endPoints.clear();
    gameObject()->getComponentsInChildren<BezierPoint>(endPoints, true);
    for (u32 i = 0; i < endPoints.size(); ++i) {
        endPoints[i]->spline = this;
        endPoints[i]->index = (int)i;
    }
    dirtyFlags |= Dirty_EndPointTransformChanged | Dirty_ControlPointPositionChanged;
}

void BezierSpline::CheckDirty() {
    for (u32 i = 0; i < endPoints.size(); ++i) endPoints[i]->RefreshIfChanged();
    if (dirtyFlags == 0 || endPoints.size() < 2) return;
    if (dirtyFlags & (Dirty_EndPointTransformChanged | Dirty_ControlPointPositionChanged)) {
        switch (m_autoConstructMode) {
        case AutoConstruct_Linear: ConstructLinearPath(); break;
        case AutoConstruct_Smooth1: AutoConstructSpline(); break;
        case AutoConstruct_Smooth2: AutoConstructSpline2(); break;
        }
        m_hasLength = false;
    }
    ++version;
    dirtyFlags = 0;
}

float BezierSpline::length() {
    if (!m_hasLength) {
        m_length = GetLengthApproximately(0, 1);
        m_hasLength = true;
    }
    return m_length;
}

void BezierSpline::Segment(float normalizedT, const BezierPoint*& startPoint, const BezierPoint*& endPoint, float& localT) const {
    int count = (int)endPoints.size();
    float t = normalizedT * (m_loop ? count : count - 1);
    int startIndex = (int)t;
    int endIndex = startIndex + 1;
    if (endIndex == count) endIndex = 0;
    startPoint = endPoints[startIndex];
    endPoint = endPoints[endIndex];
    localT = t - startIndex;
}

Vec3 BezierSpline::GetPoint(float normalizedT) const {
    if (endPoints.empty()) return Vec3();
    if (!m_loop) {
        if (normalizedT <= 0) return endPoints[0]->position();
        if (normalizedT >= 1) return endPoints[endPoints.size() - 1]->position();
    } else {
        if (normalizedT < 0) normalizedT += 1;
        else if (normalizedT >= 1) normalizedT -= 1;
    }
    const BezierPoint* a;
    const BezierPoint* b;
    float t;
    Segment(normalizedT, a, b, t);
    float u = 1 - t;
    return a->position() * (u * u * u) + a->followingControlPointPosition() * (3 * u * u * t) + b->precedingControlPointPosition() * (3 * u * t * t) +
           b->position() * (t * t * t);
}

Vec3 BezierSpline::GetTangent(float normalizedT) const {
    if (endPoints.size() < 2) return Vec3();
    if (!m_loop) {
        if (normalizedT <= 0) {
            const BezierPoint* p = endPoints[0];
            return (p->followingControlPointPosition() - p->position()) * 3;
        }
        if (normalizedT >= 1) {
            const BezierPoint* p = endPoints[endPoints.size() - 1];
            return (p->position() - p->precedingControlPointPosition()) * 3;
        }
    } else {
        if (normalizedT < 0) normalizedT += 1;
        else if (normalizedT >= 1) normalizedT -= 1;
    }
    const BezierPoint* a;
    const BezierPoint* b;
    float t;
    Segment(normalizedT, a, b, t);
    float u = 1 - t;
    return (a->followingControlPointPosition() - a->position()) * (3 * u * u) +
           (b->precedingControlPointPosition() - a->followingControlPointPosition()) * (6 * u * t) +
           (b->position() - b->precedingControlPointPosition()) * (3 * t * t);
}

float BezierSpline::AccuracyToStepSize(float accuracy) const {
    if (accuracy <= 0) return 0.2f;
    float v = 1.0f / accuracy;
    return v < 0.001f ? 0.001f : (v > 0.2f ? 0.2f : v);
}

float BezierSpline::GetLengthApproximately(float startNormalizedT, float endNormalizedT, float accuracy) const {
    if (endNormalizedT < startNormalizedT) { float tmp = startNormalizedT; startNormalizedT = endNormalizedT; endNormalizedT = tmp; }
    if (startNormalizedT < 0) startNormalizedT = 0;
    if (endNormalizedT > 1) endNormalizedT = 1;
    float step = AccuracyToStepSize(accuracy) * (endNormalizedT - startNormalizedT);
    float len = 0;
    Vec3 last = GetPoint(startNormalizedT);
    if (step > 0) {
        for (float i = startNormalizedT + step; i < endNormalizedT; i += step) {
            Vec3 p = GetPoint(i);
            len += (p - last).length();
            last = p;
        }
    }
    len += (GetPoint(endNormalizedT) - last).length();
    return len;
}

// coarse scan, then a binary refinement around the best sample
Vec3 BezierSpline::FindNearestPointTo(const Vec3& worldPos, float& normalizedT, float accuracy, int secondPassIterations,
                                      float secondPassExtents) const {
    Vec3 result;
    normalizedT = -1;
    float step = AccuracyToStepSize(accuracy);
    float minDistance = FLT_MAX;
    for (float i = 0; i < 1; i += step) {
        Vec3 p = GetPoint(i);
        float d = sq_dist(worldPos, p);
        if (d < minDistance) { minDistance = d; result = p; normalizedT = i; }
    }
    if (secondPassIterations > 0) {
        float minimumT = normalizedT - secondPassExtents;
        float maximumT = normalizedT + secondPassExtents;
        for (int i = 0; i < secondPassIterations; ++i) {
            float leftT = (minimumT + normalizedT) * 0.5f;
            float rightT = (maximumT + normalizedT) * 0.5f;
            Vec3 left = GetPoint(leftT), right = GetPoint(rightT);
            float ld = sq_dist(worldPos, left), rd = sq_dist(worldPos, right);
            if (ld < minDistance && ld < rd) { minDistance = ld; result = left; maximumT = normalizedT; normalizedT = leftT; }
            else if (rd < minDistance && rd < ld) { minDistance = rd; result = right; minimumT = normalizedT; normalizedT = rightT; }
            else { minimumT = leftT; maximumT = rightT; }
        }
    }
    return result;
}

void BezierSpline::ConstructLinearPath() {
    int count = (int)endPoints.size();
    for (int i = 0; i < count; ++i) {
        endPoints[i]->setHandleMode(BezierPoint::Free);
        endPoints[i]->RefreshIfChanged();
    }
    for (int i = 0; i < count; ++i) {
        if (i < count - 1) {
            Vec3 mid = (endPoints[i]->position() + endPoints[i + 1]->position()) * 0.5f;
            endPoints[i]->setFollowingControlPointPosition(mid);
            endPoints[i + 1]->setPrecedingControlPointPosition(mid);
        } else {
            Vec3 mid = (endPoints[i]->position() + endPoints[0]->position()) * 0.5f;
            endPoints[i]->setFollowingControlPointPosition(mid);
            endPoints[0]->setPrecedingControlPointPosition(mid);
        }
    }
}

// Smooth curve through the points ("Draw a Smooth Curve through a Set of 2D Points with Bezier Primitives")
void BezierSpline::AutoConstructSpline() {
    int count = (int)endPoints.size();
    for (int i = 0; i < count; ++i) {
        endPoints[i]->setHandleMode(BezierPoint::Mirrored);
        endPoints[i]->RefreshIfChanged();
    }
    int n = count - 1;
    if (n < 1) return;
    if (n == 1) {
        BezierPoint* p0 = endPoints[0];
        BezierPoint* p1 = endPoints[1];
        p0->setFollowingControlPointPosition((p0->position() * 2 + p1->position()) / 3);
        p1->setPrecedingControlPointPosition(p0->followingControlPointPosition() * 2 - p0->position());
        return;
    }
    int size = m_loop ? n + 1 : n;
    std::vector<Vec3> rhs(size);
    for (int i = 1; i < n - 1; ++i) rhs[i] = endPoints[i]->position() * 4 + endPoints[i + 1]->position() * 2;
    rhs[0] = endPoints[0]->position() + endPoints[1]->position() * 2;
    if (!m_loop) rhs[n - 1] = (endPoints[n - 1]->position() * 8 + endPoints[n]->position()) * 0.5f;
    else {
        rhs[n - 1] = endPoints[n - 1]->position() * 4 + endPoints[n]->position() * 2;
        rhs[n] = (endPoints[n]->position() * 8 + endPoints[0]->position()) * 0.5f;
    }
    // first control points: tridiagonal solve
    std::vector<Vec3> x(size);
    std::vector<float> tmp(size);
    float b = 2;
    x[0] = rhs[0] / b;
    for (int i = 1; i < size; ++i) {
        float val = 1 / b;
        tmp[i] = val;
        b = (i < size - 1 ? 4.0f : 3.5f) - val;
        x[i] = (rhs[i] - x[i - 1]) / b;
    }
    for (int i = 1; i < size; ++i) x[size - i - 1] -= x[size - i] * tmp[size - i];
    for (int i = 0; i < n; ++i) {
        endPoints[i]->setFollowingControlPointPosition(x[i]);
        if (m_loop) endPoints[i + 1]->setPrecedingControlPointPosition(endPoints[i + 1]->position() * 2 - x[i + 1]);
        else if (i < n - 1) endPoints[i + 1]->setPrecedingControlPointPosition(endPoints[i + 1]->position() * 2 - x[i + 1]);
        else endPoints[i + 1]->setPrecedingControlPointPosition((endPoints[n]->position() + x[n - 1]) / 2);
    }
    if (m_loop) {
        float controlPointDistance = (endPoints[0]->followingControlPointPosition() - endPoints[0]->position()).length();
        Vec3 direction = (endPoints[n]->position() - endPoints[1]->position()).normalized();
        endPoints[0]->setPrecedingControlPointPosition(endPoints[0]->position() + direction * controlPointDistance);
    }
}

// Catmull-Rom style handles
void BezierSpline::AutoConstructSpline2() {
    int count = (int)endPoints.size();
    for (int i = 0; i < count; ++i) {
        endPoints[i]->setHandleMode(BezierPoint::Mirrored);
        endPoints[i]->RefreshIfChanged();
    }
    for (int i = 0; i < count; ++i) {
        Vec3 pMinus1, p1, p2;
        if (i == 0) pMinus1 = m_loop ? endPoints[count - 1]->position() : endPoints[0]->position();
        else pMinus1 = endPoints[i - 1]->position();
        if (m_loop) {
            p1 = endPoints[(i + 1) % count]->position();
            p2 = endPoints[(i + 2) % count]->position();
        } else if (i < count - 2) {
            p1 = endPoints[i + 1]->position();
            p2 = endPoints[i + 2]->position();
        } else if (i == count - 2) {
            p1 = endPoints[i + 1]->position();
            p2 = p1;
        } else {
            p1 = endPoints[i]->position();
            p2 = p1;
        }
        endPoints[i]->setFollowingControlPointPosition(endPoints[i]->position() + (p1 - pMinus1) / 6);
        if (i < count - 1) endPoints[i + 1]->setPrecedingControlPointPosition(p1 - (p2 - endPoints[i]->position()) / 6);
        else if (m_loop) endPoints[0]->setPrecedingControlPointPosition(p1 - (p2 - endPoints[i]->position()) / 6);
    }
}

// ======================================================================= DynamicBezierCurve
CRAB_DEFINE_COMPONENT(DynamicBezierCurve, Component)
CRAB_REGISTER_SCRIPT(DynamicBezierCurve, "General.DynamicBezierCurve")

void DynamicBezierCurve::load(LoadContext& ctx, const Node& d) {
    static const Key kSpline("_spline");
    _spline = ctx.get<BezierSpline>(d[kSpline]);
}

void DynamicBezierCurve::SetSpline(const Vec2& startPosition, const Vec2& endPosition, float normalizedXPosMidpoint, float yMaxHeightOffset) {
    float k = clamp01(normalizedXPosMidpoint);
    float top = crab_max(startPosition.y, endPosition.y);
    SetSpline(startPosition, endPosition, Vec2(startPosition.x + (endPosition.x - startPosition.x) * k, top + yMaxHeightOffset));
}

void DynamicBezierCurve::SetSpline(const Vec2& startPosition, const Vec2& endPosition, const Vec2& controlPointPos) {
    if (!_spline || _spline->Count() < 3) return;
    _spline->Item(0)->setPosition(Vec3(startPosition.x, startPosition.y, 0));
    _spline->Item(1)->setPosition(Vec3(controlPointPos.x, controlPointPos.y, 0));
    _spline->Item(2)->setPosition(Vec3(endPosition.x, endPosition.y, 0));
    _spline->AutoConstructSpline();
}

} // namespace crab
