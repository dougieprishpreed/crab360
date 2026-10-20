// RVA 0x5ca340


bool RuntimeDataManager__get_IsSessionStillRunning(MethodInfo *method)

{
  undefined1 uVar1;
  
  if (_DAT_184bf1508 == (code *)0x0) {
    _DAT_184bf1508 = (code *)FUN_18044fe30(&UNK_183abf880);
  }
                                          uVar1 = (*_DAT_184bf1508)();
  return (bool)uVar1;
}


// RVA 0x5ca310


bool RuntimeDataManager__get_IsInRun(MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  
  lVar3 = _Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__;
  lVar3 = *(longlong *)(lVar3 + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x18) + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = **(longlong **)(lVar3 + 0xb8);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (lVar3 != 0) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (lVar3 == 0) {
      /*NullRef*/ THROW();
      return (bool)uVar2;
    }
    return *(longlong *)(lVar3 + 0x10) != 0;
  }
  return false;
}


// RVA 0x5ca2a0


bool RuntimeDataManager__get_IsInExplorationModeRun(MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  if (!bVar1) {
    return bVar1;
  }
  return (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty == 0;
}


// RVA 0x5ca200


bool RuntimeDataManager__get_IsInEndlessMode(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  if (bVar2) {
    bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
    if (bVar2) {
      lVar3 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
      if (lVar3 != 0) {
        return 0 < *(int *)(lVar3 + 0x7c);
      }
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      bVar2 = (bool)(*pcVar1)();
      return bVar2;
    }
  }
  return false;
}


// RVA 0x5ca160


bool RuntimeDataManager__get_IsInChallengeRun(MethodInfo *method)

{
  RuntimeDataManager_StaticFields *pRVar1;
  bool bVar2;
  GameFlow_RunData_o GStack_38;
  
  GStack_38.fields._intendedRunSeed = (SeededRandom_Seed_o *)0x0;
  GStack_38.fields.Genetic_1 = 0;
  GStack_38.fields.Genetic_2.fields.hasValue = false;
  GStack_38.fields.Genetic_2.fields._1_3_ = 0;
  GStack_38.fields.TutorialStepIndex = 0;
  GStack_38.fields._36_4_ = 0;
  GStack_38.fields.Genetic_2.fields.value = 0;
  GStack_38.fields.Difficulty = 0;
  GStack_38.fields.Challenge = 0;
  GStack_38.fields.ShouldPlayTutorial = false;
  GStack_38.fields._29_3_ = 0;
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  if (!bVar2) {
    return bVar2;
  }
  pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
  GStack_38.fields._intendedRunSeed = (pRVar1->_runData).fields._intendedRunSeed;
  GStack_38.fields.Genetic_1 = (pRVar1->_runData).fields.Genetic_1;
  GStack_38.fields.Genetic_2.fields.hasValue = (pRVar1->_runData).fields.Genetic_2.fields.hasValue;
  GStack_38.fields.Genetic_2.fields._1_3_ =
       *(undefined3 *)&(pRVar1->_runData).fields.Genetic_2.fields.field_0x1;
  GStack_38.fields._16_8_ = *(undefined8 *)&(pRVar1->_runData).fields.Genetic_2.fields.value;
  GStack_38.fields.Challenge = (pRVar1->_runData).fields.Challenge;
  GStack_38.fields.ShouldPlayTutorial = (pRVar1->_runData).fields.ShouldPlayTutorial;
  GStack_38.fields._29_3_ = *(undefined3 *)&(pRVar1->_runData).fields.field_0x1d;
  GStack_38.fields.TutorialStepIndex = (pRVar1->_runData).fields.TutorialStepIndex;
  GStack_38.fields._36_4_ = *(undefined4 *)&(pRVar1->_runData).fields.field_0x24;
  bVar2 = GameFlow_RunData__get_IsChallenge(&GStack_38);
  return bVar2;
}


// RVA 0x5c94e0


SaveSystem_PersonalRunRecords_o *
RuntimeDataManager__FetchOrCreatePersonalRunRecordsForCurrentState
          (RuntimeDataManager_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t unlockable;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar2;
  Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
  *__this_00;
  code *pcVar3;
  SaveSystem_SaveManager_o *pSVar4;
  longlong lVar5;
  SaveSystem_PersonalRunRecords_o *pSVar6;
  Il2CppObject *pIVar7;
  System_Type_o *arg0;
  undefined8 uVar8;
  System_String_o *pSVar9;
  System_NotSupportedException_o *__this_01;
  undefined4 auStackX_10 [6];
  
  iVar1 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty;
  unlockable = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge;
  if (unlockable == 0) {
    pSVar4 = SaveSystem_SaveManager__get_Instance();
    if (iVar1 == 0) {
      if ((pSVar4 != (SaveSystem_SaveManager_o *)0x0) &&
         (pSVar2 = (pSVar4->fields)._CurrentCoreSaveData_k__BackingField,
         pSVar2 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
        return (pSVar2->fields).ExplorationModePersonalRunRecords;
      }
    }
    else if ((pSVar4 != (SaveSystem_SaveManager_o *)0x0) &&
            (pSVar2 = (pSVar4->fields)._CurrentCoreSaveData_k__BackingField,
            pSVar2 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
      return (pSVar2->fields).RegularRunPersonalRunRecords;
    }
  }
  else {
    lVar5 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    __this_00 = (Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
                 *)**(undefined8 **)(lVar5 + 0xb8);
    if (__this_00 !=
        (Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
         *)0x0) {
      if (DAT_184bdef7d == '\0') {
        il2cpp_init_metadata(&
                      Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_GetOrCreateSavedData__
                      ,unlockable,0);
        DAT_184bdef7d = '\x01';
      }
      if (unlockable != 0) {
        pIVar7 = Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__GetOrCreateSavedData
                           (__this_00,unlockable,
                            _Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_GetOrCreateSavedData__
                           );
        if (pIVar7 != (Il2CppObject *)0x0) {
          return (SaveSystem_PersonalRunRecords_o *)pIVar7[3].klass;
        }
        FUN_18044fdc0();
        pcVar3 = (code *)swi(3);
        pSVar6 = (SaveSystem_PersonalRunRecords_o *)(*pcVar3)();
        return pSVar6;
      }
      arg0 = System_Object__GetType((Il2CppObject *)__this_00);
      auStackX_10[0] = 0;
      uVar8 = func_0x00018044faf0(&Unlockables_Challenges_EChallenge_TypeInfo);
      pIVar7 = (Il2CppObject *)func_0x00018044ede0(uVar8,auStackX_10);
      pSVar9 = (System_String_o *)
               func_0x00018044faf0(&Str___0___Unable_to_fetch_RunRecords_for_Challenge___1_);
      pSVar9 = System_String__Format(pSVar9,(Il2CppObject *)arg0,pIVar7);
      uVar8 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
      __this_01 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar8);
      System_NotSupportedException___ctor(__this_01,pSVar9);
      uVar8 = func_0x00018044faf0(&
                                  Method_Unlockables_Challenges_ChallengeRuntimeManager_FetchOrCreatePersonalRunRecords__
                                 );
      FUN_18044fd80(__this_01,uVar8);
      pcVar3 = (code *)swi(3);
      pSVar6 = (SaveSystem_PersonalRunRecords_o *)(*pcVar3)();
      return pSVar6;
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pSVar6 = (SaveSystem_PersonalRunRecords_o *)(*pcVar3)();
  return pSVar6;
}


// RVA 0x5c95f0


SaveSystem_PersonalRunRecords_o *
RuntimeDataManager__FetchOrCreatePersonalRunRecords
          (RuntimeDataManager_o *__this,int32_t difficulty,int32_t challenge,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
  *__this_00;
  code *pcVar2;
  SaveSystem_SaveManager_o *pSVar3;
  longlong lVar4;
  SaveSystem_PersonalRunRecords_o *pSVar5;
  Il2CppObject *pIVar6;
  System_Type_o *arg0;
  undefined8 uVar7;
  System_String_o *pSVar8;
  System_NotSupportedException_o *__this_01;
  undefined4 auStackX_10 [6];
  
  if (challenge == 0) {
    pSVar3 = SaveSystem_SaveManager__get_Instance();
    if (difficulty == 0) {
      if ((pSVar3 != (SaveSystem_SaveManager_o *)0x0) &&
         (pSVar1 = (pSVar3->fields)._CurrentCoreSaveData_k__BackingField,
         pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
        return (pSVar1->fields).ExplorationModePersonalRunRecords;
      }
    }
    else if ((pSVar3 != (SaveSystem_SaveManager_o *)0x0) &&
            (pSVar1 = (pSVar3->fields)._CurrentCoreSaveData_k__BackingField,
            pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
      return (pSVar1->fields).RegularRunPersonalRunRecords;
    }
  }
  else {
    lVar4 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    __this_00 = (Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
                 *)**(undefined8 **)(lVar4 + 0xb8);
    if (__this_00 !=
        (Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
         *)0x0) {
      if (DAT_184bdef7d == '\0') {
        il2cpp_init_metadata(&
                      Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_GetOrCreateSavedData__
                      ,challenge,0);
        DAT_184bdef7d = '\x01';
      }
      if (challenge != 0) {
        pIVar6 = Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__GetOrCreateSavedData
                           (__this_00,challenge,
                            _Method_Unlockables_AUnlockableRuntimeManager<ChallengeRuntimeManager__EChallenge__ChallengesUnlockableInfoHolder__ChallengeUnlockableInfoEntry__ChallengeSavableData>_GetOrCreateSavedData__
                           );
        if (pIVar6 != (Il2CppObject *)0x0) {
          return (SaveSystem_PersonalRunRecords_o *)pIVar6[3].klass;
        }
        FUN_18044fdc0();
        pcVar2 = (code *)swi(3);
        pSVar5 = (SaveSystem_PersonalRunRecords_o *)(*pcVar2)();
        return pSVar5;
      }
      arg0 = System_Object__GetType((Il2CppObject *)__this_00);
      auStackX_10[0] = 0;
      uVar7 = func_0x00018044faf0(&Unlockables_Challenges_EChallenge_TypeInfo);
      pIVar6 = (Il2CppObject *)func_0x00018044ede0(uVar7,auStackX_10);
      pSVar8 = (System_String_o *)
               func_0x00018044faf0(&Str___0___Unable_to_fetch_RunRecords_for_Challenge___1_);
      pSVar8 = System_String__Format(pSVar8,(Il2CppObject *)arg0,pIVar6);
      uVar7 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
      __this_01 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar7);
      System_NotSupportedException___ctor(__this_01,pSVar8);
      uVar7 = func_0x00018044faf0(&
                                  Method_Unlockables_Challenges_ChallengeRuntimeManager_FetchOrCreatePersonalRunRecords__
                                 );
      FUN_18044fd80(__this_01,uVar7);
      pcVar2 = (code *)swi(3);
      pSVar5 = (SaveSystem_PersonalRunRecords_o *)(*pcVar2)();
      return pSVar5;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar5 = (SaveSystem_PersonalRunRecords_o *)(*pcVar2)();
  return pSVar5;
}


// RVA 0x5c9460


SaveSystem_PersonalRunRecords_o *
RuntimeDataManager__FetchOrCreateDifficultySpecificPersonalRunRecords
          (RuntimeDataManager_o *__this,int32_t difficulty,MethodInfo *method)

{
  Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
  *__this_00;
  code *pcVar1;
  longlong lVar2;
  Il2CppObject *pIVar3;
  SaveSystem_PersonalRunRecords_o *pSVar4;
  
  lVar2 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  __this_00 = (Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
               *)**(undefined8 **)(lVar2 + 0xb8);
  if (__this_00 !=
      (Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
       *)0x0) {
    if (cRam0000000184bde705 == '\0') {
      il2cpp_init_metadata(&
                    Method_Unlockables_AUnlockableRuntimeManager<DifficultiesRuntimeManager__EDifficulty__DifficultiesUnlockableInfoHolder__DifficultyUnlockableInfoEntry__DifficultySavableData>_GetOrCreateSavedData__
                    ,difficulty,0);
      cRam0000000184bde705 = '\x01';
    }
    pIVar3 = Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__GetOrCreateSavedData
                       (__this_00,difficulty,
                        _Method_Unlockables_AUnlockableRuntimeManager<DifficultiesRuntimeManager__EDifficulty__DifficultiesUnlockableInfoHolder__DifficultyUnlockableInfoEntry__DifficultySavableData>_GetOrCreateSavedData__
                       );
    if (pIVar3 != (Il2CppObject *)0x0) {
      return (SaveSystem_PersonalRunRecords_o *)pIVar3[2].klass;
    }
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar4 = (SaveSystem_PersonalRunRecords_o *)(*pcVar1)();
    return pSVar4;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar4 = (SaveSystem_PersonalRunRecords_o *)(*pcVar1)();
  return pSVar4;
}


// RVA 0x5ca380


GameFlow_RunData_o *
RuntimeDataManager__get_RunData(GameFlow_RunData_o *__return_storage_ptr__,MethodInfo *method)

{
  RuntimeDataManager_StaticFields *pRVar1;
  undefined8 uVar2;
  int32_t iVar3;
  bool bVar4;
  undefined3 uVar5;
  int32_t iVar6;
  bool bVar7;
  undefined3 uVar8;
  undefined4 uVar9;
  
  pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
  iVar3 = (pRVar1->_runData).fields.Genetic_1;
  bVar4 = (pRVar1->_runData).fields.Genetic_2.fields.hasValue;
  uVar5 = *(undefined3 *)&(pRVar1->_runData).fields.Genetic_2.fields.field_0x1;
  uVar2 = *(undefined8 *)&(pRVar1->_runData).fields.Genetic_2.fields.value;
  iVar6 = (pRVar1->_runData).fields.Challenge;
  bVar7 = (pRVar1->_runData).fields.ShouldPlayTutorial;
  uVar8 = *(undefined3 *)&(pRVar1->_runData).fields.field_0x1d;
  (__return_storage_ptr__->fields)._intendedRunSeed = (pRVar1->_runData).fields._intendedRunSeed;
  (__return_storage_ptr__->fields).Genetic_1 = iVar3;
  (__return_storage_ptr__->fields).Genetic_2.fields.hasValue = bVar4;
  *(undefined3 *)&(__return_storage_ptr__->fields).Genetic_2.fields.field_0x1 = uVar5;
  iVar3 = (pRVar1->_runData).fields.TutorialStepIndex;
  uVar9 = *(undefined4 *)&(pRVar1->_runData).fields.field_0x24;
  *(undefined8 *)&(__return_storage_ptr__->fields).Genetic_2.fields.value = uVar2;
  (__return_storage_ptr__->fields).Challenge = iVar6;
  (__return_storage_ptr__->fields).ShouldPlayTutorial = bVar7;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x1d = uVar8;
  (__return_storage_ptr__->fields).TutorialStepIndex = iVar3;
  *(undefined4 *)&(__return_storage_ptr__->fields).field_0x24 = uVar9;
  return __return_storage_ptr__;
}


// RVA 0x5c96e0


void RuntimeDataManager__GenerateNewRunSeed(RuntimeDataManager_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  RuntimeDataManager_StaticFields *pRVar3;
  SeededRandom_Seed_o *pSVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pSVar4 = SeededRandom_Seed__GenerateRandomSeed();
  pRVar3 = RuntimeDataManager_TypeInfo->static_fields;
  (pRVar3->_runData).fields._intendedRunSeed = pSVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)pRVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pRVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x5c9de0


void RuntimeDataManager__SetRunSeed
               (RuntimeDataManager_o *__this,System_String_o *seed,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  RuntimeDataManager_StaticFields *pRVar3;
  SeededRandom_Seed_o *pSVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pSVar4 = SeededRandom_Seed__GenerateFromString(seed);
  pRVar3 = RuntimeDataManager_TypeInfo->static_fields;
  (pRVar3->_runData).fields._intendedRunSeed = pSVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)pRVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pRVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x5c9b50


void RuntimeDataManager__SetRegularRunDifficulty
               (RuntimeDataManager_o *__this,int32_t difficulty,MethodInfo *method)

{
  RuntimeDataManager_StaticFields *pRVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  GameFlow_RunData_o GStack_38;
  
  pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
  GStack_38.fields._intendedRunSeed = (SeededRandom_Seed_o *)0x0;
  GStack_38.fields.Genetic_1 = 0;
  GStack_38.fields.Genetic_2.fields.hasValue = false;
  GStack_38.fields.Genetic_2.fields._1_3_ = 0;
  GStack_38.fields.TutorialStepIndex = 0;
  GStack_38.fields._36_4_ = 0;
  GStack_38.fields.Genetic_2.fields.value = 0;
  GStack_38.fields.Difficulty = 0;
  GStack_38.fields.Challenge = 0;
  GStack_38.fields.ShouldPlayTutorial = false;
  GStack_38.fields._29_3_ = 0;
  GameFlow_RunData___ctor
            (&GStack_38,(pRVar1->_runData).fields._intendedRunSeed,
             (pRVar1->_runData).fields.Genetic_1,
             (System_Nullable_EGenetic__o)(pRVar1->_runData).fields.Genetic_2.fields,difficulty,0,
             (pRVar1->_runData).fields.ShouldPlayTutorial,
             (pRVar1->_runData).fields.TutorialStepIndex);
  uVar3 = GStack_38.fields._24_8_;
  uVar2 = GStack_38.fields._8_8_;
  pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
  *(undefined4 *)&(pRVar1->_runData).fields._intendedRunSeed =
       GStack_38.fields._intendedRunSeed._0_4_;
  *(undefined4 *)((longlong)&(pRVar1->_runData).fields._intendedRunSeed + 4) =
       GStack_38.fields._intendedRunSeed._4_4_;
  (pRVar1->_runData).fields.Genetic_1 = GStack_38.fields.Genetic_1;
  (pRVar1->_runData).fields.Genetic_2.fields.hasValue = GStack_38.fields.Genetic_2.fields.hasValue;
  *(undefined3 *)&(pRVar1->_runData).fields.Genetic_2.fields.field_0x1 =
       GStack_38.fields.Genetic_2.fields._1_3_;
  (pRVar1->_runData).fields.Genetic_2.fields.value = GStack_38.fields.Genetic_2.fields.value;
  (pRVar1->_runData).fields.Difficulty = GStack_38.fields.Difficulty;
  (pRVar1->_runData).fields.Challenge = GStack_38.fields.Challenge;
  (pRVar1->_runData).fields.ShouldPlayTutorial = GStack_38.fields.ShouldPlayTutorial;
  *(undefined3 *)&(pRVar1->_runData).fields.field_0x1d = GStack_38.fields._29_3_;
  (pRVar1->_runData).fields.TutorialStepIndex = GStack_38.fields.TutorialStepIndex;
  *(undefined4 *)&(pRVar1->_runData).fields.field_0x24 = GStack_38.fields._36_4_;
  GStack_38.fields._8_8_ = uVar2;
  GStack_38.fields._24_8_ = uVar3;
  func_0x00018044ee10(RuntimeDataManager_TypeInfo->static_fields,0);
  return;
}


// RVA 0x5c9d80


void RuntimeDataManager__SetRunGenetics
               (RuntimeDataManager_o *__this,int32_t initialGenetic,
               System_Nullable_EGenetic__o secondGenetic,MethodInfo *method)

{
  (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Genetic_1 = initialGenetic;
  (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Genetic_2.fields =
       secondGenetic.fields;
  return;
}


// RVA 0x5c9c20


void RuntimeDataManager__SetRunChallenge
               (RuntimeDataManager_o *__this,int32_t challenge,MethodInfo *method)

{
  RuntimeDataManager_StaticFields *pRVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint32_t difficulty;
  longlong lVar5;
  System_Nullable_EDifficulty__Fields SStackX_20;
  GameFlow_RunData_o GStack_38;
  
  SStackX_20.hasValue = false;
  SStackX_20._1_3_ = 0;
  SStackX_20.value = 0;
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar5 + 0xb8) !=
      (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
    SStackX_20 = (System_Nullable_EDifficulty__Fields)
                 Unlockables_Challenges_ChallengeRuntimeManager__GetPressureLevelDifficultyAssociatedWithChallenge
                           ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                            **(undefined8 **)(lVar5 + 0xb8),challenge);
    difficulty = System_Nullable<EventToken>__get_Value
                           ((System_Nullable_uint__o)&SStackX_20,
                            _Method_System_Nullable<EDifficulty>_get_Value__);
    pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
    GStack_38.fields.TutorialStepIndex = 0;
    GStack_38.fields._36_4_ = 0;
    GStack_38.fields._intendedRunSeed = (SeededRandom_Seed_o *)0x0;
    GStack_38.fields.Genetic_1 = 0;
    GStack_38.fields.Genetic_2.fields.hasValue = false;
    GStack_38.fields.Genetic_2.fields._1_3_ = 0;
    GStack_38.fields.Genetic_2.fields.value = 0;
    GStack_38.fields.Difficulty = 0;
    GStack_38.fields.Challenge = 0;
    GStack_38.fields.ShouldPlayTutorial = false;
    GStack_38.fields._29_3_ = 0;
    GameFlow_RunData___ctor
              (&GStack_38,(pRVar1->_runData).fields._intendedRunSeed,
               (pRVar1->_runData).fields.Genetic_1,
               (System_Nullable_EGenetic__o)(pRVar1->_runData).fields.Genetic_2.fields,difficulty,
               challenge,false,(pRVar1->_runData).fields.TutorialStepIndex);
    uVar4 = GStack_38.fields._24_8_;
    uVar3 = GStack_38.fields._8_8_;
    pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
    *(undefined4 *)&(pRVar1->_runData).fields._intendedRunSeed =
         GStack_38.fields._intendedRunSeed._0_4_;
    *(undefined4 *)((longlong)&(pRVar1->_runData).fields._intendedRunSeed + 4) =
         GStack_38.fields._intendedRunSeed._4_4_;
    (pRVar1->_runData).fields.Genetic_1 = GStack_38.fields.Genetic_1;
    (pRVar1->_runData).fields.Genetic_2.fields.hasValue = GStack_38.fields.Genetic_2.fields.hasValue
    ;
    *(undefined3 *)&(pRVar1->_runData).fields.Genetic_2.fields.field_0x1 =
         GStack_38.fields.Genetic_2.fields._1_3_;
    (pRVar1->_runData).fields.Genetic_2.fields.value = GStack_38.fields.Genetic_2.fields.value;
    (pRVar1->_runData).fields.Difficulty = GStack_38.fields.Difficulty;
    (pRVar1->_runData).fields.Challenge = GStack_38.fields.Challenge;
    (pRVar1->_runData).fields.ShouldPlayTutorial = GStack_38.fields.ShouldPlayTutorial;
    *(undefined3 *)&(pRVar1->_runData).fields.field_0x1d = GStack_38.fields._29_3_;
    (pRVar1->_runData).fields.TutorialStepIndex = GStack_38.fields.TutorialStepIndex;
    *(undefined4 *)&(pRVar1->_runData).fields.field_0x24 = GStack_38.fields._36_4_;
    GStack_38.fields._8_8_ = uVar3;
    GStack_38.fields._24_8_ = uVar4;
    func_0x00018044ee10(RuntimeDataManager_TypeInfo->static_fields,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c9a70


void RuntimeDataManager__SetPlayTutorialInRun
               (RuntimeDataManager_o *__this,bool shouldPlayTutorial,int32_t index,
               MethodInfo *method)

{
  RuntimeDataManager_StaticFields *pRVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  GameFlow_RunData_o GStack_38;
  
  pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
  GStack_38.fields._intendedRunSeed = (SeededRandom_Seed_o *)0x0;
  GStack_38.fields.Genetic_1 = 0;
  GStack_38.fields.Genetic_2.fields.hasValue = false;
  GStack_38.fields.Genetic_2.fields._1_3_ = 0;
  GStack_38.fields.TutorialStepIndex = 0;
  GStack_38.fields._36_4_ = 0;
  GStack_38.fields.Genetic_2.fields.value = 0;
  GStack_38.fields.Difficulty = 0;
  GStack_38.fields.Challenge = 0;
  GStack_38.fields.ShouldPlayTutorial = false;
  GStack_38.fields._29_3_ = 0;
  GameFlow_RunData___ctor
            (&GStack_38,(pRVar1->_runData).fields._intendedRunSeed,
             (pRVar1->_runData).fields.Genetic_1,
             (System_Nullable_EGenetic__o)(pRVar1->_runData).fields.Genetic_2.fields,
             (pRVar1->_runData).fields.Difficulty,(pRVar1->_runData).fields.Challenge,
             shouldPlayTutorial,index);
  uVar3 = GStack_38.fields._24_8_;
  uVar2 = GStack_38.fields._8_8_;
  pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
  *(undefined4 *)&(pRVar1->_runData).fields._intendedRunSeed =
       GStack_38.fields._intendedRunSeed._0_4_;
  *(undefined4 *)((longlong)&(pRVar1->_runData).fields._intendedRunSeed + 4) =
       GStack_38.fields._intendedRunSeed._4_4_;
  (pRVar1->_runData).fields.Genetic_1 = GStack_38.fields.Genetic_1;
  (pRVar1->_runData).fields.Genetic_2.fields.hasValue = GStack_38.fields.Genetic_2.fields.hasValue;
  *(undefined3 *)&(pRVar1->_runData).fields.Genetic_2.fields.field_0x1 =
       GStack_38.fields.Genetic_2.fields._1_3_;
  (pRVar1->_runData).fields.Genetic_2.fields.value = GStack_38.fields.Genetic_2.fields.value;
  (pRVar1->_runData).fields.Difficulty = GStack_38.fields.Difficulty;
  (pRVar1->_runData).fields.Challenge = GStack_38.fields.Challenge;
  (pRVar1->_runData).fields.ShouldPlayTutorial = GStack_38.fields.ShouldPlayTutorial;
  *(undefined3 *)&(pRVar1->_runData).fields.field_0x1d = GStack_38.fields._29_3_;
  (pRVar1->_runData).fields.TutorialStepIndex = GStack_38.fields.TutorialStepIndex;
  *(undefined4 *)&(pRVar1->_runData).fields.field_0x24 = GStack_38.fields._36_4_;
  GStack_38.fields._8_8_ = uVar2;
  GStack_38.fields._24_8_ = uVar3;
  func_0x00018044ee10(RuntimeDataManager_TypeInfo->static_fields,0);
  return;
}


// RVA 0x5ca3e0


int32_t RuntimeDataManager__get_TotalRunsAttempted(RuntimeDataManager_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  SaveSystem_SaveManager_o *pSVar4;
  
  pSVar4 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar4 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar1 = (pSVar4->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    return (pSVar1->fields).NumTotalRuns;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x5c9390


void RuntimeDataManager__ContinueAwake(RuntimeDataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Int32_array *pSVar2;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  SaveSystem_SaveManager_o *pSVar9;
  longlong lVar10;
  undefined8 uVar11;
  System_InvalidOperationException_o *__this_01;
  System_String_o *message;
  uint uVar12;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar13;
  uint uVar14;
  MethodInfo *in_R8;
  int iVar15;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<RuntimeDataManager>_ContinueAwake__,in_R8);
  General_FpsManager__RefreshFPS();
  pSVar9 = SaveSystem_SaveManager__get_Instance();
  if (pSVar9 == (SaveSystem_SaveManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  __this_00 = (System_Collections_Generic_HashSet_object__o *)(pSVar9->fields)._saveDataListeners;
  if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar5 = *(longlong *)
           (*(longlong *)
             (*(longlong *)(_Method_System_Collections_Generic_HashSet<ISaveDataUser>_Add__ + 0x20)
             + 0xc0) + 0xa8);
  if ((__this_00->fields)._buckets == (System_Int32_array *)0x0) {
    FUN_180201ca0(__this_00,0,
                  *(undefined8 *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
  }
  iVar8 = FUN_1802020b0(__this_00,__this);
  pSVar2 = (__this_00->fields)._buckets;
  if (pSVar2 != (System_Int32_array *)0x0) {
    uVar12 = iVar8 % (int)pSVar2->max_length;
    if (uVar12 < (uint)pSVar2->max_length) {
      uVar14 = pSVar2->m_Items[(int)uVar12] - 1;
      pSVar13 = (__this_00->fields)._slots;
      if (-1 < (int)uVar14) {
        if (pSVar13 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181c0c85b;
        iVar15 = 0;
        do {
          if ((uint)pSVar13->max_length <= uVar14) goto LAB_181c0c855;
          if (pSVar13->m_Items[uVar14].fields.hashCode == iVar8) {
            pSVar3 = (__this_00->fields)._comparer;
            if (pSVar3 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
            goto LAB_181c0c85b;
            pIVar4 = pSVar13->m_Items[uVar14].fields.value;
            lVar10 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20);
            if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
              lVar10 = FUN_18044d630(lVar10);
            }
            cVar7 = FUN_180004330(0,lVar10,pSVar3,pIVar4,__this);
            if (cVar7 != '\0') {
              return;
            }
          }
          if ((int)pSVar13->max_length <= iVar15) {
            uVar11 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
            __this_01 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar11);
            message = (System_String_o *)
                      func_0x00018044faf0(&
                                          Str_Operations_that_change_non_concurrent_collections_must_have_
                                         );
            System_InvalidOperationException___ctor(__this_01,message);
            FUN_18044fd80(__this_01,lVar5);
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          if ((uint)pSVar13->max_length <= uVar14) goto LAB_181c0c855;
          iVar15 = iVar15 + 1;
          uVar14 = pSVar13->m_Items[uVar14].fields.next;
        } while (-1 < (int)uVar14);
      }
      if (pSVar13 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181c0c85b;
      if ((__this_00->fields)._freeList < 0) {
        if ((__this_00->fields)._lastIndex == (int)pSVar13->max_length) {
          System_Collections_Generic_HashSet<object>__IncreaseCapacity
                    (__this_00,
                     *(MethodInfo_1C14FB0 **)
                      (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x1a8));
          pSVar2 = (__this_00->fields)._buckets;
          if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181c0c85b;
          pSVar13 = (__this_00->fields)._slots;
          uVar12 = iVar8 % (int)pSVar2->max_length;
        }
        uVar14 = (__this_00->fields)._lastIndex;
        piVar1 = &(__this_00->fields)._lastIndex;
        *piVar1 = *piVar1 + 1;
        if (pSVar13 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181c0c85b;
      }
      else {
        uVar14 = (__this_00->fields)._freeList;
        if ((uint)pSVar13->max_length <= uVar14) goto LAB_181c0c855;
        (__this_00->fields)._freeList = pSVar13->m_Items[(int)uVar14].fields.next;
      }
      if (((uVar14 < (uint)pSVar13->max_length) &&
          (pSVar13->m_Items[(int)uVar14].fields.hashCode = iVar8, uVar14 < (uint)pSVar13->max_length
          )) && (pSVar13->m_Items[(int)uVar14].fields.value = (Il2CppObject *)__this,
                uVar14 < (uint)pSVar13->max_length)) {
        func_0x00018044ee10(&pSVar13->m_Items[(int)uVar14].fields.value,__this);
        pSVar2 = (__this_00->fields)._buckets;
        if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181c0c85b;
        if ((uVar12 < (uint)pSVar2->max_length) && (uVar14 < (uint)pSVar13->max_length)) {
          pSVar13->m_Items[(int)uVar14].fields.next = pSVar2->m_Items[(int)uVar12] + -1;
          pSVar2 = (__this_00->fields)._buckets;
          if (pSVar2 == (System_Int32_array *)0x0) goto LAB_181c0c85b;
          if (uVar12 < (uint)pSVar2->max_length) {
            pSVar2->m_Items[(int)uVar12] = uVar14 + 1;
            piVar1 = &(__this_00->fields)._count;
            *piVar1 = *piVar1 + 1;
            piVar1 = &(__this_00->fields)._version;
            *piVar1 = *piVar1 + 1;
            return;
          }
        }
      }
    }
LAB_181c0c855:
    /*IndexOutOfRange*/ THROW();
    return;
  }
LAB_181c0c85b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c9f10


void RuntimeDataManager__Start(RuntimeDataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  TriggerWhenReadyEvent_o *pTVar3;
  System_Collections_Generic_List_Action__o *__this_00;
  System_Action_array *pSVar4;
  longlong lVar5;
  code *pcVar6;
  char cVar7;
  System_String_o *pSVar8;
  System_Action_o *item;
  Helpers_CoroutineRunner_o *obj;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_01;
  System_NullReferenceException_o *__this_02;
  undefined8 uVar9;
  System_ArgumentException_o *__this_03;
  MethodInfo *method_00;
  
  pSVar8 = UnityEngine_Application__get_version();
  pSVar8 = System_String__Concat(_Str_ApplicationVersion__,pSVar8);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar8);
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(ODD_Localization_Localization_TypeInfo);
  }
  pTVar3 = ODD_Localization_Localization_TypeInfo->static_fields->TriggerWhenLocalisationReady;
  item = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  method_00 = _Method_RuntimeDataManager_OnLocalisationReady__;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar3 != (TriggerWhenReadyEvent_o *)0x0) {
    lVar5 = _Method_System_Collections_Generic_List<Action>_Add__;
    if ((pTVar3->fields).super._IsReady_k__BackingField == false) {
      __this_00 = (pTVar3->fields)._callbacks;
      if (__this_00 != (System_Collections_Generic_List_Action__o *)0x0) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar4 = (__this_00->fields)._items;
        if (pSVar4 != (System_Action_array *)0x0) {
          uVar2 = (__this_00->fields)._size;
          method_00 = (MethodInfo *)(longlong)(int)uVar2;
          if (uVar2 < (uint)pSVar4->max_length) {
            (__this_00->fields)._size = uVar2 + 1;
            if ((uint)pSVar4->max_length <= uVar2) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pSVar4->m_Items[(longlong)method_00] = item;
            func_0x00018044ee10(pSVar4->m_Items + (longlong)&method_00->methodPointer);
          }
          else {
            method_00 = *(MethodInfo **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70);
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)item,
                       (MethodInfo_E9F6C0 *)method_00);
          }
          goto code_r0x0001805ca0ba;
        }
      }
    }
    else if (item != (System_Action_o *)0x0) {
      (*(code *)(item->fields).super.super.invoke_impl)((item->fields).super.super.method_code);
code_r0x0001805ca0ba:
      pTVar3 = ODD_Localization_Localization_TypeInfo->static_fields->TriggerWhenLocalisationReady;
      if (pTVar3 != (TriggerWhenReadyEvent_o *)0x0) {
        if ((pTVar3->fields).super._IsReady_k__BackingField != false) {
          return;
        }
        obj = Helpers_CoroutineRunner__get_Instance();
        __this_01 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                    func_0x00018044fd60(
                                       ODD_Localization_Localization_<DoInitializeLocalization>d__22_TypeInfo
                                       );
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  (__this_01,(System_Type_o *)0x0,method_00);
        *(undefined4 *)&__this_01[1].klass = 0;
        if (obj != (Helpers_CoroutineRunner_o *)0x0) {
          if (__this_01 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
            uVar9 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
            __this_02 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar9);
            pSVar8 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
            System_NullReferenceException___ctor(__this_02,pSVar8);
            uVar9 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
            FUN_18044fd80(__this_02,uVar9);
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          if (DAT_184bf31d5 == '\0') {
            il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Object>__)
            ;
            il2cpp_init_metadata();
            DAT_184bf31d5 = '\x01';
          }
          if (obj != (Helpers_CoroutineRunner_o *)0x0) {
            lVar5 = (obj->fields).super.super.super.super.m_CachedPtr;
            if (lVar5 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                        ((Il2CppObject *)obj,_Str_obj);
            }
            if (_DAT_184bf3238 == (code *)0x0) {
              _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
            }
            cVar7 = (*_DAT_184bf3238)(lVar5);
            if (cVar7 != '\0') {
              if (DAT_184bf31d7 == '\0') {
                il2cpp_init_metadata(&
                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                             );
                DAT_184bf31d7 = '\x01';
              }
              lVar5 = (obj->fields).super.super.super.super.m_CachedPtr;
              if (lVar5 == 0) {
                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                          ((Il2CppObject *)obj);
              }
              if (_DAT_184bf3248 == (code *)0x0) {
                _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
              }
                                                      (*_DAT_184bf3248)(lVar5,__this_01);
              return;
            }
            uVar9 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
            __this_03 = (System_ArgumentException_o *)func_0x00018044fd60(uVar9);
            pSVar8 = (System_String_o *)
                     func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
            System_ArgumentException___ctor(__this_03,pSVar8);
            uVar9 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
            FUN_18044fd80(__this_03,uVar9);
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                    ((Il2CppObject *)0x0,_Str_obj);
          /*NullRef*/ THROW();
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c9420


void RuntimeDataManager__ContinueOnDestroy(RuntimeDataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  SaveSystem_SaveManager_o *__this_00;
  Il2CppObject *pIVar5;
  
  __this_00 = SaveSystem_SaveManager__get_Instance();
  if (__this_00 != (SaveSystem_SaveManager_o *)0x0) {
    SaveSystem_SaveManager__UnregisterSaveDataUser
              (__this_00,(SaveSystem_ISaveDataUser_o *)__this);
    pHVar2 = this->_platformSupportEventBinder;
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      if (DAT_184bdf181 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                     );
        DAT_184bdf181 = '\x01';
      }
      pSVar3 = (pHVar2->fields).m_Listeners;
      if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
        index = (pSVar3->fields)._size;
        while (index = index + -1, -1 < index) {
          pSVar3 = (pHVar2->fields).m_Listeners;
          if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0)
             || (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar3,index,
                                     _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                                    ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
          (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
        }
        pSVar3 = (pHVar2->fields).m_Listeners;
        if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
          length = (pSVar3->fields)._size;
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar3->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0
                               );
          }
          return;
        }
      }
LAB_1807d9f9c:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c97a0


void RuntimeDataManager__OnLocalisationReady(RuntimeDataManager_o *__this,MethodInfo *method)

{
  ushort uVar1;
  void *pvVar2;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar3;
  ushort uVar4;
  int32_t iVar5;
  undefined8 *puVar6;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *pUVar7;
  longlong lVar8;
  Il2CppClass *pIVar9;
  Il2CppObject *pIVar10;
  System_String_o *message;
  undefined8 unaff_RBX;
  int32_t aiStackX_18 [4];
  
  UnityEngine_Debug__Log(_Str__RuntimeDataManager__OnLocalisationReady);
  ODD_Localization_Localization__RefreshLocale();
  __this_00 = this->_platformSupportEventBinder;
  if (*(int *)&(PlatformSupport_PlatformSupportController_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(PlatformSupport_PlatformSupportController_TypeInfo);
  }
  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           PlatformSupport_PlatformSupportController_TypeInfo->static_fields->
           InitializationStatusChanged;
  pUVar7 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
           func_0x00018044fd60(System_Action<EInitializationStatus>_TypeInfo);
  System_Action<int>___ctor
            (pUVar7,(Il2CppObject *)__this,_Method_RuntimeDataManager_OnPlatformSupportReady__);
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (__this_00,source,(System_Action_T0__T1__T2__T3__o *)pUVar7,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<EInitializationStatus>__);
    lVar8 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    pIVar10 = (Il2CppObject *)**(undefined8 **)(lVar8 + 0xb8);
    if (pIVar10 != (Il2CppObject *)0x0) {
      if (cRam0000000184bdf11f == '\0') {
        il2cpp_init_metadata(&System_Action<EInitializationStatus>_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        il2cpp_init_metadata(&PlatformSupport_EInitializationStatus_TypeInfo);
        il2cpp_init_metadata(&PlatformSupport_IPlatformSupportSink_TypeInfo);
        il2cpp_init_metadata(&Method_PlatformSupport_PlatformSupportController_MarkPlatformStatusChanged__)
        ;
        il2cpp_init_metadata(&PlatformSupport_PlatformSupportController_TypeInfo);
        il2cpp_init_metadata(&SteamManager_TypeInfo);
        il2cpp_init_metadata(&Str__PlatformSupportController__Preparing_Platform_support);
        il2cpp_init_metadata(&Str___0____1____called_while_in_state__2_);
        il2cpp_init_metadata(&Str_AllowInitialization);
        il2cpp_init_metadata(&Str_PlatformSupportController);
        cRam0000000184bdf11f = '\x01';
      }
      iVar5 = PlatformSupport_PlatformSupportController__get_InitializationStatus()
      ;
      if (iVar5 != 0) {
        aiStackX_18[0] =
             PlatformSupport_PlatformSupportController__get_InitializationStatus();
        pIVar10 = (Il2CppObject *)
                  func_0x00018044ede0(PlatformSupport_EInitializationStatus_TypeInfo,aiStackX_18);
        message = System_String__Format
                            (_Str___0____1____called_while_in_state__2_,
                             _Str_PlatformSupportController,_Str_AllowInitialization,pIVar10);
        UnityEngine_Debug__LogError((Il2CppObject *)message);
        return;
      }
      UnityEngine_Debug__Log
                (_Str__PlatformSupportController__Preparing_Platform_support);
      pUVar7 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
               func_0x00018044fd60(System_Action<EInitializationStatus>_TypeInfo);
      System_Action<int>___ctor
                (pUVar7,pIVar10,
                 _Method_PlatformSupport_PlatformSupportController_MarkPlatformStatusChanged__);
      pIVar9 = (Il2CppClass *)func_0x00018044fd60(SteamManager_TypeInfo);
      SteamManager___ctor((SteamManager_o *)pIVar9,(System_Action_EInitializationStatus__o *)pUVar7);
      pIVar10[8].klass = pIVar9;
      func_0x00018044ee10(pIVar10 + 8,pIVar9);
      pIVar9 = pIVar10[8].klass;
      if (pIVar9 != (Il2CppClass *)0x0) {
        pvVar2 = (pIVar9->_1).image;
        uVar4 = 0;
        uVar1 = *(ushort *)((longlong)pvVar2 + 0x12e);
        if (uVar1 != 0) {
          do {
            if (*(PlatformSupport_IPlatformSupportSink_c **)
                 (*(longlong *)((longlong)pvVar2 + 0xb0) + (ulonglong)uVar4 * 0x10) ==
                PlatformSupport_IPlatformSupportSink_TypeInfo) {
              puVar6 = (undefined8 *)
                       ((longlong)
                        (*(int *)(*(longlong *)((longlong)pvVar2 + 0xb0) + 8 +
                                 (ulonglong)uVar4 * 0x10) + 3) * 0x10 + 0x138 + (longlong)pvVar2);
                                                      (*(code *)*puVar6)(pIVar9,puVar6[1]);
              return;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar1);
        }
        puVar6 = (undefined8 *)
                 FUN_18044cf50(pIVar9,PlatformSupport_IPlatformSupportSink_TypeInfo,3,uVar1,
                               unaff_RBX);
                                                (*(code *)*puVar6)(pIVar9,puVar6[1]);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c9940


void RuntimeDataManager__OnPlatformSupportReady
               (RuntimeDataManager_o *__this,int32_t status,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *__this_01;
  code *pcVar1;
  SaveSystem_SaveManager_o *pSVar2;
  System_Action_T__o *callback;
  
  if ((status != 0) && (status != 1)) {
    __this_00 = this->_platformSupportEventBinder;
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(__this_00);
      pSVar2 = SaveSystem_SaveManager__get_Instance();
      if (pSVar2 != (SaveSystem_SaveManager_o *)0x0) {
        SaveSystem_SaveManager__LoadCurrentSaveDataFile(pSVar2);
        pSVar2 = SaveSystem_SaveManager__get_Instance();
        if (pSVar2 != (SaveSystem_SaveManager_o *)0x0) {
          __this_01 = (pSVar2->fields).OnLoadedSaveData;
          callback = (System_Action_T__o *)
                     func_0x00018044fd60(System_Action<CoreSaveDataSnapshot>_TypeInfo);
          System_Action<object>___ctor();
          if (__this_01 != (TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *)0x0) {
            TriggerWhenReadyEvent<object>__TriggerWhenReady
                      ((TriggerWhenReadyEvent_T__o *)__this_01,callback,
                       _Method_TriggerWhenReadyEvent<CoreSaveDataSnapshot>_TriggerWhenReady__);
            return;
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x5c9e50


void RuntimeDataManager__StartLoadingSaveData(RuntimeDataManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *pTVar5;
  System_Collections_Generic_List_Action_T___o *pSVar6;
  System_Action_T__array *pSVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  SaveSystem_SaveManager_o *pSVar11;
  System_Action_T__o *pSVar12;
  System_Action_T__o **ppSVar13;
  uint uVar14;
  undefined8 unaff_RDI;
  ulonglong uVar15;
  longlong lVar16;
  bool bVar17;
  
  pSVar11 = SaveSystem_SaveManager__get_Instance();
  if (pSVar11 == (SaveSystem_SaveManager_o *)0x0) {
code_r0x0001805c9f07:
    /*NullRef*/ THROW();
    return;
  }
  SaveSystem_SaveManager__LoadCurrentSaveDataFile(pSVar11);
  pSVar11 = SaveSystem_SaveManager__get_Instance();
  if (pSVar11 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x0001805c9f07;
  pTVar5 = (pSVar11->fields).OnLoadedSaveData;
  pSVar12 = (System_Action_T__o *)func_0x00018044fd60(System_Action<CoreSaveDataSnapshot>_TypeInfo);
  System_Action<object>___ctor();
  if (pTVar5 == (TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *)0x0) goto code_r0x0001805c9f07;
  if (pTVar5 == (TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *)0x0) {
code_r0x000181401a94:
    /*NullRef*/ THROW();
    return;
  }
  if ((pTVar5->fields).super._IsReady_k__BackingField != false) {
    if (pSVar12 != (System_Action_T__o *)0x0) {
                                              (**(code **)((longlong)&(pSVar12->fields).super.super + 8))
                (*(intptr_t *)((longlong)&(pSVar12->fields).super.super + 0x30),
                 (pTVar5->fields)._data,
                 *(intptr_t *)((longlong)&(pSVar12->fields).super.super + 0x18));
      return;
    }
    goto code_r0x000181401a94;
  }
  pSVar6 = (pTVar5->fields)._callbacksWithData;
  if (pSVar6 == (System_Collections_Generic_List_Action_T___o *)0x0) goto code_r0x000181401a94;
  pSVar7 = (pSVar6->fields)._items;
  lVar16 = *(longlong *)
            (*(longlong *)
              (*(longlong *)
                (_Method_TriggerWhenReadyEvent<CoreSaveDataSnapshot>_TriggerWhenReady__ + 0x20) +
              0xc0) + 0x28);
  piVar1 = &(pSVar6->fields)._version;
  *piVar1 = *piVar1 + 1;
  if (pSVar7 == (System_Action_T__array *)0x0) goto code_r0x000181401a94;
  uVar3 = (pSVar6->fields)._size;
  if (uVar3 < (uint)pSVar7->max_length) {
    (pSVar6->fields)._size = uVar3 + 1;
    if ((uint)pSVar7->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar7->m_Items[(int)uVar3] = pSVar12;
    ppSVar13 = pSVar7->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x70);
  pSVar7 = (pSVar6->fields)._items;
  if (pSVar7 == (System_Action_T__array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar6->fields)._size;
  uVar14 = uVar3 + 1;
  if ((int)pSVar7->max_length < (int)uVar14) {
    if (pSVar7->max_length == 0) {
      lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x78);
      uVar9 = 4;
LAB_180e9f72f:
      uVar10 = uVar9;
    }
    else {
      uVar9 = (int)pSVar7->max_length * 2;
      uVar10 = 0x7fefffff;
      lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x78);
      if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar14 <= (int)uVar10) {
      uVar14 = uVar10;
    }
    func_0x0001800324b0(pSVar6,uVar14,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0xf0),
                        lVar16,unaff_RDI);
  }
  pSVar7 = (pSVar6->fields)._items;
  (pSVar6->fields)._size = uVar3 + 1;
  if (pSVar7 == (System_Action_T__array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar7->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar7->m_Items[(int)uVar3] = pSVar12;
  ppSVar13 = pSVar7->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar15 = (ulonglong)((uint)((ulonglong)ppSVar13 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar15 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar15 * 8 + 0x184c42760);
      LOCK();
      bVar17 = uVar4 == *puVar2;
      if (bVar17) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar13 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar17);
  }
  return;
}


// RVA 0x5c9a30


void RuntimeDataManager__OnSaveDataInitiallyLoaded
               (RuntimeDataManager_o *__this,SaveSystem_CoreSaveDataSnapshot_o *saveData,
               MethodInfo *method)

{
  Helpers_Events_Event_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar5;
  System_String_o *pSVar6;
  System_Exception_o *__this_01;
  undefined8 uVar7;
  System_ArgumentException_o *__this_02;
  
  pSVar6 = _Str_Assets_Scenes_SplashScreen_unity;
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    uVar7 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar7);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_01,pSVar6);
    uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_01,uVar7);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = System_String__IsNullOrWhiteSpace(pSVar6);
  if (!bVar2) {
    iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                      (pSVar6);
    if (iVar3 < 0) {
      pSVar4 = System_String__Concat(pSVar6,_Str__unity);
      iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                        (pSVar4);
      if (iVar3 < 0) {
        pSVar4 = System_String__Concat(_Str_Assets_,pSVar6);
        iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                          (pSVar4);
        if (iVar3 < 0) {
          pSVar4 = System_String__Concat(_Str_Assets_,pSVar6,_Str__unity);
          iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                            (pSVar4);
          if (iVar3 < 0) goto code_r0x0001807fd93b;
        }
      }
    }
    UnityEngine_Application__set_runInBackground(true);
    GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField = true;
    __this_00 = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
    if (__this_00 != (Helpers_Events_Event_o *)0x0) {
      Helpers_Events_Event__Invoke(__this_00);
    }
    pUVar5 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(pUVar5);
    pUVar5 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(pUVar5);
    (GameFlow_GameFlowController_TypeInfo->static_fields->_loadingScreenScene).fields.m_Handle = 0;
    GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady = pSVar6;
    func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady
                        ,pSVar6);
    pSVar6 = System_String__Concat
                       (_Str__GameFlowController__Transitioning_to_,pSVar6);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
    pSVar6 = _Str_Assets_Scenes_LoadingScreen_unity;
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (pSVar6,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
    return;
  }
code_r0x0001807fd93b:
  pSVar4 = (System_String_o *)
           func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
  pSVar6 = System_String__Concat(pSVar4,pSVar6);
  uVar7 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar7);
  System_ArgumentException___ctor(__this_02,pSVar6);
  uVar7 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
  FUN_18044fd80(__this_02,uVar7);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x5c9750


System_Collections_IEnumerator_o *
RuntimeDataManager__LoadFromSaveData
          (RuntimeDataManager_o *__this,SaveSystem_CoreSaveDataSnapshot_o *saveData,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(RuntimeDataManager_<LoadFromSaveData>d__32_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  return __this_00;
}


// RVA 0x5ca0e0


void RuntimeDataManager___ctor(RuntimeDataManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_platformSupportEventBinder = __this_00;
  func_0x00018044ee10(&this->_platformSupportEventBinder,__this_00);
  return;
}


