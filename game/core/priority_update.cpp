#include "priority_update.h"
#include "../settings/fps_manager.h"
#include "../../engine/platform/platform.h"

namespace crab {

CRAB_DEFINE_COMPONENT(PriorityUpdateManager, Component)
CRAB_REGISTER_SCRIPT(PriorityUpdateManager, "DynamicPriorityUpdater.PriorityUpdateManager")

static const int MAX_NUM_FRAMES_TO_STAGGER = 12;
static const s64 MIN_GUARANTEED_UPDATE_TIME = 2;

PriorityUpdateManager::PriorityUpdateManager()
    : _msAllowedPerFrameAt30Fps(10), _msAllowedPerFrameAt60Fps(7), _msAllowedPerFrameAt90Fps(5), _msAllowedPerFrameAt120Fps(4),
      _msAllowedPerFrameAtUnlimitedFps(3), _numUpdatesMadeThisFrame(0), _lastCheckedCriticalPriorityIndex(0),
      _lastCheckedVeryHighPriorityIndex(0), _lastCheckedHighPriorityIndex(0), _lastCheckedMediumPriorityIndex(0),
      _lastCheckedLowPriorityIndex(0), _lastCheckedLowestPriorityIndex(0), _timeSliceTimerStart(0),
      _hasMoreUpdateTimeAvailable(true), _overheadOfLastUpdates(0) {}

PriorityUpdateManager* PriorityUpdateManager::Instance() {
    PriorityUpdateManager* m = instance();
    return m ? m : world().findObjectOfType<PriorityUpdateManager>(true);
}

std::vector<IPriorityUpdatable*>* PriorityUpdateManager::GetUpdateableList(int priority) {
    switch (priority) {
    case UpdatePriority_Lowest: return &_lowestPriorityUpdatables;
    case UpdatePriority_Low: return &_lowPriorityUpdatables;
    case UpdatePriority_Medium: return &_mediumPriorityUpdatables;
    case UpdatePriority_High: return &_highPriorityUpdatables;
    case UpdatePriority_VeryHigh: return &_veryHighPriorityUpdatables;
    case UpdatePriority_Critical: return &_criticalPriorityUpdatables;
    }
    CRAB_LOG("PriorityUpdateManager: unsupported EUpdatePriority %d\n", priority);
    return 0;
}

bool PriorityUpdateManager::IsRegistered(IPriorityUpdatable* updateable) const {
    return _updateablePriorityMappings.count(updateable) != 0;
}

static void remove_first(std::vector<IPriorityUpdatable*>& list, IPriorityUpdatable* u) {
    for (u32 i = 0; i < list.size(); ++i)
        if (list[i] == u) {
            list.erase(list.begin() + i);
            return;
        }
}

void PriorityUpdateManager::Register(IPriorityUpdatable* updateable, int updatePriority) {
    std::map<IPriorityUpdatable*, int>::iterator it = _updateablePriorityMappings.find(updateable);
    if (it != _updateablePriorityMappings.end()) {
        if (it->second == updatePriority) return;
        Unregister(updateable);
    }
    std::vector<IPriorityUpdatable*>* list = GetUpdateableList(updatePriority);
    if (!list) return;
    _updateablePriorityMappings[updateable] = updatePriority;
    list->push_back(updateable);
}

void PriorityUpdateManager::Unregister(IPriorityUpdatable* updateable) {
    std::map<IPriorityUpdatable*, int>::iterator it = _updateablePriorityMappings.find(updateable);
    if (it == _updateablePriorityMappings.end()) return;
    int priority = it->second;
    _updateablePriorityMappings.erase(it);
    if (std::vector<IPriorityUpdatable*>* list = GetUpdateableList(priority)) remove_first(*list, updateable);
}

// Stopwatch.ElapsedMilliseconds (whole milliseconds)
s64 PriorityUpdateManager::ElapsedMilliseconds() const { return (s64)((platform_time() - _timeSliceTimerStart) * 1000.0); }

void PriorityUpdateManager::update() {
    _hasMoreUpdateTimeAvailable = true;
    _numUpdatesMadeThisFrame = 0;
    // C#-ok: PlatformUtils.IsRunningOnSteamdeck (unlimited frame rate: not a Steam Deck)
    s64 msAllowedPerFrame;
    switch (FpsManager::FPS()) {
    case FPS_Unlimited: msAllowedPerFrame = _msAllowedPerFrameAtUnlimitedFps; break;
    case FPS_30: msAllowedPerFrame = _msAllowedPerFrameAt30Fps; break;
    case FPS_60: msAllowedPerFrame = _msAllowedPerFrameAt60Fps; break;
    case FPS_90: msAllowedPerFrame = _msAllowedPerFrameAt90Fps; break;
    default: msAllowedPerFrame = _msAllowedPerFrameAt120Fps; break;
    }
    // the overhead of earlier frames that ran over comes off this frame's time, down to the guaranteed minimum
    s64 remaining = msAllowedPerFrame - _overheadOfLastUpdates;
    s64 msAllowedThisFrame = remaining < MIN_GUARANTEED_UPDATE_TIME ? MIN_GUARANTEED_UPDATE_TIME : remaining;
    _overheadOfLastUpdates = _overheadOfLastUpdates - msAllowedPerFrame + msAllowedThisFrame;
    if (_overheadOfLastUpdates < 0) _overheadOfLastUpdates = 0;
    _timeSliceTimerStart = platform_time();
    HandleUpdatingList(_criticalPriorityUpdatables, _lastCheckedCriticalPriorityIndex, msAllowedThisFrame);
    if (remaining > 1) {
        HandleUpdatingList(_veryHighPriorityUpdatables, _lastCheckedVeryHighPriorityIndex, msAllowedThisFrame);
        HandleUpdatingList(_highPriorityUpdatables, _lastCheckedHighPriorityIndex, msAllowedThisFrame);
        HandleUpdatingList(_mediumPriorityUpdatables, _lastCheckedMediumPriorityIndex, msAllowedThisFrame);
        HandleUpdatingList(_lowPriorityUpdatables, _lastCheckedLowPriorityIndex, msAllowedThisFrame);
        HandleUpdatingList(_lowestPriorityUpdatables, _lastCheckedLowestPriorityIndex, msAllowedThisFrame);
    }
    s64 over = ElapsedMilliseconds() - msAllowedThisFrame;
    if (over < 1) over = 0;
    _overheadOfLastUpdates += over;
    if (_overheadOfLastUpdates > msAllowedPerFrame * MAX_NUM_FRAMES_TO_STAGGER) _overheadOfLastUpdates = msAllowedPerFrame * MAX_NUM_FRAMES_TO_STAGGER;
}

// one turn through the list, starting one further along than last frame
void PriorityUpdateManager::HandleUpdatingList(std::vector<IPriorityUpdatable*>& updateableList, int& previouslyCheckedIndex,
                                               s64 msAllowedThisFrame) {
    if (!_hasMoreUpdateTimeAvailable) return;
    ++previouslyCheckedIndex;
    if (previouslyCheckedIndex > (int)updateableList.size()) previouslyCheckedIndex = 0;
    int count = (int)updateableList.size();
    for (int i = 0; i < count; ++i) {
        int index = previouslyCheckedIndex + i;
        if (index >= count) index -= count;
        if (index >= (int)updateableList.size()) return;     // the list shrank during the turn
        IPriorityUpdatable* updateable = updateableList[index];
        if (!updateable) return;
        int status;
        int numUpdates = 0;
        do {
            status = updateable->RunPriorityBasedUpdate(numUpdates);
            ++_numUpdatesMadeThisFrame;
            if (status == ForceEndAllFurtherUpdatesForFrame || msAllowedThisFrame <= ElapsedMilliseconds()) {
                _hasMoreUpdateTimeAvailable = false;
                return;
            }
        } while (status == RequiresMoreUpdating && ++numUpdates < 100);
    }
}

} // namespace crab
