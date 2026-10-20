// RVA 0x615850


float EIC_Analytics_TrackRunData__get_TerrainDamageSnow
                (NavMeshPlus_Components_NavMeshSurface_o *__this,MethodInfo *method)

{
  return this->m_VoxelSize;
}


// RVA 0x615840


float EIC_Analytics_TrackRunData__get_CataclysmDamage
                (BehaviorDesigner_Runtime_NodeData_o *__this,MethodInfo *method)

{
  return this->popTime;
}


// RVA 0x649d40


int32_t EIC_Analytics_TrackRunData__get_RunEndReason
                  (UnityEngine_AddressableAssets_Initialization_ResourceManagerRuntimeData_o *__this
                  ,MethodInfo *method)

{
  return this->m_CatalogRequestsTimeout;
}


// RVA 0x649d70


void EIC_Analytics_TrackRunData__set_RunEndReason
               (Unity_SharpZipLib_Tar_TarHeader_o *__this,int32_t value,MethodInfo *method)

{
  this->devMinor = value;
  return;
}


// RVA 0x820ea0


bool EIC_Analytics_TrackRunData__get_IsAWinningRun
               (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = this->_RunEndReason_k__BackingField;
  if (iVar1 == 2) {
    return true;
  }
  return iVar1 == 3;
}


// RVA 0x820ec0


bool EIC_Analytics_TrackRunData__get_IsSaveScumRun
               (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  int32_t iVar4;
  World_TimeManagement_TimeManager_o *__this_00;
  
  if (this->_forceClearSaveScum == false) {
    bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
    if (bVar2) {
      __this_00 = (World_TimeManagement_TimeManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
      if (__this_00 == (World_TimeManagement_TimeManager_o *)0x0) {
        /*NullRef*/ THROW();
        return (bool)uVar3;
      }
      iVar4 = World_TimeManagement_TimeManager__get_TotalRunTime_TotalSecondsPassedSoFar
                        (__this_00);
      if (iVar4 < 0x1e) {
        bVar2 = RuntimeDataManager__get_IsInChallengeRun();
        return !bVar2;
      }
    }
  }
  return false;
}


// RVA 0x81ec80


void EIC_Analytics_TrackRunData__Start(EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  Helpers_Events_EventBinder_o *pHVar7;
  Helpers_Events_Event_o *pHVar8;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar9;
  TriggerWhenReadyEvent_o *pTVar10;
  code *pcVar11;
  uint uVar12;
  uint uVar13;
  System_Action_o *pSVar14;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *pUVar15;
  System_Action_T0__T1__T2__T3__o *pSVar16;
  longlong lVar17;
  SaveSystem_SaveManager_o *__this_00;
  System_Action_o **ppSVar18;
  uint uVar19;
  undefined8 unaff_RDI;
  ulonglong uVar20;
  bool bVar21;
  
  if (cRam0000000184bdf31f == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<EChallenge>_TypeInfo);
    il2cpp_init_metadata(&System_Action<ETimeOfDay>_TypeInfo);
    il2cpp_init_metadata(&System_Action<ERunEndReason>_TypeInfo);
    il2cpp_init_metadata(&System_Action<PlayerCharacter>_TypeInfo);
    il2cpp_init_metadata(&System_Action<EGenetic>_TypeInfo);
    il2cpp_init_metadata(&System_Action<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&System_Action<BossEntity>_TypeInfo);
    il2cpp_init_metadata(&System_Action<EDifficulty>_TypeInfo);
    il2cpp_init_metadata(&System_Action<EPointOfInterest__APointOfInterestChoiceData>_TypeInfo);
    il2cpp_init_metadata(&System_Action<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo);
    il2cpp_init_metadata(&System_Action<int__int>_TypeInfo);
    il2cpp_init_metadata(&System_Action<ETerrainType__Health__float>_TypeInfo);
    il2cpp_init_metadata(&System_Action<EEvolutionMode__EvolutionUpgradeData__string>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<APointOfInterest__List<APointOfInterestChoiceData>>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<BossEntity>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EChallenge>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EDifficulty>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EEvolutionMode__EvolutionUpgradeData__string>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EGenetic>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EPointOfInterest__APointOfInterestChoiceData>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ETerrainType__Health__float>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ETimeOfDay>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<int__int>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMDamageTakenEvent>__
                 );
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnBossKilled__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnBossSpawned__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnBossSurvived__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnCreatedBugReport__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnGameReady__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnLevelRestarted__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnNumMutagenPointsChanged__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnPlayerChoseEvolution__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnPlayerChoseSpecialization__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnPlayerDeath__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnPlayerSkippedEvolution__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnPlayerSkippedSpecialization__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnPlayerSpawnedOrSwapped__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnPlayerWon__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnPoiInteractedWith__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnPoiUsed__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnQuitGameplayScene__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnSkippedGeneticsSplicing__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnTerrainDamage__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnTimeOfDayChanged__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnUnlockedChallenge__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnUnlockedDifficulty__);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnUnlockedGenetic__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdf31f = '\x01';
  }
  pHVar7 = this->_worldEventsBinder;
  if (*(int *)&(World_UI_GameInput_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_GameInput_TypeInfo);
  }
  pHVar8 = World_UI_GameInput_TypeInfo->static_fields->BugReportStarted;
  pSVar14 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x00018081fa63:
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__Bind(pHVar7,pHVar8,pSVar14,false,-0x80000000);
  pHVar7 = this->_worldEventsBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->TimeOfDayChanged;
  pUVar15 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
            func_0x00018044fd60(System_Action<ETimeOfDay>_TypeInfo);
  System_Action<int>___ctor
            (pUVar15,(Il2CppObject *)__this,_Method_EIC_Analytics_TrackRunData_OnTimeOfDayChanged__);
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar9,(System_Action_T0__T1__T2__T3__o *)pUVar15,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<ETimeOfDay>__);
  pHVar7 = this->_worldEventsBinder;
  pHVar8 = World_WorldEvents_TypeInfo->static_fields->SkippedGeneticsSplicing;
  pSVar14 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind(pHVar7,pHVar8,pSVar14,false,1000);
  pHVar7 = this->_worldEventsBinder;
  pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerLost;
  pSVar14 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<int>
            (pHVar7,pHVar9,pSVar14,false,0x7fffffff,
             _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
  pHVar7 = this->_worldEventsBinder;
  pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerWon;
  pUVar15 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
            func_0x00018044fd60(System_Action<ERunEndReason>_TypeInfo);
  System_Action<int>___ctor
            (pUVar15,(Il2CppObject *)__this,_Method_EIC_Analytics_TrackRunData_OnPlayerWon__);
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar9,(System_Action_T0__T1__T2__T3__o *)pUVar15,false,0x7fffffff,
             _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
  pHVar7 = this->_worldEventsBinder;
  pHVar8 = World_WorldEvents_TypeInfo->static_fields->BeforeLevelRestarted;
  pSVar14 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind(pHVar7,pHVar8,pSVar14,false,1000);
  pHVar7 = this->_worldEventsBinder;
  pHVar8 = World_WorldEvents_TypeInfo->static_fields->QuitGameplayScene;
  pSVar14 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind(pHVar7,pHVar8,pSVar14,false,1000);
  pHVar7 = this->_worldEventsBinder;
  pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->DamageCausedByTerrain;
  pSVar16 = (System_Action_T0__T1__T2__T3__o *)
            func_0x00018044fd60(System_Action<ETerrainType__Health__float>_TypeInfo);
  System_Action<Int32Enum__object__float>___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar9,pSVar16,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<ETerrainType__Health__float>__);
  pHVar7 = this->_worldEventsBinder;
  pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PoiInteraction;
  pSVar14 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<int>
            (pHVar7,pHVar9,pSVar14,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<APointOfInterest__List<APointOfInterestChoiceData>>__
            );
  pHVar7 = this->_worldEventsBinder;
  pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PoiWasUsed;
  pSVar16 = (System_Action_T0__T1__T2__T3__o *)
            func_0x00018044fd60(System_Action<EPointOfInterest__APointOfInterestChoiceData>_TypeInfo
                               );
  System_Action<int__object>___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar9,pSVar16,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<EPointOfInterest__APointOfInterestChoiceData>__
            );
  pHVar7 = this->_worldEventsBinder;
  pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->NumMutagenPointsAvailableChanged;
  pSVar16 = (System_Action_T0__T1__T2__T3__o *)func_0x00018044fd60(System_Action<int__int>_TypeInfo)
  ;
  System_Action<int__int>___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar9,pSVar16,false,1000,_Method_Helpers_Events_EventBinder_Bind<int__int>__);
  pHVar7 = this->_worldEventsBinder;
  pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerSpawned;
  pSVar16 = (System_Action_T0__T1__T2__T3__o *)
            func_0x00018044fd60(System_Action<PlayerCharacter>_TypeInfo);
  System_Action<object>___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar9,pSVar16,true,1000,
             _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
  pHVar7 = this->_worldEventsBinder;
  pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerSwapped;
  pSVar16 = (System_Action_T0__T1__T2__T3__o *)
            func_0x00018044fd60(System_Action<PlayerCharacter>_TypeInfo);
  System_Action<object>___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar9,pSVar16,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
  pHVar7 = this->_worldEventsBinder;
  pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerChoseEvolution;
  pSVar16 = (System_Action_T0__T1__T2__T3__o *)
            func_0x00018044fd60(System_Action<EEvolutionMode__EvolutionUpgradeData__string>_TypeInfo
                               );
  System_Action<Int32Enum__EvolutionUpgradeData__object>___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar9,pSVar16,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<EEvolutionMode__EvolutionUpgradeData__string>__
            );
  pHVar7 = this->_worldEventsBinder;
  pHVar8 = World_WorldEvents_TypeInfo->static_fields->PlayerSkippedEvolution;
  pSVar14 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind(pHVar7,pHVar8,pSVar14,false,1000);
  pHVar7 = this->_worldEventsBinder;
  pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerChoseSpecializationLogic;
  pSVar16 = (System_Action_T0__T1__T2__T3__o *)
            func_0x00018044fd60(
                               System_Action<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo
                               );
  System_Action<int__int>___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar9,pSVar16,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
            );
  pHVar7 = this->_worldEventsBinder;
  pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerSkippedSpecialization;
  pUVar15 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
            func_0x00018044fd60(System_Action<EEvolutionAbilityId>_TypeInfo);
  System_Action<int>___ctor
            (pUVar15,(Il2CppObject *)__this,
             _Method_EIC_Analytics_TrackRunData_OnPlayerSkippedSpecialization__);
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar9,(System_Action_T0__T1__T2__T3__o *)pUVar15,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId>__);
  pHVar7 = this->_worldEventsBinder;
  pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->BossSpawned;
  pSVar16 = (System_Action_T0__T1__T2__T3__o *)
            func_0x00018044fd60(System_Action<BossEntity>_TypeInfo);
  System_Action<object>___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar9,pSVar16,false,1000,_Method_Helpers_Events_EventBinder_Bind<BossEntity>__)
  ;
  pHVar7 = this->_worldEventsBinder;
  pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->BossKilled;
  pSVar16 = (System_Action_T0__T1__T2__T3__o *)
            func_0x00018044fd60(System_Action<BossEntity>_TypeInfo);
  System_Action<object>___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar9,pSVar16,false,1000,_Method_Helpers_Events_EventBinder_Bind<BossEntity>__)
  ;
  pHVar7 = this->_worldEventsBinder;
  pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->BossSurvived;
  pSVar16 = (System_Action_T0__T1__T2__T3__o *)
            func_0x00018044fd60(System_Action<BossEntity>_TypeInfo);
  System_Action<object>___ctor();
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar9,pSVar16,false,1000,_Method_Helpers_Events_EventBinder_Bind<BossEntity>__)
  ;
  pHVar7 = this->_worldEventsBinder;
  lVar17 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
    lVar17 = FUN_18044d630(lVar17);
  }
  lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0xc0) + 0x10);
  if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
    lVar17 = FUN_18044d630(lVar17);
  }
  if (**(longlong **)(lVar17 + 0xb8) == 0) goto code_r0x00018081fa63;
  pHVar9 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(**(longlong **)(lVar17 + 0xb8) + 0x38);
  pUVar15 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
            func_0x00018044fd60(System_Action<EGenetic>_TypeInfo);
  System_Action<int>___ctor
            (pUVar15,(Il2CppObject *)__this,_Method_EIC_Analytics_TrackRunData_OnUnlockedGenetic__);
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar9,(System_Action_T0__T1__T2__T3__o *)pUVar15,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<EGenetic>__);
  pHVar7 = this->_worldEventsBinder;
  lVar17 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
    lVar17 = FUN_18044d630(lVar17);
  }
  lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0xc0) + 0x10);
  if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
    lVar17 = FUN_18044d630(lVar17);
  }
  if (**(longlong **)(lVar17 + 0xb8) == 0) goto code_r0x00018081fa63;
  pHVar9 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(**(longlong **)(lVar17 + 0xb8) + 0x38);
  pUVar15 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
            func_0x00018044fd60(System_Action<EDifficulty>_TypeInfo);
  System_Action<int>___ctor
            (pUVar15,(Il2CppObject *)__this,
             _Method_EIC_Analytics_TrackRunData_OnUnlockedDifficulty__);
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar9,(System_Action_T0__T1__T2__T3__o *)pUVar15,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<EDifficulty>__);
  pHVar7 = this->_worldEventsBinder;
  lVar17 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
    lVar17 = FUN_18044d630(lVar17);
  }
  lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0xc0) + 0x10);
  if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
    lVar17 = FUN_18044d630(lVar17);
  }
  if (**(longlong **)(lVar17 + 0xb8) == 0) goto code_r0x00018081fa63;
  pHVar9 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(**(longlong **)(lVar17 + 0xb8) + 0x38);
  pUVar15 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
            func_0x00018044fd60(System_Action<EChallenge>_TypeInfo);
  System_Action<int>___ctor
            (pUVar15,(Il2CppObject *)__this,_Method_EIC_Analytics_TrackRunData_OnUnlockedChallenge__
             );
  if (pHVar7 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018081fa63;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar7,pHVar9,(System_Action_T0__T1__T2__T3__o *)pUVar15,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<EChallenge>__);
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMDamageTakenEvent>__);
  __this_00 = SaveSystem_SaveManager__get_Instance();
  if (__this_00 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x00018081fa63;
  SaveSystem_SaveManager__RegisterSaveDataUser
            (__this_00,(SaveSystem_ISaveDataUser_o *)__this);
  pTVar10 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenGameReady;
  pSVar14 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar10 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x00018081fa63;
  lVar17 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar10->fields).super._IsReady_k__BackingField != false) {
    if (pSVar14 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar14->fields).super.super.invoke_impl)
                ((pSVar14->fields).super.super.method_code,(pSVar14->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar10->fields)._callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = pSVar14;
    ppSVar18 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar17 = *(longlong *)(*(longlong *)(*(longlong *)(lVar17 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar19 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar19) {
    if (pSVar6->max_length == 0) {
      lVar17 = *(longlong *)(*(longlong *)(*(longlong *)(lVar17 + 0x20) + 0xc0) + 0x78);
      uVar12 = 4;
LAB_180e9f72f:
      uVar13 = uVar12;
    }
    else {
      uVar12 = (int)pSVar6->max_length * 2;
      uVar13 = 0x7fefffff;
      lVar17 = *(longlong *)(*(longlong *)(*(longlong *)(lVar17 + 0x20) + 0xc0) + 0x78);
      if (uVar12 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar19 <= (int)uVar13) {
      uVar19 = uVar13;
    }
    func_0x0001800324b0(pSVar5,uVar19,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar17 + 0x20) + 0xc0) + 0xf0),
                        lVar17,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = pSVar14;
  ppSVar18 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar20 = (ulonglong)((uint)((ulonglong)ppSVar18 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar20 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar20 * 8 + 0x184c42760);
      LOCK();
      bVar21 = uVar4 == *puVar2;
      if (bVar21) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar18 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar21);
  }
  return;
}


// RVA 0x81b1a0


void EIC_Analytics_TrackRunData__ContinueOnDestroy
               (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_HashSet_ISaveDataUser__o *pSVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  QFSW_QC_QuantumConsole_o *pQVar4;
  System_Int32_array *pSVar5;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar6;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar7;
  Il2CppObject *pIVar8;
  code *pcVar9;
  longlong lVar10;
  bool bVar11;
  char cVar12;
  int iVar13;
  System_Action_string__o *value;
  SaveSystem_SaveManager_o *pSVar14;
  longlong lVar15;
  undefined8 uVar16;
  System_InvalidOperationException_o *__this_00;
  System_String_o *message;
  uint uVar17;
  uint uVar18;
  MethodInfo *in_R8;
  int iVar20;
  uint uVar21;
  ulonglong uVar22;
  ulonglong uVar19;
  
  if (cRam0000000184bdf320 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TrackRunData>_ContinueOnDestroy__);
    il2cpp_init_metadata(&System_Action<string>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMDamageTakenEvent>__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnCheatCommandPreInvoked__);
    cRam0000000184bdf320 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<TrackRunData>_ContinueOnDestroy__,in_R8);
  pHVar3 = this->_worldEventsBinder;
  if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar3);
    pHVar3 = this->_playerSpecificBinder;
    if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__UnBind(pHVar3);
      this->_health = (MoreMountains_TopDownEngine_Health_o *)0x0;
      func_0x00018044ee10(&this->_health,0);
      this->_trackable = (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0;
      func_0x00018044ee10(&this->_trackable,0);
      MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
                ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
                 _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMDamageTakenEvent>__
                );
      pQVar4 = QFSW_QC_QuantumConsole_TypeInfo->static_fields->_Instance_k__BackingField;
      bVar11 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pQVar4,(UnityEngine_Object_o *)0x0);
      if (bVar11) {
        pQVar4 = QFSW_QC_QuantumConsole_TypeInfo->static_fields->_Instance_k__BackingField;
        value = (System_Action_string__o *)func_0x00018044fd60(System_Action<string>_TypeInfo);
        System_Action<object>___ctor();
        if (pQVar4 == (QFSW_QC_QuantumConsole_o *)0x0) goto code_r0x00018081b34b;
        QFSW_QC_QuantumConsole__remove_OnPreInvoke(pQVar4,value);
      }
      pSVar14 = SaveSystem_SaveManager__get_Instance();
      if (pSVar14 != (SaveSystem_SaveManager_o *)0x0) {
        if (cRam0000000184bdf0df == '\0') {
          il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ISaveDataUser>_Remove__,__this,0)
          ;
          cRam0000000184bdf0df = '\x01';
        }
        lVar10 = _Method_System_Collections_Generic_HashSet<ISaveDataUser>_Remove__;
        pSVar2 = (pSVar14->fields)._saveDataListeners;
        if (pSVar2 == (System_Collections_Generic_HashSet_ISaveDataUser__o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        if ((pSVar2->fields)._buckets != (System_Int32_array *)0x0) {
          iVar13 = FUN_1802020b0(pSVar2,__this,
                                 *(undefined8 *)
                                  (*(longlong *)
                                    (*(longlong *)
                                      (
                                      _Method_System_Collections_Generic_HashSet<ISaveDataUser>_Remove__
                                      + 0x20) + 0xc0) + 0xb0));
          pSVar5 = (pSVar2->fields)._buckets;
          if (pSVar5 == (System_Int32_array *)0x0) {
LAB_181c213af:
            /*NullRef*/ THROW();
            return;
          }
          uVar17 = iVar13 % (int)pSVar5->max_length;
          if ((uint)pSVar5->max_length <= uVar17) {
LAB_181c213f2:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          uVar18 = pSVar5->m_Items[(int)uVar17] - 1;
          if (-1 < (int)uVar18) {
            pSVar6 = (pSVar2->fields)._slots;
            if (pSVar6 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0)
            goto LAB_181c213af;
            iVar20 = 0;
            uVar22 = 0xffffffff;
            do {
              uVar19 = (ulonglong)uVar18;
              if ((uint)pSVar6->max_length <= uVar18) goto LAB_181c213f2;
              if (pSVar6->m_Items[uVar19].fields.hashCode == iVar13) {
                pSVar7 = (pSVar2->fields)._comparer;
                if (pSVar7 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
                goto LAB_181c213af;
                pIVar8 = pSVar6->m_Items[uVar19].fields.value;
                lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x20);
                if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
                  lVar15 = FUN_18044d630(lVar15);
                }
                cVar12 = FUN_180004330(0,lVar15,pSVar7,pIVar8,__this);
                if (cVar12 != '\0') {
                  if ((uint)pSVar6->max_length <= uVar18) goto LAB_181c213f2;
                  uVar21 = (uint)uVar22;
                  if ((int)uVar21 < 0) {
                    pSVar5 = (pSVar2->fields)._buckets;
                    if (pSVar5 == (System_Int32_array *)0x0) goto LAB_181c213af;
                    if ((uint)pSVar5->max_length <= uVar17) goto LAB_181c213f2;
                    pSVar5->m_Items[(int)uVar17] = pSVar6->m_Items[uVar19].fields.next + 1;
                  }
                  else {
                    if ((uint)pSVar6->max_length <= uVar21) goto LAB_181c213f2;
                    pSVar6->m_Items[(int)uVar21].fields.next = pSVar6->m_Items[uVar19].fields.next;
                  }
                  if (((uVar18 < (uint)pSVar6->max_length) &&
                      (pSVar6->m_Items[uVar19].fields.hashCode = -1,
                      uVar18 < (uint)pSVar6->max_length)) &&
                     (pSVar6->m_Items[uVar19].fields.value = (Il2CppObject *)0x0,
                     uVar18 < (uint)pSVar6->max_length)) {
                    pSVar6->m_Items[uVar19].fields.next = (pSVar2->fields)._freeList;
                    piVar1 = &(pSVar2->fields)._version;
                    *piVar1 = *piVar1 + 1;
                    iVar13 = (pSVar2->fields)._count + -1;
                    (pSVar2->fields)._count = iVar13;
                    if (iVar13 == 0) {
                      (pSVar2->fields)._lastIndex = 0;
                      uVar18 = 0xffffffff;
                    }
                    (pSVar2->fields)._freeList = uVar18;
                    return;
                  }
                  goto LAB_181c213f2;
                }
              }
              if ((int)pSVar6->max_length <= iVar20) {
                uVar16 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
                __this_00 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar16);
                message = (System_String_o *)
                          func_0x00018044faf0(&
                                              Str_Operations_that_change_non_concurrent_collections_must_have_
                                             );
                System_InvalidOperationException___ctor(__this_00,message);
                FUN_18044fd80(__this_00,lVar10);
                pcVar9 = (code *)swi(3);
                (*pcVar9)();
                return;
              }
              if ((uint)pSVar6->max_length <= uVar18) goto LAB_181c213f2;
              iVar20 = iVar20 + 1;
              uVar18 = pSVar6->m_Items[uVar19].fields.next;
              uVar22 = uVar19;
            } while (-1 < (int)uVar18);
          }
        }
        return;
      }
    }
  }
code_r0x00018081b34b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81d530


void EIC_Analytics_TrackRunData__OnPlayerSpawnedOrSwapped
               (EIC_Analytics_TrackRunData_o *__this,
               World_Characters_PlayerCharacter_o *playerCharacter,MethodInfo *method)

{
  int iVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar4;
  System_Action_o *listener;
  float fVar5;
  
  if (cRam0000000184bdf321 == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GridCellTrackable__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Health__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                 );
    il2cpp_init_metadata(&Method_EIC_Analytics_TrackRunData_OnTerrainChanged__);
    cRam0000000184bdf321 = '\x01';
  }
  pHVar2 = this->_playerSpecificBinder;
  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar2);
    if (playerCharacter != (World_Characters_PlayerCharacter_o *)0x0) {
      this->_health = (playerCharacter->fields).super.super.CharacterHealth;
      func_0x00018044ee10(&this->_health);
      this->_trackable = (playerCharacter->fields).super._gridCellTrackable;
      func_0x00018044ee10(&this->_trackable);
      pWVar3 = this->_trackable;
      if (pWVar3 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
        pHVar2 = this->_playerSpecificBinder;
        source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                 (pWVar3->fields).OnCurrentCustomRuleTileChanged;
        listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<int>
                    (pHVar2,source,listener,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                    );
          pWVar3 = this->_trackable;
          if (pWVar3 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
            iVar1 = (pWVar3->fields)._CurrentTerrainType_k__BackingField;
            this->_newTerrainType = iVar1;
            if (iVar1 != this->_previousTerrainType) {
              EIC_Analytics_TrackRunData__AddTerrainTime(__this);
              fVar5 = UnityEngine_Time__get_time();
              this->_previousTerrainType = this->_newTerrainType;
              this->_terrainStartTime = fVar5;
            }
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x75e560


void EIC_Analytics_TrackRunData__ForceClearSaveScumRun
               (IKVM_Reflection_Emit_ILGenerator_o *__this,MethodInfo *method)

{
  this->exceptionBlockAssistanceMode = 1;
  return;
}


// RVA 0x81c990


void EIC_Analytics_TrackRunData__OnGameReady
               (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_ARunEvent__o *__this_00;
  EIC_RunEventHistory_ARunEvent_array *pEVar3;
  QFSW_QC_QuantumConsole_o *pQVar4;
  code *pcVar5;
  longlong lVar6;
  bool bVar7;
  EIC_RunEventHistory_SkippedSplicing_RunEvent_o *__this_01;
  System_Action_string__o *value;
  
  __this_00 = this->_runEvents;
  __this_01 = (EIC_RunEventHistory_SkippedSplicing_RunEvent_o *)
              func_0x00018044fd60(EIC_RunEventHistory_RunStarted_RunEvent_TypeInfo);
  EIC_RunEventHistory_ARunEvent___ctor(__this_01);
  lVar6 = _Method_System_Collections_Generic_List<ARunEvent>_Add__;
  if (__this_00 != (System_Collections_Generic_List_ARunEvent__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pEVar3 = (__this_00->fields)._items;
    if (pEVar3 != (EIC_RunEventHistory_ARunEvent_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pEVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if ((uint)pEVar3->max_length <= uVar2) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pEVar3->m_Items[(int)uVar2] = (EIC_RunEventHistory_ARunEvent_o *)__this_01;
        func_0x00018044ee10(pEVar3->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)__this_01,
                   *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70)
                  );
      }
      pQVar4 = QFSW_QC_QuantumConsole_TypeInfo->static_fields->_Instance_k__BackingField;
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pQVar4,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        pQVar4 = QFSW_QC_QuantumConsole_TypeInfo->static_fields->_Instance_k__BackingField;
        value = (System_Action_string__o *)func_0x00018044fd60(System_Action<string>_TypeInfo);
        System_Action<object>___ctor();
        if (pQVar4 == (QFSW_QC_QuantumConsole_o *)0x0) goto code_r0x00018081cb3e;
        QFSW_QC_QuantumConsole__add_OnPreInvoke(pQVar4,value);
      }
      return;
    }
  }
code_r0x00018081cb3e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81c820


void EIC_Analytics_TrackRunData__OnCheatCommandPreInvoked
               (EIC_Analytics_TrackRunData_o *__this,System_String_o *cheatCommand,
               MethodInfo *method)

{
  System_Collections_Generic_List_ARunEvent__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  EIC_RunEventHistory_CheatExecuted_RunEvent_o *__this_00;
  
  bVar3 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                    (cheatCommand);
  if (!bVar3) {
    pSVar1 = this->_runEvents;
    __this_00 = (EIC_RunEventHistory_CheatExecuted_RunEvent_o *)
                func_0x00018044fd60(EIC_RunEventHistory_CheatExecuted_RunEvent_TypeInfo);
    EIC_RunEventHistory_CheatExecuted_RunEvent___ctor(__this_00,cheatCommand);
    if (pSVar1 == (System_Collections_Generic_List_ARunEvent__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    FUN_1800036f0(pSVar1,__this_00,_Method_System_Collections_Generic_List<ARunEvent>_Add__);
  }
  return;
}


// RVA 0x81c8c0


void EIC_Analytics_TrackRunData__OnCreatedBugReport
               (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_ARunEvent__o *pSVar5;
  EIC_RunEventHistory_ARunEvent_array *pEVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  EIC_RunEventHistory_SkippedSplicing_RunEvent_o *__this_00;
  EIC_RunEventHistory_ARunEvent_o **ppEVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  pSVar5 = this->_runEvents;
  __this_00 = (EIC_RunEventHistory_SkippedSplicing_RunEvent_o *)
              func_0x00018044fd60(EIC_RunEventHistory_BugReportCreated_RunEvent_TypeInfo);
  EIC_RunEventHistory_ARunEvent___ctor(__this_00);
  lVar13 = _Method_System_Collections_Generic_List<ARunEvent>_Add__;
  if (pSVar5 == (System_Collections_Generic_List_ARunEvent__o *)0x0) {
code_r0x00018081c984:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto code_r0x00018081c984;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pEVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pEVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
    ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pEVar6->max_length < (int)uVar11) {
    if (pEVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pEVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  pEVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pEVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
  ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)(ppEVar10 + 4) >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)(ppEVar10 + 4) >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x81de60


void EIC_Analytics_TrackRunData__OnSkippedGeneticsSplicing
               (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_ARunEvent__o *pSVar5;
  EIC_RunEventHistory_ARunEvent_array *pEVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  EIC_RunEventHistory_SkippedSplicing_RunEvent_o *__this_00;
  EIC_RunEventHistory_ARunEvent_o **ppEVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  pSVar5 = this->_runEvents;
  __this_00 = (EIC_RunEventHistory_SkippedSplicing_RunEvent_o *)
              func_0x00018044fd60(EIC_RunEventHistory_SkippedSplicing_RunEvent_TypeInfo);
  EIC_RunEventHistory_ARunEvent___ctor(__this_00);
  lVar13 = _Method_System_Collections_Generic_List<ARunEvent>_Add__;
  if (pSVar5 == (System_Collections_Generic_List_ARunEvent__o *)0x0) {
code_r0x00018081df24:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto code_r0x00018081df24;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pEVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pEVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
    ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pEVar6->max_length < (int)uVar11) {
    if (pEVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pEVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  pEVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pEVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
  ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)(ppEVar10 + 4) >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)(ppEVar10 + 4) >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x81c580


void EIC_Analytics_TrackRunData__OnBossSpawned
               (EIC_Analytics_TrackRunData_o *__this,World_Characters_Bosses_BossEntity_o *boss,
               MethodInfo *method)

{
  int32_t *piVar1;
  ushort uVar2;
  int32_t boss_00;
  uint uVar3;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar4;
  World_Characters_Enemies_IEnemyCharacter_c *pWVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  System_Collections_Generic_List_ARunEvent__o *__this_00;
  World_MapGeneration_GridCellId_Fields spawnPoint;
  EIC_RunEventHistory_ARunEvent_array *pEVar7;
  code *pcVar8;
  VirtualInvokeData *pVVar9;
  longlong lVar10;
  EIC_RunEventHistory_BossSpawned_RunEvent_o *__this_01;
  ushort uVar11;
  
  if ((boss != (World_Characters_Bosses_BossEntity_o *)0x0) &&
     (pWVar4 = (boss->fields)._StatCharacter_k__BackingField,
     pWVar4 != (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) {
    pWVar5 = pWVar4->klass;
    boss_00 = (boss->fields)._BossArchetype_k__BackingField;
    uVar2._0_1_ = (pWVar5->_2).rank;
    uVar2._1_1_ = (pWVar5->_2).minimumAlignment;
    if (uVar2 != 0) {
      pIVar6 = (pWVar5->_1).interfaceOffsets;
      uVar11 = 0;
      do {
        if (pIVar6[uVar11].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo)
        {
          pVVar9 = pWVar5->vtable + (pIVar6[uVar11].offset + 0x19);
          goto code_r0x00018081c639;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar2);
    }
    pVVar9 = (VirtualInvokeData *)
             FUN_18044cf50(pWVar4,World_Characters_IStatCharacter_TypeInfo,0x19);
code_r0x00018081c639:
    lVar10 = (*pVVar9->methodPtr)(pWVar4,pVVar9->method);
    if (lVar10 != 0) {
      __this_00 = this->_runEvents;
      spawnPoint = *(World_MapGeneration_GridCellId_Fields *)(lVar10 + 0x28);
      __this_01 = (EIC_RunEventHistory_BossSpawned_RunEvent_o *)
                  func_0x00018044fd60(EIC_RunEventHistory_BossSpawned_RunEvent_TypeInfo);
      EIC_RunEventHistory_BossSpawned_RunEvent___ctor
                (__this_01,boss_00,(World_MapGeneration_GridCellId_o)spawnPoint);
      lVar10 = _Method_System_Collections_Generic_List<ARunEvent>_Add__;
      if (__this_00 != (System_Collections_Generic_List_ARunEvent__o *)0x0) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pEVar7 = (__this_00->fields)._items;
        if (pEVar7 != (EIC_RunEventHistory_ARunEvent_array *)0x0) {
          uVar3 = (__this_00->fields)._size;
          if (uVar3 < (uint)pEVar7->max_length) {
            (__this_00->fields)._size = uVar3 + 1;
            if ((uint)pEVar7->max_length <= uVar3) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pEVar7->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_01;
            func_0x00018044ee10(pEVar7->m_Items + (int)uVar3,__this_01);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_00,
                       (Il2CppObject *)__this_01,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
          }
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81c720


void EIC_Analytics_TrackRunData__OnBossSurvived
               (EIC_Analytics_TrackRunData_o *__this,World_Characters_Bosses_BossEntity_o *boss,
               MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  int32_t genetic;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_ARunEvent__o *pSVar5;
  EIC_RunEventHistory_ARunEvent_array *pEVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  EIC_RunEventHistory_UnlockedGenetic_RunEvent_o *__this_00;
  EIC_RunEventHistory_ARunEvent_o **ppEVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  if (boss == (World_Characters_Bosses_BossEntity_o *)0x0) {
code_r0x00018081c808:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = this->_runEvents;
  genetic = (boss->fields)._BossArchetype_k__BackingField;
  __this_00 = (EIC_RunEventHistory_UnlockedGenetic_RunEvent_o *)
              func_0x00018044fd60(EIC_RunEventHistory_BossSurvived_RunEvent_TypeInfo);
  EIC_RunEventHistory_BossSurvived_RunEvent___ctor(__this_00,genetic);
  lVar13 = _Method_System_Collections_Generic_List<ARunEvent>_Add__;
  if (pSVar5 == (System_Collections_Generic_List_ARunEvent__o *)0x0) goto code_r0x00018081c808;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto code_r0x00018081c808;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pEVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pEVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
    ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pEVar6->max_length < (int)uVar11) {
    if (pEVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pEVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  pEVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pEVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
  ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)(ppEVar10 + 4) >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)(ppEVar10 + 4) >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x81c1f0


void EIC_Analytics_TrackRunData__OnBossKilled
               (EIC_Analytics_TrackRunData_o *__this,World_Characters_Bosses_BossEntity_o *boss,
               MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  int32_t boss_00;
  uint uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  System_Collections_Generic_List_ARunEvent__o *pSVar6;
  EIC_RunEventHistory_ARunEvent_array *pEVar7;
  code *pcVar8;
  uint uVar9;
  char cVar10;
  bool bVar11;
  int32_t iVar12;
  uint uVar13;
  MoreMountains_TopDownEngine_Health_o *health;
  System_String_o *lastDamageInstigator;
  longlong lVar14;
  UnityEngine_Object_o *x;
  Il2CppObject *pIVar15;
  EIC_RunEventHistory_BossKilled_RunEvent_o *__this_00;
  EIC_RunEventHistory_ARunEvent_o **ppEVar16;
  uint uVar17;
  undefined8 unaff_RDI;
  ulonglong uVar18;
  
  if (boss == (World_Characters_Bosses_BossEntity_o *)0x0) goto code_r0x00018081c54c;
  boss_00 = (boss->fields)._BossArchetype_k__BackingField;
  if ((boss->fields)._StatCharacter_k__BackingField !=
      (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    health = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(3);
    lastDamageInstigator =
         CharacterHelpers__GenerateLastDamageInstigatorString(health);
    lVar14 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
      lVar14 = FUN_18044d630(lVar14);
    }
    lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
    if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
      lVar14 = FUN_18044d630(lVar14);
    }
    plVar5 = (longlong *)**(longlong **)(lVar14 + 0xb8);
    if (plVar5 == (longlong *)0x0) {
code_r0x00018081c552:
      FUN_18044fdc0();
code_r0x00018081c558:
      FUN_18044fdc0();
code_r0x00018081c55d:
      FUN_18044fdc0();
    }
    else {
      cVar10 = (**(code **)(*plVar5 + 0x1e8))(plVar5);
      if (cVar10 != '\0') {
code_r0x00018081c471:
        pSVar6 = this->_runEvents;
        __this_00 = (EIC_RunEventHistory_BossKilled_RunEvent_o *)
                    func_0x00018044fd60(EIC_RunEventHistory_BossKilled_RunEvent_TypeInfo);
        EIC_RunEventHistory_BossKilled_RunEvent___ctor
                  (__this_00,boss_00,lastDamageInstigator);
        lVar14 = _Method_System_Collections_Generic_List<ARunEvent>_Add__;
        if (pSVar6 != (System_Collections_Generic_List_ARunEvent__o *)0x0) {
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          pEVar7 = (pSVar6->fields)._items;
          if (pEVar7 != (EIC_RunEventHistory_ARunEvent_array *)0x0) {
            uVar3 = (pSVar6->fields)._size;
            if (uVar3 < (uint)pEVar7->max_length) {
              (pSVar6->fields)._size = uVar3 + 1;
              if (uVar3 < (uint)pEVar7->max_length) {
                pEVar7->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
                ppEVar16 = pEVar7->m_Items + (longlong)(int)uVar3 + -4;
                goto SUB_18044ee10;
              }
              goto code_r0x00018081c56d;
            }
            lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x70);
            pEVar7 = (pSVar6->fields)._items;
            if (pEVar7 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto LAB_180e9f789;
            uVar3 = (pSVar6->fields)._size;
            uVar17 = uVar3 + 1;
            if ((int)pEVar7->max_length < (int)uVar17) {
              if (pEVar7->max_length == 0) {
                lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x78);
                uVar9 = 4;
LAB_180e9f72f:
                uVar13 = uVar9;
              }
              else {
                uVar9 = (int)pEVar7->max_length * 2;
                uVar13 = 0x7fefffff;
                lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x78);
                if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
              }
              if ((int)uVar17 <= (int)uVar13) {
                uVar17 = uVar13;
              }
              func_0x0001800324b0(pSVar6,uVar17,
                                  *(undefined8 *)
                                   (*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0xf0),
                                  lVar14,unaff_RDI);
            }
            pEVar7 = (pSVar6->fields)._items;
            (pSVar6->fields)._size = uVar3 + 1;
            if (pEVar7 == (EIC_RunEventHistory_ARunEvent_array *)0x0) {
LAB_180e9f789:
              /*NullRef*/ THROW();
              return;
            }
            if ((uint)pEVar7->max_length <= uVar3) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pEVar7->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
            ppEVar16 = pEVar7->m_Items + (longlong)(int)uVar3 + -4;
SUB_18044ee10:
            if (_DAT_184bfa5b8 != 0) {
              uVar18 = (ulonglong)((uint)((ulonglong)(ppEVar16 + 4) >> 0x12) & 0x7fff);
              do {
                uVar4 = *(ulonglong *)(uVar18 * 8 + 0x184c42760);
                puVar2 = (ulonglong *)(uVar18 * 8 + 0x184c42760);
                LOCK();
                bVar11 = uVar4 == *puVar2;
                if (bVar11) {
                  *puVar2 = uVar4 | 1L << ((uint)((ulonglong)(ppEVar16 + 4) >> 0xc) & 0x3f);
                }
                UNLOCK();
              } while (!bVar11);
            }
            return;
          }
        }
code_r0x00018081c54c:
        FUN_18044fdc0();
        goto code_r0x00018081c552;
      }
      iVar12 = World_Characters_Bosses_EBossExt__ToBossGroup(boss_00);
      if (iVar12 != 0xb) goto code_r0x00018081c471;
      if (health != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        x = (UnityEngine_Object_o *)
            (*(health->klass->vtable)._8_get_LastDamageInstigator.methodPtr)(health);
        bVar11 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (!bVar11) goto code_r0x00018081c471;
        if (x != (UnityEngine_Object_o *)0x0) {
          pIVar15 = UnityEngine_GameObject__GetComponentInParent<object>
                              ((UnityEngine_GameObject_o *)x,true,
                               _Method_UnityEngine_GameObject_GetComponentInParent<IAttackableEntity>__
                              );
          if (lastDamageInstigator == (System_String_o *)0x0) goto code_r0x00018081c471;
          if (pIVar15 != (Il2CppObject *)0x0) {
            cVar10 = FUN_180003600(7,World_Characters_IAttackableEntity_TypeInfo,pIVar15);
            if (cVar10 != '\0') {
              iVar12 = FUN_180003600(9,World_Characters_IAttackableEntity_TypeInfo,pIVar15);
              if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->_2).field_0x1c ==
                  0) {
                func_0x00018044fe60();
              }
              bVar11 = World_Characters_Enemies_EEnemyArchetypeExt__IsCrawlee
                                 (iVar12);
              if (bVar11) {
                (**(code **)(*plVar5 + 0x1f8))(plVar5,0x3b9,1,0,*(undefined8 *)(*plVar5 + 0x200));
              }
            }
            goto code_r0x00018081c471;
          }
          goto code_r0x00018081c558;
        }
        goto code_r0x00018081c55d;
      }
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x00018081c56d:
  /*IndexOutOfRange*/ THROW();
  return;
}


// RVA 0x81d110


void EIC_Analytics_TrackRunData__OnPlayerChoseEvolution
               (EIC_Analytics_TrackRunData_o *__this,int32_t evolutionMode,
               World_Evolutions_EvolutionUpgradeData_o *upgradeData,System_String_o *playerId,
               MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_ARunEvent__o *pSVar5;
  EIC_RunEventHistory_ARunEvent_array *pEVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  EIC_RunEventHistory_Evolved_RunEvent_o *__this_00;
  EIC_RunEventHistory_ARunEvent_o **ppEVar10;
  uint uVar11;
  undefined4 in_register_00000014;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_18;
  
  if (cRam0000000184bdf329 == '\0') {
    il2cpp_init_metadata(&EIC_RunEventHistory_Evolved_RunEvent_TypeInfo,
                  CONCAT44(in_register_00000014,evolutionMode));
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ARunEvent>_Add__);
    cRam0000000184bdf329 = '\x01';
  }
  pSVar5 = this->_runEvents;
  __this_00 = (EIC_RunEventHistory_Evolved_RunEvent_o *)
              func_0x00018044fd60(EIC_RunEventHistory_Evolved_RunEvent_TypeInfo);
  WStack_18.NumLevels = (upgradeData->fields).NumLevels;
  WStack_18.EvolutionAbilityId = (upgradeData->fields).EvolutionAbilityId;
  WStack_18.Rarity = (upgradeData->fields).Rarity;
  EIC_RunEventHistory_Evolved_RunEvent___ctor
            (__this_00,(World_Evolutions_EvolutionUpgradeData_o *)&WStack_18);
  lVar13 = _Method_System_Collections_Generic_List<ARunEvent>_Add__;
  if (pSVar5 == (System_Collections_Generic_List_ARunEvent__o *)0x0) {
code_r0x00018081d1fd:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto code_r0x00018081d1fd;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pEVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pEVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
    ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pEVar6->max_length < (int)uVar11) {
    if (pEVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pEVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0));
  }
  pEVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pEVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
  ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)(ppEVar10 + 4) >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)(ppEVar10 + 4) >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x81d370


void EIC_Analytics_TrackRunData__OnPlayerSkippedEvolution
               (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_ARunEvent__o *pSVar5;
  EIC_RunEventHistory_ARunEvent_array *pEVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  EIC_RunEventHistory_SkippedSplicing_RunEvent_o *__this_00;
  EIC_RunEventHistory_ARunEvent_o **ppEVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  pSVar5 = this->_runEvents;
  __this_00 = (EIC_RunEventHistory_SkippedSplicing_RunEvent_o *)
              func_0x00018044fd60(EIC_RunEventHistory_SkippedEvolution_RunEvent_TypeInfo);
  EIC_RunEventHistory_ARunEvent___ctor(__this_00);
  lVar13 = _Method_System_Collections_Generic_List<ARunEvent>_Add__;
  if (pSVar5 == (System_Collections_Generic_List_ARunEvent__o *)0x0) {
code_r0x00018081d434:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto code_r0x00018081d434;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pEVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pEVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
    ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pEVar6->max_length < (int)uVar11) {
    if (pEVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pEVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  pEVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pEVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
  ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)(ppEVar10 + 4) >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)(ppEVar10 + 4) >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x81d210


void EIC_Analytics_TrackRunData__OnPlayerChoseSpecialization
               (EIC_Analytics_TrackRunData_o *__this,int32_t evolutionAbilityId,
               int32_t specializationAbilityId,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_ARunEvent__o *pSVar5;
  EIC_RunEventHistory_ARunEvent_array *pEVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  EIC_RunEventHistory_GainedSpecialization_RunEvent_o *__this_00;
  EIC_RunEventHistory_ARunEvent_o **ppEVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  pSVar5 = this->_runEvents;
  __this_00 = (EIC_RunEventHistory_GainedSpecialization_RunEvent_o *)
              func_0x00018044fd60(EIC_RunEventHistory_GainedSpecialization_RunEvent_TypeInfo);
  EIC_RunEventHistory_GainedSpecialization_RunEvent___ctor
            (__this_00,evolutionAbilityId,specializationAbilityId);
  lVar13 = _Method_System_Collections_Generic_List<ARunEvent>_Add__;
  if (pSVar5 == (System_Collections_Generic_List_ARunEvent__o *)0x0) {
code_r0x00018081d2da:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto code_r0x00018081d2da;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pEVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pEVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
    ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pEVar6->max_length < (int)uVar11) {
    if (pEVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pEVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  pEVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pEVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
  ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)(ppEVar10 + 4) >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)(ppEVar10 + 4) >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x81d440


void EIC_Analytics_TrackRunData__OnPlayerSkippedSpecialization
               (EIC_Analytics_TrackRunData_o *__this,int32_t associatedEvolutionAbilityId,
               MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_ARunEvent__o *pSVar5;
  EIC_RunEventHistory_ARunEvent_array *pEVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  EIC_RunEventHistory_UnlockedGenetic_RunEvent_o *__this_00;
  EIC_RunEventHistory_ARunEvent_o **ppEVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  pSVar5 = this->_runEvents;
  __this_00 = (EIC_RunEventHistory_UnlockedGenetic_RunEvent_o *)
              func_0x00018044fd60(EIC_RunEventHistory_SkippedSpecialization_RunEvent_TypeInfo);
  EIC_RunEventHistory_BossSurvived_RunEvent___ctor
            (__this_00,associatedEvolutionAbilityId);
  lVar13 = _Method_System_Collections_Generic_List<ARunEvent>_Add__;
  if (pSVar5 == (System_Collections_Generic_List_ARunEvent__o *)0x0) {
code_r0x00018081d518:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto code_r0x00018081d518;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pEVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pEVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
    ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pEVar6->max_length < (int)uVar11) {
    if (pEVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pEVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  pEVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pEVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
  ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)(ppEVar10 + 4) >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)(ppEVar10 + 4) >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x81dd10


void EIC_Analytics_TrackRunData__OnPoiUsed
               (EIC_Analytics_TrackRunData_o *__this,int32_t poi,
               World_POIs_APointOfInterestChoiceData_o *choiceData,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_ARunEvent__o *pSVar5;
  EIC_RunEventHistory_ARunEvent_array *pEVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  EIC_RunEventHistory_POIChosen_RunEvent_o *__this_00;
  EIC_RunEventHistory_ARunEvent_o **ppEVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  pSVar5 = this->_runEvents;
  __this_00 = (EIC_RunEventHistory_POIChosen_RunEvent_o *)
              func_0x00018044fd60(EIC_RunEventHistory_POIChosen_RunEvent_TypeInfo);
  EIC_RunEventHistory_POIChosen_RunEvent___ctor(__this_00,poi,choiceData);
  lVar13 = _Method_System_Collections_Generic_List<ARunEvent>_Add__;
  if (pSVar5 == (System_Collections_Generic_List_ARunEvent__o *)0x0) {
code_r0x00018081ddda:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto code_r0x00018081ddda;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pEVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pEVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
    ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pEVar6->max_length < (int)uVar11) {
    if (pEVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pEVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  pEVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pEVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
  ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)(ppEVar10 + 4) >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)(ppEVar10 + 4) >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x81e110


void EIC_Analytics_TrackRunData__OnUnlockedChallenge
               (EIC_Analytics_TrackRunData_o *__this,int32_t challenge,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_ARunEvent__o *pSVar5;
  EIC_RunEventHistory_ARunEvent_array *pEVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  EIC_RunEventHistory_UnlockedGenetic_RunEvent_o *__this_00;
  EIC_RunEventHistory_ARunEvent_o **ppEVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  pSVar5 = this->_runEvents;
  __this_00 = (EIC_RunEventHistory_UnlockedGenetic_RunEvent_o *)
              func_0x00018044fd60(EIC_RunEventHistory_UnlockedChallenge_RunEvent_TypeInfo);
  EIC_RunEventHistory_BossSurvived_RunEvent___ctor(__this_00,challenge);
  lVar13 = _Method_System_Collections_Generic_List<ARunEvent>_Add__;
  if (pSVar5 == (System_Collections_Generic_List_ARunEvent__o *)0x0) {
code_r0x00018081e1e8:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto code_r0x00018081e1e8;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pEVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pEVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
    ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pEVar6->max_length < (int)uVar11) {
    if (pEVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pEVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  pEVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pEVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
  ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)(ppEVar10 + 4) >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)(ppEVar10 + 4) >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x81e200


void EIC_Analytics_TrackRunData__OnUnlockedDifficulty
               (EIC_Analytics_TrackRunData_o *__this,int32_t difficulty,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_ARunEvent__o *pSVar5;
  EIC_RunEventHistory_ARunEvent_array *pEVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  EIC_RunEventHistory_UnlockedGenetic_RunEvent_o *__this_00;
  EIC_RunEventHistory_ARunEvent_o **ppEVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  pSVar5 = this->_runEvents;
  __this_00 = (EIC_RunEventHistory_UnlockedGenetic_RunEvent_o *)
              func_0x00018044fd60(EIC_RunEventHistory_UnlockedDifficulty_RunEvent_TypeInfo);
  EIC_RunEventHistory_BossSurvived_RunEvent___ctor(__this_00,difficulty);
  lVar13 = _Method_System_Collections_Generic_List<ARunEvent>_Add__;
  if (pSVar5 == (System_Collections_Generic_List_ARunEvent__o *)0x0) {
code_r0x00018081e2d8:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto code_r0x00018081e2d8;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pEVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pEVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
    ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pEVar6->max_length < (int)uVar11) {
    if (pEVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pEVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  pEVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pEVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
  ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)(ppEVar10 + 4) >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)(ppEVar10 + 4) >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x81e2f0


void EIC_Analytics_TrackRunData__OnUnlockedGenetic
               (EIC_Analytics_TrackRunData_o *__this,int32_t genetic,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_ARunEvent__o *pSVar5;
  EIC_RunEventHistory_ARunEvent_array *pEVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  EIC_RunEventHistory_UnlockedGenetic_RunEvent_o *__this_00;
  EIC_RunEventHistory_ARunEvent_o **ppEVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  pSVar5 = this->_runEvents;
  __this_00 = (EIC_RunEventHistory_UnlockedGenetic_RunEvent_o *)
              func_0x00018044fd60(EIC_RunEventHistory_UnlockedGenetic_RunEvent_TypeInfo);
  EIC_RunEventHistory_BossSurvived_RunEvent___ctor(__this_00,genetic);
  lVar13 = _Method_System_Collections_Generic_List<ARunEvent>_Add__;
  if (pSVar5 == (System_Collections_Generic_List_ARunEvent__o *)0x0) {
code_r0x00018081e3c8:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto code_r0x00018081e3c8;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pEVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pEVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
    ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pEVar6->max_length < (int)uVar11) {
    if (pEVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pEVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  pEVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pEVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
  ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)(ppEVar10 + 4) >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)(ppEVar10 + 4) >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x81e020


void EIC_Analytics_TrackRunData__OnTimeOfDayChanged
               (EIC_Analytics_TrackRunData_o *__this,int32_t timeOfDay,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_ARunEvent__o *pSVar5;
  EIC_RunEventHistory_ARunEvent_array *pEVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  EIC_RunEventHistory_UnlockedGenetic_RunEvent_o *__this_00;
  EIC_RunEventHistory_ARunEvent_o **ppEVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  pSVar5 = this->_runEvents;
  __this_00 = (EIC_RunEventHistory_UnlockedGenetic_RunEvent_o *)
              func_0x00018044fd60(EIC_RunEventHistory_TimeOfDayChanged_RunEvent_TypeInfo);
  EIC_RunEventHistory_BossSurvived_RunEvent___ctor(__this_00,timeOfDay);
  lVar13 = _Method_System_Collections_Generic_List<ARunEvent>_Add__;
  if (pSVar5 == (System_Collections_Generic_List_ARunEvent__o *)0x0) {
code_r0x00018081e0f8:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto code_r0x00018081e0f8;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pEVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pEVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
    ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  pEVar6 = (pSVar5->fields)._items;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar11 = uVar3 + 1;
  if ((int)pEVar6->max_length < (int)uVar11) {
    if (pEVar6->max_length == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar9 = uVar8;
    }
    else {
      uVar8 = (int)pEVar6->max_length * 2;
      uVar9 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar9) {
      uVar11 = uVar9;
    }
    func_0x0001800324b0(pSVar5,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  pEVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pEVar6 == (EIC_RunEventHistory_ARunEvent_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pEVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pEVar6->m_Items[(int)uVar3] = (EIC_RunEventHistory_ARunEvent_o *)__this_00;
  ppEVar10 = pEVar6->m_Items + (longlong)(int)uVar3 + -4;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)((ulonglong)(ppEVar10 + 4) >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar4 == *puVar2;
      if (bVar14) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)(ppEVar10 + 4) >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x81df30


void EIC_Analytics_TrackRunData__OnTerrainChanged
               (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  int iVar1;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar2;
  code *pcVar3;
  float fVar4;
  
  pWVar2 = this->_trackable;
  if (pWVar2 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
    iVar1 = (pWVar2->fields)._CurrentTerrainType_k__BackingField;
    this->_newTerrainType = iVar1;
    if (iVar1 != this->_previousTerrainType) {
      EIC_Analytics_TrackRunData__AddTerrainTime(__this);
      fVar4 = UnityEngine_Time__get_time();
      this->_previousTerrainType = this->_newTerrainType;
      this->_terrainStartTime = fVar4;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81b120


void EIC_Analytics_TrackRunData__AddTerrainTime
               (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  
  if (this->_hasRecordedEvent == false) {
    fVar2 = UnityEngine_Time__get_time();
    iVar1 = this->_previousTerrainType;
    fVar2 = fVar2 - this->_terrainStartTime;
    if (iVar1 == 1) {
      this->_terrainTimeGrass = fVar2 + this->_terrainTimeGrass;
    }
    else {
      if (iVar1 == 2) {
        this->_terrainTimeSand = fVar2 + this->_terrainTimeSand;
        return;
      }
      if (iVar1 == 3) {
        this->_terrainTimeWater = fVar2 + this->_terrainTimeWater;
        return;
      }
      if (iVar1 == 4) {
        this->_terrainTimeSnow = fVar2 + this->_terrainTimeSnow;
        return;
      }
    }
  }
  return;
}


// RVA 0x81d2f0


void EIC_Analytics_TrackRunData__OnPlayerDeath
               (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  code *pcVar2;
  SaveSystem_SaveManager_o *pSVar3;
  SaveSystem_Evolution_CodexSaveDataEntry_o *pSStackX_20;
  
  this->_RunEndReason_k__BackingField = 1;
  EIC_Analytics_TrackRunData__RecordRunEndedEvent(__this);
  pSVar3 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar3 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar1 = (pSVar3->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    if ((pSVar1->fields)._HasUnlockedCodex_k__BackingField != false) {
      return;
    }
    (pSVar1->fields)._HasUnlockedCodex_k__BackingField = true;
    (pSVar1->fields).NewContentNotifications.fields.CodexMainMenu = true;
    __this_00 = (pSVar3->fields)._CurrentCodexSaveData_k__BackingField;
    if (__this_00 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) {
      SaveSystem_CodexSaveDataSnapshot__MarkEvolutionSeen(__this_00,100);
      pSStackX_20 = (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0;
      SaveSystem_CodexSaveDataSnapshot__TryGetRelevantCodexEntry
                (__this_00,400,true,&pSStackX_20);
      if (pSStackX_20 != (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0) {
        (pSStackX_20->fields).HasBeenSeen = true;
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81d690


void EIC_Analytics_TrackRunData__OnPlayerWon
               (EIC_Analytics_TrackRunData_o *__this,int32_t winReason,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  SaveSystem_CodexSaveDataSnapshot_o *pSVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  System_Collections_Generic_List_IEvolutionAbility__o *pSVar4;
  System_Collections_Generic_List_IEvolutionAbility__c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  System_Nullable_EGenetic__o *pSVar8;
  byte bVar9;
  ushort uVar20;
  bool bVar10;
  ushort uVar11;
  uint32_t genetic;
  int iVar12;
  int32_t evolutionAbilityId;
  int iVar13;
  int32_t specializationAbilityId;
  SaveSystem_SaveManager_o *pSVar14;
  EvolutionHandler_o *pEVar15;
  VirtualInvokeData *pVVar16;
  longlong *plVar17;
  undefined8 *puVar18;
  longlong lVar19;
  byte bVar21;
  uint uVar22;
  ulonglong uVar23;
  EvolutionHandler_o *__this_00;
  int32_t aiStackX_10 [2];
  System_Nullable_EGenetic__Fields SStackX_20;
  
  SStackX_20.hasValue = false;
  SStackX_20._1_3_ = 0;
  SStackX_20.value = 0;
  aiStackX_10[0] = 0;
  this->_RunEndReason_k__BackingField = winReason;
  EIC_Analytics_TrackRunData__RecordRunEndedEvent(__this);
  pSVar14 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar14 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar1 = (pSVar14->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    if ((pSVar1->fields)._HasUnlockedCodex_k__BackingField == false) {
      (pSVar1->fields)._HasUnlockedCodex_k__BackingField = true;
      (pSVar1->fields).NewContentNotifications.fields.CodexMainMenu = true;
      pSVar2 = (pSVar14->fields)._CurrentCodexSaveData_k__BackingField;
      if (pSVar2 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0) goto code_r0x00018081dc66;
      SaveSystem_CodexSaveDataSnapshot__MarkEvolutionSeen(pSVar2,100);
      SaveSystem_CodexSaveDataSnapshot__MarkEvolutionSeen(pSVar2,400);
    }
    pSVar14 = SaveSystem_SaveManager__get_Instance();
    if (pSVar14 != (SaveSystem_SaveManager_o *)0x0) {
      pSVar2 = (pSVar14->fields)._CurrentCodexSaveData_k__BackingField;
      if (pSVar2 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) {
        SaveSystem_CodexSaveDataSnapshot__MarkWonWithGenetic
                  (pSVar2,(RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Genetic_1,
                   winReason);
        pSVar8 = &(RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Genetic_2;
        SStackX_20 = pSVar8->fields;
        if ((pSVar8->fields).hasValue != false) {
          genetic = System_Nullable<EventToken>__get_Value
                              ((System_Nullable_uint__o)&SStackX_20,
                               _Method_System_Nullable<EGenetic>_get_Value__);
          SaveSystem_CodexSaveDataSnapshot__MarkWonWithGenetic
                    (pSVar2,genetic,winReason);
        }
        pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField
        ;
        if (pWVar3 != (World_Characters_PlayerCharacter_o *)0x0) {
          pEVar15 = (EvolutionHandler_o *)
                    (*(pWVar3->klass->vtable)._105_get_EvolutionHandler.methodPtr)();
          if (pEVar15 == (EvolutionHandler_o *)0x0) {
            __this_00 = (EvolutionHandler_o *)0x0;
          }
          else {
            bVar21 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
            if (((pEVar15->klass->_2).naturalAligment < bVar21) ||
               ((pEVar15->klass->_2).typeHierarchy[(ulonglong)bVar21 - 1] !=
                (Il2CppClass *)EvolutionHandler_TypeInfo)) {
              bVar10 = false;
            }
            else {
              bVar10 = true;
            }
            __this_00 = (EvolutionHandler_o *)0x0;
            if (bVar10) {
              __this_00 = pEVar15;
            }
          }
          bVar10 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
          if ((bVar10) && (winReason - 2U < 2)) {
            if ((__this_00 == (EvolutionHandler_o *)0x0) ||
               (pSVar4 = (__this_00->fields)._unlockedAbilities,
               pSVar4 == (System_Collections_Generic_List_IEvolutionAbility__o *)0x0))
            goto code_r0x00018081dc66;
            bVar9 = 1;
            bVar21 = 1;
            iVar12 = FUN_180003600(0,
                                   System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo
                                   ,pSVar4);
            uVar23 = 0;
            if (0 < iVar12) {
              do {
                pSVar5 = pSVar4->klass;
                uVar20._0_1_ = (pSVar5->_2).rank;
                uVar20._1_1_ = (pSVar5->_2).minimumAlignment;
                if (uVar20 != 0) {
                  pIVar6 = (pSVar5->_1).interfaceOffsets;
                  uVar11 = 0;
                  do {
                    if (pIVar6[uVar11].interfaceType ==
                        (Il2CppClass *)
                        System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo) {
                      pVVar16 = &(pSVar5->vtable)._0_Equals + pIVar6[uVar11].offset;
                      goto code_r0x00018081da26;
                    }
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < uVar20);
                }
                pVVar16 = (VirtualInvokeData *)
                          FUN_18044cf50(pSVar4,
                                        System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo
                                        ,0);
code_r0x00018081da26:
                plVar17 = (longlong *)(*pVVar16->methodPtr)(pSVar4,uVar23,pVVar16->method);
                if (plVar17 == (longlong *)0x0) goto code_r0x00018081dc66;
                lVar19 = *plVar17;
                if (*(ushort *)(lVar19 + 0x12e) != 0) {
                  uVar20 = 0;
                  do {
                    if (*(World_Evolutions_IEvolutionAbility_c **)
                         (*(longlong *)(lVar19 + 0xb0) + (ulonglong)uVar20 * 0x10) ==
                        World_Evolutions_IEvolutionAbility_TypeInfo) {
                      puVar18 = (undefined8 *)
                                ((longlong)
                                 *(int *)(*(longlong *)(lVar19 + 0xb0) + 8 +
                                         (ulonglong)uVar20 * 0x10) * 0x10 + 0x138 + lVar19);
                      goto code_r0x00018081da86;
                    }
                    uVar20 = uVar20 + 1;
                  } while (uVar20 < *(ushort *)(lVar19 + 0x12e));
                }
                puVar18 = (undefined8 *)
                          FUN_18044cf50(plVar17,World_Evolutions_IEvolutionAbility_TypeInfo,0);
code_r0x00018081da86:
                evolutionAbilityId = (*(code *)*puVar18)(plVar17,puVar18[1]);
                SaveSystem_CodexSaveDataSnapshot__MarkWonWithEvolution
                          (pSVar2,evolutionAbilityId,winReason);
                lVar19 = *plVar17;
                uVar20 = 0;
                if (*(ushort *)(lVar19 + 0x12e) != 0) {
                  do {
                    if (*(World_Evolutions_IEvolutionAbility_c **)
                         (*(longlong *)(lVar19 + 0xb0) + (ulonglong)uVar20 * 0x10) ==
                        World_Evolutions_IEvolutionAbility_TypeInfo) {
                      puVar18 = (undefined8 *)
                                ((longlong)
                                 (*(int *)(*(longlong *)(lVar19 + 0xb0) + 8 +
                                          (ulonglong)uVar20 * 0x10) + 1) * 0x10 + 0x138 + lVar19);
                      goto code_r0x00018081daf7;
                    }
                    uVar20 = uVar20 + 1;
                  } while (uVar20 < *(ushort *)(lVar19 + 0x12e));
                }
                puVar18 = (undefined8 *)
                          FUN_18044cf50(plVar17,World_Evolutions_IEvolutionAbility_TypeInfo,1);
code_r0x00018081daf7:
                iVar13 = (*(code *)*puVar18)(plVar17,puVar18[1]);
                if (iVar13 != 0) {
                  specializationAbilityId =
                       FUN_180003600(1,World_Evolutions_IEvolutionAbility_TypeInfo,plVar17);
                  SaveSystem_CodexSaveDataSnapshot__MarkWonWithSpecialization
                            (pSVar2,specializationAbilityId,winReason);
                }
                EvolutionHandler__TryGetRarityForAbility
                          (__this_00,evolutionAbilityId,aiStackX_10);
                bVar21 = bVar9;
                if (aiStackX_10[0] < 3) {
                  bVar21 = 0;
                }
                uVar22 = (int)uVar23 + 1;
                uVar23 = (ulonglong)uVar22;
                bVar9 = bVar21;
              } while ((int)uVar22 < iVar12);
            }
            if ((bool)(bVar21 & 0 < iVar12)) {
              lVar19 = *(longlong *)
                        (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                        + 0x20);
              if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
                lVar19 = FUN_18044d630(lVar19);
              }
              lVar19 = *(longlong *)(*(longlong *)(lVar19 + 0xc0) + 0x10);
              if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
                lVar19 = FUN_18044d630(lVar19);
              }
              plVar17 = (longlong *)**(longlong **)(lVar19 + 0xb8);
              if (plVar17 == (longlong *)0x0) goto code_r0x00018081dc66;
              (**(code **)(*plVar17 + 0x1f8))(plVar17,0x3b1,1,0,*(undefined8 *)(*plVar17 + 0x200));
            }
          }
          return;
        }
      }
    }
  }
code_r0x00018081dc66:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81c170


void EIC_Analytics_TrackRunData__MarkCodexUnlocked
               (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  code *pcVar2;
  SaveSystem_SaveManager_o *pSVar3;
  SaveSystem_Evolution_CodexSaveDataEntry_o *pSStackX_20;
  
  pSVar3 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar3 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar1 = (pSVar3->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    if ((pSVar1->fields)._HasUnlockedCodex_k__BackingField != false) {
      return;
    }
    (pSVar1->fields)._HasUnlockedCodex_k__BackingField = true;
    (pSVar1->fields).NewContentNotifications.fields.CodexMainMenu = true;
    __this_00 = (pSVar3->fields)._CurrentCodexSaveData_k__BackingField;
    if (__this_00 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) {
      SaveSystem_CodexSaveDataSnapshot__MarkEvolutionSeen(__this_00,100);
      pSStackX_20 = (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0;
      SaveSystem_CodexSaveDataSnapshot__TryGetRelevantCodexEntry
                (__this_00,400,true,&pSStackX_20);
      if (pSStackX_20 != (SaveSystem_Evolution_CodexSaveDataEntry_o *)0x0) {
        (pSStackX_20->fields).HasBeenSeen = true;
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81cb50


void EIC_Analytics_TrackRunData__OnLevelRestarted
               (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  float cataclysmDamage;
  float damageFromSand;
  float damageFromSnow;
  float terrainTimeGrass;
  float terrainTimeSand;
  float terrainTimeSnow;
  float terrainTimeWater;
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  int iVar4;
  RuntimeDataManager_StaticFields *pRVar5;
  System_Nullable_EGenetic__Fields geneticSecond;
  World_MapGeneration_MapGenerator_o *__this_00;
  System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
  *__this_01;
  System_Collections_Generic_Dictionary_string__SelfDamageData__o *__this_02;
  World_Characters_PlayerCharacter_o *pWVar6;
  code *pcVar7;
  bool bVar8;
  longlong lVar9;
  SaveSystem_PersonalRunRecords_o *pSVar10;
  System_Collections_Generic_IEnumerable_TValue__o *pSVar11;
  System_Collections_Generic_List_TSource__o *pSVar12;
  System_String_o *selfDamageJson;
  System_String_o *lastDamageInstigator;
  EIC_Analytics_RunEndedEvent_o *__this_03;
  Unity_Services_Analytics_IAnalyticsService_o *pUVar13;
  int iVar14;
  float afStackX_20 [2];
  float fStack_148;
  int32_t iStack_144;
  int32_t iStack_140;
  int32_t iStack_13c;
  int32_t iStack_138;
  int32_t iStack_134;
  int32_t iStack_130;
  int32_t iStack_12c;
  int32_t iStack_128;
  int32_t iStack_124;
  int32_t iStack_120;
  undefined4 uStack_108;
  System_String_o *pSStack_100;
  System_String_o *pSStack_f8;
  System_Nullable_EGenetic__Fields SStack_c4;
  
  if (this->_RunEndReason_k__BackingField != 0) {
    return;
  }
  this->_RunEndReason_k__BackingField = 4;
  if (DAT_184bdf346 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_get_BestDeathTip__
                  ,0);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ContextualDeathManager>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Health__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Values__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_get_Values__
                 );
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<EnemiesData>__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<SelfDamageData>__);
    il2cpp_init_metadata(&Method_JsonUtils_ToJson<EnemiesData>__);
    il2cpp_init_metadata(&Method_JsonUtils_ToJson<SelfDamageData>__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&General_RunIDTracker_TypeInfo);
    il2cpp_init_metadata(&Str_Unknown);
    DAT_184bdf346 = '\x01';
  }
  fStack_148 = 0.0;
  afStackX_20[0] = 0.0;
  uStack_108 = 0;
  if (this->_hasRecordedEvent != false) {
    return;
  }
  pRVar5 = RuntimeDataManager_TypeInfo->static_fields;
  iVar1 = (pRVar5->_runData).fields.Genetic_1;
  geneticSecond = (pRVar5->_runData).fields.Genetic_2.fields;
  iVar2 = (pRVar5->_runData).fields.Difficulty;
  iVar3 = (pRVar5->_runData).fields.Challenge;
  iVar4 = this->_RunEndReason_k__BackingField;
  lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20);
  iStack_144 = iVar3;
  iStack_140 = iVar1;
  iStack_13c = iVar2;
  SStack_c4 = geneticSecond;
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  if (((RuntimeDataManager_o *)**(undefined8 **)(lVar9 + 0xb8) == (RuntimeDataManager_o *)0x0) ||
     (pSVar10 = RuntimeDataManager__FetchOrCreatePersonalRunRecords
                          ((RuntimeDataManager_o *)**(undefined8 **)(lVar9 + 0xb8),iVar2,iVar3), pSVar10 == (SaveSystem_PersonalRunRecords_o *)0x0)) {
    FUN_18044fdc0();
LAB_18081ec50:
    FUN_18044fdc0();
LAB_18081ec56:
    FUN_18044fdc0();
LAB_18081ec5b:
    FUN_18044fdc0();
LAB_18081ec60:
    FUN_18044fdc0();
  }
  else {
    iVar14 = (pSVar10->fields).ConsecutiveWins + 1;
    if (iVar4 != 2 && iVar4 != 3) {
      iVar14 = 0;
    }
    (pSVar10->fields).ConsecutiveWins = iVar14;
    iVar4 = (pSVar10->fields).MaxConsecutiveWins;
    if (iVar14 < iVar4) {
      iVar14 = iVar4;
    }
    (pSVar10->fields).MaxConsecutiveWins = iVar14;
    iStack_134 = iVar3;
    iStack_130 = iVar2;
    iStack_12c = iVar1;
    EIC_Analytics_TrackRunData__AddTerrainTime(__this);
    EIC_Analytics_TrackRunData__GetTotalAggregatedDamage
              (__this,&fStack_148,afStackX_20);
    lVar9 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ContextualDeathManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    if (**(longlong **)(lVar9 + 0xb8) == 0) goto LAB_18081ec6a;
    iStack_138 = *(int32_t *)(**(longlong **)(lVar9 + 0xb8) + 0x50);
    lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    iStack_128 = iStack_138;
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar9 + 0xb8);
    if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
      iVar1 = (__this_00->fields)._NumOfRegionsSpawned_k__BackingField;
      iStack_124 = iVar1;
      iStack_120 = World_MapGeneration_MapGenerator__get_NumOfRegionsExplored
                             (__this_00);
      __this_01 = this->_enemiesData;
      if (__this_01 !=
          (System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
           *)0x0) {
        pSVar11 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Values
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                             _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Values__
                            );
        pSVar12 = System_Linq_Enumerable__ToList<object>
                            ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar11,
                             _Method_System_Linq_Enumerable_ToList<EnemiesData>__);
        pSStack_f8 = JsonUtils__ToJson<object>
                               ((System_Collections_Generic_List_T__o *)pSVar12,false,
                                _Method_JsonUtils_ToJson<EnemiesData>__);
        __this_02 = this->_selfDamageData;
        if (__this_02 != (System_Collections_Generic_Dictionary_string__SelfDamageData__o *)0x0) {
          pSVar11 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Values
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                               _Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_get_Values__
                              );
          pSVar12 = System_Linq_Enumerable__ToList<object>
                              ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar11,
                               _Method_System_Linq_Enumerable_ToList<SelfDamageData>__);
          selfDamageJson =
               JsonUtils__ToJson<object>
                         ((System_Collections_Generic_List_T__o *)pSVar12,false,
                          _Method_JsonUtils_ToJson<SelfDamageData>__);
          lastDamageInstigator = _Str_Unknown;
          pSStack_100 = selfDamageJson;
          bVar8 = World_Characters_PlayerCharacter__get_IsSpawned();
          if (bVar8) {
            pWVar6 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                     _Instance_k__BackingField;
            if (pWVar6 == (World_Characters_PlayerCharacter_o *)0x0) goto LAB_18081ec50;
            lastDamageInstigator =
                 CharacterHelpers__GenerateLastDamageInstigatorString
                           ((pWVar6->fields).super.super.CharacterHealth);
          }
          iVar2 = General_RunIDTracker_TypeInfo->static_fields->_RunIDSession_k__BackingField;
          iVar3 = this->_RunEndReason_k__BackingField;
          cataclysmDamage = this->_cataclysmDamage;
          damageFromSand = this->_terrainDamageSand;
          damageFromSnow = this->_terrainDamageSnow;
          terrainTimeGrass = this->_terrainTimeGrass;
          terrainTimeSand = this->_terrainTimeSand;
          terrainTimeSnow = this->_terrainTimeSnow;
          terrainTimeWater = this->_terrainTimeWater;
          __this_03 = (EIC_Analytics_RunEndedEvent_o *)
                      func_0x00018044fd60(EIC_Analytics_RunEndedEvent_TypeInfo);
          EIC_Analytics_RunEndedEvent___ctor
                    (__this_03,iVar2,iVar3,iStack_138,iStack_13c,iStack_140,
                     (System_Nullable_EGenetic__o)geneticSecond,iStack_144,lastDamageInstigator,
                     pSStack_f8,fStack_148,afStackX_20[0],selfDamageJson,cataclysmDamage,
                     damageFromSand,damageFromSnow,iVar1,iStack_120,terrainTimeGrass,terrainTimeSand
                     ,terrainTimeSnow,terrainTimeWater);
          pUVar13 = Unity_Services_Analytics_AnalyticsService__get_Instance();
          if (pUVar13 != (Unity_Services_Analytics_IAnalyticsService_o *)0x0) {
            FUN_1800043c0(5,Unity_Services_Analytics_IAnalyticsService_TypeInfo,pUVar13,__this_03);
            this->_hasRecordedEvent = true;
            return;
          }
          goto LAB_18081ec56;
        }
        goto LAB_18081ec5b;
      }
      goto LAB_18081ec60;
    }
  }
  FUN_18044fdc0();
LAB_18081ec6a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81ddf0


void EIC_Analytics_TrackRunData__OnQuitGameplayScene
               (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  float cataclysmDamage;
  float damageFromSand;
  float damageFromSnow;
  float terrainTimeGrass;
  float terrainTimeSand;
  float terrainTimeSnow;
  float terrainTimeWater;
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  int iVar4;
  RuntimeDataManager_StaticFields *pRVar5;
  System_Nullable_EGenetic__Fields geneticSecond;
  World_MapGeneration_MapGenerator_o *__this_00;
  System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
  *__this_01;
  System_Collections_Generic_Dictionary_string__SelfDamageData__o *__this_02;
  World_Characters_PlayerCharacter_o *pWVar6;
  code *pcVar7;
  bool bVar8;
  longlong lVar9;
  SaveSystem_PersonalRunRecords_o *pSVar10;
  System_Collections_Generic_IEnumerable_TValue__o *pSVar11;
  System_Collections_Generic_List_TSource__o *pSVar12;
  System_String_o *selfDamageJson;
  System_String_o *lastDamageInstigator;
  EIC_Analytics_RunEndedEvent_o *__this_03;
  Unity_Services_Analytics_IAnalyticsService_o *pUVar13;
  int iVar14;
  float afStackX_20 [2];
  float fStack_148;
  int32_t iStack_144;
  int32_t iStack_140;
  int32_t iStack_13c;
  int32_t iStack_138;
  int32_t iStack_134;
  int32_t iStack_130;
  int32_t iStack_12c;
  int32_t iStack_128;
  int32_t iStack_124;
  int32_t iStack_120;
  undefined4 uStack_108;
  System_String_o *pSStack_100;
  System_String_o *pSStack_f8;
  System_Nullable_EGenetic__Fields SStack_c4;
  
  if (this->_RunEndReason_k__BackingField != 0) {
    return;
  }
  this->_RunEndReason_k__BackingField = 5;
  General_RunIDTracker__MarkRunEnded(5);
  if (DAT_184bdf346 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_get_BestDeathTip__
                  ,0);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ContextualDeathManager>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Health__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Values__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_get_Values__
                 );
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<EnemiesData>__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<SelfDamageData>__);
    il2cpp_init_metadata(&Method_JsonUtils_ToJson<EnemiesData>__);
    il2cpp_init_metadata(&Method_JsonUtils_ToJson<SelfDamageData>__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&General_RunIDTracker_TypeInfo);
    il2cpp_init_metadata(&Str_Unknown);
    DAT_184bdf346 = '\x01';
  }
  fStack_148 = 0.0;
  afStackX_20[0] = 0.0;
  uStack_108 = 0;
  if (this->_hasRecordedEvent != false) {
    return;
  }
  pRVar5 = RuntimeDataManager_TypeInfo->static_fields;
  iVar1 = (pRVar5->_runData).fields.Genetic_1;
  geneticSecond = (pRVar5->_runData).fields.Genetic_2.fields;
  iVar2 = (pRVar5->_runData).fields.Difficulty;
  iVar3 = (pRVar5->_runData).fields.Challenge;
  iVar4 = this->_RunEndReason_k__BackingField;
  lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20);
  iStack_144 = iVar3;
  iStack_140 = iVar1;
  iStack_13c = iVar2;
  SStack_c4 = geneticSecond;
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  if (((RuntimeDataManager_o *)**(undefined8 **)(lVar9 + 0xb8) == (RuntimeDataManager_o *)0x0) ||
     (pSVar10 = RuntimeDataManager__FetchOrCreatePersonalRunRecords
                          ((RuntimeDataManager_o *)**(undefined8 **)(lVar9 + 0xb8),iVar2,iVar3), pSVar10 == (SaveSystem_PersonalRunRecords_o *)0x0)) {
    FUN_18044fdc0();
LAB_18081ec50:
    FUN_18044fdc0();
LAB_18081ec56:
    FUN_18044fdc0();
LAB_18081ec5b:
    FUN_18044fdc0();
LAB_18081ec60:
    FUN_18044fdc0();
  }
  else {
    iVar14 = (pSVar10->fields).ConsecutiveWins + 1;
    if (iVar4 != 2 && iVar4 != 3) {
      iVar14 = 0;
    }
    (pSVar10->fields).ConsecutiveWins = iVar14;
    iVar4 = (pSVar10->fields).MaxConsecutiveWins;
    if (iVar14 < iVar4) {
      iVar14 = iVar4;
    }
    (pSVar10->fields).MaxConsecutiveWins = iVar14;
    iStack_134 = iVar3;
    iStack_130 = iVar2;
    iStack_12c = iVar1;
    EIC_Analytics_TrackRunData__AddTerrainTime(__this);
    EIC_Analytics_TrackRunData__GetTotalAggregatedDamage
              (__this,&fStack_148,afStackX_20);
    lVar9 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ContextualDeathManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    if (**(longlong **)(lVar9 + 0xb8) == 0) goto LAB_18081ec6a;
    iStack_138 = *(int32_t *)(**(longlong **)(lVar9 + 0xb8) + 0x50);
    lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    iStack_128 = iStack_138;
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar9 + 0xb8);
    if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
      iVar1 = (__this_00->fields)._NumOfRegionsSpawned_k__BackingField;
      iStack_124 = iVar1;
      iStack_120 = World_MapGeneration_MapGenerator__get_NumOfRegionsExplored
                             (__this_00);
      __this_01 = this->_enemiesData;
      if (__this_01 !=
          (System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
           *)0x0) {
        pSVar11 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Values
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                             _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Values__
                            );
        pSVar12 = System_Linq_Enumerable__ToList<object>
                            ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar11,
                             _Method_System_Linq_Enumerable_ToList<EnemiesData>__);
        pSStack_f8 = JsonUtils__ToJson<object>
                               ((System_Collections_Generic_List_T__o *)pSVar12,false,
                                _Method_JsonUtils_ToJson<EnemiesData>__);
        __this_02 = this->_selfDamageData;
        if (__this_02 != (System_Collections_Generic_Dictionary_string__SelfDamageData__o *)0x0) {
          pSVar11 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Values
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                               _Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_get_Values__
                              );
          pSVar12 = System_Linq_Enumerable__ToList<object>
                              ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar11,
                               _Method_System_Linq_Enumerable_ToList<SelfDamageData>__);
          selfDamageJson =
               JsonUtils__ToJson<object>
                         ((System_Collections_Generic_List_T__o *)pSVar12,false,
                          _Method_JsonUtils_ToJson<SelfDamageData>__);
          lastDamageInstigator = _Str_Unknown;
          pSStack_100 = selfDamageJson;
          bVar8 = World_Characters_PlayerCharacter__get_IsSpawned();
          if (bVar8) {
            pWVar6 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                     _Instance_k__BackingField;
            if (pWVar6 == (World_Characters_PlayerCharacter_o *)0x0) goto LAB_18081ec50;
            lastDamageInstigator =
                 CharacterHelpers__GenerateLastDamageInstigatorString
                           ((pWVar6->fields).super.super.CharacterHealth);
          }
          iVar2 = General_RunIDTracker_TypeInfo->static_fields->_RunIDSession_k__BackingField;
          iVar3 = this->_RunEndReason_k__BackingField;
          cataclysmDamage = this->_cataclysmDamage;
          damageFromSand = this->_terrainDamageSand;
          damageFromSnow = this->_terrainDamageSnow;
          terrainTimeGrass = this->_terrainTimeGrass;
          terrainTimeSand = this->_terrainTimeSand;
          terrainTimeSnow = this->_terrainTimeSnow;
          terrainTimeWater = this->_terrainTimeWater;
          __this_03 = (EIC_Analytics_RunEndedEvent_o *)
                      func_0x00018044fd60(EIC_Analytics_RunEndedEvent_TypeInfo);
          EIC_Analytics_RunEndedEvent___ctor
                    (__this_03,iVar2,iVar3,iStack_138,iStack_13c,iStack_140,
                     (System_Nullable_EGenetic__o)geneticSecond,iStack_144,lastDamageInstigator,
                     pSStack_f8,fStack_148,afStackX_20[0],selfDamageJson,cataclysmDamage,
                     damageFromSand,damageFromSnow,iVar1,iStack_120,terrainTimeGrass,terrainTimeSand
                     ,terrainTimeSnow,terrainTimeWater);
          pUVar13 = Unity_Services_Analytics_AnalyticsService__get_Instance();
          if (pUVar13 != (Unity_Services_Analytics_IAnalyticsService_o *)0x0) {
            FUN_1800043c0(5,Unity_Services_Analytics_IAnalyticsService_TypeInfo,pUVar13,__this_03);
            this->_hasRecordedEvent = true;
            return;
          }
          goto LAB_18081ec56;
        }
        goto LAB_18081ec5b;
      }
      goto LAB_18081ec60;
    }
  }
  FUN_18044fdc0();
LAB_18081ec6a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81c1e0


void EIC_Analytics_TrackRunData__OnApplicationQuit
               (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  float cataclysmDamage;
  float damageFromSand;
  float damageFromSnow;
  float terrainTimeGrass;
  float terrainTimeSand;
  float terrainTimeSnow;
  float terrainTimeWater;
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  int iVar4;
  RuntimeDataManager_StaticFields *pRVar5;
  System_Nullable_EGenetic__Fields geneticSecond;
  World_MapGeneration_MapGenerator_o *__this_00;
  System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
  *__this_01;
  System_Collections_Generic_Dictionary_string__SelfDamageData__o *__this_02;
  World_Characters_PlayerCharacter_o *pWVar6;
  code *pcVar7;
  bool bVar8;
  longlong lVar9;
  SaveSystem_PersonalRunRecords_o *pSVar10;
  System_Collections_Generic_IEnumerable_TValue__o *pSVar11;
  System_Collections_Generic_List_TSource__o *pSVar12;
  System_String_o *selfDamageJson;
  System_String_o *lastDamageInstigator;
  EIC_Analytics_RunEndedEvent_o *__this_03;
  Unity_Services_Analytics_IAnalyticsService_o *pUVar13;
  int iVar14;
  float afStackX_20 [2];
  float fStack_148;
  int32_t iStack_144;
  int32_t iStack_140;
  int32_t iStack_13c;
  int32_t iStack_138;
  int32_t iStack_134;
  int32_t iStack_130;
  int32_t iStack_12c;
  int32_t iStack_128;
  int32_t iStack_124;
  int32_t iStack_120;
  undefined4 uStack_108;
  System_String_o *pSStack_100;
  System_String_o *pSStack_f8;
  System_Nullable_EGenetic__Fields SStack_c4;
  
  this->_RunEndReason_k__BackingField = 5;
  if (DAT_184bdf346 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_get_BestDeathTip__
                  ,0);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ContextualDeathManager>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Health__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Values__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_get_Values__
                 );
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<EnemiesData>__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<SelfDamageData>__);
    il2cpp_init_metadata(&Method_JsonUtils_ToJson<EnemiesData>__);
    il2cpp_init_metadata(&Method_JsonUtils_ToJson<SelfDamageData>__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&General_RunIDTracker_TypeInfo);
    il2cpp_init_metadata(&Str_Unknown);
    DAT_184bdf346 = '\x01';
  }
  fStack_148 = 0.0;
  afStackX_20[0] = 0.0;
  uStack_108 = 0;
  if (this->_hasRecordedEvent != false) {
    return;
  }
  pRVar5 = RuntimeDataManager_TypeInfo->static_fields;
  iVar1 = (pRVar5->_runData).fields.Genetic_1;
  geneticSecond = (pRVar5->_runData).fields.Genetic_2.fields;
  iVar2 = (pRVar5->_runData).fields.Difficulty;
  iVar3 = (pRVar5->_runData).fields.Challenge;
  iVar4 = this->_RunEndReason_k__BackingField;
  lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20);
  iStack_144 = iVar3;
  iStack_140 = iVar1;
  iStack_13c = iVar2;
  SStack_c4 = geneticSecond;
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  if (((RuntimeDataManager_o *)**(undefined8 **)(lVar9 + 0xb8) == (RuntimeDataManager_o *)0x0) ||
     (pSVar10 = RuntimeDataManager__FetchOrCreatePersonalRunRecords
                          ((RuntimeDataManager_o *)**(undefined8 **)(lVar9 + 0xb8),iVar2,iVar3), pSVar10 == (SaveSystem_PersonalRunRecords_o *)0x0)) {
    FUN_18044fdc0();
LAB_18081ec50:
    FUN_18044fdc0();
LAB_18081ec56:
    FUN_18044fdc0();
LAB_18081ec5b:
    FUN_18044fdc0();
LAB_18081ec60:
    FUN_18044fdc0();
  }
  else {
    iVar14 = (pSVar10->fields).ConsecutiveWins + 1;
    if (iVar4 != 2 && iVar4 != 3) {
      iVar14 = 0;
    }
    (pSVar10->fields).ConsecutiveWins = iVar14;
    iVar4 = (pSVar10->fields).MaxConsecutiveWins;
    if (iVar14 < iVar4) {
      iVar14 = iVar4;
    }
    (pSVar10->fields).MaxConsecutiveWins = iVar14;
    iStack_134 = iVar3;
    iStack_130 = iVar2;
    iStack_12c = iVar1;
    EIC_Analytics_TrackRunData__AddTerrainTime(__this);
    EIC_Analytics_TrackRunData__GetTotalAggregatedDamage
              (__this,&fStack_148,afStackX_20);
    lVar9 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ContextualDeathManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    if (**(longlong **)(lVar9 + 0xb8) == 0) goto LAB_18081ec6a;
    iStack_138 = *(int32_t *)(**(longlong **)(lVar9 + 0xb8) + 0x50);
    lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    iStack_128 = iStack_138;
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar9 + 0xb8);
    if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
      iVar1 = (__this_00->fields)._NumOfRegionsSpawned_k__BackingField;
      iStack_124 = iVar1;
      iStack_120 = World_MapGeneration_MapGenerator__get_NumOfRegionsExplored
                             (__this_00);
      __this_01 = this->_enemiesData;
      if (__this_01 !=
          (System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
           *)0x0) {
        pSVar11 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Values
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                             _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Values__
                            );
        pSVar12 = System_Linq_Enumerable__ToList<object>
                            ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar11,
                             _Method_System_Linq_Enumerable_ToList<EnemiesData>__);
        pSStack_f8 = JsonUtils__ToJson<object>
                               ((System_Collections_Generic_List_T__o *)pSVar12,false,
                                _Method_JsonUtils_ToJson<EnemiesData>__);
        __this_02 = this->_selfDamageData;
        if (__this_02 != (System_Collections_Generic_Dictionary_string__SelfDamageData__o *)0x0) {
          pSVar11 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Values
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                               _Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_get_Values__
                              );
          pSVar12 = System_Linq_Enumerable__ToList<object>
                              ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar11,
                               _Method_System_Linq_Enumerable_ToList<SelfDamageData>__);
          selfDamageJson =
               JsonUtils__ToJson<object>
                         ((System_Collections_Generic_List_T__o *)pSVar12,false,
                          _Method_JsonUtils_ToJson<SelfDamageData>__);
          lastDamageInstigator = _Str_Unknown;
          pSStack_100 = selfDamageJson;
          bVar8 = World_Characters_PlayerCharacter__get_IsSpawned();
          if (bVar8) {
            pWVar6 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                     _Instance_k__BackingField;
            if (pWVar6 == (World_Characters_PlayerCharacter_o *)0x0) goto LAB_18081ec50;
            lastDamageInstigator =
                 CharacterHelpers__GenerateLastDamageInstigatorString
                           ((pWVar6->fields).super.super.CharacterHealth);
          }
          iVar2 = General_RunIDTracker_TypeInfo->static_fields->_RunIDSession_k__BackingField;
          iVar3 = this->_RunEndReason_k__BackingField;
          cataclysmDamage = this->_cataclysmDamage;
          damageFromSand = this->_terrainDamageSand;
          damageFromSnow = this->_terrainDamageSnow;
          terrainTimeGrass = this->_terrainTimeGrass;
          terrainTimeSand = this->_terrainTimeSand;
          terrainTimeSnow = this->_terrainTimeSnow;
          terrainTimeWater = this->_terrainTimeWater;
          __this_03 = (EIC_Analytics_RunEndedEvent_o *)
                      func_0x00018044fd60(EIC_Analytics_RunEndedEvent_TypeInfo);
          EIC_Analytics_RunEndedEvent___ctor
                    (__this_03,iVar2,iVar3,iStack_138,iStack_13c,iStack_140,
                     (System_Nullable_EGenetic__o)geneticSecond,iStack_144,lastDamageInstigator,
                     pSStack_f8,fStack_148,afStackX_20[0],selfDamageJson,cataclysmDamage,
                     damageFromSand,damageFromSnow,iVar1,iStack_120,terrainTimeGrass,terrainTimeSand
                     ,terrainTimeSnow,terrainTimeWater);
          pUVar13 = Unity_Services_Analytics_AnalyticsService__get_Instance();
          if (pUVar13 != (Unity_Services_Analytics_IAnalyticsService_o *)0x0) {
            FUN_1800043c0(5,Unity_Services_Analytics_IAnalyticsService_TypeInfo,pUVar13,__this_03);
            this->_hasRecordedEvent = true;
            return;
          }
          goto LAB_18081ec56;
        }
        goto LAB_18081ec5b;
      }
      goto LAB_18081ec60;
    }
  }
  FUN_18044fdc0();
LAB_18081ec6a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81dc70


void EIC_Analytics_TrackRunData__OnPoiInteractedWith
               (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  
  piVar1 = &this->_numPointOfInterestsInteractedWith;
  *piVar1 = *piVar1 + 1;
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  plVar2 = (longlong *)**(longlong **)(lVar4 + 0xb8);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x1f8))(plVar2,0x2c4,1,0,*(undefined8 *)(*plVar2 + 0x200));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81cf60


void EIC_Analytics_TrackRunData__OnNumMutagenPointsChanged
               (EIC_Analytics_TrackRunData_o *__this,int32_t previousNumMutagen,
               int32_t currentNumMutagen,MethodInfo *method)

{
  int32_t *piVar1;
  TriggerWhenReadyEvent_o *pTVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  longlong lVar6;
  Unlockables_Genetics_GeneticsRuntimeManager_o *__this_00;
  Unlockables_Achievements_AchievementsRuntimeManager_o *__this_01;
  
  pTVar2 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerExistsEvent;
  if (pTVar2 != (TriggerWhenReadyEvent_o *)0x0) {
    if ((pTVar2->fields).super._IsReady_k__BackingField != false) {
      pTVar2 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenGameReady;
      if (pTVar2 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x00018081d0fb;
      if ((pTVar2->fields).super._IsReady_k__BackingField != false) {
        lVar6 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
        if (lVar6 == 0) goto code_r0x00018081d0fb;
        if ((0.0 < *(float *)(lVar6 + 0x50)) && (0 < currentNumMutagen - previousNumMutagen)) {
          piVar1 = &this->_numCollectedMutagenPoints;
          *piVar1 = *piVar1 + (currentNumMutagen - previousNumMutagen);
          __this_00 = (Unlockables_Genetics_GeneticsRuntimeManager_o *)
                      Singleton_get_Instance(
                                   _Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__
                                   );
          if (__this_00 == (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0)
          goto code_r0x00018081d0fb;
          bVar4 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                            (__this_00,1);
          if (!bVar4) {
            __this_01 = (Unlockables_Achievements_AchievementsRuntimeManager_o *)
                        Singleton_get_Instance(
                                     _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                                     );
            if (__this_01 == (Unlockables_Achievements_AchievementsRuntimeManager_o *)0x0)
            goto code_r0x00018081d0fb;
            cVar5 = (*(__this_01->klass->vtable)._11_IsUnlocked.methodPtr)
                              (__this_01,0x2be,(__this_01->klass->vtable)._11_IsUnlocked.method);
            if (cVar5 == '\0') {
              Unlockables_Achievements_AchievementsRuntimeManager__SetProgressIfHigher
                        (__this_01,700,currentNumMutagen);
              Unlockables_Achievements_AchievementsRuntimeManager__SetProgressIfHigher
                        (__this_01,0x2bd,currentNumMutagen);
              Unlockables_Achievements_AchievementsRuntimeManager__SetProgressIfHigher
                        (__this_01,0x2be,currentNumMutagen);
            }
          }
        }
      }
    }
    return;
  }
code_r0x00018081d0fb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81bad0


int32_t EIC_Analytics_TrackRunData__GetTotalNumberOfKills
                  (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  int iVar4;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  Il2CppObject *pIStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  Il2CppObject *pIStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (cRam0000000184bdf336 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Value__
                 );
    cRam0000000184bdf336 = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  __this_00 = this->_enemiesData;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
       *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
              );
    auStack_60 = (undefined1  [8])auStack_38._0_8_;
    pvStack_58 = (void *)auStack_38._8_8_;
    pIStack_50 = pIStack_28;
    pIStack_48 = pIStack_20;
    uStack_40._0_4_ = iStack_18;
    uStack_40._4_4_ = uStack_14;
    iVar4 = 0;
    while( true ) {
      bVar2 = System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<Int32Enum__Int32Enum>__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_60,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_MoveNext__
                        );
      if (!bVar2) break;
      if (pIStack_48 != (Il2CppObject *)0x0) {
        iVar4 = iVar4 + *(int *)&pIStack_48[2].klass;
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
               _Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_Dispose__
               ,method_00);
    return iVar4;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x81b6b0


float EIC_Analytics_TrackRunData__GetTotalDamageDealtByPlayer
                (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  float fVar3;
  float fVar4;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  Il2CppObject *pIStack_60;
  EIC_Analytics_EnemiesData_o *pEStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  Il2CppObject *pIStack_38;
  EIC_Analytics_EnemiesData_o *pEStack_30;
  int32_t iStack_28;
  undefined4 uStack_24;
  
  if (cRam0000000184bdf337 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Value__
                 );
    cRam0000000184bdf337 = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  pEStack_58 = (EIC_Analytics_EnemiesData_o *)0x0;
  uStack_50._0_4_ = 0;
  uStack_50._4_4_ = 0;
  __this_00 = this->_enemiesData;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
       *)0x0) {
    fVar4 = 0.0;
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_48,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
              );
    auStack_70 = (undefined1  [8])auStack_48._0_8_;
    pvStack_68 = (void *)auStack_48._8_8_;
    pIStack_60 = pIStack_38;
    pEStack_58 = pEStack_30;
    uStack_50._0_4_ = iStack_28;
    uStack_50._4_4_ = uStack_24;
    while( true ) {
      bVar2 = System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<Int32Enum__Int32Enum>__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_70,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_MoveNext__
                        );
      if (!bVar2) break;
      if (pEStack_58 != (EIC_Analytics_EnemiesData_o *)0x0) {
        fVar3 = EIC_Analytics_EnemiesData__GetTotalAggregatedDamageFromPlayer
                          (pEStack_58);
        fVar4 = fVar4 + fVar3;
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
               _Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_Dispose__
               ,method_00);
    return fVar4;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar4 = (float)(*pcVar1)();
  return fVar4;
}


// RVA 0x81b810


float EIC_Analytics_TrackRunData__GetTotalDamageDealtToPlayer
                (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
  *__this_00;
  System_Collections_Generic_Dictionary_string__SelfDamageData__o *__this_01;
  code *pcVar1;
  bool bVar2;
  MethodInfo *pMVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_a8 [8];
  void *pvStack_a0;
  Il2CppObject *pIStack_98;
  EIC_Analytics_EnemiesData_o *pEStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  void *pvStack_78;
  Il2CppObject *pIStack_70;
  EIC_Analytics_EnemiesData_o *pEStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  Il2CppObject *pIStack_48;
  EIC_Analytics_EnemiesData_o *pEStack_40;
  int32_t iStack_38;
  undefined4 uStack_34;
  
  if (cRam0000000184bdf338 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__SelfDamageData>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__SelfDamageData>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__SelfDamageData>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<string__SelfDamageData>_get_Value__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Value__
                 );
    cRam0000000184bdf338 = '\x01';
  }
  auStack_a8 = (undefined1  [8])0x0;
  pvStack_a0 = (void *)0x0;
  pIStack_98 = (Il2CppObject *)0x0;
  pEStack_90 = (EIC_Analytics_EnemiesData_o *)0x0;
  uStack_88._0_4_ = 0;
  uStack_88._4_4_ = 0;
  auStack_80 = (undefined1  [8])0x0;
  pvStack_78 = (void *)0x0;
  pIStack_70 = (Il2CppObject *)0x0;
  pEStack_68 = (EIC_Analytics_EnemiesData_o *)0x0;
  uStack_60._0_4_ = 0;
  uStack_60._4_4_ = 0;
  __this_00 = this->_enemiesData;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
       *)0x0) {
    fVar5 = 0.0;
    pMVar3 = 
    _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_58,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
              );
    auStack_a8 = (undefined1  [8])auStack_58._0_8_;
    pvStack_a0 = (void *)auStack_58._8_8_;
    pIStack_98 = pIStack_48;
    pEStack_90 = pEStack_40;
    uStack_88._0_4_ = iStack_38;
    uStack_88._4_4_ = uStack_34;
    while( true ) {
      bVar2 = System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<Int32Enum__Int32Enum>__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_a8,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_MoveNext__
                        );
      if (!bVar2) break;
      if (pEStack_90 != (EIC_Analytics_EnemiesData_o *)0x0) {
        fVar4 = EIC_Analytics_EnemiesData__GetTotalAggregatedDamageToPlayer
                          (pEStack_90);
        fVar5 = fVar5 + fVar4;
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8,
               _Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_Dispose__
               ,pMVar3);
    __this_01 = this->_selfDamageData;
    if (__this_01 != (System_Collections_Generic_Dictionary_string__SelfDamageData__o *)0x0) {
      pMVar3 = _Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_GetEnumerator__
      ;
      System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_58,
                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                 (MethodInfo_174BC60 *)
                 _Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_GetEnumerator__
                );
      auStack_80 = (undefined1  [8])auStack_58._0_8_;
      pvStack_78 = (void *)auStack_58._8_8_;
      pIStack_70 = pIStack_48;
      pEStack_68 = pEStack_40;
      uStack_60._0_4_ = iStack_38;
      uStack_60._4_4_ = uStack_34;
      while( true ) {
        bVar2 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                           auStack_80,
                           _Method_System_Collections_Generic_Dictionary_Enumerator<string__SelfDamageData>_MoveNext__
                          );
        if (!bVar2) break;
        if (pEStack_68 != (EIC_Analytics_EnemiesData_o *)0x0) {
          fVar5 = fVar5 + *(float *)&(pEStack_68->fields).EnemyRank;
        }
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_80,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<string__SelfDamageData>_Dispose__
                 ,pMVar3);
      return fVar5 + this->_terrainDamageSand + this->_terrainDamageSnow +
             this->_cataclysmDamage;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar5 = (float)(*pcVar1)();
  return fVar5;
}


// RVA 0x81bc30


bool EIC_Analytics_TrackRunData__IdentifyEnemyTypeMostDamagedByPlayer
               (EIC_Analytics_TrackRunData_o *__this,int32_t *archetype,int32_t *enemyRank,
               float *damageDealt,bool tryCountBosses,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
  *__this_00;
  code *pcVar1;
  uint32_t archetype_00;
  undefined4 uVar2;
  bool bVar3;
  undefined1 uVar4;
  longlong lVar5;
  MethodInfo *method_00;
  float fVar6;
  bool bStack_b8;
  uint32_t uStack_b4;
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [8];
  Il2CppType *pIStack_88;
  Il2CppObject *pIStack_80;
  _union_13 _Stack_78;
  _union_14 _Stack_70;
  undefined1 auStack_60 [16];
  Il2CppObject *pIStack_50;
  _union_13 _Stack_48;
  _union_14 _Stack_40;
  
  if (cRam0000000184bdf339 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
                 );
    il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__EEnemyRank>_Deconstruct__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Value__
                 );
    cRam0000000184bdf339 = '\x01';
  }
  auStack_90 = (undefined1  [8])0x0;
  pIStack_88 = (Il2CppType *)0x0;
  pIStack_80 = (Il2CppObject *)0x0;
  _Stack_78.rgctx_data = (Il2CppRGCTXData *)0x0;
  _Stack_70.genericMethod = (void *)0x0;
  auStack_b0._8_8_ = (Il2CppObject *)0x0;
  uStack_b4 = 0;
  auStack_b0._0_4_ = 0;
  *archetype = 0;
  *enemyRank = 0;
  *damageDealt = 0.0;
  if (tryCountBosses) {
    bStack_b8 = true;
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
    if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar5 + 0xb8) ==
        (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) goto code_r0x00018081bf04;
    bStack_b8 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                          ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                           **(undefined8 **)(lVar5 + 0xb8),8);
  }
  __this_00 = this->_enemiesData;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
       *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_60,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
              );
    auStack_90 = (undefined1  [8])auStack_60._0_8_;
    pIStack_88 = (Il2CppType *)auStack_60._8_8_;
    pIStack_80 = pIStack_50;
    _Stack_78 = _Stack_48;
    _Stack_70 = _Stack_40;
    auStack_b0._16_8_ = (InvokerMethod)0x0;
    auStack_b0._24_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90;
code_r0x00018081bdd3:
    do {
      bVar3 = System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<Int32Enum__Int32Enum>__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_90,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_MoveNext__
                        );
      if (!bVar3) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                   _Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_Dispose__
                   ,method_00);
        bVar3 = *archetype == 0;
        if (bVar3) {
          if (!tryCountBosses) {
            bVar3 = EIC_Analytics_TrackRunData__IdentifyEnemyTypeMostDamagedByPlayer
                              (__this,archetype,enemyRank,damageDealt,true);
            return bVar3;
          }
          bVar3 = *archetype == 0;
        }
        return !bVar3;
      }
      auStack_b0._8_8_ = pIStack_80;
      method_00 = (MethodInfo *)auStack_b0;
      System_Collections_Generic_KeyValuePair<int__int>__Deconstruct
                ((System_Collections_Generic_KeyValuePair_uint__int__o)((longlong)auStack_b0 + 8),
                 &uStack_b4,(int32_t *)method_00,
                 _Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__EEnemyRank>_Deconstruct__
                );
      uVar2 = auStack_b0._0_4_;
      archetype_00 = uStack_b4;
    } while (uStack_b4 == 0);
    if (bStack_b8 == false) goto code_r0x00018081be25;
    goto code_r0x00018081be47;
  }
code_r0x00018081bf04:
  /*NullRef*/ THROW();
  return (bool)uVar4;
code_r0x00018081be25:
  bVar3 = World_Characters_Enemies_EEnemyArchetypeExt__IsBoss(archetype_00);
  if (!bVar3) {
code_r0x00018081be47:
    if ((_Stack_78.rgctx_data != (Il2CppRGCTXData *)0x0) &&
       (fVar6 = EIC_Analytics_EnemiesData__GetTotalAggregatedDamageFromPlayer
                          ((EIC_Analytics_EnemiesData_o *)_Stack_78.rgctx_data),
       *damageDealt <= fVar6 && fVar6 != *damageDealt)) {
      *damageDealt = fVar6;
      *archetype = archetype_00;
      *enemyRank = uVar2;
    }
  }
  goto code_r0x00018081bdd3;
}


// RVA 0x81bf10


bool EIC_Analytics_TrackRunData__IdentifyEnemyTypeWhichDamagedPlayerTheMost
               (EIC_Analytics_TrackRunData_o *__this,int32_t *archetype,int32_t *ememyRank,
               float *damageDealt,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
  *__this_00;
  code *pcVar1;
  uint32_t uVar2;
  int32_t iVar3;
  bool bVar4;
  undefined1 uVar5;
  MethodInfo *method_00;
  float fVar6;
  uint32_t auStackX_8 [2];
  int32_t *piStackX_10;
  int32_t iStackX_18;
  Il2CppObject *pIStackX_20;
  undefined1 auStack_90 [8];
  void *pvStack_88;
  Il2CppObject *pIStack_80;
  EIC_Analytics_EnemiesData_o *pEStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  Il2CppObject *pIStack_58;
  EIC_Analytics_EnemiesData_o *pEStack_50;
  int32_t iStack_48;
  undefined4 uStack_44;
  
  piStackX_10 = archetype;
  if (cRam0000000184bdf33a == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__EEnemyRank>_Deconstruct__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Value__
                 );
    cRam0000000184bdf33a = '\x01';
  }
  auStack_90 = (undefined1  [8])0x0;
  pvStack_88 = (void *)0x0;
  pIStack_80 = (Il2CppObject *)0x0;
  pEStack_78 = (EIC_Analytics_EnemiesData_o *)0x0;
  uStack_70._0_4_ = 0;
  uStack_70._4_4_ = 0;
  pIStackX_20 = (Il2CppObject *)0x0;
  auStackX_8[0] = 0;
  iStackX_18 = 0;
  *archetype = 0;
  *ememyRank = 0;
  *damageDealt = 0.0;
  __this_00 = this->_enemiesData;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
       *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_68,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
              );
    auStack_90 = (undefined1  [8])auStack_68._0_8_;
    pvStack_88 = (void *)auStack_68._8_8_;
    pIStack_80 = pIStack_58;
    pEStack_78 = pEStack_50;
    uStack_70._0_4_ = iStack_48;
    uStack_70._4_4_ = uStack_44;
    while( true ) {
      bVar4 = System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<Int32Enum__Int32Enum>__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_90,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_MoveNext__
                        );
      if (!bVar4) break;
      pIStackX_20 = pIStack_80;
      method_00 = (MethodInfo *)&iStackX_18;
      System_Collections_Generic_KeyValuePair<int__int>__Deconstruct
                ((System_Collections_Generic_KeyValuePair_uint__int__o)&pIStackX_20,auStackX_8,
                 (int32_t *)method_00,
                 _Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__EEnemyRank>_Deconstruct__
                );
      iVar3 = iStackX_18;
      uVar2 = auStackX_8[0];
      if ((auStackX_8[0] != 0) && (pEStack_78 != (EIC_Analytics_EnemiesData_o *)0x0)) {
        fVar6 = EIC_Analytics_EnemiesData__GetTotalAggregatedDamageToPlayer
                          (pEStack_78);
        if (*damageDealt <= fVar6 && fVar6 != *damageDealt) {
          *damageDealt = fVar6;
          *ememyRank = iVar3;
          *archetype = uVar2;
        }
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
               _Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_Dispose__
               ,method_00);
    return *archetype != 0;
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x81cb70


void EIC_Analytics_TrackRunData__OnMMEvent
               (EIC_Analytics_TrackRunData_o *__this,
               MoreMountains_TopDownEngine_MMDamageTakenEvent_o *damageTakenEvent,MethodInfo *method
               )

{
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_Health_o *affectedHealth;
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  UnityEngine_Component_o *__this_00;
  UnityEngine_Object_o *pUVar5;
  longlong lVar6;
  World_Characters_IAttackableEntity_o *pWStackX_10;
  MoreMountains_TopDownEngine_MMDamageTakenEvent_o MStack_48;
  
  x = (UnityEngine_Object_o *)(damageTakenEvent->fields).HitResponseInfo.fields.Instigator;
  pWStackX_10 = (World_Characters_IAttackableEntity_o *)0x0;
  bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    affectedHealth = (damageTakenEvent->fields).AffectedHealth;
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)affectedHealth,(UnityEngine_Object_o *)0x0);
    if ((!bVar3) && (0.0 < (damageTakenEvent->fields).PreviousHealth)) {
      bVar3 = GameObjectExtensions__TryGetIAttackableEntity
                        ((UnityEngine_GameObject_o *)x,&pWStackX_10);
      if (bVar3) {
        if (pWStackX_10 != (World_Characters_IAttackableEntity_o *)0x0) {
          pMVar4 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(0xb);
          bVar3 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
          if (bVar3) {
            return;
          }
          pMVar1 = this->_health;
          bVar3 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)pMVar1);
          pMVar1 = this->_health;
          if (!bVar3) {
            bVar3 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)affectedHealth,(UnityEngine_Object_o *)pMVar1
                               );
            if (!bVar3) {
              return;
            }
            MStack_48.fields.AffectedHealth = (damageTakenEvent->fields).AffectedHealth;
            MStack_48.fields.CurrentHealth = (damageTakenEvent->fields).CurrentHealth;
            MStack_48.fields.PreviousHealth = (damageTakenEvent->fields).PreviousHealth;
            MStack_48.fields.HitResponseInfo.fields.Instigator =
                 (damageTakenEvent->fields).HitResponseInfo.fields.Instigator;
            MStack_48.fields.HitResponseInfo.fields.RequestedDamage =
                 (damageTakenEvent->fields).HitResponseInfo.fields.RequestedDamage;
            MStack_48.fields.HitResponseInfo.fields.DamageBeforeDamageMitigation =
                 (damageTakenEvent->fields).HitResponseInfo.fields.DamageBeforeDamageMitigation;
            MStack_48.fields.HitResponseInfo.fields.FinalCalculatedDamageToDeal =
                 (damageTakenEvent->fields).HitResponseInfo.fields.FinalCalculatedDamageToDeal;
            MStack_48.fields.HitResponseInfo.fields.ActualDamageTaken =
                 (damageTakenEvent->fields).HitResponseInfo.fields.ActualDamageTaken;
            MStack_48.fields.HitResponseInfo.fields.DamageMode =
                 (damageTakenEvent->fields).HitResponseInfo.fields.DamageMode;
            MStack_48.fields.HitResponseInfo.fields.DidAvoidDamage =
                 (damageTakenEvent->fields).HitResponseInfo.fields.DidAvoidDamage;
            MStack_48.fields.HitResponseInfo.fields.DidPierce =
                 (damageTakenEvent->fields).HitResponseInfo.fields.DidPierce;
            MStack_48.fields.HitResponseInfo.fields._30_2_ =
                 *(undefined2 *)&(damageTakenEvent->fields).HitResponseInfo.fields.field_0x1e;
            EIC_Analytics_TrackRunData__TrackEnemyDamageToPlayer
                      (__this,&MStack_48,pMVar4,(UnityEngine_GameObject_o *)x);
            return;
          }
          bVar3 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)affectedHealth);
          MStack_48.fields.AffectedHealth = (damageTakenEvent->fields).AffectedHealth;
          MStack_48.fields.CurrentHealth = (damageTakenEvent->fields).CurrentHealth;
          MStack_48.fields.PreviousHealth = (damageTakenEvent->fields).PreviousHealth;
          MStack_48.fields.HitResponseInfo.fields.Instigator =
               (damageTakenEvent->fields).HitResponseInfo.fields.Instigator;
          MStack_48.fields.HitResponseInfo.fields.RequestedDamage =
               (damageTakenEvent->fields).HitResponseInfo.fields.RequestedDamage;
          MStack_48.fields.HitResponseInfo.fields.DamageBeforeDamageMitigation =
               (damageTakenEvent->fields).HitResponseInfo.fields.DamageBeforeDamageMitigation;
          MStack_48.fields.HitResponseInfo.fields.FinalCalculatedDamageToDeal =
               (damageTakenEvent->fields).HitResponseInfo.fields.FinalCalculatedDamageToDeal;
          MStack_48.fields.HitResponseInfo.fields.ActualDamageTaken =
               (damageTakenEvent->fields).HitResponseInfo.fields.ActualDamageTaken;
          MStack_48.fields.HitResponseInfo.fields.DamageMode =
               (damageTakenEvent->fields).HitResponseInfo.fields.DamageMode;
          MStack_48.fields.HitResponseInfo.fields.DidAvoidDamage =
               (damageTakenEvent->fields).HitResponseInfo.fields.DidAvoidDamage;
          MStack_48.fields.HitResponseInfo.fields.DidPierce =
               (damageTakenEvent->fields).HitResponseInfo.fields.DidPierce;
          MStack_48.fields.HitResponseInfo.fields._30_2_ =
               *(undefined2 *)&(damageTakenEvent->fields).HitResponseInfo.fields.field_0x1e;
          if (!bVar3) {
            EIC_Analytics_TrackRunData__TrackPlayerDamageToEnemy
                      (__this,&MStack_48,affectedHealth,(UnityEngine_GameObject_o *)x);
            return;
          }
          EIC_Analytics_TrackRunData__TrackSelfDamage
                    (__this,&MStack_48,(UnityEngine_GameObject_o *)x);
          return;
        }
      }
      else {
        __this_00 = (UnityEngine_Component_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__);
        if (__this_00 != (UnityEngine_Component_o *)0x0) {
          pUVar5 = (UnityEngine_Object_o *)
                   UnityEngine_Component__get_gameObject(__this_00);
          bVar3 = UnityEngine_Object__op_Equality(x,pUVar5);
          if (bVar3) {
            pMVar4 = this->_health;
            bVar3 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)affectedHealth
                               );
            if (bVar3) {
              MStack_48.fields.AffectedHealth = (damageTakenEvent->fields).AffectedHealth;
              MStack_48.fields.CurrentHealth = (damageTakenEvent->fields).CurrentHealth;
              MStack_48.fields.PreviousHealth = (damageTakenEvent->fields).PreviousHealth;
              MStack_48.fields.HitResponseInfo.fields.Instigator =
                   (damageTakenEvent->fields).HitResponseInfo.fields.Instigator;
              MStack_48.fields.HitResponseInfo.fields.RequestedDamage =
                   (damageTakenEvent->fields).HitResponseInfo.fields.RequestedDamage;
              MStack_48.fields.HitResponseInfo.fields.DamageBeforeDamageMitigation =
                   (damageTakenEvent->fields).HitResponseInfo.fields.DamageBeforeDamageMitigation;
              MStack_48.fields.HitResponseInfo.fields.FinalCalculatedDamageToDeal =
                   (damageTakenEvent->fields).HitResponseInfo.fields.FinalCalculatedDamageToDeal;
              MStack_48.fields.HitResponseInfo.fields.ActualDamageTaken =
                   (damageTakenEvent->fields).HitResponseInfo.fields.ActualDamageTaken;
              MStack_48.fields.HitResponseInfo.fields.DamageMode =
                   (damageTakenEvent->fields).HitResponseInfo.fields.DamageMode;
              MStack_48.fields.HitResponseInfo.fields.DidAvoidDamage =
                   (damageTakenEvent->fields).HitResponseInfo.fields.DidAvoidDamage;
              MStack_48.fields.HitResponseInfo.fields.DidPierce =
                   (damageTakenEvent->fields).HitResponseInfo.fields.DidPierce;
              MStack_48.fields.HitResponseInfo.fields._30_2_ =
                   *(undefined2 *)&(damageTakenEvent->fields).HitResponseInfo.fields.field_0x1e;
              EIC_Analytics_TrackRunData__TrackSelfDamage
                        (__this,&MStack_48,(UnityEngine_GameObject_o *)x);
              return;
            }
          }
          lVar6 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<CataclysmManager>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
            lVar6 = FUN_18044d630(lVar6);
          }
          lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
          if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
            lVar6 = FUN_18044d630(lVar6);
          }
          if ((UnityEngine_Component_o *)**(undefined8 **)(lVar6 + 0xb8) !=
              (UnityEngine_Component_o *)0x0) {
            pUVar5 = (UnityEngine_Object_o *)
                     UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)**(undefined8 **)(lVar6 + 0xb8));
            bVar3 = UnityEngine_Object__op_Equality(x,pUVar5);
            if (!bVar3) {
              return;
            }
            pMVar4 = this->_health;
            bVar3 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)affectedHealth
                               );
            if (!bVar3) {
              return;
            }
            this->_cataclysmDamage =
                 (damageTakenEvent->fields).HitResponseInfo.fields.ActualDamageTaken +
                 this->_cataclysmDamage;
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x81fda0


void EIC_Analytics_TrackRunData__TrackPlayerDamageToEnemy
               (EIC_Analytics_TrackRunData_o *__this,
               MoreMountains_TopDownEngine_MMDamageTakenEvent_o *damageTakenEvent,
               MoreMountains_TopDownEngine_Health_o *affectedHealth,
               UnityEngine_GameObject_o *instigator,MethodInfo *method)

{
  int32_t *piVar1;
  float finalCalculatedDamageToDeal;
  byte bVar2;
  uint uVar3;
  int32_t damageMode;
  System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
  *pSVar4;
  System_Collections_Generic_Dictionary_object__object__o *pSVar5;
  System_Collections_Generic_List_DamageFromPlayerData__o *__this_00;
  EIC_Analytics_DamageFromPlayerData_array *pEVar6;
  RuntimeDataManager_o *__this_01;
  SaveSystem_CodexSaveDataSnapshot_o *__this_02;
  code *pcVar7;
  bool bVar8;
  int tileX;
  int32_t tileZ;
  EIC_Analytics_EnemiesData_o *pEVar9;
  System_String_o *key;
  EIC_Analytics_DamageFromPlayerData_o *pEVar10;
  longlong lVar11;
  SaveSystem_PersonalRunRecords_o *pSVar12;
  SaveSystem_SaveManager_o *pSVar13;
  longlong *plVar14;
  int iVar15;
  MethodInfo *method_00;
  double dVar16;
  Il2CppObject *pIStackX_18;
  EIC_Analytics_DamageFromPlayerData_o *pEStack_48;
  EIC_Analytics_EnemiesData_o *pEStack_40;
  int32_t iStack_38;
  int32_t iStack_34;
  
  if (cRam0000000184bdf33c == '\0') {
    il2cpp_init_metadata(&World_AI_AIDetectionController_TypeInfo);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_set_Item__
                 );
    il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo);
    il2cpp_init_metadata(&EIC_Analytics_EnemiesData_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__EEnemyRank>__ctor__
                 );
    cRam0000000184bdf33c = '\x01';
  }
  pIStackX_18 = (Il2CppObject *)0x0;
  iStack_38 = 0;
  iStack_34 = 0;
  pEStack_40 = (EIC_Analytics_EnemiesData_o *)0x0;
  if (affectedHealth != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    pIStackX_18 = UnityEngine_Component__GetComponentInParent<object>
                            ((UnityEngine_Component_o *)affectedHealth,true,
                             _Method_UnityEngine_Component_GetComponentInParent<IAttackableEntity>__
                            );
    func_0x00018044ee10(&pIStackX_18,pIStackX_18);
    if (pIStackX_18 == (Il2CppObject *)0x0) {
      return;
    }
    tileX = FUN_180003600(9,World_Characters_IAttackableEntity_TypeInfo);
    if (pIStackX_18 != (Il2CppObject *)0x0) {
      tileZ = FUN_180003600(10,World_Characters_IAttackableEntity_TypeInfo);
      if (tileX == 0) {
        return;
      }
      DebugHelpers_ForcedEvolutionPickerData___ctor
                ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&stack0xffffffffffffffc8,tileX,tileZ,
                 _Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__EEnemyRank>__ctor__
                );
      pSVar4 = this->_enemiesData;
      if (pSVar4 != (System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
                     *)0x0) {
        bVar8 = System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,
                           (System_Collections_Generic_KeyValuePair_Int32Enum__Int32Enum__o)
                           _iStack_38,(Il2CppObject **)&stack0xffffffffffffffc0,
                           _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_TryGetValue__
                          );
        if (!bVar8) {
          pEVar9 = (EIC_Analytics_EnemiesData_o *)
                   func_0x00018044fd60(EIC_Analytics_EnemiesData_TypeInfo);
          EIC_Analytics_EnemiesData___ctor(pEVar9,tileX,tileZ);
          pSVar4 = this->_enemiesData;
          pEStack_40 = pEVar9;
          if (pSVar4 == (System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
                         *)0x0) goto code_r0x000180820384;
          System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar4,
                     (System_Collections_Generic_KeyValuePair_Int32Enum__Int32Enum__o)_iStack_38,
                     (Il2CppObject *)pEVar9,
                     _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_set_Item__
                    );
        }
        key = EIC_Analytics_TrackRunData__GetBestPossibleNameForAttack
                        (__this,instigator);
        pEVar9 = pEStack_40;
        if (pEStack_40 != (EIC_Analytics_EnemiesData_o *)0x0) {
          if (cRam0000000184bdf318 == '\0') {
            il2cpp_init_metadata(&EIC_Analytics_DamageFromPlayerData_TypeInfo);
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary<string__DamageFromPlayerData>_TryGetValue__
                         );
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary<string__DamageFromPlayerData>_set_Item__
                         );
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageFromPlayerData>_Add__);
            cRam0000000184bdf318 = '\x01';
          }
          pSVar5 = (System_Collections_Generic_Dictionary_object__object__o *)
                   (pEVar9->fields)._damageFromPlayerMappings;
          pEStack_48 = (EIC_Analytics_DamageFromPlayerData_o *)0x0;
          if (pSVar5 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
          goto code_r0x000180820390;
          method_00 = (MethodInfo *)&stack0xffffffffffffffb8;
          bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                            (pSVar5,(Il2CppObject *)key,(Il2CppObject **)method_00,
                             _Method_System_Collections_Generic_Dictionary<string__DamageFromPlayerData>_TryGetValue__
                            );
          if (!bVar8) {
            pEVar10 = (EIC_Analytics_DamageFromPlayerData_o *)
                      func_0x00018044fd60(EIC_Analytics_DamageFromPlayerData_TypeInfo);
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)pEVar10,
                       (System_Type_o *)0x0,method_00);
            (pEVar10->fields).PlayerAttack = key;
            func_0x00018044ee10(&pEVar10->fields,key);
            pSVar5 = (System_Collections_Generic_Dictionary_object__object__o *)
                     (pEVar9->fields)._damageFromPlayerMappings;
            pEStack_48 = pEVar10;
            if (pSVar5 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
code_r0x000180820390:
              /*NullRef*/ THROW();
              return;
            }
            System_Collections_Generic_Dictionary<object__object>__set_Item
                      (pSVar5,(Il2CppObject *)key,(Il2CppObject *)pEVar10,
                       _Method_System_Collections_Generic_Dictionary<string__DamageFromPlayerData>_set_Item__
                      );
            lVar11 = _Method_System_Collections_Generic_List<DamageFromPlayerData>_Add__;
            __this_00 = (pEVar9->fields).DamageFromPlayer;
            if (__this_00 == (System_Collections_Generic_List_DamageFromPlayerData__o *)0x0)
            goto code_r0x000180820390;
            piVar1 = &(__this_00->fields)._version;
            *piVar1 = *piVar1 + 1;
            pEVar6 = (__this_00->fields)._items;
            if (pEVar6 == (EIC_Analytics_DamageFromPlayerData_array *)0x0)
            goto code_r0x000180820390;
            uVar3 = (__this_00->fields)._size;
            if (uVar3 < (uint)pEVar6->max_length) {
              (__this_00->fields)._size = uVar3 + 1;
              if ((uint)pEVar6->max_length <= uVar3) {
                /*IndexOutOfRange*/ THROW();
                return;
              }
              pEVar6->m_Items[(int)uVar3] = pEStack_48;
              func_0x00018044ee10(pEVar6->m_Items + (int)uVar3);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)__this_00,
                         (Il2CppObject *)pEStack_48,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xc0) + 0x70));
            }
          }
          pEVar10 = pEStack_48;
          if (pEStack_48 != (EIC_Analytics_DamageFromPlayerData_o *)0x0) {
            damageMode = (damageTakenEvent->fields).HitResponseInfo.fields.DamageMode;
            finalCalculatedDamageToDeal =
                 (damageTakenEvent->fields).HitResponseInfo.fields.FinalCalculatedDamageToDeal;
            (pEStack_48->fields).TotalDamage =
                 (damageTakenEvent->fields).HitResponseInfo.fields.FinalCalculatedDamageToDeal +
                 (pEStack_48->fields).TotalDamage;
            EIC_Analytics_TrackRunData__TryUnlockDamageAchievements
                      (__this,finalCalculatedDamageToDeal,damageMode);
            lVar11 = *(longlong *)
                      (_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20);
            if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
              lVar11 = FUN_18044d630(lVar11);
            }
            lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
            if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
              lVar11 = FUN_18044d630(lVar11);
            }
            __this_01 = (RuntimeDataManager_o *)**(undefined8 **)(lVar11 + 0xb8);
            if (__this_01 != (RuntimeDataManager_o *)0x0) {
              pSVar12 = RuntimeDataManager__FetchOrCreatePersonalRunRecordsForCurrentState
                                  (__this_01);
              dVar16 = (double)func_0x0001804e3410((double)(damageTakenEvent->fields).
                                                           HitResponseInfo.fields.
                                                           FinalCalculatedDamageToDeal);
              if (pSVar12 != (SaveSystem_PersonalRunRecords_o *)0x0) {
                iVar15 = (int)dVar16;
                if ((pSVar12->fields).HighestDamageDealtInASingleAttack < iVar15) {
                  (pSVar12->fields).HighestDamageDealtInASingleAttack = iVar15;
                }
                if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge == 0) {
                  pSVar12 = RuntimeDataManager__FetchOrCreateDifficultySpecificPersonalRunRecords
                                      (__this_01,
                                       (RuntimeDataManager_TypeInfo->static_fields->_runData).fields
                                       .Difficulty);
                  if (pSVar12 == (SaveSystem_PersonalRunRecords_o *)0x0) goto code_r0x000180820384;
                  if ((pSVar12->fields).HighestDamageDealtInASingleAttack < iVar15) {
                    (pSVar12->fields).HighestDamageDealtInASingleAttack = iVar15;
                  }
                }
                pSVar13 = SaveSystem_SaveManager__get_Instance();
                if (pSVar13 != (SaveSystem_SaveManager_o *)0x0) {
                  if (0.0 < (damageTakenEvent->fields).CurrentHealth) {
                    return;
                  }
                  if (pEStack_40 != (EIC_Analytics_EnemiesData_o *)0x0) {
                    __this_02 = (pSVar13->fields)._CurrentCodexSaveData_k__BackingField;
                    piVar1 = &(pEStack_40->fields).KilledByPlayer;
                    *piVar1 = *piVar1 + 1;
                    piVar1 = &(pEVar10->fields).Kills;
                    *piVar1 = *piVar1 + 1;
                    plVar14 = (longlong *)
                              Singleton_get_Instance(
                                           _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                                           );
                    if (tileZ == 2) {
                      if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->_2).
                                   field_0x1c == 0) {
                        func_0x00018044fe60();
                      }
                      bVar8 = World_Characters_Enemies_EEnemyArchetypeExt__IsBoss
                                        (tileX);
                      if (!bVar8) {
                        if (plVar14 == (longlong *)0x0) goto code_r0x000180820384;
                        (**(code **)(*plVar14 + 0x1f8))
                                  (plVar14,0xb,1,0,*(undefined8 *)(*plVar14 + 0x200));
                      }
                      if ((tileX - 0x1eU < 2) || (tileX == 0x20)) {
                        if (plVar14 == (longlong *)0x0) goto code_r0x000180820384;
                        (**(code **)(*plVar14 + 0x1f8))
                                  (plVar14,0x3b4,1,0,*(undefined8 *)(*plVar14 + 0x200));
                      }
                    }
                    if ((tileX != 0) && (pIStackX_18 != (Il2CppObject *)0x0)) {
                      bVar2 = (World_AI_AIDetectionController_TypeInfo->_2).naturalAligment;
                      if ((bVar2 <= (pIStackX_18->klass->_2).naturalAligment) &&
                         ((pIStackX_18->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
                          (Il2CppClass *)World_AI_AIDetectionController_TypeInfo)) {
                        if (__this_02 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0)
                        goto code_r0x000180820384;
                        iVar15 = *(int *)&pIStackX_18[9].klass;
                        SaveSystem_CodexSaveDataSnapshot__MarkKilledEnemy
                                  (__this_02,tileX,iVar15);
                        if (iVar15 == 1) {
                          if (plVar14 == (longlong *)0x0) goto code_r0x000180820384;
                          (**(code **)(*plVar14 + 0x1f8))
                                    (plVar14,0x38f,1,0,*(undefined8 *)(*plVar14 + 0x200));
                        }
                      }
                    }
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
code_r0x000180820384:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x820730


void EIC_Analytics_TrackRunData__TryUnlockDamageAchievements
               (EIC_Analytics_TrackRunData_o *__this,float finalCalculatedDamageToDeal,
               int32_t damageMode,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  int iVar4;
  double dVar5;
  
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  plVar1 = (longlong *)**(longlong **)(lVar3 + 0xb8);
  dVar5 = (double)func_0x0001804e3410((double)finalCalculatedDamageToDeal);
  iVar4 = (int)dVar5;
  EIC_Analytics_TrackRunData__TryUpdateBonkAchievement(__this,0x15,iVar4);
  EIC_Analytics_TrackRunData__TryUpdateBonkAchievement(__this,0x38a,iVar4);
  EIC_Analytics_TrackRunData__TryUpdateBonkAchievement(__this,0x38b,iVar4);
  dVar5 = (double)func_0x0001804e2e80((double)finalCalculatedDamageToDeal);
  if (plVar1 != (longlong *)0x0) {
    iVar4 = (int)dVar5;
    (**(code **)(*plVar1 + 0x1f8))(plVar1,0x393,iVar4,0,*(undefined8 *)(*plVar1 + 0x200));
    (**(code **)(*plVar1 + 0x1f8))(plVar1,0x394,iVar4,0,*(undefined8 *)(*plVar1 + 0x200));
    (**(code **)(*plVar1 + 0x1f8))(plVar1,0x395,iVar4,0,*(undefined8 *)(*plVar1 + 0x200));
    if (damageMode == 1) {
      (**(code **)(*plVar1 + 0x1f8))(plVar1,0x138,iVar4,0,*(undefined8 *)(*plVar1 + 0x200));
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x820920


void EIC_Analytics_TrackRunData__TryUpdateBonkAchievement
               (EIC_Analytics_TrackRunData_o *__this,int32_t achievement,
               int32_t finalCalculatedDamageToDeal,MethodInfo *method)

{
  byte bVar1;
  longlong *plVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  
  if (cRam0000000184bdf33e == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Unlockables_UnlockRequirements_DealDamageInSingleHit_UnlockableRequirement_TypeInfo
                 );
    cRam0000000184bdf33e = '\x01';
  }
  lVar6 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  plVar2 = (longlong *)**(longlong **)(lVar6 + 0xb8);
  if (plVar2 != (longlong *)0x0) {
    cVar4 = (**(code **)(*plVar2 + 0x1e8))(plVar2,achievement,*(undefined8 *)(*plVar2 + 0x1f0));
    if (cVar4 == '\0') {
      lVar6 = (**(code **)(*plVar2 + 0x1d8))(plVar2,achievement,*(undefined8 *)(*plVar2 + 0x1e0));
      iVar5 = (**(code **)(*plVar2 + 0x218))(plVar2,achievement,*(undefined8 *)(*plVar2 + 0x220));
      if (lVar6 == 0) goto code_r0x000180820a71;
      if (*(longlong **)(lVar6 + 0x28) != (longlong *)0x0) {
        lVar6 = **(longlong **)(lVar6 + 0x28);
        bVar1 = (Unlockables_UnlockRequirements_DealDamageInSingleHit_UnlockableRequirement_TypeInfo
                ->_2).naturalAligment;
        if (((bVar1 <= *(byte *)(lVar6 + 0x130)) &&
            (*(Unlockables_UnlockRequirements_DealDamageInSingleHit_UnlockableRequirement_c **)
              (*(longlong *)(lVar6 + 200) + -8 + (ulonglong)bVar1 * 8) ==
             Unlockables_UnlockRequirements_DealDamageInSingleHit_UnlockableRequirement_TypeInfo))
           && (iVar5 < finalCalculatedDamageToDeal)) {
          (**(code **)(*plVar2 + 0x1f8))
                    (plVar2,achievement,finalCalculatedDamageToDeal - iVar5,0,
                     *(undefined8 *)(*plVar2 + 0x200));
        }
      }
    }
    return;
  }
code_r0x000180820a71:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8204a0


bool EIC_Analytics_TrackRunData__TryGetBiggestSelfDamage
               (EIC_Analytics_TrackRunData_o *__this,System_String_o **selfDamageName,
               float *biggestSelfDamage,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_Dictionary_string__SelfDamageData__o *__this_00;
  code *pcVar2;
  System_String_o *pSVar3;
  Il2CppObject *pIVar4;
  bool bVar5;
  undefined1 uVar6;
  MethodInfo *method_00;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  System_String_o *pSStack_60;
  Il2CppObject *pIStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  System_String_o *pSStack_38;
  Il2CppObject *pIStack_30;
  int32_t iStack_28;
  undefined4 uStack_24;
  
  if (cRam0000000184bdf33f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__SelfDamageData>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__SelfDamageData>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string__SelfDamageData>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<string__SelfDamageData>_get_Key__)
    ;
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<string__SelfDamageData>_get_Value__
                 );
    cRam0000000184bdf33f = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  pSStack_60 = (System_String_o *)0x0;
  pIStack_58 = (Il2CppObject *)0x0;
  uStack_50._0_4_ = 0;
  uStack_50._4_4_ = 0;
  *selfDamageName = (System_String_o *)0x0;
  func_0x00018044ee10(selfDamageName,0);
  *biggestSelfDamage = 0.0;
  __this_00 = this->_selfDamageData;
  if (__this_00 != (System_Collections_Generic_Dictionary_string__SelfDamageData__o *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_GetEnumerator__;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_48,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_GetEnumerator__
              );
    auStack_70 = (undefined1  [8])auStack_48._0_8_;
    pvStack_68 = (void *)auStack_48._8_8_;
    pSStack_60 = pSStack_38;
    pIStack_58 = pIStack_30;
    uStack_50._0_4_ = iStack_28;
    uStack_50._4_4_ = uStack_24;
    while( true ) {
      bVar5 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_70,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<string__SelfDamageData>_MoveNext__
                        );
      pIVar4 = pIStack_58;
      pSVar3 = pSStack_60;
      if (!bVar5) break;
      if (pIStack_58 != (Il2CppObject *)0x0) {
        bVar5 = System_String__IsNullOrWhiteSpace(pSStack_60);
        if ((!bVar5) &&
           (fVar1 = *(float *)&pIVar4[1].monitor,
           *biggestSelfDamage <= fVar1 && fVar1 != *biggestSelfDamage)) {
          *biggestSelfDamage = fVar1;
          *selfDamageName = pSVar3;
          func_0x00018044ee10(selfDamageName,pSVar3);
        }
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
               _Method_System_Collections_Generic_Dictionary_Enumerator<string__SelfDamageData>_Dispose__
               ,method_00);
    if (0.0 < *biggestSelfDamage) {
      bVar5 = System_String__IsNullOrWhiteSpace(*selfDamageName);
      bVar5 = !bVar5;
    }
    else {
      bVar5 = false;
    }
    return bVar5;
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x8203a0


void EIC_Analytics_TrackRunData__TrackSelfDamage
               (EIC_Analytics_TrackRunData_o *__this,
               MoreMountains_TopDownEngine_MMDamageTakenEvent_o *damageTakenEvent,
               UnityEngine_GameObject_o *instigator,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  Il2CppClass *key;
  Il2CppObject *value;
  MethodInfo *method_00;
  Il2CppObject *pIStackX_8;
  
  if (cRam0000000184bdf340 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_set_Item__);
    il2cpp_init_metadata(&EIC_Analytics_SelfDamageData_TypeInfo);
    cRam0000000184bdf340 = '\x01';
  }
  pIStackX_8 = (Il2CppObject *)0x0;
  key = (Il2CppClass *)
        EIC_Analytics_TrackRunData__GetBestPossibleNameForAttack
                  (__this,instigator);
  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
           this->_selfDamageData;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    method_00 = (MethodInfo *)&pIStackX_8;
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar1,(Il2CppObject *)key,(Il2CppObject **)method_00,
                       _Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_TryGetValue__
                      );
    if (!bVar3) {
      value = (Il2CppObject *)func_0x00018044fd60(EIC_Analytics_SelfDamageData_TypeInfo);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)value,
                 (System_Type_o *)0x0,method_00);
      value[1].klass = key;
      func_0x00018044ee10(value + 1,key);
      pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
               this->_selfDamageData;
      pIStackX_8 = value;
      if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x000180820496;
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar1,(Il2CppObject *)key,value,
                 _Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_set_Item__);
    }
    if (pIStackX_8 != (Il2CppObject *)0x0) {
      *(float *)&pIStackX_8[1].monitor =
           (damageTakenEvent->fields).HitResponseInfo.fields.ActualDamageTaken +
           *(float *)&pIStackX_8[1].monitor;
      return;
    }
  }
code_r0x000180820496:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81fa70


void EIC_Analytics_TrackRunData__TrackEnemyDamageToPlayer
               (EIC_Analytics_TrackRunData_o *__this,
               MoreMountains_TopDownEngine_MMDamageTakenEvent_o *damageTakenEvent,
               MoreMountains_TopDownEngine_Health_o *attackersHealth,
               UnityEngine_GameObject_o *instigator,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
  *pSVar3;
  System_Collections_Generic_Dictionary_object__object__o *pSVar4;
  System_Collections_Generic_List_DamageToPlayerData__o *__this_00;
  EIC_Analytics_DamageToPlayerData_array *pEVar5;
  code *pcVar6;
  longlong lVar7;
  bool bVar8;
  int tileX;
  int32_t tileZ;
  EIC_Analytics_EnemiesData_o *pEVar9;
  System_String_o *key;
  EIC_Analytics_DamageToPlayerData_o *value;
  MethodInfo *method_00;
  Il2CppObject *apIStackX_18 [2];
  EIC_Analytics_DamageToPlayerData_o *pEStack_48;
  int32_t iStack_40;
  int32_t iStack_3c;
  EIC_Analytics_EnemiesData_o *pEStack_38;
  
  if (cRam0000000184bdf341 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_set_Item__
                 );
    il2cpp_init_metadata(&EIC_Analytics_EnemiesData_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__EEnemyRank>__ctor__
                 );
    cRam0000000184bdf341 = '\x01';
  }
  apIStackX_18[0] = (Il2CppObject *)0x0;
  iStack_40 = 0;
  iStack_3c = 0;
  pEStack_38 = (EIC_Analytics_EnemiesData_o *)0x0;
  if (attackersHealth != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    apIStackX_18[0] =
         UnityEngine_Component__GetComponentInParent<object>
                   ((UnityEngine_Component_o *)attackersHealth,true,
                    _Method_UnityEngine_Component_GetComponentInParent<IAttackableEntity>__);
    func_0x00018044ee10(apIStackX_18,apIStackX_18[0]);
    if (apIStackX_18[0] == (Il2CppObject *)0x0) {
      return;
    }
    tileX = FUN_180003600(9,World_Characters_IAttackableEntity_TypeInfo);
    if (apIStackX_18[0] != (Il2CppObject *)0x0) {
      tileZ = FUN_180003600(10,World_Characters_IAttackableEntity_TypeInfo);
      if (tileX == 0) {
        return;
      }
      DebugHelpers_ForcedEvolutionPickerData___ctor
                ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&stack0xffffffffffffffc0,tileX,tileZ,
                 _Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__EEnemyRank>__ctor__
                );
      pSVar3 = this->_enemiesData;
      if (pSVar3 != (System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
                     *)0x0) {
        bVar8 = System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                           (System_Collections_Generic_KeyValuePair_Int32Enum__Int32Enum__o)
                           _iStack_40,(Il2CppObject **)&stack0xffffffffffffffc8,
                           _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_TryGetValue__
                          );
        if (!bVar8) {
          pEVar9 = (EIC_Analytics_EnemiesData_o *)
                   func_0x00018044fd60(EIC_Analytics_EnemiesData_TypeInfo);
          EIC_Analytics_EnemiesData___ctor(pEVar9,tileX,tileZ);
          pSVar3 = this->_enemiesData;
          pEStack_38 = pEVar9;
          if (pSVar3 == (System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
                         *)0x0) goto code_r0x00018081fd83;
          System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                     (System_Collections_Generic_KeyValuePair_Int32Enum__Int32Enum__o)_iStack_40,
                     (Il2CppObject *)pEVar9,
                     _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_set_Item__
                    );
        }
        key = EIC_Analytics_TrackRunData__GetBestPossibleNameForAttack
                        (__this,instigator);
        pEVar9 = pEStack_38;
        if (pEStack_38 != (EIC_Analytics_EnemiesData_o *)0x0) {
          if (cRam0000000184bdf319 == '\0') {
            il2cpp_init_metadata(&EIC_Analytics_DamageToPlayerData_TypeInfo);
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary<string__DamageToPlayerData>_TryGetValue__
                         );
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary<string__DamageToPlayerData>_set_Item__
                         );
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageToPlayerData>_Add__);
            cRam0000000184bdf319 = '\x01';
          }
          pSVar4 = (System_Collections_Generic_Dictionary_object__object__o *)
                   (pEVar9->fields)._damageToPlayerMappings;
          pEStack_48 = (EIC_Analytics_DamageToPlayerData_o *)0x0;
          if (pSVar4 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
          goto code_r0x00018081fd8f;
          method_00 = (MethodInfo *)&stack0xffffffffffffffb8;
          bVar8 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                            (pSVar4,(Il2CppObject *)key,(Il2CppObject **)method_00,
                             _Method_System_Collections_Generic_Dictionary<string__DamageToPlayerData>_TryGetValue__
                            );
          if (!bVar8) {
            value = (EIC_Analytics_DamageToPlayerData_o *)
                    func_0x00018044fd60(EIC_Analytics_DamageToPlayerData_TypeInfo);
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)value,
                       (System_Type_o *)0x0,method_00);
            (value->fields).EnemyAttack = key;
            func_0x00018044ee10(&value->fields,key);
            pSVar4 = (System_Collections_Generic_Dictionary_object__object__o *)
                     (pEVar9->fields)._damageToPlayerMappings;
            pEStack_48 = value;
            if (pSVar4 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
code_r0x00018081fd8f:
              /*NullRef*/ THROW();
              return;
            }
            System_Collections_Generic_Dictionary<object__object>__set_Item
                      (pSVar4,(Il2CppObject *)key,(Il2CppObject *)value,
                       _Method_System_Collections_Generic_Dictionary<string__DamageToPlayerData>_set_Item__
                      );
            lVar7 = _Method_System_Collections_Generic_List<DamageToPlayerData>_Add__;
            __this_00 = (pEVar9->fields).DamageToPlayer;
            if (__this_00 == (System_Collections_Generic_List_DamageToPlayerData__o *)0x0)
            goto code_r0x00018081fd8f;
            piVar1 = &(__this_00->fields)._version;
            *piVar1 = *piVar1 + 1;
            pEVar5 = (__this_00->fields)._items;
            if (pEVar5 == (EIC_Analytics_DamageToPlayerData_array *)0x0) goto code_r0x00018081fd8f;
            uVar2 = (__this_00->fields)._size;
            if (uVar2 < (uint)pEVar5->max_length) {
              (__this_00->fields)._size = uVar2 + 1;
              if ((uint)pEVar5->max_length <= uVar2) {
                /*IndexOutOfRange*/ THROW();
                return;
              }
              pEVar5->m_Items[(int)uVar2] = pEStack_48;
              func_0x00018044ee10(pEVar5->m_Items + (int)uVar2);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)__this_00,
                         (Il2CppObject *)pEStack_48,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
            }
          }
          if (pEStack_48 != (EIC_Analytics_DamageToPlayerData_o *)0x0) {
            (pEStack_48->fields).TotalDamage =
                 (damageTakenEvent->fields).HitResponseInfo.fields.ActualDamageTaken +
                 (pEStack_48->fields).TotalDamage;
            return;
          }
        }
      }
    }
  }
code_r0x00018081fd83:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x820670


bool EIC_Analytics_TrackRunData__TryGetEnemyArchetype
               (MoreMountains_TopDownEngine_Health_o *affectedHealth,
               World_Characters_IAttackableEntity_o **character,int32_t *enemyArchetype,
               int32_t *enemyRank,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  int32_t iVar3;
  Il2CppObject *pIVar4;
  
  if (affectedHealth != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    pIVar4 = UnityEngine_Component__GetComponentInParent<object>
                       ((UnityEngine_Component_o *)affectedHealth,true,
                        _Method_UnityEngine_Component_GetComponentInParent<IAttackableEntity>__);
    *character = (World_Characters_IAttackableEntity_o *)pIVar4;
    func_0x00018044ee10(character,pIVar4);
    if (*character == (World_Characters_IAttackableEntity_o *)0x0) {
      *enemyArchetype = 0;
      *enemyRank = 0;
      return false;
    }
    iVar3 = FUN_180003600(9,World_Characters_IAttackableEntity_TypeInfo,*character);
    *enemyArchetype = iVar3;
    if (*character != (World_Characters_IAttackableEntity_o *)0x0) {
      iVar3 = FUN_180003600(10,World_Characters_IAttackableEntity_TypeInfo);
      *enemyRank = iVar3;
      return *enemyArchetype != 0;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x81b360


System_String_o *
EIC_Analytics_TrackRunData__GetBestPossibleNameForAttack
          (EIC_Analytics_TrackRunData_o *__this,UnityEngine_GameObject_o *instigator,
          MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *pUVar3;
  System_String_o *pSVar4;
  longlong lVar5;
  void *pvStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  void **ppvStack_20;
  undefined1 *puStack_18;
  
  if (cRam0000000184bdf343 == '\0') {
    auStack_38._8_8_ = &UNK_18081b382;
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__);
    auStack_38._8_8_ = &UNK_18081b38e;
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    auStack_38._8_8_ = &UNK_18081b39a;
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInParentNonAlloc<EICCharacterAttack>__);
    auStack_38._8_8_ = &UNK_18081b3a6;
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    auStack_38._8_8_ = &UNK_18081b3b2;
    il2cpp_init_metadata(&Str__0__missing_weapon_name);
    auStack_38._8_8_ = &UNK_18081b3be;
    il2cpp_init_metadata(&Str_Mushrooms);
    cRam0000000184bdf343 = '\x01';
  }
  auStack_38._8_8_ = &UNK_18081b3d6;
  pUVar3 = (UnityEngine_Object_o *)
           NonAllocExtensions__GetComponentInParentNonAlloc<object>
                     (instigator,true,
                      _Method_NonAllocExtensions_GetComponentInParentNonAlloc<EICCharacterAttack>__)
  ;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    auStack_38._8_8_ = &UNK_18081b3ee;
    func_0x00018044fe60();
  }
  auStack_38._8_8_ = &UNK_18081b400;
  bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    if (pUVar3 == (UnityEngine_Object_o *)0x0) goto code_r0x00018081b513;
    pSVar4 = (System_String_o *)pUVar3[1].monitor;
    auStack_38._8_8_ = &UNK_18081b41b;
    bVar2 = System_String__IsNullOrEmpty(pSVar4);
    if (!bVar2) {
      return pSVar4;
    }
    auStack_38._8_8_ = &UNK_18081b444;
    pSVar4 = System_String__Format
                       (_Str__0__missing_weapon_name,(Il2CppObject *)pUVar3);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      auStack_38._8_8_ = &UNK_18081b45c;
      func_0x00018044fe60();
    }
    auStack_38._8_8_ = &UNK_18081b466;
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
  }
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    auStack_38._8_8_ = &UNK_18081b482;
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    auStack_38._8_8_ = &UNK_18081b49e;
    lVar5 = FUN_18044d630(lVar5);
  }
  if ((UnityEngine_Component_o *)**(undefined8 **)(lVar5 + 0xb8) != (UnityEngine_Component_o *)0x0)
  {
    auStack_38._8_8_ = &UNK_18081b4b4;
    pUVar3 = (UnityEngine_Object_o *)
             UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)**(undefined8 **)(lVar5 + 0xb8),(MethodInfo *)0x0
                       );
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      auStack_38._8_8_ = &UNK_18081b4cc;
      func_0x00018044fe60();
    }
    auStack_38._8_8_ = &UNK_18081b4da;
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)instigator,pUVar3);
    if (bVar2) {
      return _Str_Mushrooms;
    }
    if (instigator != (UnityEngine_GameObject_o *)0x0) {
      pvStack_48 = (void *)0x0;
      uStack_40._0_4_ = 0;
      uStack_40._4_4_ = 0;
      uStack_28 = 0;
      ppvStack_20 = &pvStack_48;
      puStack_18 = &stack0x00000008;
      if (instigator != (UnityEngine_GameObject_o *)0x0) {
        lVar5 = (instigator->fields).super.m_CachedPtr;
        if (lVar5 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)instigator);
        }
        if (_DAT_184bf33d8 == (code *)0x0) {
          _DAT_184bf33d8 = (code *)FUN_18044fe30(&UNK_183ad10e0);
        }
        (*_DAT_184bf33d8)(lVar5);
        auStack_38._0_8_ = pvStack_48;
        auStack_38._8_8_ = uStack_40;
        pSVar4 = UnityEngine_Bindings_OutStringMarshaller__GetStringAndDispose
                           ((UnityEngine_Bindings_ManagedSpanWrapper_o *)auStack_38);
        return pSVar4;
      }
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar1 = (code *)swi(3);
      pSVar4 = (System_String_o *)(*pcVar1)();
      return pSVar4;
    }
  }
code_r0x00018081b513:
  auStack_38._8_8_ = &UNK_18081b518;
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}


// RVA 0x81b520


void EIC_Analytics_TrackRunData__GetTotalAggregatedDamage
               (EIC_Analytics_TrackRunData_o *__this,float *playerDamageDealtToAllEnemies,
               float *enemyDamageDealtToPlayer,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
  *__this_00;
  code *pcVar2;
  EIC_Analytics_EnemiesData_o *__this_01;
  bool bVar3;
  MethodInfo *method_00;
  float fVar4;
  undefined1 auStack_90 [8];
  void *pvStack_88;
  Il2CppObject *pIStack_80;
  EIC_Analytics_EnemiesData_o *pEStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  Il2CppObject *pIStack_58;
  EIC_Analytics_EnemiesData_o *pEStack_50;
  int32_t iStack_48;
  undefined4 uStack_44;
  
  if (DAT_184bdf344 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Value__
                 );
    DAT_184bdf344 = '\x01';
  }
  auStack_90 = (undefined1  [8])0x0;
  pvStack_88 = (void *)0x0;
  pIStack_80 = (Il2CppObject *)0x0;
  pEStack_78 = (EIC_Analytics_EnemiesData_o *)0x0;
  uStack_70._0_4_ = 0;
  uStack_70._4_4_ = 0;
  *playerDamageDealtToAllEnemies = 0.0;
  *enemyDamageDealtToPlayer = 0.0;
  __this_00 = this->_enemiesData;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
       *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_68,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_GetEnumerator__
              );
    auStack_90 = (undefined1  [8])auStack_68._0_8_;
    pvStack_88 = (void *)auStack_68._8_8_;
    pIStack_80 = pIStack_58;
    pEStack_78 = pEStack_50;
    uStack_70._0_4_ = iStack_48;
    uStack_70._4_4_ = uStack_44;
    while( true ) {
      bVar3 = System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<Int32Enum__Int32Enum>__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_90,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_MoveNext__
                        );
      __this_01 = pEStack_78;
      if (!bVar3) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                   _Method_System_Collections_Generic_Dictionary_Enumerator<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_Dispose__
                   ,method_00);
        return;
      }
      if (pEStack_78 == (EIC_Analytics_EnemiesData_o *)0x0) break;
      fVar1 = *playerDamageDealtToAllEnemies;
      fVar4 = EIC_Analytics_EnemiesData__GetTotalAggregatedDamageFromPlayer
                        (pEStack_78);
      *playerDamageDealtToAllEnemies = fVar4 + fVar1;
      fVar1 = *enemyDamageDealtToPlayer;
      fVar4 = EIC_Analytics_EnemiesData__GetTotalAggregatedDamageToPlayer
                        (__this_01);
      *enemyDamageDealtToPlayer = fVar4 + fVar1;
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81df80


void EIC_Analytics_TrackRunData__OnTerrainDamage
               (EIC_Analytics_TrackRunData_o *__this,int32_t terrainType,
               MoreMountains_TopDownEngine_Health_o *healthAffected,float damage,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *y;
  bool bVar1;
  
  y = this->_health;
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)healthAffected,(UnityEngine_Object_o *)y);
  if (!bVar1) {
    if (terrainType == 2) {
      this->_terrainDamageSand = damage + this->_terrainDamageSand;
      return;
    }
    if (terrainType == 4) {
      this->_terrainDamageSnow = damage + this->_terrainDamageSnow;
    }
  }
  return;
}


// RVA 0x81e530


void EIC_Analytics_TrackRunData__RecordRunEndedEvent
               (EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  float cataclysmDamage;
  float damageFromSand;
  float damageFromSnow;
  float terrainTimeGrass;
  float terrainTimeSand;
  float terrainTimeSnow;
  float terrainTimeWater;
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  int iVar4;
  RuntimeDataManager_StaticFields *pRVar5;
  System_Nullable_EGenetic__Fields geneticSecond;
  World_MapGeneration_MapGenerator_o *__this_00;
  System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
  *__this_01;
  System_Collections_Generic_Dictionary_string__SelfDamageData__o *__this_02;
  World_Characters_PlayerCharacter_o *pWVar6;
  code *pcVar7;
  bool bVar8;
  longlong lVar9;
  SaveSystem_PersonalRunRecords_o *pSVar10;
  System_Collections_Generic_IEnumerable_TValue__o *pSVar11;
  System_Collections_Generic_List_TSource__o *pSVar12;
  System_String_o *selfDamageJson;
  System_String_o *lastDamageInstigator;
  EIC_Analytics_RunEndedEvent_o *__this_03;
  Unity_Services_Analytics_IAnalyticsService_o *pUVar13;
  int iVar14;
  float afStackX_20 [2];
  float fStack_148;
  int32_t iStack_144;
  int32_t iStack_140;
  int32_t iStack_13c;
  int32_t iStack_138;
  int32_t iStack_134;
  int32_t iStack_130;
  int32_t iStack_12c;
  int32_t iStack_128;
  int32_t iStack_124;
  int32_t iStack_120;
  undefined4 uStack_108;
  System_String_o *pSStack_100;
  System_String_o *pSStack_f8;
  System_Nullable_EGenetic__Fields SStack_c4;
  
  if (DAT_184bdf346 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_get_BestDeathTip__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ContextualDeathManager>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Health__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Values__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_get_Values__
                 );
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<EnemiesData>__);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<SelfDamageData>__);
    il2cpp_init_metadata(&Method_JsonUtils_ToJson<EnemiesData>__);
    il2cpp_init_metadata(&Method_JsonUtils_ToJson<SelfDamageData>__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&General_RunIDTracker_TypeInfo);
    il2cpp_init_metadata(&Str_Unknown);
    DAT_184bdf346 = '\x01';
  }
  fStack_148 = 0.0;
  afStackX_20[0] = 0.0;
  uStack_108 = 0;
  if (this->_hasRecordedEvent != false) {
    return;
  }
  pRVar5 = RuntimeDataManager_TypeInfo->static_fields;
  iVar1 = (pRVar5->_runData).fields.Genetic_1;
  geneticSecond = (pRVar5->_runData).fields.Genetic_2.fields;
  iVar2 = (pRVar5->_runData).fields.Difficulty;
  iVar3 = (pRVar5->_runData).fields.Challenge;
  iVar4 = this->_RunEndReason_k__BackingField;
  lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20);
  iStack_144 = iVar3;
  iStack_140 = iVar1;
  iStack_13c = iVar2;
  SStack_c4 = geneticSecond;
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  if (((RuntimeDataManager_o *)**(undefined8 **)(lVar9 + 0xb8) == (RuntimeDataManager_o *)0x0) ||
     (pSVar10 = RuntimeDataManager__FetchOrCreatePersonalRunRecords
                          ((RuntimeDataManager_o *)**(undefined8 **)(lVar9 + 0xb8),iVar2,iVar3), pSVar10 == (SaveSystem_PersonalRunRecords_o *)0x0)) {
    FUN_18044fdc0();
LAB_18081ec50:
    FUN_18044fdc0();
LAB_18081ec56:
    FUN_18044fdc0();
LAB_18081ec5b:
    FUN_18044fdc0();
LAB_18081ec60:
    FUN_18044fdc0();
  }
  else {
    iVar14 = (pSVar10->fields).ConsecutiveWins + 1;
    if (iVar4 != 2 && iVar4 != 3) {
      iVar14 = 0;
    }
    (pSVar10->fields).ConsecutiveWins = iVar14;
    iVar4 = (pSVar10->fields).MaxConsecutiveWins;
    if (iVar14 < iVar4) {
      iVar14 = iVar4;
    }
    (pSVar10->fields).MaxConsecutiveWins = iVar14;
    iStack_134 = iVar3;
    iStack_130 = iVar2;
    iStack_12c = iVar1;
    EIC_Analytics_TrackRunData__AddTerrainTime(__this);
    EIC_Analytics_TrackRunData__GetTotalAggregatedDamage
              (__this,&fStack_148,afStackX_20);
    lVar9 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ContextualDeathManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    if (**(longlong **)(lVar9 + 0xb8) == 0) goto LAB_18081ec6a;
    iStack_138 = *(int32_t *)(**(longlong **)(lVar9 + 0xb8) + 0x50);
    lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    iStack_128 = iStack_138;
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar9 + 0xb8);
    if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
      iVar1 = (__this_00->fields)._NumOfRegionsSpawned_k__BackingField;
      iStack_124 = iVar1;
      iStack_120 = World_MapGeneration_MapGenerator__get_NumOfRegionsExplored
                             (__this_00);
      __this_01 = this->_enemiesData;
      if (__this_01 !=
          (System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
           *)0x0) {
        pSVar11 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Values
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                             _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_get_Values__
                            );
        pSVar12 = System_Linq_Enumerable__ToList<object>
                            ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar11,
                             _Method_System_Linq_Enumerable_ToList<EnemiesData>__);
        pSStack_f8 = JsonUtils__ToJson<object>
                               ((System_Collections_Generic_List_T__o *)pSVar12,false,
                                _Method_JsonUtils_ToJson<EnemiesData>__);
        __this_02 = this->_selfDamageData;
        if (__this_02 != (System_Collections_Generic_Dictionary_string__SelfDamageData__o *)0x0) {
          pSVar11 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Values
                              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                               _Method_System_Collections_Generic_Dictionary<string__SelfDamageData>_get_Values__
                              );
          pSVar12 = System_Linq_Enumerable__ToList<object>
                              ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar11,
                               _Method_System_Linq_Enumerable_ToList<SelfDamageData>__);
          selfDamageJson =
               JsonUtils__ToJson<object>
                         ((System_Collections_Generic_List_T__o *)pSVar12,false,
                          _Method_JsonUtils_ToJson<SelfDamageData>__);
          lastDamageInstigator = _Str_Unknown;
          pSStack_100 = selfDamageJson;
          bVar8 = World_Characters_PlayerCharacter__get_IsSpawned();
          if (bVar8) {
            pWVar6 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                     _Instance_k__BackingField;
            if (pWVar6 == (World_Characters_PlayerCharacter_o *)0x0) goto LAB_18081ec50;
            lastDamageInstigator =
                 CharacterHelpers__GenerateLastDamageInstigatorString
                           ((pWVar6->fields).super.super.CharacterHealth);
          }
          iVar2 = General_RunIDTracker_TypeInfo->static_fields->_RunIDSession_k__BackingField;
          iVar3 = this->_RunEndReason_k__BackingField;
          cataclysmDamage = this->_cataclysmDamage;
          damageFromSand = this->_terrainDamageSand;
          damageFromSnow = this->_terrainDamageSnow;
          terrainTimeGrass = this->_terrainTimeGrass;
          terrainTimeSand = this->_terrainTimeSand;
          terrainTimeSnow = this->_terrainTimeSnow;
          terrainTimeWater = this->_terrainTimeWater;
          __this_03 = (EIC_Analytics_RunEndedEvent_o *)
                      func_0x00018044fd60(EIC_Analytics_RunEndedEvent_TypeInfo);
          EIC_Analytics_RunEndedEvent___ctor
                    (__this_03,iVar2,iVar3,iStack_138,iStack_13c,iStack_140,
                     (System_Nullable_EGenetic__o)geneticSecond,iStack_144,lastDamageInstigator,
                     pSStack_f8,fStack_148,afStackX_20[0],selfDamageJson,cataclysmDamage,
                     damageFromSand,damageFromSnow,iVar1,iStack_120,terrainTimeGrass,terrainTimeSand
                     ,terrainTimeSnow,terrainTimeWater);
          pUVar13 = Unity_Services_Analytics_AnalyticsService__get_Instance();
          if (pUVar13 != (Unity_Services_Analytics_IAnalyticsService_o *)0x0) {
            FUN_1800043c0(5,Unity_Services_Analytics_IAnalyticsService_TypeInfo,pUVar13,__this_03);
            this->_hasRecordedEvent = true;
            return;
          }
          goto LAB_18081ec56;
        }
        goto LAB_18081ec5b;
      }
      goto LAB_18081ec60;
    }
  }
  FUN_18044fdc0();
LAB_18081ec6a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81e3e0


void EIC_Analytics_TrackRunData__PrepareSaveData
               (EIC_Analytics_TrackRunData_o *__this,
               SaveSystem_CoreSaveDataSnapshot_o *saveDataSnapshot,MethodInfo *method)

{
  int32_t difficulty;
  int32_t challenge;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  SaveSystem_PersonalRunRecords_o *pSVar4;
  RuntimeDataManager_o *__this_00;
  
  bVar2 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar2) {
    difficulty = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty;
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__ + 0x20)
    ;
    challenge = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge;
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((RuntimeDataManager_o *)**(undefined8 **)(lVar3 + 0xb8) == (RuntimeDataManager_o *)0x0) {
DAT_18081e523:
      /*NullRef*/ THROW();
      return;
    }
    pSVar4 = RuntimeDataManager__FetchOrCreatePersonalRunRecords
                       ((RuntimeDataManager_o *)**(undefined8 **)(lVar3 + 0xb8),difficulty,challenge
                        );
    EIC_Analytics_TrackRunData__UpdateRunRecords(__this,saveDataSnapshot,pSVar4);
    if (challenge == 0) {
      __this_00 = (RuntimeDataManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__);
      if (__this_00 == (RuntimeDataManager_o *)0x0) goto DAT_18081e523;
      pSVar4 = RuntimeDataManager__FetchOrCreateDifficultySpecificPersonalRunRecords
                         (__this_00,difficulty);
      EIC_Analytics_TrackRunData__UpdateRunRecords(__this,saveDataSnapshot,pSVar4)
      ;
    }
  }
  return;
}


// RVA 0x81c100


bool EIC_Analytics_TrackRunData__IsBestExtinctionResult
               (int32_t currentExtinctionLevel,int32_t timeIntoRun,
               int32_t bestExtinctionLevelReached,int32_t bestTimeIntoExtinctionLevelReached,
               MethodInfo *method)

{
  if (bestExtinctionLevelReached < currentExtinctionLevel) {
    return true;
  }
  if (currentExtinctionLevel < bestExtinctionLevelReached) {
    return false;
  }
  return bestTimeIntoExtinctionLevelReached < timeIntoRun;
}


// RVA 0x820aa0


void EIC_Analytics_TrackRunData__UpdateRunRecords
               (EIC_Analytics_TrackRunData_o *__this,
               SaveSystem_CoreSaveDataSnapshot_o *saveDataSnapshot,
               SaveSystem_PersonalRunRecords_o *runRecords,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_TimeManagement_TimeManager_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int32_t iVar6;
  longlong lVar7;
  bool bVar8;
  float fVar9;
  
  if ((runRecords == (SaveSystem_PersonalRunRecords_o *)0x0) ||
     (pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField,
     pWVar1 == (World_Characters_PlayerCharacter_o *)0x0)) goto code_r0x000180820d03;
  iVar5 = (runRecords->fields).HighestPlayerLevelAchieved;
  iVar4 = (*(pWVar1->klass->vtable)._106_get_EvolutionLevel.methodPtr)();
  if (iVar4 < iVar5) {
    iVar4 = iVar5;
  }
  (runRecords->fields).HighestPlayerLevelAchieved = iVar4;
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  __this_00 = (World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar7 + 0xb8);
  iVar5 = this->_RunEndReason_k__BackingField;
  if (iVar5 == 2) {
    bVar8 = true;
code_r0x000180820bc7:
    if (__this_00 == (World_TimeManagement_TimeManager_o *)0x0) goto code_r0x000180820d03;
    bVar3 = World_TimeManagement_TimeManager__get_IsInEndlessMode(__this_00);
    if (!bVar3) {
      iVar5 = (runRecords->fields).FastestTimeAchievedWin;
      iVar4 = World_TimeManagement_TimeManager__get_TotalRunTime_TotalSecondsPassedSoFar
                        (__this_00);
      if (iVar5 < iVar4) {
        iVar4 = iVar5;
      }
      iVar5 = (runRecords->fields).LowestDamageTakenOnWin;
      (runRecords->fields).FastestTimeAchievedWin = iVar4;
      fVar9 = EIC_Analytics_TrackRunData__GetTotalDamageDealtToPlayer(__this);
      if ((int)fVar9 <= iVar5) {
        iVar5 = (int)fVar9;
      }
      (runRecords->fields).LowestDamageTakenOnWin = iVar5;
    }
  }
  else {
    bVar8 = iVar5 == 3;
    if (bVar8) goto code_r0x000180820bc7;
  }
  iVar5 = (runRecords->fields).MostMutagensAchieved;
  iVar4 = this->_numCollectedMutagenPoints;
  if (iVar5 <= iVar4) {
    iVar5 = iVar4;
  }
  iVar4 = (runRecords->fields).MostKills;
  (runRecords->fields).MostMutagensAchieved = iVar5;
  iVar5 = EIC_Analytics_TrackRunData__GetTotalNumberOfKills(__this);
  if (iVar5 < iVar4) {
    iVar5 = iVar4;
  }
  iVar4 = (runRecords->fields).HighestDamageDealtAcrossRun;
  (runRecords->fields).MostKills = iVar5;
  fVar9 = EIC_Analytics_TrackRunData__GetTotalDamageDealtByPlayer(__this);
  if (iVar4 <= (int)fVar9) {
    iVar4 = (int)fVar9;
  }
  iVar5 = (runRecords->fields).MostPOIsFound;
  (runRecords->fields).HighestDamageDealtAcrossRun = iVar4;
  iVar4 = this->_numPointOfInterestsInteractedWith;
  if (iVar5 <= iVar4) {
    iVar5 = iVar4;
  }
  (runRecords->fields).MostPOIsFound = iVar5;
  if (__this_00 != (World_TimeManagement_TimeManager_o *)0x0) {
    bVar3 = World_TimeManagement_TimeManager__get_IsInEndlessMode(__this_00);
    if (bVar3) {
      iVar5 = (__this_00->fields)._ExtinctionLevel_k__BackingField;
      iVar6 = World_TimeManagement_TimeManager__ProgressTime_CurrentMinute
                        (__this_00,false);
      if (saveDataSnapshot == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x000180820d03;
      iVar4 = (saveDataSnapshot->fields)._BestExtinctionLevelReached_k__BackingField;
      if ((iVar4 < iVar5) ||
         ((iVar4 <= iVar5 &&
          ((saveDataSnapshot->fields)._BestTimeIntoExtinctionLevelReached_k__BackingField < iVar6)))
         ) {
        (saveDataSnapshot->fields)._BestExtinctionLevelReached_k__BackingField = iVar5;
        (saveDataSnapshot->fields)._BestTimeIntoExtinctionLevelReached_k__BackingField = iVar6;
      }
      iVar4 = (runRecords->fields).BestExtinctionLevelReached;
      if ((iVar4 < iVar5) ||
         ((iVar4 <= iVar5 && ((runRecords->fields).BestTimeIntoExtinctionLevelReached < iVar6)))) {
        (runRecords->fields).BestExtinctionLevelReached = iVar5;
        (runRecords->fields).BestTimeIntoExtinctionLevelReached = iVar6;
      }
    }
    else {
      if (bVar8) {
        iVar5 = (runRecords->fields).ConsecutiveWins + 1;
      }
      else {
        iVar5 = 0;
      }
      iVar4 = (runRecords->fields).MaxConsecutiveWins;
      (runRecords->fields).ConsecutiveWins = iVar5;
      if (iVar4 <= iVar5) {
        iVar4 = iVar5;
      }
      iVar5 = (runRecords->fields).HighestDamageDealtAcrossRunExcludingEndless;
      (runRecords->fields).MaxConsecutiveWins = iVar4;
      fVar9 = EIC_Analytics_TrackRunData__GetTotalDamageDealtByPlayer(__this);
      if (iVar5 <= (int)fVar9) {
        iVar5 = (int)fVar9;
      }
      (runRecords->fields).HighestDamageDealtAcrossRunExcludingEndless = iVar5;
    }
    return;
  }
code_r0x000180820d03:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x820a80


void EIC_Analytics_TrackRunData__UpdateHighestDamageRunRecords
               (EIC_Analytics_TrackRunData_o *__this,SaveSystem_PersonalRunRecords_o *runRecord,
               int32_t damage,MethodInfo *method)

{
  code *pcVar1;
  
  if (runRecord != (SaveSystem_PersonalRunRecords_o *)0x0) {
    if ((runRecord->fields).HighestDamageDealtInASingleAttack < damage) {
      (runRecord->fields).HighestDamageDealtInASingleAttack = damage;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x81c120


System_Collections_IEnumerator_o *
EIC_Analytics_TrackRunData__LoadFromSaveData
          (EIC_Analytics_TrackRunData_o *__this,SaveSystem_CoreSaveDataSnapshot_o *saveData,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(EIC_Analytics_TrackRunData_<LoadFromSaveData>d__92_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  return __this_00;
}


// RVA 0x820d10


void EIC_Analytics_TrackRunData___ctor(EIC_Analytics_TrackRunData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
  *__this_00;
  System_Collections_Generic_Dictionary_string__SelfDamageData__o *__this_01;
  Helpers_Events_EventBinder_o *pHVar1;
  System_Collections_Generic_List_ARunEvent__o *__this_02;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdf34a == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TrackRunData>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<string__SelfDamageData>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<string__SelfDamageData>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ARunEvent>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<ARunEvent>_TypeInfo);
    cRam0000000184bdf34a = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_KeyValuePair_EEnemyArchetype__EEnemyRank___EnemiesData__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>_TypeInfo
                                    );
  System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__int>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__EnemiesData>__ctor__
            );
  this->_enemiesData = __this_00;
  func_0x00018044ee10(&this->_enemiesData,__this_00);
  __this_01 = (System_Collections_Generic_Dictionary_string__SelfDamageData__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<string__SelfDamageData>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             _Method_System_Collections_Generic_Dictionary<string__SelfDamageData>__ctor__);
  this->_selfDamageData = __this_01;
  func_0x00018044ee10(&this->_selfDamageData);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_worldEventsBinder = pHVar1;
  func_0x00018044ee10(&this->_worldEventsBinder);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_playerSpecificBinder = pHVar1;
  func_0x00018044ee10(&this->_playerSpecificBinder,pHVar1);
  __this_02 = (System_Collections_Generic_List_ARunEvent__o *)
              func_0x00018044fd60(System_Collections_Generic_List<ARunEvent>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<ARunEvent>__ctor__);
  this->_runEvents = __this_02;
  func_0x00018044ee10(&this->_runEvents,__this_02);
  return;
}


