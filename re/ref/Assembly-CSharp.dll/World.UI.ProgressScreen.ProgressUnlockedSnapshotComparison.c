// RVA 0x856080


bool World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__get_HasUnlockedNewDifficulty
               (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *__this,
               MethodInfo *method)

{
  if (cRam0000000184bdf550 == '\0') {
    il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_get_HasValue__);
    cRam0000000184bdf550 = 1;
    return this->DifficultyUnlocked.fields.hasValue;
  }
  return this->DifficultyUnlocked.fields.hasValue;
}


// RVA 0x855f10


bool World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__get_HasAnyShowableProgression
               (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_GeneticProgressComparison__o *pSVar1;
  System_Collections_Generic_List_ChallengeProgressComparison__o *pSVar2;
  System_Collections_Generic_List_EEvolutionAbilityId__o *pSVar3;
  System_Collections_Generic_List_ESpecializationAbilityId__o *pSVar4;
  System_Collections_Generic_List_KeyValuePair_ECosmetic__EEvolutionAbilityId___o *pSVar5;
  code *pcVar6;
  undefined1 uVar7;
  
  if (cRam0000000184bdf551 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ChallengeProgressComparison>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GeneticProgressComparison>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ESpecializationAbilityId>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ECosmetic__EEvolutionAbilityId>>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>_get_Count__);
    cRam0000000184bdf551 = '\x01';
  }
  if ((((this->DifficultyUnlocked.fields.hasValue != false) ||
       (this->HasJustUnlockedChallenges != false)) ||
      (this->HasJustUnlockedSplicing != false)) ||
     (((this->HasJustUnlockedCodex != false ||
       (this->HasJustUnlockedEndless != false)) ||
      (this->HasJustUnlockedCosmetics != false)))) {
    return true;
  }
  pSVar1 = this->GeneticProgress;
  if (pSVar1 != (System_Collections_Generic_List_GeneticProgressComparison__o *)0x0) {
    if (0 < (pSVar1->fields)._size) {
      return true;
    }
    pSVar2 = this->ChallengeProgress;
    if (pSVar2 != (System_Collections_Generic_List_ChallengeProgressComparison__o *)0x0) {
      if (0 < (pSVar2->fields)._size) {
        return true;
      }
      pSVar3 = this->EvolutionAbilitiesUnlocked;
      if (pSVar3 != (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0) {
        if (0 < (pSVar3->fields)._size) {
          return true;
        }
        pSVar4 = this->SpecialisationsUnlocked;
        if (pSVar4 != (System_Collections_Generic_List_ESpecializationAbilityId__o *)0x0) {
          if (0 < (pSVar4->fields)._size) {
            return true;
          }
          pSVar5 = this->CosmeticsUnlocked;
          if (pSVar5 != (System_Collections_Generic_List_KeyValuePair_ECosmetic__EEvolutionAbilityId___o
                         *)0x0) {
            return 0 < (pSVar5->fields)._size;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x856020


bool World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__get_HasBeatenThisDifficultyForFirstTime
               (UnityEngine_Timeline_ControlPlayableAsset_o *__this,MethodInfo *method)

{
  return this->_controllingParticles_k__BackingField;
}


// RVA 0x8560d0


void World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__set_HasBeatenThisDifficultyForFirstTime
               (UnityEngine_Timeline_ControlPlayableAsset_o *__this,bool value,MethodInfo *method)

{
  this->_controllingParticles_k__BackingField = value;
  return;
}


// RVA 0x856040


bool World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__get_HasRecordHighestPlayerLevelAchieved
               (UnityEngine_Rendering_Universal_UniversalAdditionalCameraData_o *__this,
               MethodInfo *method)

{
  return this->m_AllowXRRendering;
}


// RVA 0x8560f0


void World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__set_HasRecordHighestPlayerLevelAchieved
               (UnityEngine_Rendering_Universal_UniversalAdditionalCameraData_o *__this,bool value,
               MethodInfo *method)

{
  this->m_AllowXRRendering = value;
  return;
}


// RVA 0x856030


bool World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__get_HasRecordFastestTimeAchievedNonEndlessWin
               (NavMeshPlus_Components_NavMeshSurface_o *__this,MethodInfo *method)

{
  return this->m_BuildHeightMesh;
}


// RVA 0x8560e0


void World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__set_HasRecordFastestTimeAchievedNonEndlessWin
               (NavMeshPlus_Components_NavMeshSurface_o *__this,bool value,MethodInfo *method)

{
  this->m_BuildHeightMesh = value;
  return;
}


// RVA 0x856010


bool World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__get_HasBeatenEndlessBestTime
               (UnityEngine_Rendering_Universal_UniversalAdditionalCameraData_o *__this,
               MethodInfo *method)

{
  return this->m_UseScreenCoordOverride;
}


// RVA 0x8560c0


void World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__set_HasBeatenEndlessBestTime
               (UnityEngine_Rendering_Universal_UniversalAdditionalCameraData_o *__this,bool value,
               MethodInfo *method)

{
  this->m_UseScreenCoordOverride = value;
  return;
}


// RVA 0x856060


bool World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__get_HasRecordMostMutagensAchieved
               (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *__this,
               MethodInfo *method)

{
  return this->_HasRecordMostMutagensAchieved_k__BackingField;
}


// RVA 0x856110


void World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__set_HasRecordMostMutagensAchieved
               (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *__this,bool value,
               MethodInfo *method)

{
  this->_HasRecordMostMutagensAchieved_k__BackingField = value;
  return;
}


// RVA 0x856050


bool World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__get_HasRecordMostKills
               (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *__this,
               MethodInfo *method)

{
  return this->_HasRecordMostKills_k__BackingField;
}


// RVA 0x856100


void World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__set_HasRecordMostKills
               (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *__this,bool value,
               MethodInfo *method)

{
  this->_HasRecordMostKills_k__BackingField = value;
  return;
}


// RVA 0x5e72f0


bool World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__get_HasRecordLowestDamageTakenOnWin
               (UnityEngine_Accessibility_AccessibilityNode_o *__this,MethodInfo *method)

{
  return this->m_IsActive;
}


// RVA 0x5e7330


void World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__set_HasRecordLowestDamageTakenOnWin
               (UnityEngine_Collision_o *__this,bool value,MethodInfo *method)

{
  this->m_Flipped = value;
  return;
}


// RVA 0x5e7300


bool World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__get_HasRecordHighestDamageDealtAcrossRun
               (Unity_Cinemachine_ClipperOffset_o *__this,MethodInfo *method)

{
  return this->_ReverseSolution_k__BackingField;
}


// RVA 0x5e7340


void World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__set_HasRecordHighestDamageDealtAcrossRun
               (Unity_Cinemachine_ClipperOffset_o *__this,bool value,MethodInfo *method)

{
  this->_ReverseSolution_k__BackingField = value;
  return;
}


// RVA 0x856070


bool World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__get_HasRecordMostPOIsFound
               (UnityEngine_UIElements_Column_o *__this,MethodInfo *method)

{
  return this->m_Optional;
}


// RVA 0x856120


void World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__set_HasRecordMostPOIsFound
               (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *__this,bool value,
               MethodInfo *method)

{
  this->_HasRecordMostPOIsFound_k__BackingField = value;
  return;
}


// RVA 0x855410


World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *
World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__Generate
          (SaveSystem_CoreSaveDataSnapshot_o *previous,SaveSystem_CoreSaveDataSnapshot_o *current,
          System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *additionalRewards,
          MethodInfo *method)

{
  int32_t difficulty;
  int32_t challenge;
  int iVar1;
  uint uVar2;
  RuntimeDataManager_StaticFields *pRVar3;
  System_Nullable_EDifficulty__Fields SVar4;
  System_Nullable_EDifficulty__Fields SVar5;
  longlong *plVar6;
  System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *rewards;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  bool bVar10;
  uint32_t uVar11;
  int iVar12;
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *pWVar13;
  longlong lVar14;
  SaveSystem_PersonalRunRecords_o *pSVar15;
  char cVar16;
  SaveSystem_PersonalRunRecords_o *apSStackX_18 [2];
  SaveSystem_PersonalRunRecords_o *pSStack_68;
  System_Nullable_EDifficulty__Fields SStack_60;
  GameFlow_RunData_o GStack_58;
  
  bVar10 = false;
  pSStack_68 = (SaveSystem_PersonalRunRecords_o *)0x0;
  apSStackX_18[0] = (SaveSystem_PersonalRunRecords_o *)0x0;
  GStack_58.fields._intendedRunSeed = (SeededRandom_Seed_o *)0x0;
  GStack_58.fields.Genetic_1 = 0;
  GStack_58.fields.Genetic_2.fields.hasValue = false;
  GStack_58.fields.Genetic_2.fields._1_3_ = 0;
  GStack_58.fields.TutorialStepIndex = 0;
  GStack_58.fields._36_4_ = 0;
  GStack_58.fields.Genetic_2.fields.value = 0;
  GStack_58.fields.Difficulty = 0;
  GStack_58.fields.Challenge = 0;
  GStack_58.fields.ShouldPlayTutorial = false;
  GStack_58.fields._29_3_ = 0;
  pWVar13 = (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)
            func_0x00018044fd60(World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_TypeInfo)
  ;
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison___ctor(pWVar13);
  if (additionalRewards != (System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *)0x0) {
    if (pWVar13 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0)
    goto code_r0x0001808559ed;
    World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__ParseRewardsData
              (pWVar13,additionalRewards);
  }
  pRVar3 = RuntimeDataManager_TypeInfo->static_fields;
  GStack_58.fields._intendedRunSeed = (pRVar3->_runData).fields._intendedRunSeed;
  GStack_58.fields.Genetic_1 = (pRVar3->_runData).fields.Genetic_1;
  GStack_58.fields.Genetic_2.fields.hasValue = (pRVar3->_runData).fields.Genetic_2.fields.hasValue;
  GStack_58.fields.Genetic_2.fields._1_3_ =
       *(undefined3 *)&(pRVar3->_runData).fields.Genetic_2.fields.field_0x1;
  GStack_58.fields._16_8_ = *(undefined8 *)&(pRVar3->_runData).fields.Genetic_2.fields.value;
  GStack_58.fields.Challenge = (pRVar3->_runData).fields.Challenge;
  GStack_58.fields.ShouldPlayTutorial = (pRVar3->_runData).fields.ShouldPlayTutorial;
  GStack_58.fields._29_3_ = *(undefined3 *)&(pRVar3->_runData).fields.field_0x1d;
  GStack_58.fields.TutorialStepIndex = (pRVar3->_runData).fields.TutorialStepIndex;
  GStack_58.fields._36_4_ = *(undefined4 *)&(pRVar3->_runData).fields.field_0x24;
  bVar8 = GameFlow_RunData__get_IsChallenge(&GStack_58);
  cVar16 = '\0';
  if (!bVar8) {
    if ((current == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) ||
       (SVar4 = (current->fields).HighestBeatenDifficulty.fields,
       previous == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) goto code_r0x0001808559ed;
    SVar5 = (previous->fields).HighestBeatenDifficulty.fields;
    if ((SVar4.value != SVar5.value || SVar4.hasValue != SVar5.hasValue) &&
       ((current->fields).HighestBeatenDifficulty.fields.hasValue != false)) {
      uVar11 = System_Nullable<EventToken>__get_Value
                         ((System_Nullable_uint__o)&(current->fields).HighestBeatenDifficulty,
                          _Method_System_Nullable<EDifficulty>_get_Value__);
      if ((int)uVar11 <
          Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->HighestDifficulty) {
        uVar11 = System_Nullable<EventToken>__get_Value
                           ((System_Nullable_uint__o)&(current->fields).HighestBeatenDifficulty,
                            _Method_System_Nullable<EDifficulty>_get_Value__);
        SStack_60.hasValue = false;
        SStack_60._1_3_ = 0;
        SStack_60.value = 0;
        System_Nullable<EventToken>___ctor
                  ((Unity_Cinemachine_PrioritySettings_o)&SStack_60,uVar11 + 1,
                   _Method_System_Nullable<EDifficulty>__ctor__);
        if (pWVar13 == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0) {
code_r0x0001808559f3:
          FUN_18044fdc0();
          pcVar7 = (code *)swi(3);
          pWVar13 = (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)(*pcVar7)();
          return pWVar13;
        }
        bVar8 = cRam0000000184bdf553 == '\0';
        (pWVar13->fields).DifficultyUnlocked.fields = SStack_60;
        if (bVar8) {
          il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__);
          il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo)
          ;
          cRam0000000184bdf553 = '\x01';
        }
        lVar14 = *(longlong *)
                  (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20
                  );
        if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
          lVar14 = FUN_18044d630(lVar14);
        }
        lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
        if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
          lVar14 = FUN_18044d630(lVar14);
        }
        plVar6 = (longlong *)**(longlong **)(lVar14 + 0xb8);
        if ((plVar6 == (longlong *)0x0) ||
           (lVar14 = (**(code **)(*plVar6 + 0x1d8))(plVar6,uVar11,*(undefined8 *)(*plVar6 + 0x1e0)),
           lVar14 == 0)) goto code_r0x0001808559f3;
        rewards = *(System_Collections_Generic_IReadOnlyList_AUnlockableReward__o **)(lVar14 + 0x48)
        ;
        if ((rewards != (System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *)0x0) &&
           (iVar12 = FUN_180003600(0,
                                   System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo
                                  ), iVar12 != 0)) {
          World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__ParseRewardsData
                    (pWVar13,rewards);
        }
      }
    }
  }
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__GenerateAchievementsComparison
            (pWVar13,previous,current);
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__GenerateGeneticsComparison
            (pWVar13,previous,current);
  if (previous != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
    cVar9 = cVar16;
    if ((previous->fields).HasUnlockedChallenges == false) {
      if (current == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001808559ed;
      cVar9 = (current->fields).HasUnlockedChallenges;
    }
    if (pWVar13 != (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0) {
      (pWVar13->fields).HasJustUnlockedChallenges = cVar9 != '\0';
      World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__GenerateChallengesComparison
                (pWVar13,previous,current);
      cVar9 = cVar16;
      if ((previous->fields)._HasUnlockedCodex_k__BackingField == false) {
        if (current == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001808559ed;
        cVar9 = (current->fields)._HasUnlockedCodex_k__BackingField;
      }
      (pWVar13->fields).HasJustUnlockedCodex = cVar9 != '\0';
      if ((previous->fields)._HasUnlockedSplicing_k__BackingField == false) {
        if (current == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001808559ed;
        cVar16 = (current->fields)._HasUnlockedSplicing_k__BackingField;
      }
      (pWVar13->fields).HasJustUnlockedSplicing = cVar16 != '\0';
      if ((previous->fields)._HasUnlockedCosmetics_k__BackingField == false) {
        if (current == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001808559ed;
        (pWVar13->fields).HasJustUnlockedCosmetics =
             (current->fields)._HasUnlockedCosmetics_k__BackingField != false;
      }
      else {
        (pWVar13->fields).HasJustUnlockedCosmetics = false;
        if (current == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001808559ed;
      }
      if ((current->fields).HighestBeatenDifficulty.fields.hasValue != false) {
        if ((previous->fields).HighestBeatenDifficulty.fields.hasValue == false) {
          bVar10 = true;
        }
        else {
          SVar4 = (current->fields).HighestBeatenDifficulty.fields;
          SVar5 = (previous->fields).HighestBeatenDifficulty.fields;
          bVar10 = (bool)(SVar4.hasValue & SVar5.hasValue & SVar5.value < SVar4.value);
        }
      }
      (pWVar13->fields)._HasBeatenThisDifficultyForFirstTime_k__BackingField = bVar10;
      difficulty = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty;
      challenge = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge;
      bVar10 = SaveSystem_CoreSaveDataSnapshot__TryFetchExistingPersonalBestRunRecords
                         (previous,difficulty,challenge,&pSStack_68);
      if (!bVar10) {
        pSVar15 = (SaveSystem_PersonalRunRecords_o *)
                  func_0x00018044fd60(SaveSystem_PersonalRunRecords_TypeInfo);
        SaveSystem_PersonalRunRecords___ctor(pSVar15);
        pSStack_68 = pSVar15;
      }
      bVar10 = SaveSystem_CoreSaveDataSnapshot__TryFetchExistingPersonalBestRunRecords
                         (current,difficulty,challenge,apSStackX_18);
      if (!bVar10) {
        pSVar15 = (SaveSystem_PersonalRunRecords_o *)
                  func_0x00018044fd60(SaveSystem_PersonalRunRecords_TypeInfo);
        SaveSystem_PersonalRunRecords___ctor(pSVar15);
        apSStackX_18[0] = pSVar15;
      }
      if ((apSStackX_18[0] != (SaveSystem_PersonalRunRecords_o *)0x0) &&
         (pSStack_68 != (SaveSystem_PersonalRunRecords_o *)0x0)) {
        (pWVar13->fields)._HasRecordHighestPlayerLevelAchieved_k__BackingField =
             (pSStack_68->fields).HighestPlayerLevelAchieved <
             (apSStackX_18[0]->fields).HighestPlayerLevelAchieved;
        (pWVar13->fields)._HasRecordFastestTimeAchievedNonEndlessWin_k__BackingField =
             (apSStackX_18[0]->fields).FastestTimeAchievedWin <
             (pSStack_68->fields).FastestTimeAchievedWin;
        (pWVar13->fields)._HasRecordMostMutagensAchieved_k__BackingField =
             (pSStack_68->fields).MostMutagensAchieved <
             (apSStackX_18[0]->fields).MostMutagensAchieved;
        (pWVar13->fields)._HasRecordMostKills_k__BackingField =
             (pSStack_68->fields).MostKills < (apSStackX_18[0]->fields).MostKills;
        (pWVar13->fields)._HasRecordLowestDamageTakenOnWin_k__BackingField =
             (apSStackX_18[0]->fields).LowestDamageTakenOnWin <
             (pSStack_68->fields).LowestDamageTakenOnWin;
        (pWVar13->fields)._HasRecordHighestDamageDealtAcrossRun_k__BackingField =
             (pSStack_68->fields).HighestDamageDealtAcrossRun <
             (apSStackX_18[0]->fields).HighestDamageDealtAcrossRun;
        (pWVar13->fields)._HasRecordMostPOIsFound_k__BackingField =
             (pSStack_68->fields).MostPOIsFound < (apSStackX_18[0]->fields).MostPOIsFound;
        lVar14 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
          lVar14 = FUN_18044d630(lVar14);
        }
        lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
        if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
          lVar14 = FUN_18044d630(lVar14);
        }
        if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar14 + 0xb8) !=
            (World_TimeManagement_TimeManager_o *)0x0) {
          bVar10 = World_TimeManagement_TimeManager__get_IsInEndlessMode
                             ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar14 + 0xb8)
                              );
          if (bVar10) {
            iVar12 = (previous->fields)._BestExtinctionLevelReached_k__BackingField;
            iVar1 = (current->fields)._BestExtinctionLevelReached_k__BackingField;
            if ((iVar12 < iVar1) ||
               ((iVar12 <= iVar1 &&
                ((previous->fields)._BestTimeIntoExtinctionLevelReached_k__BackingField <
                 (current->fields)._BestTimeIntoExtinctionLevelReached_k__BackingField)))) {
              (pWVar13->fields)._HasBeatenEndlessBestTime_k__BackingField = true;
            }
          }
          uVar2 = (previous->fields).TotalPlayTimeMins;
          uVar11 = (current->fields).TotalPlayTimeMins;
          if ((uVar2 < uVar11) && (uVar2 / 300 < uVar11 / 300)) {
            EIC_Analytics_TotalPlaytimeTrackedEvent__Record(uVar11);
          }
          return pWVar13;
        }
      }
    }
  }
code_r0x0001808559ed:
  FUN_18044fdc0();
  pcVar7 = (code *)swi(3);
  pWVar13 = (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)(*pcVar7)();
  return pWVar13;
}


// RVA 0x8546f0


void World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__DetermineRewardsUnlockedByBeatingDifficulty
               (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *__this,
               int32_t difficultyBeaten,MethodInfo *method)

{
  longlong *plVar1;
  System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *rewards;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  plVar1 = (longlong *)**(longlong **)(lVar4 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
    lVar4 = (**(code **)(*plVar1 + 0x1d8))(plVar1,difficultyBeaten,*(undefined8 *)(*plVar1 + 0x1e0))
    ;
    if (lVar4 != 0) {
      rewards = *(System_Collections_Generic_IReadOnlyList_AUnlockableReward__o **)(lVar4 + 0x48);
      if (rewards != (System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *)0x0) {
        iVar3 = FUN_180003600(0,
                              System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo
                             );
        if (iVar3 != 0) {
          World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__ParseRewardsData
                    (__this,rewards);
        }
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x855a00


void World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__ParseRewardsData
               (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *__this,
               System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *rewards,
               MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_IReadOnlyList_AUnlockableReward__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  longlong lVar4;
  System_Collections_Generic_List_EEvolutionAbilityId__o *list;
  System_Collections_Generic_List_ESpecializationAbilityId__o *list_00;
  System_Collections_Generic_List_KeyValuePair_ECosmetic__EEvolutionAbilityId___o *list_01;
  System_Collections_Generic_KeyValuePair_Int32Enum__Int32Enum__Fields item;
  ushort uVar8;
  ushort uVar9;
  int iVar5;
  VirtualInvokeData *pVVar6;
  longlong *plVar7;
  uint uVar10;
  ulonglong uVar11;
  System_Collections_Generic_KeyValuePair_Int32Enum__Int32Enum__Fields SStackX_10;
  
  if (cRam0000000184bdf554 == '\0') {
    il2cpp_init_metadata(&Unlockables_Rewards_CosmeticReward_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Rewards_EvolutionReward_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ECosmetic__EEvolutionAbilityId>__ctor__
                 );
    il2cpp_init_metadata(&Method_ListExtensions_AddIfNotExists<EEvolutionAbilityId>__);
    il2cpp_init_metadata(&Method_ListExtensions_AddIfNotExists<ESpecializationAbilityId>__);
    il2cpp_init_metadata(&
                  Method_ListExtensions_AddIfNotExists<KeyValuePair<ECosmetic__EEvolutionAbilityId>>__
                 );
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184bdf554 = '\x01';
  }
  SStackX_10.key = 0;
  SStackX_10.value = 0;
  if ((rewards != (System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *)0x0) &&
     (iVar5 = FUN_180003600(0,
                            System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo
                            ,rewards), iVar5 != 0)) {
    uVar11 = 0;
    uVar10 = 0;
code_r0x000180855ad4:
    pSVar2 = rewards->klass;
    uVar9._0_1_ = (pSVar2->_2).rank;
    uVar9._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar9 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      uVar8 = 0;
      do {
        if (pIVar3[uVar8].interfaceType ==
            (Il2CppClass *)
            System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo) {
          pVVar6 = pSVar2->vtable + pIVar3[uVar8].offset;
          goto code_r0x000180855b26;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar9);
    }
    pVVar6 = (VirtualInvokeData *)
             FUN_18044cf50(rewards,
                           System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo
                           ,0);
code_r0x000180855b26:
    iVar5 = (*pVVar6->methodPtr)(rewards,pVVar6->method);
    if ((int)uVar10 < iVar5) {
      pSVar2 = rewards->klass;
      uVar8._0_1_ = (pSVar2->_2).rank;
      uVar8._1_1_ = (pSVar2->_2).minimumAlignment;
      if (uVar8 != 0) {
        pIVar3 = (pSVar2->_1).interfaceOffsets;
        uVar9 = 0;
        do {
          if (pIVar3[uVar9].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo) {
            pVVar6 = pSVar2->vtable + pIVar3[uVar9].offset;
            goto code_r0x000180855b86;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar8);
      }
      pVVar6 = (VirtualInvokeData *)
               FUN_18044cf50(rewards,
                             System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo,0)
      ;
code_r0x000180855b86:
      iVar5 = (int)uVar11;
      plVar7 = (longlong *)(*pVVar6->methodPtr)(rewards,uVar11);
      if (plVar7 == (longlong *)0x0) {
code_r0x000180855d0d:
        uVar10 = iVar5 + 1;
        uVar11 = (ulonglong)uVar10;
      }
      else {
        lVar4 = *plVar7;
        bVar1 = (Unlockables_Rewards_EvolutionReward_TypeInfo->_2).naturalAligment;
        if ((*(byte *)(lVar4 + 0x130) < bVar1) ||
           (*(Unlockables_Rewards_EvolutionReward_c **)
             (*(longlong *)(lVar4 + 200) + -8 + (ulonglong)bVar1 * 8) !=
            Unlockables_Rewards_EvolutionReward_TypeInfo)) {
          bVar1 = (Unlockables_Rewards_SpecialisationReward_TypeInfo->_2).naturalAligment;
          if ((*(byte *)(lVar4 + 0x130) < bVar1) ||
             (*(Unlockables_Rewards_SpecialisationReward_c **)
               (*(longlong *)(lVar4 + 200) + -8 + (ulonglong)bVar1 * 8) !=
              Unlockables_Rewards_SpecialisationReward_TypeInfo)) {
            bVar1 = (Unlockables_Rewards_CosmeticReward_TypeInfo->_2).naturalAligment;
            if ((bVar1 <= *(byte *)(lVar4 + 0x130)) &&
               (*(Unlockables_Rewards_CosmeticReward_c **)
                 (*(longlong *)(lVar4 + 200) + -8 + (ulonglong)bVar1 * 8) ==
                Unlockables_Rewards_CosmeticReward_TypeInfo)) {
              DebugHelpers_ForcedEvolutionPickerData___ctor
                        ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&SStackX_10,(int32_t)plVar7[2]
                         ,*(int32_t *)((longlong)plVar7 + 0x14),
                         _Method_System_Collections_Generic_KeyValuePair<ECosmetic__EEvolutionAbilityId>__ctor__
                        );
              item = SStackX_10;
              list_01 = this->CosmeticsUnlocked;
              ListExtensions__AddIfNotExists<KeyValuePair<Int32Enum__Int32Enum>>
                        ((System_Collections_Generic_IList_T__o *)list_01,
                         (System_Collections_Generic_KeyValuePair_Int32Enum__Int32Enum__o)item,
                         _Method_ListExtensions_AddIfNotExists<KeyValuePair<ECosmetic__EEvolutionAbilityId>>__
                        );
            }
            goto code_r0x000180855d0d;
          }
          list_00 = this->SpecialisationsUnlocked;
          lVar4 = plVar7[2];
          ListExtensions__AddIfNotExists<Int32Enum>
                    ((System_Collections_Generic_IList_T__o *)list_00,(int32_t)lVar4,
                     _Method_ListExtensions_AddIfNotExists<ESpecializationAbilityId>__);
          uVar10 = iVar5 + 1;
          uVar11 = (ulonglong)uVar10;
        }
        else {
          list = this->EvolutionAbilitiesUnlocked;
          lVar4 = plVar7[2];
          ListExtensions__AddIfNotExists<Int32Enum>
                    ((System_Collections_Generic_IList_T__o *)list,(int32_t)lVar4,
                     _Method_ListExtensions_AddIfNotExists<EEvolutionAbilityId>__);
          uVar10 = iVar5 + 1;
          uVar11 = (ulonglong)uVar10;
        }
      }
      goto code_r0x000180855ad4;
    }
  }
  return;
}


// RVA 0x8547d0


void World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__GenerateAchievementsComparison
               (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *comparison,
               SaveSystem_CoreSaveDataSnapshot_o *previous,
               SaveSystem_CoreSaveDataSnapshot_o *current,MethodInfo *method)

{
  int32_t *piVar1;
  World_UI_ProgressScreen_AchievementProgressComparison_o *pWVar2;
  int iVar3;
  uint uVar4;
  longlong *plVar5;
  System_Collections_Generic_List_AchievementSavableData__o *pSVar6;
  System_Collections_Generic_List_AchievementProgressComparison__o *__this;
  World_UI_ProgressScreen_AchievementProgressComparison_array *pWVar7;
  code *pcVar8;
  bool bVar9;
  int iVar10;
  longlong lVar11;
  Il2CppObject *pIVar12;
  System_Xml_XmlRegisteredNonCachedStream_o *__this_00;
  Il2CppObject *pIVar13;
  undefined7 extraout_var;
  int iVar14;
  int index;
  int iVar15;
  UnityEngine_UIElements_Painter2D_Painter2DJobData_o UStack_58;
  int iStack_48;
  int iStack_44;
  undefined8 uStack_38;
  int iStack_30;
  int iStack_2c;
  
  lVar11 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = FUN_18044d630();
  }
  lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = FUN_18044d630();
  }
  if (current != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
    index = 0;
    plVar5 = (longlong *)**(longlong **)(lVar11 + 0xb8);
    while (pSVar6 = (current->fields).UnlockableAchievementsProgress,
          pSVar6 != (System_Collections_Generic_List_AchievementSavableData__o *)0x0) {
      if ((pSVar6->fields)._size <= index) {
        return;
      }
      pIVar12 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar6,index,
                           _Method_System_Collections_Generic_List<AchievementSavableData>_get_Item__
                          );
      if ((pIVar12 == (Il2CppObject *)0x0) || (plVar5 == (longlong *)0x0)) break;
      iVar3 = *(int *)&pIVar12[1].klass;
      __this_00 = (System_Xml_XmlRegisteredNonCachedStream_o *)
                  (**(code **)(*plVar5 + 0x1d8))(plVar5);
      if (__this_00 == (System_Xml_XmlRegisteredNonCachedStream_o *)0x0) break;
      bVar9 = Unlockables_AUnlockableInfoEntry__get_IsUnlockedAtStart
                        ((Unlockables_AUnlockableInfoEntry_o *)__this_00);
      if (bVar9) {
code_r0x000180854a77:
        index = index + 1;
      }
      else {
        iVar15 = 0;
        iVar14 = 0;
        if (previous == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) break;
        while( true ) {
          pSVar6 = (previous->fields).UnlockableAchievementsProgress;
          if (pSVar6 == (System_Collections_Generic_List_AchievementSavableData__o *)0x0)
          goto code_r0x000180854abb;
          if ((pSVar6->fields)._size <= iVar14) goto code_r0x000180854986;
          pIVar13 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar6,iVar14,
                               _Method_System_Collections_Generic_List<AchievementSavableData>_get_Item__
                              );
          if (pIVar13 == (Il2CppObject *)0x0) goto code_r0x000180854abb;
          if (*(int *)&pIVar13[1].klass == iVar3) break;
          iVar14 = iVar14 + 1;
        }
        iVar15 = *(int *)((longlong)&pIVar13[1].klass + 4);
        if (iVar15 == *(int *)((longlong)&pIVar12[1].klass + 4)) goto code_r0x000180854a77;
code_r0x000180854986:
        bVar9 = Unlockables_AUnlockableInfoEntry__GetProgressNeeded(__this_00);
        iVar14 = *(int *)((longlong)&pIVar12[1].klass + 4);
        iVar10 = (int)CONCAT71(extraout_var,bVar9);
        iStack_48 = iVar3;
        iStack_44 = iVar15;
        if ((iVar14 < iVar10) ||
           (__this_00[2].klass == (System_Xml_XmlRegisteredNonCachedStream_c *)0x0)) {
          if (comparison == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0)
          break;
        }
        else {
          if (comparison == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0)
          break;
          World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__ParseRewardsData
                    (comparison,
                     (System_Collections_Generic_IReadOnlyList_AUnlockableReward__o *)
                     __this_00[2].klass);
        }
        lVar11 = _Method_System_Collections_Generic_List<AchievementProgressComparison>_Add__;
        __this = (comparison->fields).AchievementsProgress;
        if (__this == (System_Collections_Generic_List_AchievementProgressComparison__o *)0x0)
        break;
        piVar1 = &this->_version;
        *piVar1 = *piVar1 + 1;
        pWVar7 = this->_items;
        if (pWVar7 == (World_UI_ProgressScreen_AchievementProgressComparison_array *)0x0) break;
        uVar4 = this->_size;
        if (uVar4 < (uint)pWVar7->max_length) {
          this->_size = uVar4 + 1;
          if ((uint)pWVar7->max_length <= uVar4) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          uStack_38 = CONCAT44(iStack_44,iStack_48);
          pWVar2 = pWVar7->m_Items + (int)uVar4;
          (pWVar2->fields).Achievement = iStack_48;
          (pWVar2->fields).PreviousValue = iStack_44;
          *(ulonglong *)&(pWVar2->fields).NewValue = CONCAT44(iVar10,iVar14);
          iStack_30 = iVar14;
          iStack_2c = iVar10;
          goto code_r0x000180854a77;
        }
        UStack_58.fields.node.fields.m_Handle.fields.handle._4_4_ = iStack_44;
        UStack_58.fields.node.fields.m_Handle.fields.handle._0_4_ = iStack_48;
        UStack_58.fields.snapshotIndex = iVar14;
        UStack_58.fields._12_4_ = iVar10;
        System_Collections_Generic_List<NativeArray<ConvertMeshJobData>>__AddWithResize
                  ((System_Collections_Generic_List_Painter2D_Painter2DJobData__o *)__this,
                   &UStack_58,
                   *(MethodInfo_DF2020 **)
                    (*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xc0) + 0x70));
        index = index + 1;
      }
    }
  }
code_r0x000180854abb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x855130


void World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__GenerateGeneticsComparison
               (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *comparison,
               SaveSystem_CoreSaveDataSnapshot_o *previous,
               SaveSystem_CoreSaveDataSnapshot_o *current,MethodInfo *method)

{
  int iVar1;
  longlong *plVar2;
  System_Collections_Generic_List_GeneticSavableData__o *pSVar3;
  System_Collections_Generic_List_GeneticProgressComparison__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  Il2CppObject *pIVar8;
  System_Xml_XmlRegisteredNonCachedStream_o *__this;
  Il2CppObject *pIVar9;
  undefined7 extraout_var;
  int index;
  int iVar10;
  int index_00;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630();
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630();
  }
  if (current != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
    index_00 = 0;
    plVar2 = (longlong *)**(longlong **)(lVar7 + 0xb8);
    while (pSVar3 = (current->fields).UnlockableGeneticsProgress,
          pSVar3 != (System_Collections_Generic_List_GeneticSavableData__o *)0x0) {
      if ((pSVar3->fields)._size <= index_00) {
        return;
      }
      pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar3,index_00,
                          _Method_System_Collections_Generic_List<GeneticSavableData>_get_Item__);
      if ((pIVar8 == (Il2CppObject *)0x0) || (plVar2 == (longlong *)0x0)) break;
      iVar1 = *(int *)&pIVar8[1].klass;
      __this = (System_Xml_XmlRegisteredNonCachedStream_o *)
               (**(code **)(*plVar2 + 0x1d8))(plVar2,iVar1,*(undefined8 *)(*plVar2 + 0x1e0));
      if (__this == (System_Xml_XmlRegisteredNonCachedStream_o *)0x0) break;
      bVar6 = Unlockables_AUnlockableInfoEntry__get_IsUnlockedAtStart
                        ((Unlockables_AUnlockableInfoEntry_o *)__this);
      if (!bVar6) {
        iVar10 = 0;
        index = 0;
        if (previous == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) break;
        while( true ) {
          pSVar3 = (previous->fields).UnlockableGeneticsProgress;
          if (pSVar3 == (System_Collections_Generic_List_GeneticSavableData__o *)0x0)
          goto code_r0x000180855385;
          if ((pSVar3->fields)._size <= index) goto code_r0x0001808552f1;
          pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<GeneticSavableData>_get_Item__
                             );
          if (pIVar9 == (Il2CppObject *)0x0) goto code_r0x000180855385;
          if (*(int *)&pIVar9[1].klass == iVar1) break;
          index = index + 1;
        }
        iVar10 = *(int *)((longlong)&pIVar9[1].klass + 4);
        if (iVar10 != *(int *)((longlong)&pIVar8[1].klass + 4)) {
code_r0x0001808552f1:
          bVar6 = Unlockables_AUnlockableInfoEntry__GetProgressNeeded(__this);
          if ((comparison == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0) ||
             (pSVar4 = (comparison->fields).GeneticProgress,
             pSVar4 == (System_Collections_Generic_List_GeneticProgressComparison__o *)0x0)) break;
          uStack_48 = (undefined4)CONCAT71(extraout_var,bVar6);
          iStack_58 = iVar1;
          iStack_54 = iVar10;
          iStack_50 = iVar10;
          uStack_4c = *(undefined4 *)((longlong)&pIVar8[1].klass + 4);
          FUN_18000c630(pSVar4,&iStack_58,
                        _Method_System_Collections_Generic_List<GeneticProgressComparison>_Add__);
        }
      }
      index_00 = index_00 + 1;
    }
  }
code_r0x000180855385:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x854ad0


void World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__GenerateChallengesComparison
               (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *comparison,
               SaveSystem_CoreSaveDataSnapshot_o *previous,
               SaveSystem_CoreSaveDataSnapshot_o *current,MethodInfo *method)

{
  int iVar1;
  longlong *plVar2;
  System_Collections_Generic_List_ChallengeSavableData__o *pSVar3;
  System_Collections_Generic_List_ChallengeProgressComparison__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  Il2CppObject *pIVar8;
  Unlockables_AUnlockableInfoEntry_o *__this;
  Il2CppObject *pIVar9;
  int index;
  int iVar10;
  int index_00;
  undefined8 uStack_48;
  undefined8 uStack_38;
  undefined4 uStack_30;
  
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630();
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630();
  }
  if (current != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
    index_00 = 0;
    plVar2 = (longlong *)**(longlong **)(lVar7 + 0xb8);
    while (pSVar3 = (current->fields).UnlockableChallengesProgress,
          pSVar3 != (System_Collections_Generic_List_ChallengeSavableData__o *)0x0) {
      if ((pSVar3->fields)._size <= index_00) {
        return;
      }
      pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar3,index_00,
                          _Method_System_Collections_Generic_List<ChallengeSavableData>_get_Item__);
      if ((pIVar8 == (Il2CppObject *)0x0) || (plVar2 == (longlong *)0x0)) break;
      iVar1 = *(int *)&pIVar8[1].klass;
      __this = (Unlockables_AUnlockableInfoEntry_o *)
               (**(code **)(*plVar2 + 0x1d8))(plVar2,iVar1,*(undefined8 *)(*plVar2 + 0x1e0));
      if (__this == (Unlockables_AUnlockableInfoEntry_o *)0x0) break;
      bVar6 = Unlockables_AUnlockableInfoEntry__get_IsUnlockedAtStart(__this);
      if (!bVar6) {
        iVar10 = 0;
        index = 0;
        if (previous == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) break;
        while( true ) {
          pSVar3 = (previous->fields).UnlockableChallengesProgress;
          if (pSVar3 == (System_Collections_Generic_List_ChallengeSavableData__o *)0x0)
          goto code_r0x000180854cf8;
          if ((pSVar3->fields)._size <= index) goto code_r0x000180854c81;
          pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<ChallengeSavableData>_get_Item__
                             );
          if (pIVar9 == (Il2CppObject *)0x0) goto code_r0x000180854cf8;
          if (*(int *)&pIVar9[1].klass == iVar1) break;
          index = index + 1;
        }
        iVar10 = *(int *)((longlong)&pIVar9[1].klass + 4);
        if (iVar10 != *(int *)((longlong)&pIVar8[1].klass + 4)) {
code_r0x000180854c81:
          uStack_48 = CONCAT44(iVar10,iVar1);
          if ((comparison == (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0) ||
             (pSVar4 = (comparison->fields).ChallengeProgress,
             pSVar4 == (System_Collections_Generic_List_ChallengeProgressComparison__o *)0x0))
          break;
          uStack_38 = uStack_48;
          uStack_30 = *(undefined4 *)((longlong)&pIVar8[1].klass + 4);
          FUN_180004060(pSVar4,&uStack_38,
                        _Method_System_Collections_Generic_List<ChallengeProgressComparison>_Add__);
        }
      }
      index_00 = index_00 + 1;
    }
  }
code_r0x000180854cf8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x855390


void World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__GenerateHasNewPersonalRunProgressRecords
               (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *__this,
               SaveSystem_PersonalRunRecords_o *previous,SaveSystem_PersonalRunRecords_o *current,
               MethodInfo *method)

{
  code *pcVar1;
  
  if ((current != (SaveSystem_PersonalRunRecords_o *)0x0) &&
     (previous != (SaveSystem_PersonalRunRecords_o *)0x0)) {
    this->_HasRecordHighestPlayerLevelAchieved_k__BackingField =
         (previous->fields).HighestPlayerLevelAchieved <
         (current->fields).HighestPlayerLevelAchieved;
    this->_HasRecordFastestTimeAchievedNonEndlessWin_k__BackingField =
         (current->fields).FastestTimeAchievedWin < (previous->fields).FastestTimeAchievedWin;
    this->_HasRecordMostMutagensAchieved_k__BackingField =
         (previous->fields).MostMutagensAchieved < (current->fields).MostMutagensAchieved;
    this->_HasRecordMostKills_k__BackingField =
         (previous->fields).MostKills < (current->fields).MostKills;
    this->_HasRecordLowestDamageTakenOnWin_k__BackingField =
         (current->fields).LowestDamageTakenOnWin < (previous->fields).LowestDamageTakenOnWin;
    this->_HasRecordHighestDamageDealtAcrossRun_k__BackingField =
         (previous->fields).HighestDamageDealtAcrossRun <
         (current->fields).HighestDamageDealtAcrossRun;
    this->_HasRecordMostPOIsFound_k__BackingField =
         (previous->fields).MostPOIsFound < (current->fields).MostPOIsFound;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x854d00


World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *
World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison__GenerateDebug(MethodInfo *method)

{
  int32_t *piVar1;
  int32_t genetic;
  System_Collections_Generic_List_ChallengeProgressComparison__o *pSVar2;
  World_UI_ProgressScreen_ChallengeProgressComparison_array *pWVar3;
  Unlockables_Genetics_GeneticsRuntimeManager_o *__this;
  Unlockables_Genetics_EGenetic_array *pUVar4;
  System_Collections_Generic_List_GeneticProgressComparison__o *pSVar5;
  code *pcVar6;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *pWVar10;
  longlong lVar11;
  System_Xml_XmlRegisteredNonCachedStream_o *__this_00;
  undefined7 extraout_var;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  System_Nullable_EDifficulty__Fields SStackX_10;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_Fields UStack_68;
  uint uStack_5c;
  uint uStack_58;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  uStack_48 = 0;
  uStack_40 = 0;
  pWVar10 = (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)
            func_0x00018044fd60(World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_TypeInfo)
  ;
  World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison___ctor(pWVar10);
  lVar11 = _Method_System_Collections_Generic_List<ChallengeProgressComparison>_Add__;
  if ((pWVar10 != (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)0x0) &&
     (pSVar2 = (pWVar10->fields).ChallengeProgress,
     pSVar2 != (System_Collections_Generic_List_ChallengeProgressComparison__o *)0x0)) {
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    pWVar3 = (pSVar2->fields)._items;
    if (pWVar3 == (World_UI_ProgressScreen_ChallengeProgressComparison_array *)0x0)
    goto DAT_180855115;
    uVar14 = (pSVar2->fields)._size;
    if (uVar14 < (uint)pWVar3->max_length) {
      (pSVar2->fields)._size = uVar14 + 1;
      if ((uint)pWVar3->max_length <= uVar14) goto DAT_180855127;
      pWVar3->m_Items[(int)uVar14].fields.Challenge = 1;
      pWVar3->m_Items[(int)uVar14].fields.PreviousValue = 0;
      pWVar3->m_Items[(int)uVar14].fields.NewValue = 1;
    }
    else {
      UStack_68.x = 1;
      UStack_68.y = 0;
      UStack_68.z = 1;
      System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__AddWithResize
                ((System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)pSVar2,
                 (UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)&UStack_68,
                 *(MethodInfo_DF1C50 **)(*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xc0) + 0x70))
      ;
    }
    lVar11 = _Method_System_Collections_Generic_List<ChallengeProgressComparison>_Add__;
    pSVar2 = (pWVar10->fields).ChallengeProgress;
    if (pSVar2 == (System_Collections_Generic_List_ChallengeProgressComparison__o *)0x0)
    goto DAT_180855115;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    pWVar3 = (pSVar2->fields)._items;
    if (pWVar3 == (World_UI_ProgressScreen_ChallengeProgressComparison_array *)0x0)
    goto DAT_180855115;
    uVar14 = (pSVar2->fields)._size;
    if (uVar14 < (uint)pWVar3->max_length) {
      (pSVar2->fields)._size = uVar14 + 1;
      if ((uint)pWVar3->max_length <= uVar14) goto DAT_180855127;
      pWVar3->m_Items[(int)uVar14].fields.Challenge = 2;
      pWVar3->m_Items[(int)uVar14].fields.PreviousValue = 0;
      pWVar3->m_Items[(int)uVar14].fields.NewValue = 1;
    }
    else {
      UStack_68.x = 2;
      UStack_68.y = 0;
      UStack_68.z = 1;
      System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__AddWithResize
                ((System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)pSVar2,
                 (UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)&UStack_68,
                 *(MethodInfo_DF1C50 **)(*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xc0) + 0x70))
      ;
    }
    lVar11 = _Method_System_Collections_Generic_List<ChallengeProgressComparison>_Add__;
    pSVar2 = (pWVar10->fields).ChallengeProgress;
    if (pSVar2 != (System_Collections_Generic_List_ChallengeProgressComparison__o *)0x0) {
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      pWVar3 = (pSVar2->fields)._items;
      if (pWVar3 != (World_UI_ProgressScreen_ChallengeProgressComparison_array *)0x0) {
        uVar14 = (pSVar2->fields)._size;
        if (uVar14 < (uint)pWVar3->max_length) {
          (pSVar2->fields)._size = uVar14 + 1;
          if ((uint)pWVar3->max_length <= uVar14) {
DAT_180855127:
            FUN_18044fdb0();
            pcVar6 = (code *)swi(3);
            pWVar10 = (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)(*pcVar6)();
            return pWVar10;
          }
          pWVar3->m_Items[(int)uVar14].fields.Challenge = 0x10;
          pWVar3->m_Items[(int)uVar14].fields.PreviousValue = 0;
          pWVar3->m_Items[(int)uVar14].fields.NewValue = 1;
        }
        else {
          UStack_68.x = 0x10;
          UStack_68.y = 0;
          UStack_68.z = 1;
          System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__AddWithResize
                    ((System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)pSVar2,
                     (UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)&UStack_68,
                     *(MethodInfo_DF1C50 **)
                      (*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xc0) + 0x70));
        }
        SStackX_10.hasValue = false;
        SStackX_10._1_3_ = 0;
        SStackX_10.value = 0;
        System_Nullable<EventToken>___ctor
                  ((Unity_Cinemachine_PrioritySettings_o)&SStackX_10,3,
                   _Method_System_Nullable<EDifficulty>__ctor__);
        (pWVar10->fields).DifficultyUnlocked.fields = SStackX_10;
        lVar11 = *(longlong *)
                  (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_18044d630(lVar11);
        }
        lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_18044d630(lVar11);
        }
        uVar14 = 0;
        __this = (Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar11 + 0xb8);
        while( true ) {
          pUVar4 = Unlockables_Genetics_EGeneticExt_TypeInfo->static_fields->AllGenetics;
          if (pUVar4 == (Unlockables_Genetics_EGenetic_array *)0x0) break;
          if ((int)pUVar4->max_length <= (int)uVar14) {
            (pWVar10->fields).HasJustUnlockedChallenges = true;
            (pWVar10->fields).HasJustUnlockedCodex = true;
            (pWVar10->fields).HasJustUnlockedCosmetics = true;
            return pWVar10;
          }
          pUVar4 = Unlockables_Genetics_EGeneticExt_TypeInfo->static_fields->AllGenetics;
          if (pUVar4 == (Unlockables_Genetics_EGenetic_array *)0x0) break;
          if ((uint)pUVar4->max_length <= uVar14) {
            FUN_18044fdb0();
            pcVar6 = (code *)swi(3);
            pWVar10 = (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)(*pcVar6)();
            return pWVar10;
          }
          if (__this == (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) break;
          genetic = pUVar4->m_Items[(int)uVar14];
          __this_00 = (System_Xml_XmlRegisteredNonCachedStream_o *)
                      (*(__this->klass->vtable)._10_GetData.methodPtr)(__this);
          if (__this_00 == (System_Xml_XmlRegisteredNonCachedStream_o *)0x0) break;
          bVar8 = Unlockables_AUnlockableInfoEntry__get_IsUnlockedAtStart
                            ((Unlockables_AUnlockableInfoEntry_o *)__this_00);
          if ((!bVar8) &&
             (bVar8 = Unlockables_Genetics_GeneticsRuntimeManager__IsHiddenInCurrentBuild
                                (__this,genetic), !bVar8)) {
            bVar8 = Unlockables_AUnlockableInfoEntry__GetProgressNeeded(__this_00)
            ;
            uVar7 = (uint)CONCAT71(extraout_var,bVar8);
            uVar12 = uVar7 - 1;
            if ((((int)uVar12 < 0) || (uVar13 = uVar14, (int)uVar12 <= (int)uVar14)) &&
               (uVar13 = uVar12, (int)uVar12 < 0)) {
              uVar13 = 0;
            }
            uVar12 = uVar13 + uVar14;
            if ((((int)uVar12 < (int)uVar13) || (uVar9 = uVar7, (int)uVar12 <= (int)uVar7)) &&
               (uVar9 = uVar12, (int)uVar12 < (int)uVar13)) {
              uVar9 = uVar13;
            }
            pSVar5 = (pWVar10->fields).GeneticProgress;
            uStack_48 = CONCAT44(uVar13,genetic);
            uStack_40 = CONCAT44(uVar9,uVar13);
            if (pSVar5 == (System_Collections_Generic_List_GeneticProgressComparison__o *)0x0)
            break;
            UStack_68.y = uVar13;
            UStack_68.x = genetic;
            UStack_68.z = uVar13;
            uStack_5c = uVar9;
            uStack_58 = uVar7;
            FUN_18000c630(pSVar5,&UStack_68,
                          _Method_System_Collections_Generic_List<GeneticProgressComparison>_Add__);
          }
          uVar14 = uVar14 + 1;
        }
        FUN_18044fdc0();
        pcVar6 = (code *)swi(3);
        pWVar10 = (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)(*pcVar6)();
        return pWVar10;
      }
    }
  }
DAT_180855115:
  FUN_18044fdc0();
  pcVar6 = (code *)swi(3);
  pWVar10 = (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *)(*pcVar6)();
  return pWVar10;
}


// RVA 0x855d30


void World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison___ctor
               (World_UI_ProgressScreen_ProgressUnlockedSnapshotComparison_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_AchievementProgressComparison__o *__this_00;
  System_Collections_Generic_List_GeneticProgressComparison__o *__this_01;
  System_Collections_Generic_List_ChallengeProgressComparison__o *__this_02;
  System_Collections_Generic_List_EEvolutionAbilityId__o *__this_03;
  System_Collections_Generic_List_ESpecializationAbilityId__o *__this_04;
  System_Collections_Generic_List_KeyValuePair_ECosmetic__EEvolutionAbilityId___o *__this_05;
  
  if (cRam0000000184bdf559 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GeneticProgressComparison>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AchievementProgressComparison>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ESpecializationAbilityId>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ChallengeProgressComparison>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ECosmetic__EEvolutionAbilityId>>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<KeyValuePair<ECosmetic__EEvolutionAbilityId>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_List<AchievementProgressComparison>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<ChallengeProgressComparison>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<ESpecializationAbilityId>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<GeneticProgressComparison>_TypeInfo);
    cRam0000000184bdf559 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_AchievementProgressComparison__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<AchievementProgressComparison>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AchievementProgressComparison>__ctor__);
  this->AchievementsProgress = __this_00;
  func_0x00018044ee10(&this->AchievementsProgress,__this_00);
  __this_01 = (System_Collections_Generic_List_GeneticProgressComparison__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<GeneticProgressComparison>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<GeneticProgressComparison>__ctor__);
  this->GeneticProgress = __this_01;
  func_0x00018044ee10(&this->GeneticProgress,__this_01);
  __this_02 = (System_Collections_Generic_List_ChallengeProgressComparison__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<ChallengeProgressComparison>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<ChallengeProgressComparison>__ctor__);
  this->ChallengeProgress = __this_02;
  func_0x00018044ee10(&this->ChallengeProgress,__this_02);
  __this_03 = (System_Collections_Generic_List_EEvolutionAbilityId__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EEvolutionAbilityId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_03,
             _Method_System_Collections_Generic_List<EEvolutionAbilityId>__ctor__);
  this->EvolutionAbilitiesUnlocked = __this_03;
  func_0x00018044ee10(&this->EvolutionAbilitiesUnlocked,__this_03);
  __this_04 = (System_Collections_Generic_List_ESpecializationAbilityId__o *)
              func_0x00018044fd60(System_Collections_Generic_List<ESpecializationAbilityId>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_04,
             _Method_System_Collections_Generic_List<ESpecializationAbilityId>__ctor__);
  this->SpecialisationsUnlocked = __this_04;
  func_0x00018044ee10(&this->SpecialisationsUnlocked,__this_04);
  __this_05 = (System_Collections_Generic_List_KeyValuePair_ECosmetic__EEvolutionAbilityId___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<KeyValuePair<ECosmetic__EEvolutionAbilityId>>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_05,
             _Method_System_Collections_Generic_List<KeyValuePair<ECosmetic__EEvolutionAbilityId>>__ctor__
            );
  this->CosmeticsUnlocked = __this_05;
  func_0x00018044ee10(&this->CosmeticsUnlocked,__this_05);
  return;
}


