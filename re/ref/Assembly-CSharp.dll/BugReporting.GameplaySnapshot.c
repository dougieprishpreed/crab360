// RVA 0x802010


void BugReporting_GameplaySnapshot__Start
               (BugReporting_GameplaySnapshot_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar1;
  System_Action_T0__T1__T2__T3__o *listener;
  
  __this_00 = this->_eventBinder;
  if (*(int *)&(BugReporting_BugReportSnapshot_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BugReporting_BugReportSnapshot_TypeInfo);
  }
  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           BugReporting_BugReportSnapshot_TypeInfo->static_fields->OnBugReportBeingCreated;
  listener = (System_Action_T0__T1__T2__T3__o *)func_0x00018044fd60(System_Action<string>_TypeInfo);
  System_Action<object>___ctor();
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (__this_00,source,listener,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<string>__);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x801ff0


void BugReporting_GameplaySnapshot__OnDestroy
               (BugReporting_GeneralSnapshot_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  pHVar3 = this->_eventBinder;
  if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bdf181 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184bdf181 = '\x01';
  }
  pSVar2 = (pHVar3->fields).m_Listeners;
  if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar2->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar2 = (pHVar3->fields).m_Listeners;
      if ((pSVar2 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar2 = (pHVar3->fields).m_Listeners;
    if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar2->fields)._size;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar2->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7fe5b0


void BugReporting_GameplaySnapshot__CreateRunInfoFile
               (BugReporting_GameplaySnapshot_o *__this,System_String_o *rawPath,MethodInfo *method)

{
  int *piVar1;
  char *pcVar2;
  float value;
  float value_00;
  float value_01;
  float value_02;
  float x;
  float y;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  SeededRandom_Seed_o *pSVar9;
  World_Characters_PlayerCharacter_o *__this_00;
  RuntimeDataManager_StaticFields *pRVar10;
  MoreMountains_TopDownEngine_Health_o *health;
  World_Characters_PlayerCharmController_o *pWVar11;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_01;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *pWVar12;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar13;
  System_Collections_Generic_List_IEvolutionAbility__o *pSVar14;
  System_Collections_Generic_List_IEvolutionAbility__c *pSVar15;
  Il2CppRuntimeInterfaceOffsetPair *pIVar16;
  char *pcVar17;
  World_Characters_Enemies_EnemyDirector_o *__this_02;
  System_Collections_Generic_List_IEnemyCharacter__o *source;
  System_Collections_Generic_List_IEnemyCharacter__c *pSVar18;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar19;
  Il2CppClass *pIVar20;
  code *pcVar21;
  undefined4 uVar22;
  undefined1 uVar23;
  undefined3 uVar25;
  ushort uVar50;
  ushort uVar51;
  bool bVar26;
  bool value_03;
  bool bVar27;
  int32_t iVar28;
  int32_t iVar29;
  int32_t iVar30;
  int iVar31;
  World_WorldStats_o *pWVar32;
  longlong lVar33;
  EvolutionHandler_o *pEVar34;
  System_String_o *pSVar35;
  Newtonsoft_Json_Linq_JObject_o *pNVar36;
  System_String_o *pSVar37;
  Newtonsoft_Json_Linq_JToken_o *pNVar38;
  UnityEngine_Object_o *pUVar39;
  World_MapGeneration_MapGenerator_o *pWVar40;
  undefined8 *puVar41;
  UnityEngine_Transform_o *pUVar42;
  UnityEngine_Vector3_o *pUVar43;
  World_MapGeneration_GridCellId_Fields WVar44;
  Il2CppObject *pIVar45;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_Enum_c *__this_03;
  Il2CppMethodPointer *ppIVar46;
  longlong *plVar47;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_04;
  System_Collections_Generic_LowLevelList_T__o *__this_05;
  World_AI_AIDetectionController_o *pWVar48;
  BugReporting_EnemyDetailedData_o *pBVar49;
  System_Type_o *arg0;
  Newtonsoft_Json_Linq_JObject_o *__this_06;
  Newtonsoft_Json_Linq_JObject_o *__this_07;
  Newtonsoft_Json_Linq_JObject_o *__this_08;
  Newtonsoft_Json_Linq_JObject_o *value_04;
  Newtonsoft_Json_Linq_JObject_o *__this_09;
  longlong lVar52;
  EvolutionHandler_o *__this_10;
  uint uVar53;
  float value_05;
  float value_06;
  float fVar54;
  undefined1 auStackX_20 [8];
  int32_t iStack_304;
  int32_t iStack_300;
  int32_t iStack_2fc;
  int32_t iStack_2f8;
  int32_t iStack_2f4;
  int32_t iStack_2f0;
  int32_t iStack_2ec;
  int32_t iStack_2e8;
  int32_t iStack_2e4;
  int32_t iStack_2e0;
  int32_t iStack_2dc;
  int32_t iStack_2d8;
  int32_t iStack_2d4;
  int32_t iStack_2d0;
  int32_t iStack_2cc;
  int32_t iStack_2c8;
  int32_t iStack_2c4;
  System_Collections_Generic_KeyValuePair_Int32Enum__Int32Enum__Fields SStack_2c0;
  undefined1 auStack_2b8 [8];
  void *pvStack_2b0;
  undefined4 uStack_2a8;
  undefined4 uStack_290;
  System_Nullable_T__Fields SStack_288;
  System_String_o *pSStack_278;
  undefined8 uStack_270;
  System_String_o *pSStack_268;
  undefined8 uStack_260;
  UnityEngine_UIElements_UIR_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo_o
  UStack_258;
  int32_t iStack_240;
  undefined4 uStack_23c;
  undefined8 uStack_238;
  World_MapGeneration_Regions_RegionId_Fields WStack_228;
  World_MapGeneration_Regions_RegionId_Fields WStack_220;
  World_MapGeneration_GridCellId_Fields WStack_218;
  World_MapGeneration_GridCellId_Fields WStack_210;
  SafeVector2_o *apSStack_208 [2];
  World_WorldStats_o *pWStack_1f8;
  Newtonsoft_Json_Linq_JObject_o *pNStack_1f0;
  Newtonsoft_Json_Linq_JObject_o *pNStack_1e8;
  System_String_o *pSStack_1e0;
  World_MapGeneration_GridCellId_Fields WStack_1d0;
  System_String_o *pSStack_1c8;
  System_String_o *pSStack_1c0;
  System_Enum_o SStack_1b8;
  int32_t iStack_1a8;
  System_Enum_o SStack_1a0;
  int32_t iStack_190;
  System_Enum_o SStack_188;
  int32_t iStack_178;
  System_Enum_o SStack_170;
  int32_t iStack_160;
  System_Enum_o SStack_158;
  undefined4 uStack_148;
  System_Enum_o SStack_140;
  undefined4 uStack_130;
  System_Enum_o SStack_128;
  undefined4 uStack_118;
  System_Enum_o SStack_110;
  undefined4 uStack_100;
  System_Enum_o SStack_f8;
  undefined4 uStack_e8;
  System_Enum_o SStack_e0;
  int32_t iStack_d0;
  undefined4 uVar24;
  
  if (cRam0000000184bdf2c5 == '\0') {
    il2cpp_init_metadata(&World_AI_AIDetectionController_TypeInfo);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TrackRunData>_get_IsSpawned__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GridCellTrackable__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Health__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_StatusController__);
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<PlayerInteraction>__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__int>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__int>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__int>_set_Item__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__int>_TypeInfo
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_EAttackAbilityId_TypeInfo);
    il2cpp_init_metadata(&World_CarcinisationEffects_ECarcinisationEffect_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Challenges_EChallenge_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Dashes_EDashAbilityId_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Genetics_EGenetic_TypeInfo);
    il2cpp_init_metadata(&World_MapGeneration_ETerrainType_TypeInfo);
    il2cpp_init_metadata(&BugReporting_EnemyDetailedData_TypeInfo);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_Contains<IEnemyCharacter>__);
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&World_MapGeneration_GridCellId_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&World_IPlayerInteractable_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Newtonsoft_Json_Linq_JObject_TypeInfo);
    il2cpp_init_metadata(&Newtonsoft_Json_Linq_JToken_TypeInfo);
    il2cpp_init_metadata(&Newtonsoft_Json_JsonConvert_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__EEnemyRank>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<UnlockedEvolutionDataRaw>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EnemyDetailedData>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EnemyDetailedData>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<UnlockedEvolutionDataRaw>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<UnlockedEvolutionDataRaw>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<EnemyDetailedData>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Nullable<EGenetic>_ToString__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&System_IO_Path_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&World_MapGeneration_Regions_RegionId_TypeInfo);
    il2cpp_init_metadata(&General_RunIDTracker_TypeInfo);
    il2cpp_init_metadata(&SafeVector2_TypeInfo);
    il2cpp_init_metadata(&Str_Effect_2);
    il2cpp_init_metadata(&Str_MaxPlating);
    il2cpp_init_metadata(&Str__0___GridCellId___1___CanInteract___2__);
    il2cpp_init_metadata(&Str_DashName);
    il2cpp_init_metadata(&Str_Mushrooms);
    il2cpp_init_metadata(&Str_EquippedAbilities);
    il2cpp_init_metadata(&Str_IsTutorialEnabled);
    il2cpp_init_metadata(&Str__NONE_);
    il2cpp_init_metadata(&Str_SessionIdSession);
    il2cpp_init_metadata(&Str_LastDamageInstigator);
    il2cpp_init_metadata(&Str_SeedHumidityValue);
    il2cpp_init_metadata(&Str_DayNightTimeRemainingUntilNextChange);
    il2cpp_init_metadata(&Str_DayNightChangeDuration);
    il2cpp_init_metadata(&Str_Genetic_1);
    il2cpp_init_metadata(&Str_SegmentRunTime);
    il2cpp_init_metadata(&Str__);
    il2cpp_init_metadata(&Str_SecondaryAttack);
    il2cpp_init_metadata(&Str_ActiveEnemiesCount);
    il2cpp_init_metadata(&Str_SeedHeatValue);
    il2cpp_init_metadata(&Str_Affinities);
    il2cpp_init_metadata(&Str_Challenge);
    il2cpp_init_metadata(&Str_RunIdLifetime);
    il2cpp_init_metadata(&Str_CurrentStatuses);
    il2cpp_init_metadata(&Str_Effect_1);
    il2cpp_init_metadata(&Str_UltimateAttack);
    il2cpp_init_metadata(&Str_RunEventHistory);
    il2cpp_init_metadata(&Str_Position);
    il2cpp_init_metadata(&Str_Stats);
    il2cpp_init_metadata(&Str_CurrentMutagenPoints);
    il2cpp_init_metadata(&Str_EnemiesOnScreenAndActiveBossesDetails);
    il2cpp_init_metadata(&Str_CurrentHealth);
    il2cpp_init_metadata(&Str_NightDuration);
    il2cpp_init_metadata(&Str_MaxHealth);
    il2cpp_init_metadata(&Str_PrimaryAttack);
    il2cpp_init_metadata(&Str_Pressure);
    il2cpp_init_metadata(&Str_GridCellId);
    il2cpp_init_metadata(&Str_DayNightCycle);
    il2cpp_init_metadata(&Str_NumRegularCharmedEnemies);
    il2cpp_init_metadata(&Str_HasCourtedAlly);
    il2cpp_init_metadata(&Str_CurrentPlating);
    il2cpp_init_metadata(&Str_AdditionalEffectOnStartup_2);
    il2cpp_init_metadata(&Str_PlayerLevel);
    il2cpp_init_metadata(&Str_Effect_3);
    il2cpp_init_metadata(&Str_EvolutionData);
    il2cpp_init_metadata(&Str_EnemiesOnScreenCount);
    il2cpp_init_metadata(&Str_ExtinctionLevel);
    il2cpp_init_metadata(&Str_ApexRank);
    il2cpp_init_metadata(&Str___0___Boss_wasn_t_on_screen__Including_in_capture___1_);
    il2cpp_init_metadata(&Str_NightState);
    il2cpp_init_metadata(&Str_Enemies);
    il2cpp_init_metadata(&Str_TerrainType);
    il2cpp_init_metadata(&Str_CurrentInteractable);
    il2cpp_init_metadata(&Str_Carcinisation);
    il2cpp_init_metadata(&Str_RunSeed);
    il2cpp_init_metadata(&Str_RunSummary);
    il2cpp_init_metadata(&Str_Player);
    il2cpp_init_metadata(&Str_run_info_json);
    il2cpp_init_metadata(&Str_Performance);
    il2cpp_init_metadata(&Str_TotalRunTime);
    il2cpp_init_metadata(&Str_CarcinisationLevel);
    il2cpp_init_metadata(&Str_Genetic_2);
    il2cpp_init_metadata(&Str_EnemiesOnScreenOverview);
    il2cpp_init_metadata(&Str_AdditionalEffectOnStartup_1);
    il2cpp_init_metadata(&Str_ProgressTime);
    il2cpp_init_metadata(&Str_RegionId);
    il2cpp_init_metadata(&Str_DayDuration);
    cRam0000000184bdf2c5 = '\x01';
  }
  SStack_288.hasValue = false;
  SStack_288._1_7_ = 0;
  iStack_304 = 0;
  uStack_270 = (System_Enum_c *)0x0;
  pSStack_268 = (System_String_o *)0x0;
  uStack_260 = 0;
  SStack_2c0.key = 0;
  SStack_2c0.value = 0;
  iStack_300 = 0;
  uStack_290 = 0;
  bVar26 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar26) {
    return;
  }
  pSStack_1e0 = System_IO_Path__Combine(rawPath,_Str_run_info_json);
  pWVar32 = World_WorldStats__get_Instance();
  pWStack_1f8 = pWVar32;
  pSVar9 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields._intendedRunSeed;
  if (pSVar9 == (SeededRandom_Seed_o *)0x0) goto code_r0x000180800c84;
  pSStack_1c0 = (System_String_o *)
                (*(pSVar9->klass->vtable)._3_ToString.methodPtr)
                          (pSVar9,(pSVar9->klass->vtable)._3_ToString.method);
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  iStack_2fc = General_RunIDTracker__get_RunIDLifetime();
  if (*(int *)&(General_RunIDTracker_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(General_RunIDTracker_TypeInfo);
  }
  iStack_2f8 = General_RunIDTracker_TypeInfo->static_fields->_RunIDSession_k__BackingField;
  lVar33 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
    lVar33 = FUN_18044d630(lVar33);
  }
  lVar33 = *(longlong *)(*(longlong *)(lVar33 + 0xc0) + 0x10);
  if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
    lVar33 = FUN_18044d630(lVar33);
  }
  if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar33 + 0xb8) !=
      (World_TimeManagement_TimeManager_o *)0x0) {
    iStack_2f4 = World_TimeManagement_TimeManager__ProgressTime_TotalSecondsPassedSoFar
                           ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar33 + 0xb8),
                            true);
    lVar33 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
      lVar33 = FUN_18044d630(lVar33);
    }
    lVar33 = *(longlong *)(*(longlong *)(lVar33 + 0xc0) + 0x10);
    if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
      lVar33 = FUN_18044d630(lVar33);
    }
    if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar33 + 0xb8) !=
        (World_TimeManagement_TimeManager_o *)0x0) {
      iStack_2f0 = World_TimeManagement_TimeManager__get_TotalRunTime_TotalSecondsPassedSoFar
                             ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar33 + 0xb8)
                              );
      lVar33 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
        lVar33 = FUN_18044d630(lVar33);
      }
      lVar33 = *(longlong *)(*(longlong *)(lVar33 + 0xc0) + 0x10);
      if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
        lVar33 = FUN_18044d630(lVar33);
      }
      if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar33 + 0xb8) !=
          (World_TimeManagement_TimeManager_o *)0x0) {
        iStack_2e8 = World_TimeManagement_TimeManager__get_SegmentRunTime_TotalSecondsPassedSoFar
                               ((World_TimeManagement_TimeManager_o *)
                                **(undefined8 **)(lVar33 + 0xb8));
        lVar33 = *(longlong *)
                  (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
          lVar33 = FUN_18044d630(lVar33);
        }
        lVar33 = *(longlong *)(*(longlong *)(lVar33 + 0xc0) + 0x10);
        if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
          lVar33 = FUN_18044d630(lVar33);
        }
        if (**(longlong **)(lVar33 + 0xb8) != 0) {
          fVar54 = *(float *)(**(longlong **)(lVar33 + 0xb8) + 0x30);
          iStack_2ec = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty;
          iStack_2e4 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Genetic_1;
          pRVar10 = RuntimeDataManager_TypeInfo->static_fields;
          UStack_258.fields.renderData =
               (UnityEngine_UIElements_UIR_RenderData_o *)
               (pRVar10->_runData).fields._intendedRunSeed;
          uVar22 = (pRVar10->_runData).fields.Genetic_1;
          uVar23 = (pRVar10->_runData).fields.Genetic_2.fields.hasValue;
          uVar25 = *(undefined3 *)&(pRVar10->_runData).fields.Genetic_2.fields.field_0x1;
          uVar24 = CONCAT31(uVar25,uVar23);
          UStack_258.fields.rootEntry._0_4_ = (pRVar10->_runData).fields.Genetic_2.fields.value;
          UStack_258.fields.rootEntry._4_4_ = (pRVar10->_runData).fields.Difficulty;
          iStack_240 = (pRVar10->_runData).fields.Challenge;
          uStack_23c = *(undefined4 *)&(pRVar10->_runData).fields.ShouldPlayTutorial;
          uStack_238 = *(undefined8 *)&(pRVar10->_runData).fields.TutorialStepIndex;
          SStack_288._4_4_ = (int32_t)UStack_258.fields.rootEntry;
          SStack_288._0_4_ = uVar24;
          UStack_258.fields.type = uVar22;
          UStack_258.fields._12_4_ = uVar24;
          iStack_2e0 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge;
          bVar26 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.ShouldPlayTutorial;
          lVar33 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
            lVar33 = FUN_18044d630(lVar33);
          }
          lVar33 = *(longlong *)(*(longlong *)(lVar33 + 0xc0) + 0x10);
          if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
            lVar33 = FUN_18044d630(lVar33);
          }
          pWVar40 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar33 + 0xb8);
          if (pWVar40 != (World_MapGeneration_MapGenerator_o *)0x0) {
            value_05 = World_MapGeneration_MapGenerator__get_RandomHeatPerlinSeed
                                 (pWVar40);
            value_06 = World_MapGeneration_MapGenerator__get_RandomHumidityPerlinSeed
                                 (pWVar40);
            if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
              iStack_2dc = (*(__this_00->klass->vtable)._106_get_EvolutionLevel.methodPtr)
                                     (__this_00);
              iStack_2d8 = World_Characters_PlayerCharacter__get_ApexRank
                                     (__this_00);
              health = (__this_00->fields).super.super.CharacterHealth;
              if (health != (MoreMountains_TopDownEngine_Health_o *)0x0) {
                pWVar11 = (__this_00->fields)._playerCharmController;
                if (pWVar11 != (World_Characters_PlayerCharmController_o *)0x0) {
                  value = (health->fields).CurrentHealth;
                  value_00 = (health->fields).MaximumHealth;
                  value_01 = (health->fields).CurrentPlating;
                  value_02 = (health->fields).MaximumPlating;
                  iStack_2d0 = (*(pWVar11->klass->vtable)._4_get_CurrentNumCharmedEnemies.methodPtr)
                                         ();
                  pWVar11 = (__this_00->fields)._playerCharmController;
                  if (pWVar11 != (World_Characters_PlayerCharmController_o *)0x0) {
                    value_03 = World_Characters_PlayerCharmController__get_HasCourtedAlly
                                         (pWVar11);
                    if (pWVar32 != (World_WorldStats_o *)0x0) {
                      iStack_2cc = (pWVar32->fields).__currentNumMutagenPoints;
                      pNStack_1e8 = BugReporting_BugReportHelpers__GetAppliedStatusProviders
                                              ((__this_00->fields).super.
                                               _StatusController_k__BackingField);
                      pSStack_1c8 = CharacterHelpers__GenerateLastDamageInstigatorString
                                              (health);
                      pEVar34 = (EvolutionHandler_o *)
                                (*(__this_00->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                                          (__this_00,
                                           (__this_00->klass->vtable)._105_get_EvolutionHandler.
                                           method);
                      if (pEVar34 != (EvolutionHandler_o *)0x0) {
                        bVar3 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
                        if (((pEVar34->klass->_2).naturalAligment < bVar3) ||
                           (bVar27 = true,
                           (pEVar34->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
                           (Il2CppClass *)EvolutionHandler_TypeInfo)) {
                          bVar27 = false;
                        }
                        __this_10 = (EvolutionHandler_o *)0x0;
                        if (bVar27) {
                          __this_10 = pEVar34;
                        }
                        if (__this_10 != (EvolutionHandler_o *)0x0) {
                          __this_01 = (__this_10->fields)._characterAttackManager;
                          if (__this_01 !=
                              (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
                            iVar28 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackAbilityForSlot
                                               (__this_01,1);
                            iVar29 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackAbilityForSlot
                                               (__this_01,2);
                            iVar30 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackAbilityForSlot
                                               (__this_01,3);
                            pWVar12 = (__this_10->fields)._characterDashManager;
                            if (pWVar12 !=
                                (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0) {
                              pSVar35 = _Str__NONE_;
                              if ((pWVar12->fields)._CurrentDashEvolutionAbility_k__BackingField !=
                                  (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0)
                              {
                                uStack_2a8 = FUN_180003600(0);
                                auStack_2b8 = (undefined1  [8])
                                              World_Evolutions_Abilities_Dashes_EDashAbilityId_TypeInfo
                                ;
                                pvStack_2b0 = (void *)0xffffffffffffffff;
                                pSVar35 = System_Enum__ToString
                                                    ((System_Enum_o *)auStack_2b8)
                                ;
                              }
                              pNVar36 = (Newtonsoft_Json_Linq_JObject_o *)
                                        func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
                              pNStack_1f0 = pNVar36;
                              Newtonsoft_Json_Linq_JObject___ctor(pNVar36);
                              SStack_1b8.klass =
                                   (System_Enum_c *)
                                   World_Evolutions_Abilities_Attacks_EAttackAbilityId_TypeInfo;
                              SStack_1b8.monitor = (void *)0xffffffffffffffff;
                              iStack_1a8 = iVar28;
                              pSVar37 = System_Enum__ToString(&SStack_1b8);
                              if (*(int *)&(Newtonsoft_Json_Linq_JToken_TypeInfo->_2).field_0x1c ==
                                  0) {
                                func_0x00018044fe60();
                              }
                              pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit
                                                  (pSVar37);
                              if (pNVar36 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
                                Newtonsoft_Json_Linq_JObject__Add
                                          (pNVar36,_Str_PrimaryAttack,pNVar38);
                                SStack_1a0.klass =
                                     (System_Enum_c *)
                                     World_Evolutions_Abilities_Attacks_EAttackAbilityId_TypeInfo;
                                SStack_1a0.monitor = (void *)0xffffffffffffffff;
                                iStack_190 = iVar29;
                                pSVar37 = System_Enum__ToString(&SStack_1a0);
                                pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit
                                                    (pSVar37);
                                Newtonsoft_Json_Linq_JObject__Add
                                          (pNVar36,_Str_SecondaryAttack,pNVar38);
                                SStack_188.klass =
                                     (System_Enum_c *)
                                     World_Evolutions_Abilities_Attacks_EAttackAbilityId_TypeInfo;
                                SStack_188.monitor = (void *)0xffffffffffffffff;
                                iStack_178 = iVar30;
                                pSVar37 = System_Enum__ToString(&SStack_188);
                                pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit
                                                    (pSVar37);
                                Newtonsoft_Json_Linq_JObject__Add
                                          (pNVar36,_Str_UltimateAttack,pNVar38);
                                pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit
                                                    (pSVar35);
                                Newtonsoft_Json_Linq_JObject__Add
                                          (pNVar36,_Str_DashName,pNVar38);
                                pUVar39 = (UnityEngine_Object_o *)
                                          MoreMountains_TopDownEngine_Character__FindAbility<object>
                                                    ((MoreMountains_TopDownEngine_Character_o *)
                                                     __this_00,
                                                                                                          
                                                  _Method_MoreMountains_TopDownEngine_Character_FindAbility<PlayerInteraction>__
                                                  );
                                bVar27 = UnityEngine_Object__op_Inequality
                                                   (pUVar39,(UnityEngine_Object_o *)0x0);
                                if (bVar27) {
                                  if (pUVar39 != (UnityEngine_Object_o *)0x0) {
                                    if (pUVar39[0xb].monitor == (void *)0x0)
                                    goto code_r0x0001807ff54b;
                                    plVar47 = (longlong *)pUVar39[0xb].monitor;
                                    pWVar40 = (World_MapGeneration_MapGenerator_o *)Singleton_get_Instance();
                                    lVar33 = *plVar47;
                                    if (*(ushort *)(lVar33 + 0x12e) != 0) {
                                      uVar50 = 0;
                                      do {
                                        if (*(IMonoBehaviour_c **)
                                             (*(longlong *)(lVar33 + 0xb0) +
                                             (ulonglong)uVar50 * 0x10) == IMonoBehaviour_TypeInfo) {
                                          puVar41 = (undefined8 *)
                                                    ((longlong)
                                                     *(int *)(*(longlong *)(lVar33 + 0xb0) + 8 +
                                                             (ulonglong)uVar50 * 0x10) * 0x10 +
                                                     0x138 + lVar33);
                                          goto code_r0x0001807ff436;
                                        }
                                        uVar50 = uVar50 + 1;
                                      } while (uVar50 < *(ushort *)(lVar33 + 0x12e));
                                    }
                                    puVar41 = (undefined8 *)
                                              FUN_18044cf50(plVar47,IMonoBehaviour_TypeInfo);
code_r0x0001807ff436:
                                    pUVar42 = (UnityEngine_Transform_o *)
                                              (*(code *)*puVar41)(plVar47,puVar41[1]);
                                    if (pUVar42 != (UnityEngine_Transform_o *)0x0) {
                                      pUVar43 = UnityEngine_Transform__get_position
                                                          ((UnityEngine_Vector3_o *)apSStack_208,
                                                           pUVar42);
                                      if (pWVar40 != (World_MapGeneration_MapGenerator_o *)0x0) {
                                        auStack_2b8 = *(undefined1 (*) [8])&pUVar43->fields;
                                        pvStack_2b0 = (void *)CONCAT44(pvStack_2b0._4_4_,
                                                                       (pUVar43->fields).z);
                                        WVar44 = (World_MapGeneration_GridCellId_Fields)
                                                 World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                                                           (pWVar40,(UnityEngine_Vector3_o *)
                                                                    auStack_2b8);
                                        lVar33 = FUN_180003600(1,IMonoBehaviour_TypeInfo,plVar47);
                                        if (lVar33 != 0) {
                                          pIVar45 = (Il2CppObject *)func_0x00018347d990(lVar33,0);
                                          WStack_1d0 = WVar44;
                                          arg1 = (Il2CppObject *)
                                                 func_0x00018044ede0(
                                                  World_MapGeneration_GridCellId_TypeInfo,
                                                  &WStack_1d0);
                                          auStackX_20[0] =
                                               FUN_180003600(0,World_IPlayerInteractable_TypeInfo,
                                                             plVar47);
                                          arg2 = (Il2CppObject *)
                                                 func_0x00018044ede0(_DAT_184bf8b18,auStackX_20);
                                          pSStack_278 = System_String__Format
                                                                  (
                                                  _Str__0___GridCellId___1___CanInteract___2__,
                                                  pIVar45,arg1,arg2);
                                          goto code_r0x0001807ff55a;
                                        }
                                        FUN_18044fdc0();
                                      }
                                      FUN_18044fdc0();
                                    }
                                    FUN_18044fdc0();
                                  }
                                  FUN_18044fdc0();
code_r0x000180800bad:
                                  FUN_18044fdb0();
code_r0x000180800bb2:
                                  FUN_18044fdc0();
code_r0x000180800bb7:
                                  FUN_18044fdc0();
code_r0x000180800bbc:
                                  FUN_18044fdc0();
code_r0x000180800bc1:
                                  FUN_18044fdc0();
code_r0x000180800bc6:
                                  FUN_18044fdc0();
code_r0x000180800bcb:
                                  FUN_18044fdc0();
code_r0x000180800bd0:
                                  FUN_18044fdc0();
code_r0x000180800bd5:
                                  FUN_18044fdc0();
code_r0x000180800bda:
                                  FUN_18044fdc0();
code_r0x000180800bdf:
                                  FUN_18044fdc0();
code_r0x000180800be4:
                                  FUN_18044fdc0();
code_r0x000180800be9:
                                  FUN_18044fdc0();
code_r0x000180800bee:
                                  FUN_18044fdc0();
code_r0x000180800bf3:
                                  FUN_18044fdc0();
code_r0x000180800bf8:
                                  FUN_18044fdc0();
code_r0x000180800bfd:
                                  FUN_18044fdc0();
code_r0x000180800c02:
                                  FUN_18044fdc0();
code_r0x000180800c07:
                                  FUN_18044fdc0();
code_r0x000180800c0c:
                                  FUN_18044fdc0();
code_r0x000180800c11:
                                  FUN_18044fdc0();
code_r0x000180800c16:
                                  FUN_18044fdc0();
code_r0x000180800c1b:
                                  FUN_18044fdc0();
code_r0x000180800c20:
                                  FUN_18044fdc0();
code_r0x000180800c25:
                                  FUN_18044fdc0();
code_r0x000180800c2a:
                                  FUN_18044fdc0();
code_r0x000180800c2f:
                                  FUN_18044fdc0();
code_r0x000180800c34:
                                  FUN_18044fdc0();
                                }
                                else {
code_r0x0001807ff54b:
                                  pSStack_278 = _Str__;
code_r0x0001807ff55a:
                                  pWVar13 = (__this_00->fields).super._gridCellTrackable;
                                  if (pWVar13 !=
                                      (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
                                    iStack_2d4 = (pWVar13->fields).
                                                 _CurrentTerrainType_k__BackingField;
                                    WStack_228 = (pWVar13->fields)._currentRegionId.fields;
                                    WStack_218 = (pWVar13->fields)._currentGridCellId.fields;
                                    pUVar42 = UnityEngine_Component__get_transform
                                                        ((UnityEngine_Component_o *)__this_00);
                                    if (pUVar42 != (UnityEngine_Transform_o *)0x0) {
                                      pUVar43 = UnityEngine_Transform__get_position
                                                          ((UnityEngine_Vector3_o *)auStack_2b8,
                                                           pUVar42);
                                      x = (pUVar43->fields).x;
                                      pUVar42 = UnityEngine_Component__get_transform
                                                          ((UnityEngine_Component_o *)__this_00);
                                      if (pUVar42 != (UnityEngine_Transform_o *)0x0) {
                                        pUVar43 = UnityEngine_Transform__get_position
                                                            ((UnityEngine_Vector3_o *)auStack_2b8,
                                                             pUVar42);
                                        y = (pUVar43->fields).y;
                                        apSStack_208[0] =
                                             (SafeVector2_o *)
                                             func_0x00018044fd60(SafeVector2_TypeInfo);
                                        SafeVector2___ctor(apSStack_208[0],x,y);
                                        pSVar14 = (__this_10->fields)._unlockedAbilities;
                                        __this_03 = (System_Enum_c *)
                                                    func_0x00018044fd60(
                                                  System_Collections_Generic_List<UnlockedEvolutionDataRaw>_TypeInfo
                                                  );
                                        auStack_2b8 = (undefined1  [8])__this_03;
                                        System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                                                  ((System_Collections_Generic_LowLevelList_T__o *)
                                                   __this_03,
                                                                                                      
                                                  _Method_System_Collections_Generic_List<UnlockedEvolutionDataRaw>__ctor__
                                                  );
                                        if (pSVar14 !=
                                            (System_Collections_Generic_List_IEvolutionAbility__o *)
                                            0x0) {
                                          uVar53 = 0;
                                          while (iVar31 = FUN_180003600(0,
                                                  System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo
                                                  ,pSVar14), (int)uVar53 < iVar31) {
                                            pSVar15 = pSVar14->klass;
                                            uVar50._0_1_ = (pSVar15->_2).rank;
                                            uVar50._1_1_ = (pSVar15->_2).minimumAlignment;
                                            if (uVar50 != 0) {
                                              uVar51 = 0;
                                              pIVar16 = (pSVar15->_1).interfaceOffsets;
                                              do {
                                                if (pIVar16[uVar51].interfaceType ==
                                                    (Il2CppClass *)
                                                                                                        
                                                  System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo
                                                  ) {
                                                  ppIVar46 = &(&(pSVar15->vtable)._0_Equals)
                                                              [pIVar16[uVar51].offset].methodPtr;
                                                  goto code_r0x0001807ff6a6;
                                                }
                                                uVar51 = uVar51 + 1;
                                              } while (uVar51 < uVar50);
                                            }
                                            ppIVar46 = (Il2CppMethodPointer *)
                                                       FUN_18044cf50(pSVar14,
                                                  System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo
                                                  ,0);
code_r0x0001807ff6a6:
                                            plVar47 = (longlong *)
                                                      (**ppIVar46)(pSVar14,(ulonglong)uVar53,
                                                                   (MethodInfo *)ppIVar46[1]);
                                            if (plVar47 == (longlong *)0x0)
                                            goto code_r0x000180800bbc;
                                            lVar33 = *plVar47;
                                            if (*(ushort *)(lVar33 + 0x12e) != 0) {
                                              uVar50 = 0;
                                              do {
                                                if (*(World_Evolutions_IEvolutionAbility_c **)
                                                     (*(longlong *)(lVar33 + 0xb0) +
                                                     (ulonglong)uVar50 * 0x10) ==
                                                    World_Evolutions_IEvolutionAbility_TypeInfo) {
                                                  puVar41 = (undefined8 *)
                                                            ((longlong)
                                                             *(int *)(*(longlong *)(lVar33 + 0xb0) +
                                                                      8 + (ulonglong)uVar50 * 0x10)
                                                             * 0x10 + 0x138 + lVar33);
                                                  goto code_r0x0001807ff706;
                                                }
                                                uVar50 = uVar50 + 1;
                                              } while (uVar50 < *(ushort *)(lVar33 + 0x12e));
                                            }
                                            puVar41 = (undefined8 *)
                                                      FUN_18044cf50(plVar47,
                                                  World_Evolutions_IEvolutionAbility_TypeInfo,0);
code_r0x0001807ff706:
                                            iVar28 = (*(code *)*puVar41)(plVar47,puVar41[1]);
                                            lVar33 = *plVar47;
                                            if (*(ushort *)(lVar33 + 0x12e) != 0) {
                                              uVar50 = 0;
                                              do {
                                                if (*(World_Evolutions_IEvolutionAbility_c **)
                                                     (*(longlong *)(lVar33 + 0xb0) +
                                                     (ulonglong)uVar50 * 0x10) ==
                                                    World_Evolutions_IEvolutionAbility_TypeInfo) {
                                                  puVar41 = (undefined8 *)
                                                            ((longlong)
                                                             (*(int *)(*(longlong *)(lVar33 + 0xb0)
                                                                       + 8 + (ulonglong)uVar50 *
                                                                             0x10) + 5) * 0x10 +
                                                             0x138 + lVar33);
                                                  goto code_r0x0001807ff769;
                                                }
                                                uVar50 = uVar50 + 1;
                                              } while (uVar50 < *(ushort *)(lVar33 + 0x12e));
                                            }
                                            puVar41 = (undefined8 *)
                                                      FUN_18044cf50(plVar47,
                                                  World_Evolutions_IEvolutionAbility_TypeInfo,5);
code_r0x0001807ff769:
                                            iVar30 = (*(code *)*puVar41)(plVar47,puVar41[1]);
                                            EvolutionHandler__TryGetRarityForAbility
                                                      (__this_10,iVar28,&iStack_304);
                                            iVar29 = iStack_304;
                                            if (cRam0000000184bdf2e5 == '\0') {
                                              il2cpp_init_metadata(&
                                                  World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
                                              il2cpp_init_metadata(&General_ERarityExt_TypeInfo);
                                              cRam0000000184bdf2e5 = '\x01';
                                            }
                                            if (*(int *)&(
                                                  World_Evolutions_EEvolutionAbilityIdExt_TypeInfo->
                                                  _2).field_0x1c == 0) {
                                              func_0x00018044fe60();
                                            }
                                            uStack_270 = (System_Enum_c *)
                                                                                                                  
                                                  World_Evolutions_EEvolutionAbilityIdExt__ToStringFast
                                                            (iVar28);
                                            func_0x00018044ee10(&uStack_270);
                                            if (*(int *)&(General_ERarityExt_TypeInfo->_2).
                                                         field_0x1c == 0) {
                                              func_0x00018044fe60();
                                            }
                                            pSStack_268 = General_ERarityExt__ToStringFast
                                                                    (iVar29);
                                            func_0x00018044ee10(&pSStack_268,pSStack_268);
                                            pSVar35 = pSStack_268;
                                            lVar33 = 
                                            _Method_System_Collections_Generic_List<UnlockedEvolutionDataRaw>_Add__
                                            ;
                                            uStack_260 = CONCAT44(uStack_260._4_4_,iVar30);
                                            if (__this_03 == (System_Enum_c *)0x0)
                                            goto code_r0x000180800bb7;
                                            piVar1 = (int *)((longlong)&(__this_03->_1).namespaze +
                                                            4);
                                            *piVar1 = *piVar1 + 1;
                                            pcVar17 = (__this_03->_1).name;
                                            if (pcVar17 == (char *)0x0) goto code_r0x000180800bb2;
                                            uVar8 = *(uint *)&(__this_03->_1).namespaze;
                                            lVar52 = (longlong)(int)uVar8;
                                            if (uVar8 < *(uint *)(pcVar17 + 0x18)) {
                                              *(uint *)&(__this_03->_1).namespaze = uVar8 + 1;
                                              if (*(uint *)(pcVar17 + 0x18) <= uVar8)
                                              goto code_r0x000180800bad;
                                              pcVar2 = pcVar17 + lVar52 * 0x18 + 0x20;
                                              *(undefined4 *)pcVar2 = (undefined4)uStack_270;
                                              *(undefined4 *)(pcVar2 + 4) = uStack_270._4_4_;
                                              *(int32_t *)(pcVar2 + 8) = (int32_t)pSStack_268;
                                              pcVar2[0xc] = pSStack_268._4_1_;
                                              pcVar2[0xd] = pSStack_268._5_1_;
                                              pcVar2[0xe] = pSStack_268._6_1_;
                                              pcVar2[0xf] = pSStack_268._7_1_;
                                              *(undefined8 *)(pcVar17 + lVar52 * 0x18 + 0x30) =
                                                   uStack_260;
                                              pSStack_268 = pSVar35;
                                              func_0x00018044ee10(pcVar17 + lVar52 * 0x18 + 0x20,0);
                                              uVar53 = uVar53 + 1;
                                            }
                                            else {
                                              UStack_258.fields.renderData =
                                                   (UnityEngine_UIElements_UIR_RenderData_o *)
                                                   uStack_270;
                                              UStack_258.fields.type = (int32_t)pSStack_268;
                                              UStack_258.fields._12_4_ = pSStack_268._4_4_;
                                              UStack_258.fields.rootEntry._4_4_ = uStack_260._4_4_;
                                              UStack_258.fields.rootEntry._0_4_ = iVar30;
                                              System_Collections_Generic_List<AsyncOperationHandle<object>>__AddWithResize
                                                        ((
                                                  System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
                                                  *)__this_03,&UStack_258,
                                                  *(MethodInfo_DD6150 **)
                                                   (*(longlong *)
                                                     (*(longlong *)(lVar33 + 0x20) + 0xc0) + 0x70));
                                              uVar53 = uVar53 + 1;
                                            }
                                          }
                                          SStack_288.value = (Il2CppObject *)0x0;
                                          bVar27 = AMonoBehaviourSingleton<object>__get_IsSpawned
                                                             (
                                                  _Method_AMonoBehaviourSingleton<TrackRunData>_get_IsSpawned__
                                                  );
                                          if (bVar27) {
                                            lVar33 = *(longlong *)
                                                      (
                                                  _Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__
                                                  + 0x20);
                                            if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
                                              lVar33 = FUN_18044d630(lVar33);
                                            }
                                            lVar33 = *(longlong *)
                                                      (*(longlong *)(lVar33 + 0xc0) + 0x10);
                                            if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
                                              lVar33 = FUN_18044d630(lVar33);
                                            }
                                            if (**(longlong **)(lVar33 + 0xb8) == 0)
                                            goto code_r0x000180800bc1;
                                            SStack_288.value =
                                                 *(Il2CppObject **)
                                                  (**(longlong **)(lVar33 + 0xb8) + 0x98);
                                          }
                                          lVar33 = *(longlong *)
                                                    (
                                                  _Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__
                                                  + 0x20);
                                          if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
                                            lVar33 = FUN_18044d630(lVar33);
                                          }
                                          lVar33 = *(longlong *)
                                                    (*(longlong *)(lVar33 + 0xc0) + 0x10);
                                          if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
                                            lVar33 = FUN_18044d630(lVar33);
                                          }
                                          __this_02 = (World_Characters_Enemies_EnemyDirector_o *)
                                                      **(undefined8 **)(lVar33 + 0xb8);
                                          if (__this_02 !=
                                              (World_Characters_Enemies_EnemyDirector_o *)0x0) {
                                            iStack_2c4 = 
                                                  World_Characters_Enemies_EnemyDirector__get_EnemiesOnScreenCount
                                                            (__this_02);
                                            iStack_2c8 = 
                                                  World_Characters_Enemies_EnemyDirector__get_ActiveEnemiesCount
                                                            (__this_02);
                                            source = (__this_02->fields)._enemiesOnScreen;
                                            __this_04 = (
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)func_0x00018044fd60(
                                                  System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__int>_TypeInfo
                                                  );
                                            System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__int>___ctor
                                                      (__this_04,
                                                                                                              
                                                  _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__int>__ctor__
                                                  );
                                            __this_05 = (
                                                  System_Collections_Generic_LowLevelList_T__o *)
                                                  func_0x00018044fd60(
                                                  System_Collections_Generic_List<EnemyDetailedData>_TypeInfo
                                                  );
                                            System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                                                      (__this_05,
                                                                                                              
                                                  _Method_System_Collections_Generic_List<EnemyDetailedData>__ctor__
                                                  );
                                            uVar53 = 0;
                                            if (source != (
                                                  System_Collections_Generic_List_IEnemyCharacter__o
                                                  *)0x0) {
                                              do {
                                                pSVar18 = source->klass;
                                                uVar51._0_1_ = (pSVar18->_2).rank;
                                                uVar51._1_1_ = (pSVar18->_2).minimumAlignment;
                                                if (uVar51 != 0) {
                                                  uVar50 = 0;
                                                  pIVar16 = (pSVar18->_1).interfaceOffsets;
                                                  do {
                                                    if (pIVar16[uVar50].interfaceType ==
                                                        (Il2CppClass *)
                                                                                                                
                                                  System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo
                                                  ) {
                                                    ppIVar46 = &(&(pSVar18->vtable)._0_Equals)
                                                                [pIVar16[uVar50].offset].methodPtr;
                                                    goto code_r0x0001807ffac6;
                                                  }
                                                  uVar50 = uVar50 + 1;
                                                  } while (uVar50 < uVar51);
                                                }
                                                ppIVar46 = (Il2CppMethodPointer *)
                                                           FUN_18044cf50(source,
                                                  System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo
                                                  ,0);
code_r0x0001807ffac6:
                                                iVar31 = (**ppIVar46)(source,(MethodInfo *)
                                                                             ppIVar46[1]);
                                                if (iVar31 <= (int)uVar53) {
                                                  pSVar19 = (__this_02->fields)._activeEnemies;
                                                  uVar53 = 0;
                                                  if (pSVar19 !=
                                                      (
                                                  System_Collections_Generic_List_IEnemyCharacter__o
                                                  *)0x0) goto code_r0x0001807ffd00;
                                                  goto code_r0x000180800c1b;
                                                }
                                                pSVar18 = source->klass;
                                                uVar4._0_1_ = (pSVar18->_2).rank;
                                                uVar4._1_1_ = (pSVar18->_2).minimumAlignment;
                                                if (uVar4 != 0) {
                                                  uVar50 = 0;
                                                  pIVar16 = (pSVar18->_1).interfaceOffsets;
                                                  do {
                                                    if (pIVar16[uVar50].interfaceType ==
                                                        (Il2CppClass *)
                                                                                                                
                                                  System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo
                                                  ) {
                                                    ppIVar46 = &(&(pSVar18->vtable)._0_Equals)
                                                                [pIVar16[uVar50].offset].methodPtr;
                                                    goto code_r0x0001807ffb26;
                                                  }
                                                  uVar50 = uVar50 + 1;
                                                  } while (uVar50 < uVar4);
                                                }
                                                ppIVar46 = (Il2CppMethodPointer *)
                                                           FUN_18044cf50(source,
                                                  System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo
                                                  ,0);
code_r0x0001807ffb26:
                                                plVar47 = (longlong *)
                                                          (**ppIVar46)(source,(ulonglong)uVar53,
                                                                       (MethodInfo *)ppIVar46[1]);
                                                if (plVar47 == (longlong *)0x0)
                                                goto code_r0x000180800bd0;
                                                lVar33 = *plVar47;
                                                if (*(ushort *)(lVar33 + 0x12e) != 0) {
                                                  uVar50 = 0;
                                                  do {
                                                    if (*(World_Characters_IStatCharacter_c **)
                                                         (*(longlong *)(lVar33 + 0xb0) +
                                                         (ulonglong)uVar50 * 0x10) ==
                                                        World_Characters_IStatCharacter_TypeInfo) {
                                                      puVar41 = (undefined8 *)
                                                                ((longlong)
                                                                 (*(int *)(*(longlong *)
                                                                            (lVar33 + 0xb0) + 8 +
                                                                          (ulonglong)uVar50 * 0x10)
                                                                 + 1) * 0x10 + 0x138 + lVar33);
                                                      goto code_r0x0001807ffb89;
                                                    }
                                                    uVar50 = uVar50 + 1;
                                                  } while (uVar50 < *(ushort *)(lVar33 + 0x12e));
                                                }
                                                puVar41 = (undefined8 *)
                                                          FUN_18044cf50(plVar47,
                                                  World_Characters_IStatCharacter_TypeInfo,1);
code_r0x0001807ffb89:
                                                pWVar48 = (World_AI_AIDetectionController_o *)
                                                          (*(code *)*puVar41)(plVar47,puVar41[1]);
                                                if (pWVar48 !=
                                                    (World_AI_AIDetectionController_o *)0x0) {
                                                  iVar28 = FUN_180003600(9,
                                                  World_Characters_IAttackableEntity_TypeInfo,
                                                  pWVar48);
                                                  iVar29 = FUN_180003600(10,
                                                  World_Characters_IAttackableEntity_TypeInfo,
                                                  pWVar48);
                                                  DebugHelpers_ForcedEvolutionPickerData___ctor
                                                            ((
                                                  UnityEngine_TerrainUtils_TerrainTileCoord_o)
                                                  &SStack_2c0,iVar28,iVar29,
                                                  _Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__EEnemyRank>__ctor__
                                                  );
                                                  if (__this_04 ==
                                                      (
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)0x0) goto code_r0x000180800bcb;
                                                  System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__int>__TryGetValue
                                                            (__this_04,
                                                             (
                                                  System_Collections_Generic_KeyValuePair_Int32Enum__Int32Enum__o
                                                  )SStack_2c0,&iStack_300,
                                                  _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__int>_TryGetValue__
                                                  );
                                                  System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__int>__set_Item
                                                            (__this_04,
                                                             (
                                                  System_Collections_Generic_KeyValuePair_Int32Enum__Int32Enum__o
                                                  )SStack_2c0,iStack_300 + 1,
                                                  _Method_System_Collections_Generic_Dictionary<KeyValuePair<EEnemyArchetype__EEnemyRank>__int>_set_Item__
                                                  );
                                                  bVar3 = (World_AI_AIDetectionController_TypeInfo->
                                                          _2).naturalAligment;
                                                  if ((bVar3 <= (pWVar48->klass->_2).naturalAligment
                                                      ) && ((pWVar48->klass->_2).typeHierarchy
                                                            [(ulonglong)bVar3 - 1] ==
                                                            (Il2CppClass *)
                                                            World_AI_AIDetectionController_TypeInfo)
                                                     ) {
                                                    pBVar49 = (BugReporting_EnemyDetailedData_o *)
                                                              func_0x00018044fd60(
                                                  BugReporting_EnemyDetailedData_TypeInfo);
                                                  BugReporting_EnemyDetailedData___ctor
                                                            (pBVar49,pWVar48);
                                                  if (__this_05 ==
                                                      (System_Collections_Generic_LowLevelList_T__o
                                                       *)0x0) goto code_r0x000180800bc6;
                                                  FUN_1800036f0(__this_05,pBVar49);
                                                  }
                                                }
                                                uVar53 = uVar53 + 1;
                                              } while( true );
                                            }
                                            goto code_r0x000180800c20;
                                          }
                                          goto code_r0x000180800c25;
                                        }
                                        goto code_r0x000180800c2a;
                                      }
                                      goto code_r0x000180800c2f;
                                    }
                                    goto code_r0x000180800c34;
                                  }
                                }
                                FUN_18044fdc0();
                              }
                              FUN_18044fdc0();
                            }
                            FUN_18044fdc0();
                          }
                          FUN_18044fdc0();
                        }
                      }
                      FUN_18044fdc0();
                    }
                    FUN_18044fdc0();
                  }
                  FUN_18044fdc0();
                }
                FUN_18044fdc0();
              }
              FUN_18044fdc0();
            }
            FUN_18044fdc0();
          }
          FUN_18044fdc0();
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x000180800c84:
  /*NullRef*/ THROW();
  return;
code_r0x0001807ffd00:
  pSVar18 = pSVar19->klass;
  uVar5._0_1_ = (pSVar18->_2).rank;
  uVar5._1_1_ = (pSVar18->_2).minimumAlignment;
  if (uVar5 != 0) {
    uVar50 = 0;
    pIVar16 = (pSVar18->_1).interfaceOffsets;
    do {
      if (pIVar16[uVar50].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo) {
        ppIVar46 = &(&(pSVar18->vtable)._0_Equals)[pIVar16[uVar50].offset].methodPtr;
        goto code_r0x0001807ffd56;
      }
      uVar50 = uVar50 + 1;
    } while (uVar50 < uVar5);
  }
  ppIVar46 = (Il2CppMethodPointer *)
             FUN_18044cf50(pSVar19,
                           System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo,
                           0);
code_r0x0001807ffd56:
  iVar31 = (**ppIVar46)();
  if (iVar31 <= (int)uVar53) {
    pNVar36 = (Newtonsoft_Json_Linq_JObject_o *)
              func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
    Newtonsoft_Json_Linq_JObject___ctor(pNVar36);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(fVar54);
    if (pNVar36 == (Newtonsoft_Json_Linq_JObject_o *)0x0) goto code_r0x000180800c16;
    Newtonsoft_Json_Linq_JObject__Add(pNVar36,_Str_NightState,pNVar38);
    pWVar32 = pWStack_1f8;
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit
                        ((pWStack_1f8->fields).DayDuration);
    Newtonsoft_Json_Linq_JObject__Add(pNVar36,_Str_DayDuration,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit
                        ((pWVar32->fields).NightDuration);
    Newtonsoft_Json_Linq_JObject__Add(pNVar36,_Str_NightDuration,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit
                        ((pWVar32->fields).DayNightChangeDuration);
    Newtonsoft_Json_Linq_JObject__Add(pNVar36,_Str_DayNightChangeDuration,pNVar38)
    ;
    lVar33 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
      lVar33 = FUN_18044d630(lVar33);
    }
    lVar33 = *(longlong *)(*(longlong *)(lVar33 + 0xc0) + 0x10);
    if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
      lVar33 = FUN_18044d630(lVar33);
    }
    if ((World_TimeManagement_DayAndNightCycleManager_o *)**(undefined8 **)(lVar33 + 0xb8) ==
        (World_TimeManagement_DayAndNightCycleManager_o *)0x0) goto code_r0x000180800c11;
    fVar54 = World_TimeManagement_DayAndNightCycleManager__get_TimeUntilNextChange
                       ((World_TimeManagement_DayAndNightCycleManager_o *)
                        **(undefined8 **)(lVar33 + 0xb8));
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(fVar54);
    Newtonsoft_Json_Linq_JObject__Add
              (pNVar36,_Str_DayNightTimeRemainingUntilNextChange,pNVar38);
    __this_06 = (Newtonsoft_Json_Linq_JObject_o *)
                func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
    Newtonsoft_Json_Linq_JObject___ctor(__this_06);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSStack_1c0);
    if (__this_06 == (Newtonsoft_Json_Linq_JObject_o *)0x0) goto code_r0x000180800c0c;
    Newtonsoft_Json_Linq_JObject__Add(__this_06,_Str_RunSeed,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStack_2fc);
    Newtonsoft_Json_Linq_JObject__Add(__this_06,_Str_RunIdLifetime,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStack_2f8);
    Newtonsoft_Json_Linq_JObject__Add(__this_06,_Str_SessionIdSession,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStack_2f4);
    Newtonsoft_Json_Linq_JObject__Add(__this_06,_Str_ProgressTime,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStack_2f0);
    iVar28 = iStack_2ec;
    Newtonsoft_Json_Linq_JObject__Add(__this_06,_Str_TotalRunTime,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStack_2e8);
    Newtonsoft_Json_Linq_JObject__Add(__this_06,_Str_SegmentRunTime,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(iVar28 + 1);
    Newtonsoft_Json_Linq_JObject__Add(__this_06,_Str_Pressure,pNVar38);
    lVar33 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
      lVar33 = FUN_18044d630(lVar33);
    }
    lVar33 = *(longlong *)(*(longlong *)(lVar33 + 0xc0) + 0x10);
    if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
      lVar33 = FUN_18044d630(lVar33);
    }
    if (**(longlong **)(lVar33 + 0xb8) == 0) goto code_r0x000180800c07;
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit
                        (*(int32_t *)(**(longlong **)(lVar33 + 0xb8) + 0x7c));
    Newtonsoft_Json_Linq_JObject__Add(__this_06,_Str_ExtinctionLevel,pNVar38);
    SStack_170.klass = (System_Enum_c *)Unlockables_Genetics_EGenetic_TypeInfo;
    SStack_170.monitor = (void *)0xffffffffffffffff;
    iStack_160 = iStack_2e4;
    pSVar35 = System_Enum__ToString(&SStack_170);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar35);
    Newtonsoft_Json_Linq_JObject__Add(__this_06,_Str_Genetic_1,pNVar38);
    pSVar35 = System_Nullable<Int32Enum>__ToString
                        ((System_Nullable_T__o *)&SStack_288,
                         _Method_System_Nullable<EGenetic>_ToString__);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar35);
    Newtonsoft_Json_Linq_JObject__Add(__this_06,_Str_Genetic_2,pNVar38);
    SStack_e0.klass = (System_Enum_c *)Unlockables_Challenges_EChallenge_TypeInfo;
    SStack_e0.monitor = (void *)0xffffffffffffffff;
    iStack_d0 = iStack_2e0;
    pSVar35 = System_Enum__ToString(&SStack_e0);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar35);
    Newtonsoft_Json_Linq_JObject__Add(__this_06,_Str_Challenge,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(bVar26);
    Newtonsoft_Json_Linq_JObject__Add(__this_06,_Str_IsTutorialEnabled,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(value_05);
    Newtonsoft_Json_Linq_JObject__Add(__this_06,_Str_SeedHeatValue,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(value_06);
    Newtonsoft_Json_Linq_JObject__Add(__this_06,_Str_SeedHumidityValue,pNVar38);
    Newtonsoft_Json_Linq_JObject__Add
              (__this_06,_Str_DayNightCycle,(Newtonsoft_Json_Linq_JToken_o *)pNVar36);
    pNVar38 = Newtonsoft_Json_Linq_JToken__FromObject(SStack_288.value);
    Newtonsoft_Json_Linq_JObject__Add(__this_06,_Str_RunEventHistory,pNVar38);
    lVar33 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<CarcinisationEffectsManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
      lVar33 = FUN_18044d630(lVar33);
    }
    lVar33 = *(longlong *)(*(longlong *)(lVar33 + 0xc0) + 0x10);
    if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
      lVar33 = FUN_18044d630(lVar33);
    }
    lVar33 = **(longlong **)(lVar33 + 0xb8);
    pNVar36 = (Newtonsoft_Json_Linq_JObject_o *)
              func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
    Newtonsoft_Json_Linq_JObject___ctor(pNVar36);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit
                        ((pWVar32->fields).__carcinisationLevel);
    if (pNVar36 == (Newtonsoft_Json_Linq_JObject_o *)0x0) goto code_r0x000180800c02;
    Newtonsoft_Json_Linq_JObject__Add(pNVar36,_Str_CarcinisationLevel,pNVar38);
    if (lVar33 == 0) goto code_r0x000180800bfd;
    uStack_148 = *(undefined4 *)(lVar33 + 0x40);
    SStack_158.klass = (System_Enum_c *)World_CarcinisationEffects_ECarcinisationEffect_TypeInfo;
    SStack_158.monitor = (void *)0xffffffffffffffff;
    pSVar35 = System_Enum__ToString(&SStack_158);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar35);
    Newtonsoft_Json_Linq_JObject__Add
              (pNVar36,_Str_AdditionalEffectOnStartup_1,pNVar38);
    uStack_130 = *(undefined4 *)(lVar33 + 0x44);
    SStack_140.klass = (System_Enum_c *)World_CarcinisationEffects_ECarcinisationEffect_TypeInfo;
    SStack_140.monitor = (void *)0xffffffffffffffff;
    pSVar35 = System_Enum__ToString(&SStack_140);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar35);
    Newtonsoft_Json_Linq_JObject__Add
              (pNVar36,_Str_AdditionalEffectOnStartup_2,pNVar38);
    uStack_118 = *(undefined4 *)(lVar33 + 0x48);
    SStack_128.klass = (System_Enum_c *)World_CarcinisationEffects_ECarcinisationEffect_TypeInfo;
    SStack_128.monitor = (void *)0xffffffffffffffff;
    pSVar35 = System_Enum__ToString(&SStack_128);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar35);
    Newtonsoft_Json_Linq_JObject__Add(pNVar36,_Str_Effect_1,pNVar38);
    uStack_100 = *(undefined4 *)(lVar33 + 0x4c);
    SStack_110.klass = (System_Enum_c *)World_CarcinisationEffects_ECarcinisationEffect_TypeInfo;
    SStack_110.monitor = (void *)0xffffffffffffffff;
    pSVar35 = System_Enum__ToString(&SStack_110);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar35);
    Newtonsoft_Json_Linq_JObject__Add(pNVar36,_Str_Effect_2,pNVar38);
    uStack_e8 = *(undefined4 *)(lVar33 + 0x50);
    SStack_f8.klass = (System_Enum_c *)World_CarcinisationEffects_ECarcinisationEffect_TypeInfo;
    SStack_f8.monitor = (void *)0xffffffffffffffff;
    pSVar35 = System_Enum__ToString(&SStack_f8);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar35);
    Newtonsoft_Json_Linq_JObject__Add(pNVar36,_Str_Effect_3,pNVar38);
    __this_07 = (Newtonsoft_Json_Linq_JObject_o *)
                func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
    Newtonsoft_Json_Linq_JObject___ctor(__this_07);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStack_2dc);
    if (__this_07 == (Newtonsoft_Json_Linq_JObject_o *)0x0) goto code_r0x000180800bf8;
    Newtonsoft_Json_Linq_JObject__Add(__this_07,_Str_PlayerLevel,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStack_2d8);
    Newtonsoft_Json_Linq_JObject__Add(__this_07,_Str_ApexRank,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(value);
    Newtonsoft_Json_Linq_JObject__Add(__this_07,_Str_CurrentHealth,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(value_00);
    Newtonsoft_Json_Linq_JObject__Add(__this_07,_Str_MaxHealth,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(value_01);
    Newtonsoft_Json_Linq_JObject__Add(__this_07,_Str_CurrentPlating,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(value_02);
    Newtonsoft_Json_Linq_JObject__Add(__this_07,_Str_MaxPlating,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSStack_1c8);
    Newtonsoft_Json_Linq_JObject__Add(__this_07,_Str_LastDamageInstigator,pNVar38)
    ;
    UStack_258.fields.renderData =
         (UnityEngine_UIElements_UIR_RenderData_o *)World_MapGeneration_ETerrainType_TypeInfo;
    UStack_258.fields.type = -1;
    UStack_258.fields._12_4_ = 0xffffffff;
    UStack_258.fields.rootEntry._0_4_ = iStack_2d4;
    pSVar35 = System_Enum__ToString((System_Enum_o *)&UStack_258);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar35);
    Newtonsoft_Json_Linq_JObject__Add(__this_07,_Str_TerrainType,pNVar38);
    WStack_220 = WStack_228;
    pIVar45 = (Il2CppObject *)func_0x00018044ede0(World_MapGeneration_Regions_RegionId_TypeInfo);
    pNVar38 = Newtonsoft_Json_Linq_JToken__FromObject(pIVar45);
    Newtonsoft_Json_Linq_JObject__Add(__this_07,_Str_RegionId,pNVar38);
    WStack_210 = WStack_218;
    pIVar45 = (Il2CppObject *)func_0x00018044ede0(World_MapGeneration_GridCellId_TypeInfo);
    pNVar38 = Newtonsoft_Json_Linq_JToken__FromObject(pIVar45);
    Newtonsoft_Json_Linq_JObject__Add(__this_07,_Str_GridCellId,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__FromObject
                        ((Il2CppObject *)apSStack_208[0]);
    Newtonsoft_Json_Linq_JObject__Add(__this_07,_Str_Position,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStack_2d0);
    Newtonsoft_Json_Linq_JObject__Add
              (__this_07,_Str_NumRegularCharmedEnemies,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(value_03);
    Newtonsoft_Json_Linq_JObject__Add(__this_07,_Str_HasCourtedAlly,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStack_2cc);
    Newtonsoft_Json_Linq_JObject__Add(__this_07,_Str_CurrentMutagenPoints,pNVar38)
    ;
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSStack_278);
    Newtonsoft_Json_Linq_JObject__Add(__this_07,_Str_CurrentInteractable,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__FromObject((Il2CppObject *)auStack_2b8)
    ;
    Newtonsoft_Json_Linq_JObject__Add(__this_07,_Str_EvolutionData,pNVar38);
    Newtonsoft_Json_Linq_JObject__Add
              (__this_07,_Str_EquippedAbilities,(Newtonsoft_Json_Linq_JToken_o *)pNStack_1f0);
    pNVar38 = BugReporting_GameplaySnapshot__GetPlayerStats(__this);
    Newtonsoft_Json_Linq_JObject__Add(__this_07,_Str_Stats,pNVar38);
    pNVar38 = BugReporting_GameplaySnapshot__GetPlayerAffinities(__this);
    Newtonsoft_Json_Linq_JObject__Add(__this_07,_Str_Affinities,pNVar38);
    Newtonsoft_Json_Linq_JObject__Add
              (__this_07,_Str_CurrentStatuses,(Newtonsoft_Json_Linq_JToken_o *)pNStack_1e8);
    __this_08 = (Newtonsoft_Json_Linq_JObject_o *)
                func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
    Newtonsoft_Json_Linq_JObject___ctor(__this_08);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStack_2c8);
    if (__this_08 == (Newtonsoft_Json_Linq_JObject_o *)0x0) goto code_r0x000180800bf3;
    Newtonsoft_Json_Linq_JObject__Add(__this_08,_Str_ActiveEnemiesCount,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__op_Implicit(iStack_2c4);
    Newtonsoft_Json_Linq_JObject__Add(__this_08,_Str_EnemiesOnScreenCount,pNVar38)
    ;
    pNVar38 = Newtonsoft_Json_Linq_JToken__FromObject((Il2CppObject *)__this_04);
    Newtonsoft_Json_Linq_JObject__Add
              (__this_08,_Str_EnemiesOnScreenOverview,pNVar38);
    pNVar38 = Newtonsoft_Json_Linq_JToken__FromObject((Il2CppObject *)__this_05);
    Newtonsoft_Json_Linq_JObject__Add
              (__this_08,_Str_EnemiesOnScreenAndActiveBossesDetails,pNVar38);
    value_04 = BugReporting_GameplaySnapshot__GeneratePerformanceData(__this);
    __this_09 = (Newtonsoft_Json_Linq_JObject_o *)
                func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
    Newtonsoft_Json_Linq_JObject___ctor(__this_09);
    if (__this_09 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
      Newtonsoft_Json_Linq_JObject__Add
                (__this_09,_Str_RunSummary,(Newtonsoft_Json_Linq_JToken_o *)__this_06);
      Newtonsoft_Json_Linq_JObject__Add
                (__this_09,_Str_Performance,(Newtonsoft_Json_Linq_JToken_o *)value_04);
      Newtonsoft_Json_Linq_JObject__Add
                (__this_09,_Str_Player,(Newtonsoft_Json_Linq_JToken_o *)__this_07)
      ;
      Newtonsoft_Json_Linq_JObject__Add
                (__this_09,_Str_Enemies,(Newtonsoft_Json_Linq_JToken_o *)__this_08,(MethodInfo *)0x0
                );
      Newtonsoft_Json_Linq_JObject__Add
                (__this_09,_Str_Carcinisation,(Newtonsoft_Json_Linq_JToken_o *)pNVar36);
      pNVar38 = BugReporting_GameplaySnapshot__GetMushroomEffects(__this);
      Newtonsoft_Json_Linq_JObject__Add(__this_09,_Str_Mushrooms,pNVar38);
      pSVar35 = Newtonsoft_Json_JsonConvert__SerializeObject
                          ((Il2CppObject *)__this_09,1);
      System_IO_File__WriteAllText(pSStack_1e0,pSVar35);
      return;
    }
    goto code_r0x000180800bee;
  }
  pSVar18 = pSVar19->klass;
  uVar6._0_1_ = (pSVar18->_2).rank;
  uVar6._1_1_ = (pSVar18->_2).minimumAlignment;
  if (uVar6 != 0) {
    uVar50 = 0;
    pIVar16 = (pSVar18->_1).interfaceOffsets;
    do {
      if (pIVar16[uVar50].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo) {
        ppIVar46 = &(&(pSVar18->vtable)._0_Equals)[pIVar16[uVar50].offset].methodPtr;
        goto code_r0x0001807ffdb6;
      }
      uVar50 = uVar50 + 1;
    } while (uVar50 < uVar6);
  }
  ppIVar46 = (Il2CppMethodPointer *)
             FUN_18044cf50(pSVar19,
                           System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo,0);
code_r0x0001807ffdb6:
  pIVar45 = (Il2CppObject *)(**ppIVar46)(pSVar19,(ulonglong)uVar53,(MethodInfo *)ppIVar46[1]);
  if (pIVar45 == (Il2CppObject *)0x0) goto code_r0x000180800be9;
  pIVar20 = pIVar45->klass;
  uVar7._0_1_ = (pIVar20->_2).rank;
  uVar7._1_1_ = (pIVar20->_2).minimumAlignment;
  if (uVar7 != 0) {
    uVar50 = 0;
    pIVar16 = (pIVar20->_1).interfaceOffsets;
    do {
      if (pIVar16[uVar50].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo)
      {
        ppIVar46 = &pIVar20->vtable[pIVar16[uVar50].offset + 1].methodPtr;
        goto code_r0x0001807ffe19;
      }
      uVar50 = uVar50 + 1;
    } while (uVar50 < uVar7);
  }
  ppIVar46 = (Il2CppMethodPointer *)
             FUN_18044cf50(pIVar45,World_Characters_IStatCharacter_TypeInfo,1);
code_r0x0001807ffe19:
  lVar33 = (**ppIVar46)(pIVar45,(MethodInfo *)ppIVar46[1]);
  if (lVar33 != 0) {
    pUVar39 = (UnityEngine_Object_o *)FUN_180003600(4);
    bVar27 = UnityEngine_Object__op_Implicit(pUVar39);
    if (bVar27) {
      pWVar48 = (World_AI_AIDetectionController_o *)
                FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,pIVar45);
      if (pWVar48 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180800be4;
      bVar27 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(pWVar48);
      if (!bVar27) {
        pWVar48 = (World_AI_AIDetectionController_o *)FUN_180003600(4);
        if (pWVar48 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180800bd5;
        bVar27 = World_AI_AIDetectionController__get_IsFinalBoss(pWVar48);
        if (!bVar27) goto code_r0x0001807fff9c;
      }
      bVar27 = System_Linq_Enumerable__Contains<object>
                         ((System_Collections_Generic_IEnumerable_TSource__o *)source,pIVar45,
                          _Method_System_Linq_Enumerable_Contains<IEnemyCharacter>__);
      if (!bVar27) {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        lVar33 = FUN_180003600(1,IMonoBehaviour_TypeInfo,pIVar45);
        if (lVar33 == 0) goto code_r0x000180800bdf;
        pIVar45 = (Il2CppObject *)func_0x00018347d990(lVar33,0);
        pSVar35 = System_String__Format
                            (_Str___0___Boss_wasn_t_on_screen__Including_in_capture___1_,
                             (Il2CppObject *)arg0,pIVar45);
        UnityEngine_Debug__Log((Il2CppObject *)pSVar35);
        pWVar48 = (World_AI_AIDetectionController_o *)
                  FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
        pBVar49 = (BugReporting_EnemyDetailedData_o *)
                  func_0x00018044fd60(BugReporting_EnemyDetailedData_TypeInfo);
        BugReporting_EnemyDetailedData___ctor(pBVar49,pWVar48);
        if (__this_05 == (System_Collections_Generic_LowLevelList_T__o *)0x0)
        goto code_r0x000180800bda;
        FUN_1800036f0(__this_05,pBVar49);
      }
    }
  }
code_r0x0001807fff9c:
  uVar53 = uVar53 + 1;
  goto code_r0x0001807ffd00;
}


// RVA 0x800c90


Newtonsoft_Json_Linq_JObject_o *
BugReporting_GameplaySnapshot__GeneratePerformanceData
          (BugReporting_GameplaySnapshot_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  MoreMountains_Tools_MMFPSCounter_o *x;
  code *pcVar4;
  bool bVar5;
  Newtonsoft_Json_Linq_JObject_o *pNVar6;
  Newtonsoft_Json_Linq_JToken_o *pNVar7;
  Newtonsoft_Json_Linq_JObject_o *__this_00;
  int32_t value;
  int32_t value_00;
  
  value_00 = -1;
  value = -1;
  x = MoreMountains_Tools_MMFPSCounter_TypeInfo->static_fields->_Instance_k__BackingField;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    if (x == (MoreMountains_Tools_MMFPSCounter_o *)0x0) goto code_r0x0001808010b0;
    value_00 = (x->fields)._currentFPS;
    value = (x->fields)._average;
  }
  pNVar6 = (Newtonsoft_Json_Linq_JObject_o *)
           func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
  Newtonsoft_Json_Linq_JObject___ctor(pNVar6);
  iVar1 = World_Items_BasicFood_TypeInfo->static_fields->_FoodExisting_k__BackingField;
  iVar2 = World_Items_HpFood_TypeInfo->static_fields->_HpFoodExisting_k__BackingField;
  iVar3 = World_Items_MutagenPickup_TypeInfo->static_fields->_MutagenPointsExisting_k__BackingField;
  pNVar7 = Newtonsoft_Json_Linq_JToken__op_Implicit(iVar3 + iVar2 + iVar1);
  if (pNVar6 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
    Newtonsoft_Json_Linq_JObject__Add(pNVar6,_Str_TotalFoodSpawned,pNVar7);
    pNVar7 = Newtonsoft_Json_Linq_JToken__op_Implicit
                       (World_Items_BasicFood_TypeInfo->static_fields->_FoodExisting_k__BackingField
                        );
    Newtonsoft_Json_Linq_JObject__Add(pNVar6,_Str_TotalBasicFoodSpawned,pNVar7);
    pNVar7 = Newtonsoft_Json_Linq_JToken__op_Implicit
                       (World_Items_HpFood_TypeInfo->static_fields->_HpFoodExisting_k__BackingField);
    Newtonsoft_Json_Linq_JObject__Add(pNVar6,_Str_TotalHpFoodSpawned,pNVar7);
    pNVar7 = Newtonsoft_Json_Linq_JToken__op_Implicit
                       (World_Items_MutagenPickup_TypeInfo->static_fields->
                        _MutagenPointsExisting_k__BackingField);
    Newtonsoft_Json_Linq_JObject__Add
              (pNVar6,_Str_TotalMutagenPointsSpawned,pNVar7);
    __this_00 = (Newtonsoft_Json_Linq_JObject_o *)
                func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
    Newtonsoft_Json_Linq_JObject___ctor(__this_00);
    pNVar7 = Newtonsoft_Json_Linq_JToken__op_Implicit(value_00);
    if (__this_00 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
      Newtonsoft_Json_Linq_JObject__Add(__this_00,_Str_CurrentFPS,pNVar7);
      pNVar7 = Newtonsoft_Json_Linq_JToken__op_Implicit(value);
      Newtonsoft_Json_Linq_JObject__Add(__this_00,_Str_AverageFPS,pNVar7);
      Newtonsoft_Json_Linq_JObject__Add
                (__this_00,_Str_Food,(Newtonsoft_Json_Linq_JToken_o *)pNVar6);
      return __this_00;
    }
  }
code_r0x0001808010b0:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pNVar6 = (Newtonsoft_Json_Linq_JObject_o *)(*pcVar4)();
  return pNVar6;
}


// RVA 0x8019f0


Newtonsoft_Json_Linq_JToken_o *
BugReporting_GameplaySnapshot__GetPlayerStats
          (BugReporting_GameplaySnapshot_o *__this,MethodInfo *method)

{
  uint uVar1;
  int32_t stat;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_Stats_EStat_array *pWVar3;
  code *pcVar4;
  bool bVar5;
  Newtonsoft_Json_Linq_JObject_o *__this_00;
  World_Stats_AEntityStats_o *__this_01;
  World_Stats_StatValueTypes_AStatValue_o *pWVar6;
  System_String_o *value;
  System_String_o *propertyName;
  Newtonsoft_Json_Linq_JToken_o *pNVar7;
  uint uVar8;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  
  bVar5 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar5) {
    return (Newtonsoft_Json_Linq_JToken_o *)0x0;
  }
  __this_00 = (Newtonsoft_Json_Linq_JObject_o *)
              func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
  Newtonsoft_Json_Linq_JObject___ctor(__this_00);
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (*(int *)&(World_Stats_EStatExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_Stats_EStatExt_TypeInfo);
  }
  if (pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) {
    pWVar3 = World_Stats_EStatExt_TypeInfo->static_fields->AllStats;
    __this_01 = (World_Stats_AEntityStats_o *)
                (*(pWVar2->klass->vtable)._104_get_EntityStats.methodPtr)(pWVar2);
    uVar8 = 0;
    if (pWVar3 != (World_Stats_EStat_array *)0x0) {
      while( true ) {
        uVar1 = (uint)pWVar3->max_length;
        if ((int)uVar1 <= (int)uVar8) {
          pNVar7 = Newtonsoft_Json_Linq_JToken__FromObject
                             ((Il2CppObject *)__this_00);
          return pNVar7;
        }
        if (uVar1 <= uVar8) break;
        stat = pWVar3->m_Items[(int)uVar8];
        if (__this_01 == (World_Stats_AEntityStats_o *)0x0) goto code_r0x000180801c71;
        pWVar6 = World_Stats_AEntityStats__GetStatValue(__this_01,stat);
        if (pWVar6 == (World_Stats_StatValueTypes_AStatValue_o *)0x0) goto code_r0x000180801c6c;
        value = (System_String_o *)(*(pWVar6->klass->vtable)._7_unknown.methodPtr)(pWVar6);
        SStack_48.klass = (System_Enum_c *)World_Stats_EStat_TypeInfo;
        SStack_48.monitor = (void *)0xffffffffffffffff;
        iStack_38 = stat;
        propertyName = System_Enum__ToString(&SStack_48);
        pNVar7 = Newtonsoft_Json_Linq_JToken__op_Implicit(value);
        if (__this_00 == (Newtonsoft_Json_Linq_JObject_o *)0x0) goto code_r0x000180801c66;
        Newtonsoft_Json_Linq_JObject__Add(__this_00,propertyName,pNVar7);
        uVar8 = uVar8 + 1;
      }
      FUN_18044fdb0();
code_r0x000180801c66:
      FUN_18044fdc0();
code_r0x000180801c6c:
      FUN_18044fdc0();
code_r0x000180801c71:
      FUN_18044fdc0();
    }
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pNVar7 = (Newtonsoft_Json_Linq_JToken_o *)(*pcVar4)();
  return pNVar7;
}


// RVA 0x8014d0


Newtonsoft_Json_Linq_JToken_o *
BugReporting_GameplaySnapshot__GetPlayerAffinities
          (BugReporting_GameplaySnapshot_o *__this,MethodInfo *method)

{
  ushort uVar1;
  ushort uVar2;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_00;
  System_Collections_Generic_IReadOnlyList_EAffinity__o *pSVar3;
  System_Collections_Generic_IReadOnlyList_EAffinity__c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  ushort uVar15;
  ushort uVar16;
  bool bVar7;
  int iVar8;
  int32_t iVar9;
  int32_t iVar10;
  World_WorldStats_o *pWVar11;
  Newtonsoft_Json_Linq_JObject_o *__this_01;
  VirtualInvokeData *pVVar12;
  System_String_o *pSVar13;
  Newtonsoft_Json_Linq_JToken_o *pNVar14;
  Newtonsoft_Json_Linq_JObject_o *__this_02;
  Newtonsoft_Json_Linq_JObject_o *__this_03;
  Newtonsoft_Json_Linq_JTokenWriter_o *__this_04;
  Newtonsoft_Json_JsonSerializer_o *__this_05;
  int iVar17;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  undefined *puStack_30;
  undefined8 uStack_20;
  
  pWVar11 = World_WorldStats__get_Instance();
  if (pWVar11 != (World_WorldStats_o *)0x0) {
    __this_00 = (pWVar11->fields)._CurrentAffinityPoints_k__BackingField;
    if (*(int *)&(World_Evolutions_Affinities_EAffinityExt_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_Affinities_EAffinityExt_TypeInfo);
    }
    pSVar3 = World_Evolutions_Affinities_EAffinityExt_TypeInfo->static_fields->AllAffinities;
    __this_01 = (Newtonsoft_Json_Linq_JObject_o *)
                func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
    Newtonsoft_Json_Linq_JObject___ctor(__this_01);
    if (pSVar3 != (System_Collections_Generic_IReadOnlyList_EAffinity__o *)0x0) {
      iVar17 = 0;
      do {
        pSVar4 = pSVar3->klass;
        uVar16._0_1_ = (pSVar4->_2).rank;
        uVar16._1_1_ = (pSVar4->_2).minimumAlignment;
        if (uVar16 != 0) {
          pIVar5 = (pSVar4->_1).interfaceOffsets;
          uVar15 = 0;
          do {
            if (pIVar5[uVar15].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo) {
              pVVar12 = pSVar4->vtable + pIVar5[uVar15].offset;
              goto code_r0x000180801626;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < uVar16);
        }
        pVVar12 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar3,
                                System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo,0
                               );
code_r0x000180801626:
        iVar8 = (*pVVar12->methodPtr)();
        if (iVar8 <= iVar17) {
          __this_02 = (Newtonsoft_Json_Linq_JObject_o *)
                      func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
          Newtonsoft_Json_Linq_JObject___ctor(__this_02);
          iVar17 = 0;
          goto code_r0x0001808017a0;
        }
        pSVar4 = pSVar3->klass;
        uVar1._0_1_ = (pSVar4->_2).rank;
        uVar1._1_1_ = (pSVar4->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar5 = (pSVar4->_1).interfaceOffsets;
          uVar16 = 0;
          do {
            if (pIVar5[uVar16].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EAffinity>_TypeInfo) {
              pVVar12 = pSVar4->vtable + pIVar5[uVar16].offset;
              goto code_r0x000180801686;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar1);
        }
        pVVar12 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar3,System_Collections_Generic_IReadOnlyList<EAffinity>_TypeInfo,
                                0);
code_r0x000180801686:
        iVar9 = (*pVVar12->methodPtr)(pSVar3);
        bVar7 = World_Evolutions_Affinities_EAffinityExt__IsPrimaryAffinity(iVar9)
        ;
        if ((bVar7) && (iVar9 != 0)) {
          if (__this_00 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0) {
code_r0x0001808019d5:
            FUN_18044fdc0();
            pcVar6 = (code *)swi(3);
            pNVar14 = (Newtonsoft_Json_Linq_JToken_o *)(*pcVar6)();
            return pNVar14;
          }
          iVar10 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                             (__this_00,iVar9);
          SStack_48.monitor = (void *)0xffffffffffffffff;
          SStack_48.klass = (System_Enum_c *)World_Evolutions_Affinities_EAffinity_TypeInfo;
          iStack_38 = iVar9;
          pSVar13 = System_Enum__ToString(&SStack_48);
          pNVar14 = Newtonsoft_Json_Linq_JToken__op_Implicit((float)iVar10);
          if (__this_01 == (Newtonsoft_Json_Linq_JObject_o *)0x0) goto code_r0x0001808019d5;
          Newtonsoft_Json_Linq_JObject__Add(__this_01,pSVar13,pNVar14);
        }
        iVar17 = iVar17 + 1;
      } while( true );
    }
  }
code_r0x0001808019cf:
  FUN_18044fdc0();
  pcVar6 = (code *)swi(3);
  pNVar14 = (Newtonsoft_Json_Linq_JToken_o *)(*pcVar6)();
  return pNVar14;
code_r0x0001808017a0:
  pSVar4 = pSVar3->klass;
  uVar16 = 0;
  uVar15._0_1_ = (pSVar4->_2).rank;
  uVar15._1_1_ = (pSVar4->_2).minimumAlignment;
  if (uVar15 != 0) {
    pIVar5 = (pSVar4->_1).interfaceOffsets;
    do {
      if (pIVar5[uVar16].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo) {
        pVVar12 = pSVar4->vtable + pIVar5[uVar16].offset;
        goto code_r0x0001808017e6;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < uVar15);
  }
  pVVar12 = (VirtualInvokeData *)
            FUN_18044cf50(pSVar3,System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo,
                          0);
code_r0x0001808017e6:
  iVar8 = (*pVVar12->methodPtr)();
  if (iVar8 <= iVar17) {
    __this_03 = (Newtonsoft_Json_Linq_JObject_o *)
                func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
    Newtonsoft_Json_Linq_JObject___ctor(__this_03);
    if (__this_03 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
      Newtonsoft_Json_Linq_JObject__Add
                (__this_03,_Str_Primary,(Newtonsoft_Json_Linq_JToken_o *)__this_01,(MethodInfo *)0x0
                );
      Newtonsoft_Json_Linq_JObject__Add
                (__this_03,_Str_Secondary,(Newtonsoft_Json_Linq_JToken_o *)__this_02);
      if (cRam0000000184be9111 == '\0') {
        puStack_30 = &UNK_182451e02;
        il2cpp_init_metadata(&Newtonsoft_Json_Linq_JToken_TypeInfo,0);
        cRam0000000184be9111 = '\x01';
      }
      puStack_30 = &UNK_182451e10;
      __this_05 = Newtonsoft_Json_JsonSerializer__CreateDefault();
      if (*(int *)&(Newtonsoft_Json_Linq_JToken_TypeInfo->_2).field_0x1c == 0) {
        puStack_30 = &UNK_182451e28;
        func_0x00018044fe60();
      }
      Newtonsoft_Json_Utilities_ValidationUtils__ArgumentNotNull
                ((Il2CppObject *)__this_03,_Str_o);
      Newtonsoft_Json_Utilities_ValidationUtils__ArgumentNotNull
                ((Il2CppObject *)__this_05,_Str_jsonSerializer);
      __this_04 = (Newtonsoft_Json_Linq_JTokenWriter_o *)
                  func_0x00018044fd60(Newtonsoft_Json_Linq_JTokenWriter_TypeInfo);
      Newtonsoft_Json_Linq_JTokenWriter___ctor(__this_04);
      uStack_20 = 0;
      if (__this_05 != (Newtonsoft_Json_JsonSerializer_o *)0x0) {
        Newtonsoft_Json_JsonSerializer__Serialize
                  (__this_05,(Newtonsoft_Json_JsonWriter_o *)__this_04,(Il2CppObject *)__this_03);
        if (__this_04 != (Newtonsoft_Json_Linq_JTokenWriter_o *)0x0) {
          pNVar14 = Newtonsoft_Json_Linq_JTokenWriter__get_Token(__this_04);
          if (__this_04 != (Newtonsoft_Json_Linq_JTokenWriter_o *)0x0) {
            FUN_180002010(0,System_IDisposable_TypeInfo);
          }
          return pNVar14;
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar6 = (code *)swi(3);
      pNVar14 = (Newtonsoft_Json_Linq_JToken_o *)(*pcVar6)();
      return pNVar14;
    }
    goto code_r0x0001808019cf;
  }
  pSVar4 = pSVar3->klass;
  uVar2._0_1_ = (pSVar4->_2).rank;
  uVar2._1_1_ = (pSVar4->_2).minimumAlignment;
  if (uVar2 != 0) {
    pIVar5 = (pSVar4->_1).interfaceOffsets;
    uVar16 = 0;
    do {
      if (pIVar5[uVar16].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EAffinity>_TypeInfo) {
        pVVar12 = pSVar4->vtable + pIVar5[uVar16].offset;
        goto code_r0x000180801846;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < uVar2);
  }
  pVVar12 = (VirtualInvokeData *)
            FUN_18044cf50(pSVar3,System_Collections_Generic_IReadOnlyList<EAffinity>_TypeInfo,0);
code_r0x000180801846:
  iVar9 = (*pVVar12->methodPtr)(pSVar3);
  bVar7 = World_Evolutions_Affinities_EAffinityExt__IsPrimaryAffinity(iVar9);
  if ((!bVar7) && (iVar9 != 0)) {
    if (__this_00 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0) {
code_r0x0001808019db:
      FUN_18044fdc0();
      pcVar6 = (code *)swi(3);
      pNVar14 = (Newtonsoft_Json_Linq_JToken_o *)(*pcVar6)();
      return pNVar14;
    }
    iVar10 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                       (__this_00,iVar9);
    SStack_48.monitor = (void *)0xffffffffffffffff;
    SStack_48.klass = (System_Enum_c *)World_Evolutions_Affinities_EAffinity_TypeInfo;
    iStack_38 = iVar9;
    pSVar13 = System_Enum__ToString(&SStack_48);
    pNVar14 = Newtonsoft_Json_Linq_JToken__op_Implicit((float)iVar10);
    if (__this_02 == (Newtonsoft_Json_Linq_JObject_o *)0x0) goto code_r0x0001808019db;
    Newtonsoft_Json_Linq_JObject__Add(__this_02,pSVar13,pNVar14);
  }
  iVar17 = iVar17 + 1;
  goto code_r0x0001808017a0;
}


// RVA 0x801c80


System_Collections_Generic_List_EvolutionUpgradeData__o *
BugReporting_GameplaySnapshot__GetUnlockedEvolutionDataFromRunInfoFile
          (System_String_o *runInfoPath,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint uVar3;
  Il2CppClass **ppIVar4;
  World_Evolutions_EvolutionUpgradeData_array *pWVar5;
  code *pcVar6;
  longlong lVar7;
  char cVar8;
  int index;
  int32_t aV1;
  int32_t aV2;
  System_IO_FileInfo_o *__this;
  System_String_o *pSVar9;
  Newtonsoft_Json_Linq_JObject_o *pNVar10;
  Newtonsoft_Json_Linq_JToken_o *__this_00;
  System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
  *__this_01;
  System_Collections_Generic_List_EvolutionUpgradeData__o *pSVar11;
  Newtonsoft_Json_Linq_JObject_o *__this_02;
  Newtonsoft_Json_Linq_JObject_o *pNVar12;
  MoreMountains_Tools_MMGeometry_MMEdge_Fields MStack_68;
  MoreMountains_Tools_MMGeometry_MMEdge_Fields MStack_58;
  undefined1 auStack_48 [16];
  int32_t iStack_38;
  
  __this = (System_IO_FileInfo_o *)func_0x00018044fd60(System_IO_FileInfo_TypeInfo);
  System_IO_FileInfo___ctor(__this,runInfoPath);
  if (__this == (System_IO_FileInfo_o *)0x0) {
code_r0x000180801fcc:
    FUN_18044fdc0();
    pcVar6 = (code *)swi(3);
    pSVar11 = (System_Collections_Generic_List_EvolutionUpgradeData__o *)(*pcVar6)();
    return pSVar11;
  }
  cVar8 = (*(__this->klass->vtable)._10_get_Exists.methodPtr)
                    (__this,(__this->klass->vtable)._10_get_Exists.method);
  if (cVar8 == '\0') {
    return (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0;
  }
  pSVar9 = (System_String_o *)(*(__this->klass->vtable)._8_get_FullName.methodPtr)(__this);
  pSVar9 = System_IO_File__ReadAllText(pSVar9);
  pNVar10 = Newtonsoft_Json_Linq_JObject__Parse(pSVar9);
  if (pNVar10 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
    pNVar10 = (Newtonsoft_Json_Linq_JObject_o *)
              Newtonsoft_Json_Linq_JObject__get_Item(pNVar10,_Str_Player);
    if (pNVar10 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
      bVar2 = (Newtonsoft_Json_Linq_JObject_TypeInfo->_2).naturalAligment;
      if ((bVar2 <= (pNVar10->klass->_2).naturalAligment) &&
         (ppIVar4 = (pNVar10->klass->_2).typeHierarchy,
         ppIVar4[(ulonglong)bVar2 - 1] == (Il2CppClass *)Newtonsoft_Json_Linq_JObject_TypeInfo)) {
        pNVar12 = (Newtonsoft_Json_Linq_JObject_o *)0x0;
        __this_02 = pNVar12;
        if (ppIVar4[(ulonglong)(Newtonsoft_Json_Linq_JObject_TypeInfo->_2).naturalAligment - 1] ==
            (Il2CppClass *)Newtonsoft_Json_Linq_JObject_TypeInfo) {
          __this_02 = pNVar10;
        }
        __this_00 = Newtonsoft_Json_Linq_JObject__get_Item
                              (__this_02,_Str_EvolutionData);
        if (__this_00 != (Newtonsoft_Json_Linq_JToken_o *)0x0) {
          __this_01 = (System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
                       *)Newtonsoft_Json_Linq_JToken__ToObject<object>
                                   (__this_00,
                                    _Method_Newtonsoft_Json_Linq_JToken_ToObject<List<UnlockedEvolutionDataRaw>>__
                                   );
          pSVar11 = (System_Collections_Generic_List_EvolutionUpgradeData__o *)
                    func_0x00018044fd60(
                                       System_Collections_Generic_List<EvolutionUpgradeData>_TypeInfo
                                       );
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    ((System_Collections_Generic_LowLevelList_T__o *)pSVar11,
                     _Method_System_Collections_Generic_List<EvolutionUpgradeData>__ctor__);
          if (__this_01 ==
              (System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
               *)0x0) goto code_r0x000180801fcc;
          while( true ) {
            while( true ) {
              index = (int)pNVar12;
              if ((__this_01->fields)._size <= index) {
                return pSVar11;
              }
              System_Collections_Generic_List<AsyncOperationHandle<object>>__get_Item
                        ((UnityEngine_UIElements_UIR_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo_o
                          *)auStack_48,__this_01,index,
                         _Method_System_Collections_Generic_List<UnlockedEvolutionDataRaw>_get_Item__
                        );
              if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
                func_0x00018044fe60();
              }
              aV1 = System_Enum__Parse<Int32Enum>
                              ((System_String_o *)auStack_48._0_8_,
                               _Method_System_Enum_Parse<EEvolutionAbilityId>__);
              aV2 = System_Enum__Parse<Int32Enum>
                              ((System_String_o *)auStack_48._8_8_,
                               _Method_System_Enum_Parse<ERarity>__);
              MStack_68.Vertice1 = 0;
              MStack_68.Vertice2 = 0;
              MStack_68.TriangleIndex = 0;
              Helpers_FpsCaptureData___ctor
                        ((MoreMountains_Tools_MMGeometry_MMEdge_o *)&MStack_68,aV1,aV2,iStack_38);
              lVar7 = _Method_System_Collections_Generic_List<EvolutionUpgradeData>_Add__;
              if (pSVar11 == (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0)
              goto code_r0x000180801fcc;
              piVar1 = &(pSVar11->fields)._version;
              *piVar1 = *piVar1 + 1;
              pWVar5 = (pSVar11->fields)._items;
              if (pWVar5 == (World_Evolutions_EvolutionUpgradeData_array *)0x0)
              goto code_r0x000180801fcc;
              uVar3 = (pSVar11->fields)._size;
              if (uVar3 < (uint)pWVar5->max_length) break;
              MStack_58.Vertice1 = MStack_68.Vertice1;
              MStack_58.Vertice2 = MStack_68.Vertice2;
              MStack_58.TriangleIndex = MStack_68.TriangleIndex;
              System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__AddWithResize
                        ((System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                         pSVar11,(UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)
                                 &MStack_58,
                         *(MethodInfo_DF1C50 **)
                          (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
              pNVar12 = (Newtonsoft_Json_Linq_JObject_o *)(ulonglong)(index + 1);
            }
            (pSVar11->fields)._size = uVar3 + 1;
            if ((uint)pWVar5->max_length <= uVar3) break;
            pWVar5->m_Items[(int)uVar3].fields.EvolutionAbilityId = MStack_68.Vertice1;
            pWVar5->m_Items[(int)uVar3].fields.Rarity = MStack_68.Vertice2;
            pWVar5->m_Items[(int)uVar3].fields.NumLevels = MStack_68.TriangleIndex;
            pNVar12 = (Newtonsoft_Json_Linq_JObject_o *)(ulonglong)(index + 1);
          }
          FUN_18044fdb0();
        }
        FUN_18044fdc0();
      }
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
  pcVar6 = (code *)swi(3);
  pSVar11 = (System_Collections_Generic_List_EvolutionUpgradeData__o *)(*pcVar6)();
  return pSVar11;
}


// RVA 0x8010c0


Newtonsoft_Json_Linq_JToken_o *
BugReporting_GameplaySnapshot__GetMushroomEffects
          (BugReporting_GameplaySnapshot_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  World_Mushrooms_EMushroomVariant_array *pWVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  Newtonsoft_Json_Linq_JArray_o *__this_00;
  longlong lVar7;
  undefined8 *puVar8;
  Newtonsoft_Json_Linq_JObject_o *__this_01;
  System_String_o *pSVar9;
  Newtonsoft_Json_Linq_JToken_o *pNVar10;
  Newtonsoft_Json_Linq_JArray_o *__this_02;
  ushort uVar11;
  int index;
  uint uVar12;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSStackX_18;
  System_Enum_o SStack_58;
  int32_t iStack_48;
  System_Enum_o SStack_40;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SStack_30;
  
  if (cRam0000000184bdf2ca == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MushroomManager>_get_IsSpawned__);
    il2cpp_init_metadata(&World_Mushrooms_Effects_EMushroomEffect_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_EMushroomVariantExt_TypeInfo);
    il2cpp_init_metadata(&World_Mushrooms_EMushroomVariant_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyDictionary<EMushroomVariant__List<EMushroomEffect>>_TypeInfo
                 );
    il2cpp_init_metadata(&Newtonsoft_Json_Linq_JArray_TypeInfo);
    il2cpp_init_metadata(&Newtonsoft_Json_Linq_JObject_TypeInfo);
    il2cpp_init_metadata(&Newtonsoft_Json_Linq_JToken_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EMushroomEffect>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EMushroomEffect>_get_Item__);
    il2cpp_init_metadata(&Str_Effects);
    il2cpp_init_metadata(&Str_Name);
    cRam0000000184bdf2ca = '\x01';
  }
  pSStackX_18 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0;
  __this_00 = (Newtonsoft_Json_Linq_JArray_o *)
              func_0x00018044fd60(Newtonsoft_Json_Linq_JArray_TypeInfo);
  Newtonsoft_Json_Linq_JArray___ctor(__this_00);
  bVar5 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MushroomManager>_get_IsSpawned__);
  if (!bVar5) {
    return (Newtonsoft_Json_Linq_JToken_o *)__this_00;
  }
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if (**(longlong **)(lVar7 + 0xb8) != 0) {
    plVar2 = *(longlong **)(**(longlong **)(lVar7 + 0xb8) + 0x48);
    pWVar3 = World_Mushrooms_EMushroomVariantExt_TypeInfo->static_fields->AllMushroomVariants;
    if (pWVar3 != (World_Mushrooms_EMushroomVariant_array *)0x0) {
      uVar12 = 0;
      while( true ) {
        if ((int)pWVar3->max_length <= (int)uVar12) {
          return (Newtonsoft_Json_Linq_JToken_o *)__this_00;
        }
        if ((uint)pWVar3->max_length <= uVar12) {
          FUN_18044fdb0();
          pcVar4 = (code *)swi(3);
          pNVar10 = (Newtonsoft_Json_Linq_JToken_o *)(*pcVar4)();
          return pNVar10;
        }
        if (plVar2 == (longlong *)0x0) break;
        lVar7 = *plVar2;
        iVar1 = pWVar3->m_Items[(int)uVar12];
        if (*(ushort *)(lVar7 + 0x12e) != 0) {
          uVar11 = 0;
          do {
            if (*(System_Collections_Generic_IReadOnlyDictionary_EMushroomVariant__List_EMushroomEffect___c
                  **)(*(longlong *)(lVar7 + 0xb0) + (ulonglong)uVar11 * 0x10) ==
                System_Collections_Generic_IReadOnlyDictionary<EMushroomVariant__List<EMushroomEffect>>_TypeInfo
               ) {
              puVar8 = (undefined8 *)
                       ((longlong)
                        (*(int *)(*(longlong *)(lVar7 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10) + 1) *
                        0x10 + 0x138 + lVar7);
              goto code_r0x0001808012d9;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(ushort *)(lVar7 + 0x12e));
        }
        puVar8 = (undefined8 *)
                 FUN_18044cf50(plVar2,
                               System_Collections_Generic_IReadOnlyDictionary<EMushroomVariant__List<EMushroomEffect>>_TypeInfo
                               ,1);
code_r0x0001808012d9:
        cVar6 = (*(code *)*puVar8)(plVar2,iVar1,&pSStackX_18);
        if (cVar6 != '\0') {
          __this_01 = (Newtonsoft_Json_Linq_JObject_o *)
                      func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
          Newtonsoft_Json_Linq_JObject___ctor(__this_01);
          SStack_58.klass = (System_Enum_c *)World_Mushrooms_EMushroomVariant_TypeInfo;
          SStack_58.monitor = (void *)0xffffffffffffffff;
          iStack_48 = iVar1;
          pSVar9 = System_Enum__ToString(&SStack_58);
          pNVar10 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar9);
          if (__this_01 == (Newtonsoft_Json_Linq_JObject_o *)0x0) {
            FUN_18044fdc0();
            pcVar4 = (code *)swi(3);
            pNVar10 = (Newtonsoft_Json_Linq_JToken_o *)(*pcVar4)();
            return pNVar10;
          }
          Newtonsoft_Json_Linq_JObject__Add(__this_01,_Str_Name,pNVar10);
          __this_02 = (Newtonsoft_Json_Linq_JArray_o *)
                      func_0x00018044fd60(Newtonsoft_Json_Linq_JArray_TypeInfo);
          Newtonsoft_Json_Linq_JArray___ctor(__this_02);
          Newtonsoft_Json_Linq_JObject__Add
                    (__this_01,_Str_Effects,(Newtonsoft_Json_Linq_JToken_o *)__this_02);
          index = 0;
          while( true ) {
            if (pSStackX_18 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
            goto code_r0x0001808014bf;
            if ((pSStackX_18->fields)._size <= index) break;
            if (pSStackX_18 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
            {
code_r0x0001808014ad:
              FUN_18044fdc0();
              pcVar4 = (code *)swi(3);
              pNVar10 = (Newtonsoft_Json_Linq_JToken_o *)(*pcVar4)();
              return pNVar10;
            }
            SStack_30 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                        System_Collections_Generic_List<Color32>__get_Item
                                  (pSStackX_18,index,
                                   _Method_System_Collections_Generic_List<EMushroomEffect>_get_Item__
                                  );
            SStack_40.klass = (System_Enum_c *)World_Mushrooms_Effects_EMushroomEffect_TypeInfo;
            SStack_40.monitor = (void *)0xffffffffffffffff;
            pSVar9 = System_Enum__ToString(&SStack_40);
            pNVar10 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar9);
            if (__this_02 == (Newtonsoft_Json_Linq_JArray_o *)0x0) goto code_r0x0001808014ad;
            Newtonsoft_Json_Linq_JArray__Add
                      ((Newtonsoft_Json_Linq_JContainer_o *)__this_02,pNVar10);
            index = index + 1;
          }
          if (__this_00 == (Newtonsoft_Json_Linq_JArray_o *)0x0) break;
          Newtonsoft_Json_Linq_JArray__Add
                    ((Newtonsoft_Json_Linq_JContainer_o *)__this_00,
                     (Newtonsoft_Json_Linq_JToken_o *)__this_01);
        }
        uVar12 = uVar12 + 1;
      }
    }
  }
code_r0x0001808014bf:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pNVar10 = (Newtonsoft_Json_Linq_JToken_o *)(*pcVar4)();
  return pNVar10;
}


// RVA 0x8020f0


void BugReporting_GameplaySnapshot___ctor
               (BugReporting_GameplaySnapshot_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


