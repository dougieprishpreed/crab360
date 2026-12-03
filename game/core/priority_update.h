// DynamicPriorityUpdater: work spread over frames by priority within a per-frame time budget (PriorityUpdateManager).
// Each frame it runs the updatables of each priority list in turn, starting one further along the list every frame;
// an updatable is called again while it reports RequiresMoreUpdating (up to 100 times), and the frame's updates stop
// once its milliseconds are spent or one asks to end them (ForceEndAllFurtherUpdatesForFrame).
#ifndef CRAB_PRIORITY_UPDATE_H
#define CRAB_PRIORITY_UPDATE_H

#include "csharp.h"

namespace crab {

enum EUpdatePriority {
    UpdatePriority_Lowest = 0, UpdatePriority_Low = 10, UpdatePriority_Medium = 50, UpdatePriority_High = 75,
    UpdatePriority_VeryHigh = 80, UpdatePriority_Critical = 100
};

enum EUpdateStatus { FinishedForThisUpdate = 0, RequiresMoreUpdating = 1, ForceEndAllFurtherUpdatesForFrame = 2 };

class IPriorityUpdatable {
public:
    virtual ~IPriorityUpdatable() {}
    virtual int RunPriorityBasedUpdate(int numUpdatesThisFrame) = 0;
};

class PriorityUpdateManager : public Singleton<PriorityUpdateManager> {
    CRAB_DECLARE_COMPONENT(PriorityUpdateManager)
public:
    PriorityUpdateManager();
    // AMonoBehaviourSingleton.Instance: the scene's manager, also before its Awake ran
    static PriorityUpdateManager* Instance();
    void load(LoadContext& ctx, const Node& d) { (void)ctx; (void)d; }
    void Register(IPriorityUpdatable* updateable, int updatePriority);
    void Unregister(IPriorityUpdatable* updateable);
    void update();
    int updateFlags() const { return WANT_UPDATE; }
    bool IsRegistered(IPriorityUpdatable* updateable) const;
private:
    void HandleUpdatingList(std::vector<IPriorityUpdatable*>& updateableList, int& previouslyCheckedIndex, s64 msAllowedThisFrame);
    std::vector<IPriorityUpdatable*>* GetUpdateableList(int priority);
    s64 ElapsedMilliseconds() const;
    s64 _msAllowedPerFrameAt30Fps, _msAllowedPerFrameAt60Fps, _msAllowedPerFrameAt90Fps, _msAllowedPerFrameAt120Fps,
        _msAllowedPerFrameAtUnlimitedFps;
    int _numUpdatesMadeThisFrame;
    std::map<IPriorityUpdatable*, int> _updateablePriorityMappings;
    int _lastCheckedCriticalPriorityIndex, _lastCheckedVeryHighPriorityIndex, _lastCheckedHighPriorityIndex,
        _lastCheckedMediumPriorityIndex, _lastCheckedLowPriorityIndex, _lastCheckedLowestPriorityIndex;
    std::vector<IPriorityUpdatable*> _criticalPriorityUpdatables, _veryHighPriorityUpdatables, _highPriorityUpdatables,
        _mediumPriorityUpdatables, _lowPriorityUpdatables, _lowestPriorityUpdatables;
    double _timeSliceTimerStart;    // the Stopwatch
    bool _hasMoreUpdateTimeAvailable;
    s64 _overheadOfLastUpdates;
};

} // namespace crab

#endif
