// Unlockables.Challenges: run modifiers unlocked tier by tier (the challenge tree); a challenge run plays at its tier's
// pressure level with its runtime logic, and is beaten, then finalised (beaten with every genetic).
//
//   ChallengeTreeStructure        -> the tiers: their challenges, pressure level and linked achievement
//   ChallengeUnlockableInfoEntry  -> a challenge's texts, bans and runtime logic prefab
//   ChallengeRuntimeManager       -> unlocks, completion and finalisation; instantiates the run's challenge logic
//   AChallengeRuntimeLogic        -> a challenge's run hooks (challenge_logics.cpp has the challenges)
#ifndef CRAB_CHALLENGES_H
#define CRAB_CHALLENGES_H

#include "unlockables.h"

namespace crab {

enum EChallenge {
    Challenge_None = 0, Challenge_DryAge = 1, Challenge_IceAge = 2, Challenge_OddMutations = 4, Challenge_WildWildWorld = 8,
    Challenge_Amnesia = 16, Challenge_Oversized = 32, Challenge_Wounded = 64, Challenge_ChaosTheory = 128, Challenge_Harmless = 256,
    Challenge_Frenzy = 512, Challenge_BossRush = 1024, Challenge_EvenOdds = 2048
};

// Unlockables.Challenges.ChallengeTreeStructure (GlobalGameDataHolder._challengeTreeStructure)
struct ChallengeTreeStructure {
    struct TierStructure {
        int _tierLinkedAchievement;     // EAchievement
        int _pressureLevelDifficulty;   // EDifficulty
        std::vector<int> _challenges;
    };
    std::vector<TierStructure> _tiers;
    static const ChallengeTreeStructure* Instance();
    bool TryGetTierIndexAssociatedToChallenge(int challenge, int& tierIndex) const;
    bool TryGetTierAssociatedToChallenge(int challenge, const TierStructure*& tier) const;
};

// Unlockables.Challenges.ChallengeUnlockableInfoEntry
struct ChallengeUnlockableInfoEntry : AUnlockableInfoEntry {
    LocalizedStringRef _extraDetailsLocKey;
    std::vector<LocalizedStringRef> _bannedEvolutionDetailsLocKeys, _bannedGeneticsDetailsLocKeys;
    int _perceivedDifficulty;           // EChallengePerceivedDifficulty
    std::vector<int> _bannedEvolutions, _bannedSpecialisations, _bannedGenetics, _bannedPois;
    bool _isHiddenInCurrentBuild;
    ObjRef _runtimeLogicPrefab;
    ChallengeUnlockableInfoEntry() : _perceivedDifficulty(0), _isHiddenInCurrentBuild(false) {}
    void load(const Node& objectRoot, const Node& d);
};

// Unlockables.Challenges.AChallengeRuntimeLogic
class AChallengeRuntimeLogic : public Component {
    CRAB_DECLARE_COMPONENT(AChallengeRuntimeLogic)
public:
    virtual void TriggerOnBeforePlayerSpawned() {}
    virtual void TriggerOnBeforeMapSetupStarted() {}
    virtual void TriggerOnGameReady() {}
    virtual void TriggerOnGameEnded() {}
};

// Unlockables.Challenges.AChallengeRuntimeLogic<TChallengeData>: the challenge's data (_data, read as it is used)
class AChallengeRuntimeLogicWithData : public AChallengeRuntimeLogic {
public:
    void load(LoadContext& ctx, const Node& d);
    virtual void loadData(const Node& data) { (void)data; }
protected:
    Node _data;
};

// Unlockables.Challenges.Oversized.Oversized_ChallengeRuntimeLogic (the player's visual size reads SizeAdjustment)
class Oversized_ChallengeRuntimeLogic : public AChallengeRuntimeLogicWithData {
    CRAB_DECLARE_COMPONENT(Oversized_ChallengeRuntimeLogic)
public:
    float SizeAdjustment() const;
    void TriggerOnBeforeMapSetupStarted();
};

// Unlockables.Challenges.ChallengeRuntimeManager
class ChallengeRuntimeManager : public AUnlockableRuntimeManager<ChallengeRuntimeManager, ChallengeUnlockableInfoEntry, ChallengeSavableData> {
    CRAB_DECLARE_COMPONENT(ChallengeRuntimeManager)
public:
    ChallengeRuntimeManager() : _currentChallengeRuntimeLogic(0) {}
    void load(LoadContext& ctx, const Node& d);
    // the run's challenge (RuntimeDataManager.RunData.Challenge)
    static bool IsInChallengeRun();
    static bool IsInChallenge(int challenge);
    bool AreChallengesUnlocked() const;
    bool IsSpecialisationBanned(int specializationAbilityId) const;
    PersonalRunRecords* FetchOrCreatePersonalRunRecords(int challenge);
    bool HasFinalisedAllChallenges(int& numFinalised, int& numAvailable) const;
    bool AreAllChallengersUnlocked() const;
    // the challenges of the tree, in tier order
    int GetAvailableChallenges(std::vector<int>& availableChallenges) const;
    bool IsHiddenInCurrentBuild(int challenge) const;
    bool IsCompleted(int challenge) const;
    bool IsFinalised(int challenge) const;
    int GetNumTimesBeatenChallenge(int challenge) const;
    PersonalRunRecords* FetchChallengePersonalBestRecords(int challenge);
    bool HasBeatenChallengeWithGenetic(int challenge, int genetic) const;
    const std::vector<int>* GetBannedGenetics(int challenge) const;
    const std::vector<int>* GetBannedEvolutions(int challenge) const;
    const std::vector<int>* GetBannedSpecialisations(int challenge) const;
    const std::vector<int>* GetBannedPois(int challenge) const;
    NullableInt GetPressureLevelDifficultyAssociatedWithChallenge(int challenge) const;
    // UnlockedChallenge_UnlockableRequirement: the first tier with the challenges unlocked; a later one once a challenge
    // of the tier before is completed and unlocked, or once the tier's pressure level is beaten
    static bool IsChallengeTierUnlocked(int challenge);
    // the run's challenge logic (C#: GetData(challenge)._runtimeLogicPrefab, whose data is the same)
    AChallengeRuntimeLogic* CurrentChallengeRuntimeLogic() const { return _currentChallengeRuntimeLogic; }
    // C#: get_FutureContentChallenge (the info holder's box for the tree's coming challenges)
    const ChallengeUnlockableInfoEntry* FutureContentChallenge() const { return &m_futureContentChallenge; }
protected:
    void ContinueAwake();
    void ContinueOnDestroy();
    bool IsSupportedTypeToSave(int type) const { return type != 0; }
    std::vector<ChallengeSavableData>& GetSaveDataListRef(CoreSaveDataSnapshot& saveData) { return saveData.UnlockableChallengesProgress; }
private:
    void OnBeforePlayerSpawned();
    void OnBeforeMapSetupStarted();
    void OnGameReady();
    void OnGameplayEnded();
    void OnPlayerWon(int runEndReason);
    void CheckForChallengeFinalised(int challenge);
    void TryUnlockAchievements(int challenge);
    AChallengeRuntimeLogic* _currentChallengeRuntimeLogic;
    ObjRef _willBeEnabledInNearFutureSprite;
    ChallengeUnlockableInfoEntry m_futureContentChallenge;
};

} // namespace crab

#endif
