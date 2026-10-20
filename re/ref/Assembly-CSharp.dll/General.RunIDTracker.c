// RVA 0x7e4130


int32_t General_RunIDTracker__get_RunIDLifetime(MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  SaveSystem_SaveManager_o *pSVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if (**(longlong **)(lVar5 + 0xb8) != 0) {
    pSVar4 = SaveSystem_SaveManager__get_Instance();
    if ((pSVar4 != (SaveSystem_SaveManager_o *)0x0) &&
       (pSVar1 = (pSVar4->fields)._CurrentCoreSaveData_k__BackingField,
       pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
      return (pSVar1->fields).NumTotalRuns;
    }
    /*NullRef*/ THROW();
    return iVar3;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x7e41b0


int32_t General_RunIDTracker__get_RunIDSession(MethodInfo *method)

{
  if (*(int *)&(General_RunIDTracker_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(General_RunIDTracker_TypeInfo);
  }
  return General_RunIDTracker_TypeInfo->static_fields->_RunIDSession_k__BackingField;
}


// RVA 0x7e4270


void General_RunIDTracker__set_RunIDSession(int32_t value,MethodInfo *method)

{
  if (*(int *)&(General_RunIDTracker_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(General_RunIDTracker_TypeInfo);
  }
  General_RunIDTracker_TypeInfo->static_fields->_RunIDSession_k__BackingField = value;
  return;
}


// RVA 0x7e40e0


SaveSystem_CoreSaveDataSnapshot_o *
General_RunIDTracker__get_CoreSaveDataSnapshotAtStartOfRun(MethodInfo *method)

{
  if (*(int *)&(General_RunIDTracker_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(General_RunIDTracker_TypeInfo);
  }
  return General_RunIDTracker_TypeInfo->static_fields->
         _CoreSaveDataSnapshotAtStartOfRun_k__BackingField;
}


// RVA 0x7e4200


void General_RunIDTracker__set_CoreSaveDataSnapshotAtStartOfRun
               (SaveSystem_CoreSaveDataSnapshot_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  SaveSystem_CoreSaveDataSnapshot_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(General_RunIDTracker_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(General_RunIDTracker_TypeInfo);
  }
  General_RunIDTracker_TypeInfo->static_fields->_CoreSaveDataSnapshotAtStartOfRun_k__BackingField =
       value;
  ppSVar3 = &General_RunIDTracker_TypeInfo->static_fields->
             _CoreSaveDataSnapshotAtStartOfRun_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7e2a50


void General_RunIDTracker__MarkNewRunStarted(MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t runIDSession;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar3;
  SeededRandom_Seed_o *pSVar4;
  RuntimeDataManager_StaticFields *pRVar5;
  World_MapGeneration_MapGenerator_o *__this;
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  code *pcVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  undefined3 uVar10;
  int32_t iVar11;
  int32_t difficulty;
  int32_t challenge;
  bool bVar12;
  SaveSystem_SaveManager_o *pSVar13;
  System_String_o *pSVar14;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar15;
  longlong lVar16;
  System_Object_array *args;
  Il2CppObject *pIVar17;
  undefined8 uVar18;
  bool bVar19;
  float seedHeatValue;
  float seedHumidityValue;
  bool abStackX_10 [8];
  int32_t aiStackX_18 [2];
  int32_t aiStackX_20 [2];
  int32_t iStack_84;
  int32_t iStack_80;
  int32_t iStack_7c;
  undefined8 uStack_78;
  GameFlow_RunData_o GStack_70;
  undefined4 uVar9;
  
  GStack_70.fields._intendedRunSeed = (SeededRandom_Seed_o *)0x0;
  GStack_70.fields.Genetic_1 = 0;
  GStack_70.fields.Genetic_2.fields.hasValue = false;
  GStack_70.fields.Genetic_2.fields._1_3_ = 0;
  GStack_70.fields.TutorialStepIndex = 0;
  GStack_70.fields._36_4_ = 0;
  GStack_70.fields.Genetic_2.fields.value = 0;
  GStack_70.fields.Difficulty = 0;
  GStack_70.fields.Challenge = 0;
  GStack_70.fields.ShouldPlayTutorial = false;
  GStack_70.fields._29_3_ = 0;
  iVar2 = General_RunIDTracker_TypeInfo->static_fields->_RunIDSession_k__BackingField;
  bVar19 = DAT_184bdf0d2 == '\0';
  General_RunIDTracker_TypeInfo->static_fields->_RunIDSession_k__BackingField = iVar2 + 1;
  if (bVar19) {
    il2cpp_init_metadata(&SaveSystem_SaveManager_TypeInfo);
    DAT_184bdf0d2 = '\x01';
  }
  if (SaveSystem_SaveManager_TypeInfo->static_fields->__instance == (SaveSystem_SaveManager_o *)0x0)
  {
    pSVar13 = (SaveSystem_SaveManager_o *)func_0x00018044fd60();
    SaveSystem_SaveManager___ctor(pSVar13);
    SaveSystem_SaveManager_TypeInfo->static_fields->__instance = pSVar13;
    func_0x00018044ee10(SaveSystem_SaveManager_TypeInfo->static_fields);
  }
  pSVar13 = SaveSystem_SaveManager_TypeInfo->static_fields->__instance;
  if ((pSVar13 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar15 = (pSVar13->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar15 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    piVar1 = &(pSVar15->fields).NumTotalRuns;
    *piVar1 = *piVar1 + 1;
    pSVar15 = (pSVar13->fields)._CurrentCoreSaveData_k__BackingField;
    if ((pSVar15 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
       (pSVar3 = (pSVar13->fields)._LastKnownCoreSavedData_k__BackingField,
       pSVar3 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
      (pSVar3->fields).NumTotalRuns = (pSVar15->fields).NumTotalRuns;
      if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge == 0) {
        pSVar15 = (pSVar13->fields)._LastKnownCoreSavedData_k__BackingField;
        if (pSVar15 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001807e333d;
        bVar19 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                           ((pSVar15->fields).PreviousPressureRunSeed);
        if (bVar19) {
          pSVar4 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields._intendedRunSeed;
          if (pSVar4 == (SeededRandom_Seed_o *)0x0) goto code_r0x0001807e333d;
          pSVar14 = (System_String_o *)
                    (*(pSVar4->klass->vtable)._3_ToString.methodPtr)
                              (pSVar4,(pSVar4->klass->vtable)._3_ToString.method);
          (pSVar15->fields).PreviousPressureRunSeed = pSVar14;
          func_0x00018044ee10(&(pSVar15->fields).PreviousPressureRunSeed);
        }
        (pSVar15->fields).SaveScumActive = true;
        pSVar15 = (pSVar13->fields)._CurrentCoreSaveData_k__BackingField;
        if (pSVar15 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001807e333d;
        bVar19 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                           ((pSVar15->fields).PreviousPressureRunSeed);
        if (bVar19) {
          pSVar4 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields._intendedRunSeed;
          if (pSVar4 == (SeededRandom_Seed_o *)0x0) goto code_r0x0001807e333d;
          pSVar14 = (System_String_o *)
                    (*(pSVar4->klass->vtable)._3_ToString.methodPtr)
                              (pSVar4,(pSVar4->klass->vtable)._3_ToString.method);
          (pSVar15->fields).PreviousPressureRunSeed = pSVar14;
          func_0x00018044ee10(&(pSVar15->fields).PreviousPressureRunSeed,pSVar14);
        }
        (pSVar15->fields).SaveScumActive = true;
      }
      SaveSystem_SaveManager__SaveToDisk
                (pSVar13,(pSVar13->fields)._LastKnownCoreSavedData_k__BackingField,
                 (pSVar13->fields)._currentSaveSlot,false);
      pSVar15 = (pSVar13->fields)._CurrentCoreSaveData_k__BackingField;
      if (pSVar15 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
        pSVar15 = SaveSystem_CoreSaveDataSnapshot__Clone(pSVar15);
        if (*(int *)&(General_RunIDTracker_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(General_RunIDTracker_TypeInfo);
        }
        General_RunIDTracker_TypeInfo->static_fields->
        _CoreSaveDataSnapshotAtStartOfRun_k__BackingField = pSVar15;
        func_0x00018044ee10(&General_RunIDTracker_TypeInfo->static_fields->
                             _CoreSaveDataSnapshotAtStartOfRun_k__BackingField,pSVar15);
        pRVar5 = RuntimeDataManager_TypeInfo->static_fields;
        GStack_70.fields._intendedRunSeed = (pRVar5->_runData).fields._intendedRunSeed;
        uVar7 = (pRVar5->_runData).fields.Genetic_1;
        uVar8 = (pRVar5->_runData).fields.Genetic_2.fields.hasValue;
        uVar10 = *(undefined3 *)&(pRVar5->_runData).fields.Genetic_2.fields.field_0x1;
        uVar9 = CONCAT31(uVar10,uVar8);
        GStack_70.fields.Genetic_2.fields.value = (pRVar5->_runData).fields.Genetic_2.fields.value;
        GStack_70.fields.Difficulty = (pRVar5->_runData).fields.Difficulty;
        GStack_70.fields.Challenge = (pRVar5->_runData).fields.Challenge;
        GStack_70.fields.ShouldPlayTutorial = (pRVar5->_runData).fields.ShouldPlayTutorial;
        GStack_70.fields._29_3_ = *(undefined3 *)&(pRVar5->_runData).fields.field_0x1d;
        GStack_70.fields.TutorialStepIndex = (pRVar5->_runData).fields.TutorialStepIndex;
        GStack_70.fields._36_4_ = *(undefined4 *)&(pRVar5->_runData).fields.field_0x24;
        GStack_70.fields.Genetic_1 = uVar7;
        GStack_70.fields.Genetic_2.fields._0_4_ = uVar9;
        if (GStack_70.fields._intendedRunSeed != (SeededRandom_Seed_o *)0x0) {
          pSVar14 = (System_String_o *)
                    (*((GStack_70.fields._intendedRunSeed)->klass->vtable)._3_ToString.methodPtr)();
          difficulty = GStack_70.fields.Difficulty;
          iVar11 = GStack_70.fields.Genetic_1;
          uVar18 = CONCAT44(GStack_70.fields.Genetic_2.fields.value,
                            GStack_70.fields.Genetic_2.fields._0_4_);
          challenge = GStack_70.fields.Challenge;
          abStackX_10[0] = GStack_70.fields.ShouldPlayTutorial;
          lVar16 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
            lVar16 = FUN_18044d630(lVar16);
          }
          lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0xc0) + 0x10);
          if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
            lVar16 = FUN_18044d630(lVar16);
          }
          __this = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar16 + 0xb8);
          if (*(int *)&(General_RunIDTracker_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(General_RunIDTracker_TypeInfo);
          }
          if (__this != (World_MapGeneration_MapGenerator_o *)0x0) {
            runIDSession = General_RunIDTracker_TypeInfo->static_fields->
                           _RunIDSession_k__BackingField;
            seedHeatValue =
                 World_MapGeneration_MapGenerator__get_RandomHeatPerlinSeed
                           (__this);
            seedHumidityValue =
                 World_MapGeneration_MapGenerator__get_RandomHumidityPerlinSeed
                           (__this);
            bVar19 = abStackX_10[0];
            EIC_Analytics_RunStartedEvent__Record
                      (runIDSession,abStackX_10[0],pSVar14,seedHeatValue,seedHumidityValue);
            __this_00 = (pSVar13->fields)._CurrentCodexSaveData_k__BackingField;
            bVar12 = GameFlow_RunData__get_IsChallenge(&GStack_70);
            if (__this_00 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) {
              if (bVar12) {
                SaveSystem_CodexSaveDataSnapshot__MarkChallengeChosen
                          (__this_00,challenge);
              }
              else {
                SaveSystem_CodexSaveDataSnapshot__MarkDifficultyChosen
                          (__this_00,difficulty);
              }
              Twitch_TwitchManager__ResetStateForRun();
              args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,8);
              aiStackX_18[0] = General_RunIDTracker__get_RunIDLifetime();
              pIVar17 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
              if (args == (System_Object_array *)0x0) {
                /*NullRef*/ THROW();
                return;
              }
              if (pIVar17 != (Il2CppObject *)0x0) {
                lVar16 = func_0x00018044ee30(pIVar17,(((args->obj).klass)->_1).element_class);
                if (lVar16 == 0) {
                  uVar18 = func_0x00018044f6f0();
                  FUN_18044fd80(uVar18,0);
                  pcVar6 = (code *)swi(3);
                  (*pcVar6)();
                  return;
                }
              }
              if ((int)args->max_length != 0) {
                args->m_Items[0] = pIVar17;
                func_0x00018044ee10(args->m_Items,pIVar17);
                if (*(int *)&(General_RunIDTracker_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(General_RunIDTracker_TypeInfo);
                }
                aiStackX_20[0] =
                     General_RunIDTracker_TypeInfo->static_fields->_RunIDSession_k__BackingField;
                pIVar17 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
                if (pIVar17 != (Il2CppObject *)0x0) {
                  lVar16 = func_0x00018044ee30(pIVar17,(((args->obj).klass)->_1).element_class);
                  if (lVar16 == 0) {
                    uVar18 = func_0x00018044f6f0();
                    FUN_18044fd80(uVar18,0);
                    pcVar6 = (code *)swi(3);
                    (*pcVar6)();
                    return;
                  }
                }
                if (1 < (uint)args->max_length) {
                  args->m_Items[1] = pIVar17;
                  func_0x00018044ee10(args->m_Items + 1,pIVar17);
                  if (pSVar14 != (System_String_o *)0x0) {
                    lVar16 = func_0x00018044ee30(pSVar14,(((args->obj).klass)->_1).element_class);
                    if (lVar16 == 0) {
                      uVar18 = func_0x00018044f6f0();
                      FUN_18044fd80(uVar18,0);
                      pcVar6 = (code *)swi(3);
                      (*pcVar6)();
                      return;
                    }
                  }
                  if (2 < (uint)args->max_length) {
                    args->m_Items[2] = (Il2CppObject *)pSVar14;
                    func_0x00018044ee10(args->m_Items + 2,pSVar14);
                    iStack_84 = iVar11;
                    pIVar17 = (Il2CppObject *)
                              func_0x00018044ede0(Unlockables_Genetics_EGenetic_TypeInfo,&iStack_84)
                    ;
                    if (pIVar17 != (Il2CppObject *)0x0) {
                      lVar16 = func_0x00018044ee30(pIVar17,(((args->obj).klass)->_1).element_class);
                      if (lVar16 == 0) {
                        uVar18 = func_0x00018044f6f0();
                        FUN_18044fd80(uVar18,0);
                        pcVar6 = (code *)swi(3);
                        (*pcVar6)();
                        return;
                      }
                    }
                    if (3 < (uint)args->max_length) {
                      args->m_Items[3] = pIVar17;
                      func_0x00018044ee10(args->m_Items + 3,pIVar17);
                      uStack_78 = uVar18;
                      pIVar17 = (Il2CppObject *)
                                func_0x00018044ede0(System_Nullable<EGenetic>_TypeInfo,&uStack_78);
                      if (pIVar17 != (Il2CppObject *)0x0) {
                        lVar16 = func_0x00018044ee30(pIVar17,(((args->obj).klass)->_1).element_class
                                                    );
                        if (lVar16 == 0) {
                          uVar18 = func_0x00018044f6f0();
                          FUN_18044fd80(uVar18,0);
                          pcVar6 = (code *)swi(3);
                          (*pcVar6)();
                          return;
                        }
                      }
                      if (4 < (uint)args->max_length) {
                        args->m_Items[4] = pIVar17;
                        func_0x00018044ee10(args->m_Items + 4,pIVar17);
                        iStack_80 = difficulty;
                        pIVar17 = (Il2CppObject *)
                                  func_0x00018044ede0(Unlockables_Difficulties_EDifficulty_TypeInfo,
                                                      &iStack_80);
                        if (pIVar17 != (Il2CppObject *)0x0) {
                          lVar16 = func_0x00018044ee30(pIVar17,(((args->obj).klass)->_1).
                                                               element_class);
                          if (lVar16 == 0) {
                            uVar18 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar18,0);
                            pcVar6 = (code *)swi(3);
                            (*pcVar6)();
                            return;
                          }
                        }
                        if (5 < (uint)args->max_length) {
                          args->m_Items[5] = pIVar17;
                          func_0x00018044ee10(args->m_Items + 5,pIVar17);
                          iStack_7c = challenge;
                          pIVar17 = (Il2CppObject *)
                                    func_0x00018044ede0(Unlockables_Challenges_EChallenge_TypeInfo,
                                                        &iStack_7c);
                          if (pIVar17 != (Il2CppObject *)0x0) {
                            lVar16 = func_0x00018044ee30(pIVar17,(((args->obj).klass)->_1).
                                                                 element_class);
                            if (lVar16 == 0) {
                              uVar18 = func_0x00018044f6f0();
                              FUN_18044fd80(uVar18,0);
                              pcVar6 = (code *)swi(3);
                              (*pcVar6)();
                              return;
                            }
                          }
                          if (6 < (uint)args->max_length) {
                            args->m_Items[6] = pIVar17;
                            func_0x00018044ee10(args->m_Items + 6,pIVar17);
                            abStackX_10[0] = bVar19;
                            pIVar17 = (Il2CppObject *)
                                      func_0x00018044ede0(_DAT_184bf8b18,abStackX_10);
                            if (pIVar17 != (Il2CppObject *)0x0) {
                              lVar16 = func_0x00018044ee30(pIVar17,(((args->obj).klass)->_1).
                                                                   element_class);
                              if (lVar16 == 0) {
                                uVar18 = func_0x00018044f6f0();
                                FUN_18044fd80(uVar18,0);
                                pcVar6 = (code *)swi(3);
                                (*pcVar6)();
                                return;
                              }
                            }
                            if (7 < (uint)args->max_length) {
                              args->m_Items[7] = pIVar17;
                              func_0x00018044ee10(args->m_Items + 7,pIVar17);
                              pSVar14 = System_String__Format
                                                  (
                                                  _Str__RunIDTracker__Run_ID__0__started___1__in_current_session___
                                                  ,args);
                              UnityEngine_Debug__Log((Il2CppObject *)pSVar14);
                              General_MemoryProfiler__LogCurrentMemory
                                        (_Str_Run_Started);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              /*IndexOutOfRange*/ THROW();
              return;
            }
          }
        }
      }
    }
  }
code_r0x0001807e333d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7e33d0


void General_RunIDTracker__MarkRunEnded(int32_t reason,MethodInfo *method)

{
  int32_t *piVar1;
  World_TimeManagement_DayAndNightCycleManager_DayNightChangeableElement_Fields *pWVar2;
  UnityEngine_Color_o *pUVar3;
  byte bVar4;
  uint uVar5;
  RuntimeDataManager_StaticFields *pRVar6;
  System_Collections_Generic_List_DayAndNightCycleManager_DayNightChangeableElement__o *__this;
  World_TimeManagement_DayAndNightCycleManager_DayNightChangeableElement_array *pWVar7;
  World_TimeManagement_TimeManager_o *__this_00;
  SaveSystem_CodexSaveDataSnapshot_o *__this_01;
  World_Characters_PlayerCharacter_o *pWVar8;
  code *pcVar9;
  undefined1 auVar10 [8];
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  bool bVar16;
  bool bVar17;
  char cVar18;
  int32_t iVar19;
  longlong lVar20;
  SaveSystem_SaveManager_o *pSVar21;
  Il2CppObject *pIVar22;
  System_String_o *pSVar23;
  EvolutionHandler_o *__this_02;
  System_Object_array *args;
  undefined8 uVar24;
  float afStackX_8 [2];
  float afStackX_18 [2];
  int32_t aiStackX_20 [2];
  int32_t iStack_118;
  int32_t iStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  int32_t iStack_104;
  int32_t iStack_100;
  int32_t iStack_fc;
  undefined1 auStack_f8 [8];
  undefined8 uStack_f0;
  UnityEngine_Color_Fields UStack_e8;
  UnityEngine_Color_Fields UStack_d8;
  World_TimeManagement_DayAndNightCycleManager_DayNightChangeableElement_o WStack_c8;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  UnityEngine_Color_Fields UStack_88;
  UnityEngine_Color_Fields aUStack_78 [4];
  
  if (cRam0000000184bdf1d2 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Challenges_EChallenge_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Difficulties_EDifficulty_TypeInfo);
    il2cpp_init_metadata(&EIC_Analytics_ERunEndReason_TypeInfo);
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<RunData__ERunEndReason>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<RunData__ERunEndReason>>_Add__
                 );
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&General_RunIDTracker_TypeInfo);
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    il2cpp_init_metadata(&Str_RunIDTracker);
    il2cpp_init_metadata(&Str_Pressure___0__);
    il2cpp_init_metadata(&Str___0___Run_ID__1__finished___2__in_current_session___RunType_);
    il2cpp_init_metadata(&Str_Challenge___0__);
    cRam0000000184bdf1d2 = '\x01';
  }
  auStack_f8 = (undefined1  [8])0x0;
  uStack_f0._0_4_ = 0;
  uStack_f0._4_1_ = false;
  uStack_f0._5_3_ = 0;
  UStack_d8.r = 0.0;
  UStack_d8.g = 0.0;
  UStack_e8.r = 0.0;
  UStack_e8.g = 0.0;
  UStack_e8._8_8_ = 0;
  auStack_98 = (undefined1  [8])0x0;
  auStack_90 = (undefined1  [8])0x0;
  UStack_88.r = 0.0;
  UStack_88.g = 0.0;
  UStack_88.b = 0.0;
  UStack_88.a = 0.0;
  aUStack_78[0].r = 0.0;
  aUStack_78[0].g = 0.0;
  aUStack_78[0].b = 0.0;
  aUStack_78[0].a = 0.0;
  pRVar6 = RuntimeDataManager_TypeInfo->static_fields;
  auStack_f8 = (undefined1  [8])(pRVar6->_runData).fields._intendedRunSeed;
  uStack_f0 = *(System_String_o **)&(pRVar6->_runData).fields.Genetic_1;
  UStack_e8._0_8_ = *(undefined8 *)&(pRVar6->_runData).fields.Genetic_2.fields.value;
  UStack_e8._8_8_ = *(undefined8 *)&(pRVar6->_runData).fields.Challenge;
  UStack_d8.r = (float)(pRVar6->_runData).fields.TutorialStepIndex;
  UStack_d8.g = *(float *)&(pRVar6->_runData).fields.field_0x24;
  WStack_c8.fields._associatedMaterial = (UnityEngine_Material_o *)auStack_f8;
  WStack_c8.fields._shaderParamName = uStack_f0;
  WStack_c8.fields._dayColour.fields._0_8_ = UStack_e8._0_8_;
  WStack_c8.fields._dayColour.fields._8_8_ = UStack_e8._8_8_;
  WStack_c8.fields._nightColour.fields._0_8_ = UStack_d8._0_8_;
  System_Collections_Generic_KeyValuePair<RunData__Int32Enum>___ctor
            ((System_Collections_Generic_KeyValuePair_RunData__Int32Enum__o *)auStack_98,
             (GameFlow_RunData_o *)&WStack_c8,reason,
             _Method_System_Collections_Generic_KeyValuePair<RunData__ERunEndReason>__ctor__);
  if (*(int *)&(General_RunIDTracker_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(General_RunIDTracker_TypeInfo);
  }
  lVar20 = _Method_System_Collections_Generic_List<KeyValuePair<RunData__ERunEndReason>>_Add__;
  __this = (System_Collections_Generic_List_DayAndNightCycleManager_DayNightChangeableElement__o *)
           General_RunIDTracker_TypeInfo->static_fields->LastRunsData;
  if (__this != (System_Collections_Generic_List_DayAndNightCycleManager_DayNightChangeableElement__o
                 *)0x0) {
    pWVar7 = this->_items;
    piVar1 = &this->_version;
    *piVar1 = *piVar1 + 1;
    if (pWVar7 != (World_TimeManagement_DayAndNightCycleManager_DayNightChangeableElement_array *)
                  0x0) {
      uVar5 = this->_size;
      if (uVar5 < (uint)pWVar7->max_length) {
        this->_size = uVar5 + 1;
        if ((uint)pWVar7->max_length <= uVar5) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pWVar2 = &pWVar7->m_Items[(int)uVar5].fields;
        *(undefined4 *)&pWVar2->_associatedMaterial = auStack_98._0_4_;
        *(undefined4 *)((longlong)&pWVar2->_associatedMaterial + 4) = auStack_98._4_4_;
        *(undefined4 *)&pWVar2->_shaderParamName = auStack_90._0_4_;
        *(undefined4 *)((longlong)&pWVar2->_shaderParamName + 4) = auStack_90._4_4_;
        pUVar3 = &pWVar7->m_Items[(int)uVar5].fields._dayColour;
        (pUVar3->fields).r = UStack_88.r;
        (pUVar3->fields).g = UStack_88.g;
        (pUVar3->fields).b = UStack_88.b;
        (pUVar3->fields).a = UStack_88.a;
        pUVar3 = &pWVar7->m_Items[(int)uVar5].fields._nightColour;
        (pUVar3->fields).r = aUStack_78[0].r;
        (pUVar3->fields).g = aUStack_78[0].g;
        (pUVar3->fields).b = aUStack_78[0].b;
        (pUVar3->fields).a = aUStack_78[0].a;
        func_0x00018044ee10(&pWVar7->m_Items[(int)uVar5].fields);
      }
      else {
        WStack_c8.fields._associatedMaterial = (UnityEngine_Material_o *)auStack_98;
        WStack_c8.fields._shaderParamName = (System_String_o *)auStack_90;
        WStack_c8.fields._dayColour.fields.r = UStack_88.r;
        WStack_c8.fields._dayColour.fields.g = UStack_88.g;
        WStack_c8.fields._dayColour.fields.b = UStack_88.b;
        WStack_c8.fields._dayColour.fields.a = UStack_88.a;
        WStack_c8.fields._nightColour.fields.r = aUStack_78[0].r;
        WStack_c8.fields._nightColour.fields.g = aUStack_78[0].g;
        WStack_c8.fields._nightColour.fields.b = aUStack_78[0].b;
        WStack_c8.fields._nightColour.fields.a = aUStack_78[0].a;
        System_Collections_Generic_List<KeyValuePair<RunData__Int32Enum>>__AddWithResize
                  (__this,&WStack_c8,
                   *(MethodInfo_DF1D30 **)
                    (*(longlong *)(*(longlong *)(lVar20 + 0x20) + 0xc0) + 0x70));
      }
      lVar20 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar20 + 0x135) & 1) == 0) {
        lVar20 = FUN_18044d630(lVar20);
      }
      lVar20 = *(longlong *)(*(longlong *)(lVar20 + 0xc0) + 0x10);
      if ((*(byte *)(lVar20 + 0x135) & 1) == 0) {
        lVar20 = FUN_18044d630(lVar20);
      }
      __this_00 = (World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar20 + 0xb8);
      bVar16 = EIC_Analytics_ERunEndReasonExtensions__IsAWin(reason);
      if (bVar16) {
        if (__this_00 == (World_TimeManagement_TimeManager_o *)0x0) goto DAT_1807e3d63;
        bVar17 = World_TimeManagement_TimeManager__get_IsInEndlessMode(__this_00);
        if (!bVar17) {
          pSVar21 = SaveSystem_SaveManager__get_Instance();
          if (pSVar21 == (SaveSystem_SaveManager_o *)0x0) goto DAT_1807e3d63;
          __this_01 = (pSVar21->fields)._CurrentCodexSaveData_k__BackingField;
          bVar17 = GameFlow_RunData__get_IsChallenge
                             ((GameFlow_RunData_o *)auStack_f8);
          if (__this_01 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0) goto DAT_1807e3d63;
          if (bVar17) {
            SaveSystem_CodexSaveDataSnapshot__MarkWonWithChallenge
                      (__this_01,(int32_t)UStack_e8.b,reason);
          }
          else {
            SaveSystem_CodexSaveDataSnapshot__MarkWonWithDifficulty
                      (__this_01,(int32_t)UStack_e8.g,reason);
          }
        }
      }
      lVar20 = *(longlong *)
                (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar20 + 0x135) & 1) == 0) {
        lVar20 = FUN_18044d630(lVar20);
      }
      lVar20 = *(longlong *)(*(longlong *)(lVar20 + 0xc0) + 0x10);
      if ((*(byte *)(lVar20 + 0x135) & 1) == 0) {
        lVar20 = FUN_18044d630(lVar20);
      }
      if ((longlong *)**(longlong **)(lVar20 + 0xb8) != (longlong *)0x0) {
        cVar18 = (**(code **)(*(longlong *)**(longlong **)(lVar20 + 0xb8) + 0x1e8))();
        uVar14 = UStack_d8._0_8_;
        uVar12 = UStack_e8._8_8_;
        uVar24 = UStack_e8._0_8_;
        pSVar23 = uStack_f0;
        auVar10 = auStack_f8;
        if (cVar18 == '\0') {
          uVar15 = UStack_d8._0_8_;
          uVar13 = UStack_e8._8_8_;
          uVar11 = UStack_e8._0_8_;
          WStack_c8.fields._associatedMaterial = (UnityEngine_Material_o *)auVar10;
          WStack_c8.fields._shaderParamName = pSVar23;
          UStack_e8.r = (float)uVar24;
          UStack_e8.g = SUB84(uVar24,4);
          WStack_c8.fields._dayColour.fields.r = UStack_e8.r;
          WStack_c8.fields._dayColour.fields.g = UStack_e8.g;
          UStack_e8.b = (float)uVar12;
          UStack_e8.a = SUB84(uVar12,4);
          WStack_c8.fields._dayColour.fields.b = UStack_e8.b;
          WStack_c8.fields._dayColour.fields.a = UStack_e8.a;
          UStack_d8.r = (float)uVar14;
          UStack_d8.g = SUB84(uVar14,4);
          WStack_c8.fields._nightColour.fields.r = UStack_d8.r;
          WStack_c8.fields._nightColour.fields.g = UStack_d8.g;
          UStack_e8._0_8_ = uVar11;
          UStack_e8._8_8_ = uVar13;
          UStack_d8._0_8_ = uVar15;
          General_RunIDTracker__TryUnlockEasyAchievements
                    (bVar16,(GameFlow_RunData_o *)&WStack_c8);
        }
        Twitch_TwitchManager__SetRichPresence_FunFact();
        bVar16 = GameFlow_RunData__get_IsChallenge
                           ((GameFlow_RunData_o *)auStack_f8);
        if (bVar16) {
          afStackX_8[0] = UStack_e8.b;
          pIVar22 = (Il2CppObject *)
                    func_0x00018044ede0(Unlockables_Challenges_EChallenge_TypeInfo,afStackX_8);
          pSVar23 = _Str_Challenge___0__;
        }
        else {
          afStackX_18[0] = UStack_e8.g;
          pIVar22 = (Il2CppObject *)
                    func_0x00018044ede0(Unlockables_Difficulties_EDifficulty_TypeInfo,afStackX_18);
          pSVar23 = _Str_Pressure___0__;
        }
        pSVar23 = System_String__Format(pSVar23,pIVar22);
        pWVar8 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField
        ;
        if ((pWVar8 != (World_Characters_PlayerCharacter_o *)0x0) &&
           (__this_02 = (EvolutionHandler_o *)
                        (*(pWVar8->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                                  (pWVar8,(pWVar8->klass->vtable)._105_get_EvolutionHandler.method),
           __this_02 != (EvolutionHandler_o *)0x0)) {
          bVar4 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
          if ((bVar4 <= (__this_02->klass->_2).naturalAligment) &&
             ((__this_02->klass->_2).typeHierarchy[(ulonglong)bVar4 - 1] ==
              (Il2CppClass *)EvolutionHandler_TypeInfo)) {
            iVar19 = EvolutionHandler__get_NumEvolutionsUnlocked(__this_02);
            args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0xb);
            if (args != (System_Object_array *)0x0) {
              if ((_Str_RunIDTracker != (Il2CppObject *)0x0) &&
                 (lVar20 = func_0x00018044ee30(_Str_RunIDTracker,
                                               (((args->obj).klass)->_1).element_class), lVar20 == 0
                 )) {
                uVar24 = func_0x00018044f6f0();
                FUN_18044fd80(uVar24,0);
                pcVar9 = (code *)swi(3);
                (*pcVar9)();
                return;
              }
              pIVar22 = _Str_RunIDTracker;
              if ((int)args->max_length != 0) {
                args->m_Items[0] = _Str_RunIDTracker;
                func_0x00018044ee10(args->m_Items,pIVar22);
                aiStackX_20[0] = General_RunIDTracker__get_RunIDLifetime();
                pIVar22 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
                if ((pIVar22 != (Il2CppObject *)0x0) &&
                   (lVar20 = func_0x00018044ee30(pIVar22,(((args->obj).klass)->_1).element_class),
                   lVar20 == 0)) {
                  uVar24 = func_0x00018044f6f0();
                  FUN_18044fd80(uVar24,0);
                  pcVar9 = (code *)swi(3);
                  (*pcVar9)();
                  return;
                }
                if (1 < (uint)args->max_length) {
                  args->m_Items[1] = pIVar22;
                  func_0x00018044ee10(args->m_Items + 1,pIVar22);
                  if (*(int *)&(General_RunIDTracker_TypeInfo->_2).field_0x1c == 0) {
                    func_0x00018044fe60(General_RunIDTracker_TypeInfo);
                  }
                  iStack_118 = General_RunIDTracker_TypeInfo->static_fields->
                               _RunIDSession_k__BackingField;
                  pIVar22 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&iStack_118);
                  if ((pIVar22 != (Il2CppObject *)0x0) &&
                     (lVar20 = func_0x00018044ee30(pIVar22,(((args->obj).klass)->_1).element_class),
                     lVar20 == 0)) {
                    uVar24 = func_0x00018044f6f0();
                    FUN_18044fd80(uVar24,0);
                    pcVar9 = (code *)swi(3);
                    (*pcVar9)();
                    return;
                  }
                  if (2 < (uint)args->max_length) {
                    args->m_Items[2] = pIVar22;
                    func_0x00018044ee10(args->m_Items + 2,pIVar22);
                    if ((pSVar23 != (System_String_o *)0x0) &&
                       (lVar20 = func_0x00018044ee30(pSVar23,(((args->obj).klass)->_1).element_class
                                                    ), lVar20 == 0)) {
                      uVar24 = func_0x00018044f6f0();
                      FUN_18044fd80(uVar24,0);
                      pcVar9 = (code *)swi(3);
                      (*pcVar9)();
                      return;
                    }
                    if (3 < (uint)args->max_length) {
                      args->m_Items[3] = (Il2CppObject *)pSVar23;
                      func_0x00018044ee10(args->m_Items + 3,pSVar23);
                      iStack_114 = reason;
                      pIVar22 = (Il2CppObject *)
                                func_0x00018044ede0(EIC_Analytics_ERunEndReason_TypeInfo,&iStack_114
                                                   );
                      if ((pIVar22 != (Il2CppObject *)0x0) &&
                         (lVar20 = func_0x00018044ee30(pIVar22,(((args->obj).klass)->_1).
                                                               element_class), lVar20 == 0)) {
                        uVar24 = func_0x00018044f6f0();
                        FUN_18044fd80(uVar24,0);
                        pcVar9 = (code *)swi(3);
                        (*pcVar9)();
                        return;
                      }
                      if (4 < (uint)args->max_length) {
                        args->m_Items[4] = pIVar22;
                        func_0x00018044ee10(args->m_Items + 4,pIVar22);
                        if (__this_00 == (World_TimeManagement_TimeManager_o *)0x0)
                        goto code_r0x0001807e3e25;
                        fStack_110 = (__this_00->fields).
                                     _ProgressTime_TimePassedSoFar_k__BackingField;
                        pIVar22 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,&fStack_110);
                        if ((pIVar22 != (Il2CppObject *)0x0) &&
                           (lVar20 = func_0x00018044ee30(pIVar22,(((args->obj).klass)->_1).
                                                                 element_class), lVar20 == 0)) {
                          uVar24 = func_0x00018044f6f0();
                          FUN_18044fd80(uVar24,0);
                          pcVar9 = (code *)swi(3);
                          (*pcVar9)();
                          return;
                        }
                        if (5 < (uint)args->max_length) {
                          args->m_Items[5] = pIVar22;
                          func_0x00018044ee10(args->m_Items + 5,pIVar22);
                          fStack_10c = (__this_00->fields).
                                       _TotalRunTime_TimePassedSoFar_k__BackingField;
                          pIVar22 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,&fStack_10c);
                          if ((pIVar22 != (Il2CppObject *)0x0) &&
                             (lVar20 = func_0x00018044ee30(pIVar22,(((args->obj).klass)->_1).
                                                                   element_class), lVar20 == 0)) {
                            uVar24 = func_0x00018044f6f0();
                            FUN_18044fd80(uVar24,0);
                            pcVar9 = (code *)swi(3);
                            (*pcVar9)();
                            return;
                          }
                          if (6 < (uint)args->max_length) {
                            args->m_Items[6] = pIVar22;
                            func_0x00018044ee10(args->m_Items + 6,pIVar22);
                            fStack_108 = (__this_00->fields).
                                         _SegmentRunTime_TimePassedSoFar_k__BackingField;
                            pIVar22 = (Il2CppObject *)
                                      func_0x00018044ede0(_DAT_184bf8b68,&fStack_108);
                            if ((pIVar22 != (Il2CppObject *)0x0) &&
                               (lVar20 = func_0x00018044ee30(pIVar22,(((args->obj).klass)->_1).
                                                                     element_class), lVar20 == 0)) {
                              uVar24 = func_0x00018044f6f0();
                              FUN_18044fd80(uVar24,0);
                              pcVar9 = (code *)swi(3);
                              (*pcVar9)();
                              return;
                            }
                            if (7 < (uint)args->max_length) {
                              args->m_Items[7] = pIVar22;
                              func_0x00018044ee10(args->m_Items + 7,pIVar22);
                              iStack_104 = (__this_00->fields)._ExtinctionLevel_k__BackingField;
                              pIVar22 = (Il2CppObject *)
                                        func_0x00018044ede0(_DAT_184bf8b38,&iStack_104);
                              if ((pIVar22 != (Il2CppObject *)0x0) &&
                                 (lVar20 = func_0x00018044ee30(pIVar22,(((args->obj).klass)->_1).
                                                                       element_class), lVar20 == 0))
                              {
                                uVar24 = func_0x00018044f6f0();
                                FUN_18044fd80(uVar24,0);
                                pcVar9 = (code *)swi(3);
                                (*pcVar9)();
                                return;
                              }
                              if (8 < (uint)args->max_length) {
                                args->m_Items[8] = pIVar22;
                                func_0x00018044ee10(args->m_Items + 8,pIVar22);
                                iStack_100 = iVar19;
                                pIVar22 = (Il2CppObject *)
                                          func_0x00018044ede0(_DAT_184bf8b38,&iStack_100);
                                if ((pIVar22 != (Il2CppObject *)0x0) &&
                                   (lVar20 = func_0x00018044ee30(pIVar22,(((args->obj).klass)->_1).
                                                                         element_class), lVar20 == 0
                                   )) {
                                  uVar24 = func_0x00018044f6f0();
                                  FUN_18044fd80(uVar24,0);
                                  pcVar9 = (code *)swi(3);
                                  (*pcVar9)();
                                  return;
                                }
                                if (9 < (uint)args->max_length) {
                                  args->m_Items[9] = pIVar22;
                                  func_0x00018044ee10(args->m_Items + 9,pIVar22);
                                  iStack_fc = (__this_02->fields)._EvolutionLevel_k__BackingField;
                                  pIVar22 = (Il2CppObject *)
                                            func_0x00018044ede0(_DAT_184bf8b38,&iStack_fc);
                                  if ((pIVar22 != (Il2CppObject *)0x0) &&
                                     (lVar20 = func_0x00018044ee30(pIVar22,(((args->obj).klass)->_1)
                                                                           .element_class),
                                     lVar20 == 0)) {
                                    uVar24 = func_0x00018044f6f0();
                                    FUN_18044fd80(uVar24,0);
                                    pcVar9 = (code *)swi(3);
                                    (*pcVar9)();
                                    return;
                                  }
                                  if (10 < (uint)args->max_length) {
                                    args->m_Items[10] = pIVar22;
                                    func_0x00018044ee10(args->m_Items + 10,pIVar22);
                                    pSVar23 = System_String__Format
                                                        (
                                                  _Str___0___Run_ID__1__finished___2__in_current_session___RunType_
                                                  ,args);
                                    UnityEngine_Debug__Log
                                              ((Il2CppObject *)pSVar23);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              /*IndexOutOfRange*/ THROW();
              return;
            }
          }
        }
code_r0x0001807e3e25:
        /*NullRef*/ THROW();
        return;
      }
    }
  }
DAT_1807e3d63:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7e3e30


void General_RunIDTracker__TryUnlockEasyAchievements
               (bool isWin,GameFlow_RunData_o *runData,MethodInfo *method)

{
  int iVar1;
  Unlockables_Achievements_AchievementsRuntimeManager_o *__this;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  longlong lVar6;
  
  iVar1 = (runData->fields).Difficulty;
  bVar3 = GameFlow_RunData__get_IsChallenge(runData);
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar6 + 0xb8) !=
      (World_TimeManagement_TimeManager_o *)0x0) {
    bVar4 = World_TimeManagement_TimeManager__get_IsInEndlessMode
                      ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar6 + 0xb8));
    if (iVar1 == 0x14 && (!bVar4 && !bVar3)) {
      lVar6 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      __this = (Unlockables_Achievements_AchievementsRuntimeManager_o *)
               **(undefined8 **)(lVar6 + 0xb8);
      if (__this == (Unlockables_Achievements_AchievementsRuntimeManager_o *)0x0)
      goto code_r0x0001807e4042;
      cVar5 = (*(__this->klass->vtable)._11_IsUnlocked.methodPtr)(__this,0x39b);
      if (cVar5 == '\0') {
        if (isWin) {
          (*(__this->klass->vtable)._12_AddProgress.methodPtr)
                    (__this,0x39b,1,0,(__this->klass->vtable)._12_AddProgress.method);
        }
        else {
          Unlockables_Achievements_AchievementsRuntimeManager__ClearProgress
                    (__this,0x39b,false);
        }
      }
      cVar5 = (*(__this->klass->vtable)._11_IsUnlocked.methodPtr)(__this,0x39a);
      if (cVar5 == '\0') {
        if (isWin) {
          (*(__this->klass->vtable)._12_AddProgress.methodPtr)
                    (__this,0x39a,1,0,(__this->klass->vtable)._12_AddProgress.method);
        }
        else {
          Unlockables_Achievements_AchievementsRuntimeManager__ClearProgress
                    (__this,0x39a,false);
        }
      }
      cVar5 = (*(__this->klass->vtable)._11_IsUnlocked.methodPtr)(__this,0x399);
      if (cVar5 == '\0') {
        if (isWin) {
          (*(__this->klass->vtable)._12_AddProgress.methodPtr)
                    (__this,0x399,1,0,(__this->klass->vtable)._12_AddProgress.method);
        }
        else {
          Unlockables_Achievements_AchievementsRuntimeManager__ClearProgress
                    (__this,0x399,false);
        }
      }
    }
    return;
  }
code_r0x0001807e4042:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7e4050


void General_RunIDTracker___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_List_KeyValuePair_RunData__ERunEndReason___o *__this;
  System_Collections_Generic_List_KeyValuePair_RunData__ERunEndReason___o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bdf1d4 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<RunData__ERunEndReason>>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_List<KeyValuePair<RunData__ERunEndReason>>_TypeInfo);
    il2cpp_init_metadata(&General_RunIDTracker_TypeInfo);
    cRam0000000184bdf1d4 = '\x01';
  }
  __this = (System_Collections_Generic_List_KeyValuePair_RunData__ERunEndReason___o *)
           func_0x00018044fd60(
                              System_Collections_Generic_List<KeyValuePair<RunData__ERunEndReason>>_TypeInfo
                              );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<KeyValuePair<RunData__ERunEndReason>>__ctor__);
  General_RunIDTracker_TypeInfo->static_fields->LastRunsData = __this;
  ppSVar3 = &General_RunIDTracker_TypeInfo->static_fields->LastRunsData;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


