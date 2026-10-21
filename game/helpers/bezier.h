// BezierSolution (third-party spline plugin, the parts the game uses) and General.DynamicBezierCurve.
//
//   BezierSpline -> cubic Bezier segments through its child BezierPoints (endPoints, in hierarchy order)
//   BezierPoint  -> a point on its own transform with preceding/following control points kept in local space
//                   (world copies refreshed when the transform moves), handle modes Free/Aligned/Mirrored
//   DynamicBezierCurve -> pooled 3-point arc (start, raised midpoint, end) for lobbed projectiles and leaps
#ifndef CRAB_BEZIER_H
#define CRAB_BEZIER_H

#include "../core/csharp.h"
#include "../core/spawning_pool.h"

namespace crab {

class BezierSpline;

// ------------------------------------------------------------------ BezierPoint
class BezierPoint : public Component {
    CRAB_DECLARE_COMPONENT(BezierPoint)
public:
    enum HandleMode { Free = 0, Aligned = 1, Mirrored = 2 };
    BezierPoint() : m_handleMode(Mirrored), spline(0), index(0), m_hasCachedMatrix(false) {}
    void load(LoadContext& ctx, const Node& d);
    void awake();

    const Vec3& position() const { return m_position; }
    void setPosition(const Vec3& value);
    const Vec3& precedingControlPointLocalPosition() const { return m_precedingControlPointLocalPosition; }
    void setPrecedingControlPointLocalPosition(const Vec3& value);
    const Vec3& precedingControlPointPosition() const { return m_precedingControlPointPosition; }
    void setPrecedingControlPointPosition(const Vec3& value);
    const Vec3& followingControlPointLocalPosition() const { return m_followingControlPointLocalPosition; }
    void setFollowingControlPointLocalPosition(const Vec3& value);
    const Vec3& followingControlPointPosition() const { return m_followingControlPointPosition; }
    void setFollowingControlPointPosition(const Vec3& value);
    int handleMode() const { return m_handleMode; }
    void setHandleMode(int value);

    void Refresh();
    // the transform moved since the last refresh: world position and control points follow it
    void RefreshIfChanged();

    BezierSpline* spline;
    int index;
private:
    bool TransformHasChanged() const;
    void ClearTransformChanged();
    void SetSplineDirty(int flags);
    Vec3 m_position;
    Vec3 m_precedingControlPointLocalPosition, m_precedingControlPointPosition;
    Vec3 m_followingControlPointLocalPosition, m_followingControlPointPosition;
    int m_handleMode;
    Mat4 m_cachedMatrix;
    bool m_hasCachedMatrix;
};

// ------------------------------------------------------------------ BezierSpline
class BezierSpline : public Component {
    CRAB_DECLARE_COMPONENT(BezierSpline)
public:
    enum SplineAutoConstructMode { AutoConstruct_None = 0, AutoConstruct_Linear = 1, AutoConstruct_Smooth1 = 2, AutoConstruct_Smooth2 = 3 };
    // InternalDirtyFlags
    enum { Dirty_EndPointTransformChanged = 2, Dirty_ControlPointPositionChanged = 4, Dirty_NormalOffsetChanged = 8,
           Dirty_NormalCalculationChanged = 16, Dirty_ExtraDataChanged = 32 };
    BezierSpline() : m_hasLength(false), m_length(0), m_loop(false), m_autoConstructMode(AutoConstruct_None), dirtyFlags(0), version(0) {}
    void load(LoadContext& ctx, const Node& d);
    int updateFlags() const { return WANT_LATE_UPDATE; }
    void awake();
    void lateUpdate() { CheckDirty(); }

    int Count() const { return (int)endPoints.size(); }
    BezierPoint* operator[](int i) const { return endPoints[i]; }
    BezierPoint* Item(int i) const { return endPoints[i]; }
    float length();
    bool loop() const { return m_loop; }

    void CheckDirty();
    void Refresh();
    Vec3 GetPoint(float normalizedT) const;
    Vec3 GetTangent(float normalizedT) const;
    float GetLengthApproximately(float startNormalizedT, float endNormalizedT, float accuracy = 50) const;
    Vec3 FindNearestPointTo(const Vec3& worldPos, float& normalizedT, float accuracy = 100, int secondPassIterations = 7,
                            float secondPassExtents = 0.025f) const;
    void ConstructLinearPath();
    void AutoConstructSpline();
    void AutoConstructSpline2();

    std::vector<BezierPoint*> endPoints;
    int dirtyFlags;
    int version;
private:
    // the segment and its local t for a normalized t along the whole spline
    void Segment(float normalizedT, const BezierPoint*& startPoint, const BezierPoint*& endPoint, float& localT) const;
    float AccuracyToStepSize(float accuracy) const;
    bool m_hasLength;
    float m_length;
    bool m_loop;
    int m_autoConstructMode;
};

// ------------------------------------------------------------------ DynamicBezierCurve
class DynamicBezierCurve : public Component, public ISpawningPoolBehaviour {
    CRAB_DECLARE_COMPONENT(DynamicBezierCurve)
public:
    DynamicBezierCurve() : _spline(0) {}
    void load(LoadContext& ctx, const Node& d);
    BezierSpline* Spline() const { return _spline; }
    // start -> a point normalizedXPosMidpoint of the way along x, yMaxHeightOffset above the higher end -> end
    void SetSpline(const Vec2& startPosition, const Vec2& endPosition, float normalizedXPosMidpoint, float yMaxHeightOffset);
    void SetSpline(const Vec2& startPosition, const Vec2& endPosition, const Vec2& controlPointPos);
    void OnReturnedBackToSpawningPool() {}
    void OnPulledFromSpawningPool() {}
private:
    BezierSpline* _spline;
};

} // namespace crab

#endif
