// RVA 0x870c80


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__OnDestroy
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_00;
  code *pcVar1;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (this->_uiDefaultInputActions !=
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
    UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__Disable
              ((UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o)
               &UStackX_8);
    __this_00 = this->_uiDefaultInputActions;
    if (__this_00 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)__this_00);
    UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__SetCallbacks
              ((UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o)
               &UStackX_8,
               (UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_o *)0x0);
    this->_uiDefaultInputActions = (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0
    ;
    func_0x00018044ee10(&this->_uiDefaultInputActions,0);
  }
  return;
}


// RVA 0x870d50


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__OnEnable
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (this->_uiDefaultInputActions ==
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if (**(longlong **)(lVar3 + 0xb8) == 0) goto code_r0x000180870e3c;
    this->_uiDefaultInputActions =
         *(UnityEngine_InputSystem_UIDefaultInputActions_o **)(**(longlong **)(lVar3 + 0xb8) + 0x28)
    ;
    func_0x00018044ee10(&this->_uiDefaultInputActions);
    pUVar1 = this->_uiDefaultInputActions;
    if (pUVar1 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) goto code_r0x000180870e3c;
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)pUVar1);
    UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__SetCallbacks
              ((UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o)
               &UStackX_8,
               (UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_o *)
               __this);
  }
  pUVar1 = this->_uiDefaultInputActions;
  if (pUVar1 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)pUVar1);
    UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__Enable
              ((UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o)
               &UStackX_8);
    return;
  }
code_r0x000180870e3c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x870d10


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__OnDisable
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  if (this->_uiDefaultInputActions !=
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
    UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__Disable
              ((UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o)
               &UStackX_8);
  }
  return;
}


// RVA 0x8702e0


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__ContinueSetupSubsection
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  SaveSystem_CoreSaveDataSnapshot_o *__this_00;
  SaveSystem_CodexSaveDataSnapshot_o *__this_01;
  TMPro_TextMeshProUGUI_o *pTVar4;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_02;
  System_Collections_Generic_List_ChallengeSavableData__o *__this_03;
  System_Collections_Generic_List_EChallenge__o *pSVar5;
  SaveSystem_PersonalRunRecords_o *pSVar6;
  UnityEngine_Localization_LocalizedString_o *pUVar7;
  code *pcVar8;
  bool bVar9;
  int32_t iVar10;
  int32_t iVar11;
  undefined4 uVar12;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar13;
  System_Collections_Generic_List_object__o *__this_04;
  UnityEngine_Component_o *__this_05;
  UnityEngine_RectTransform_o *pUVar14;
  UnityEngine_Object_o *x;
  SaveSystem_SaveManager_o *pSVar15;
  longlong lVar16;
  System_String_o *pSVar17;
  System_String_o *pSVar18;
  Il2CppObject *pIVar19;
  UnityEngine_Localization_LocalizedString_o *pUVar20;
  System_Collections_Generic_IReadOnlyList_Enemy_CodexSaveDataEntry__o *pSVar21;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *pWVar22;
  UnityEngine_GameObject_o *__this_06;
  longlong lVar23;
  System_Array_o *destinationArray;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar24;
  System_Array_o *sourceArray;
  int iVar25;
  uint32_t uVar26;
  int iVar27;
  int32_t destinationIndex;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStackX_18;
  
  pSVar15 = SaveSystem_SaveManager__get_Instance();
  if (pSVar15 == (SaveSystem_SaveManager_o *)0x0) {
code_r0x000180870c68:
    /*NullRef*/ THROW();
    return;
  }
  __this_00 = (pSVar15->fields)._CurrentCoreSaveData_k__BackingField;
  pSVar15 = SaveSystem_SaveManager__get_Instance();
  if (pSVar15 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x000180870c68;
  __this_01 = (pSVar15->fields)._CurrentCodexSaveData_k__BackingField;
  lVar16 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
    lVar16 = FUN_18044d630(lVar16);
  }
  lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0xc0) + 0x10);
  if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
    lVar16 = FUN_18044d630(lVar16);
  }
  if ((((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar16 + 0xb8) ==
        (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) ||
      (Unlockables_Challenges_ChallengeRuntimeManager__GetAvailableChallenges
                 ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                  **(undefined8 **)(lVar16 + 0xb8),this->_availableChallenges), __this_00 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) ||
     (pUVar24 = this->_playTimeLocHandler,
     pUVar24 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0))
  goto code_r0x000180870c68;
  uVar2 = (__this_00->fields).TotalPlayTimeMins;
  LocalizedStringExt__SetVariable
            ((pUVar24->fields).m_StringReference,_Str_NumHours,uVar2 / 0x3c);
  pUVar24 = this->_playTimeLocHandler;
  if ((pUVar24 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) ||
     (LocalizedStringExt__SetVariable
                ((pUVar24->fields).m_StringReference,_Str_NumMins,uVar2 % 0x3c),
     __this_01 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) goto code_r0x000180870c68;
  iVar27 = (__this_01->fields)._numTimesKilledABoss;
  iVar3 = (__this_01->fields)._numTimesSurvivedABoss;
  iVar25 = iVar3 + iVar27;
  pSVar17 = _Str__;
  pSVar18 = _Str__;
  if (0 < iVar25) {
    iVar10 = FUN_1805db360(((float)iVar27 / (float)iVar25) * 100.0);
    pSVar17 = StringExtensions__ToStringFast(iVar10);
    pSVar17 = System_String__Concat(pSVar17,_Str__);
    iVar10 = FUN_1805db360(((float)iVar3 / (float)iVar25) * 100.0);
    pSVar18 = StringExtensions__ToStringFast(iVar10);
    pSVar18 = System_String__Concat(pSVar18,_Str__);
  }
  pTVar4 = this->_killedBoss;
  if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x000180870c68;
  (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
            (pTVar4,pSVar17,(pTVar4->klass->vtable)._66_set_text.method);
  pTVar4 = this->_escapedBoss;
  if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x000180870c68;
  (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
            (pTVar4,pSVar18,(pTVar4->klass->vtable)._66_set_text.method);
  iVar11 = SaveSystem_CoreSaveDataSnapshot__get_TotalNumWins(__this_00);
  iVar10 = (__this_00->fields).NumTotalRuns;
  pSVar17 = StringExtensions__ToStringFast(iVar10);
  pTVar4 = this->_totalRuns;
  if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x000180870c68;
  (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
            (pTVar4,pSVar17,(pTVar4->klass->vtable)._66_set_text.method);
  if (0 < iVar10) {
    uVar12 = FUN_1805db360(((float)iVar11 / (float)iVar10) * 100.0,0);
    pWStackX_18 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)
                  CONCAT44(pWStackX_18._4_4_,uVar12);
    pIVar19 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&pWStackX_18);
    System_String__Format(_Str__0__1_,pIVar19,(Il2CppObject *)_Str__);
  }
  pTVar4 = this->_winRate;
  if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x000180870c68;
  (*(pTVar4->klass->vtable)._66_set_text.methodPtr)();
  this->_selectedDifficulty = 1;
  World_UI_Codex_MyStats_MyStatsSubsectionUI_General__RefreshDifficultyArrows
            (__this);
  World_UI_Codex_MyStats_MyStatsSubsectionUI_General__SetCurrentDifficultyData
            (__this,this->_selectedDifficulty);
  __this_02 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
              this->_availableChallenges;
  if (__this_02 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
  goto code_r0x000180870c68;
  SVar13 = System_Collections_Generic_List<Color32>__get_Item
                     (__this_02,0,_Method_System_Collections_Generic_List<EChallenge>_get_Item__);
  this->_selectedChallenge = (int32_t)SVar13.fields;
  World_UI_Codex_MyStats_MyStatsSubsectionUI_General__RefreshChallengesArrows
            (__this);
  World_UI_Codex_MyStats_MyStatsSubsectionUI_General__SetCurrentChallengeData
            (__this,this->_selectedChallenge);
  __this_03 = (__this_00->fields).UnlockableChallengesProgress;
  iVar25 = 0;
  iVar27 = 0;
  if (__this_03 == (System_Collections_Generic_List_ChallengeSavableData__o *)0x0)
  goto code_r0x000180870c68;
  for (; iVar27 < (__this_03->fields)._size; iVar27 = iVar27 + 1) {
    pIVar19 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)__this_03,iVar27,
                         _Method_System_Collections_Generic_List<ChallengeSavableData>_get_Item__);
    if (pIVar19 == (Il2CppObject *)0x0) goto code_r0x000180870c68;
    iVar25 = (iVar25 + 1) - (uint)(*(char *)&pIVar19[1].monitor == '\0');
  }
  pSVar5 = this->_availableChallenges;
  if ((pSVar5 == (System_Collections_Generic_List_EChallenge__o *)0x0) ||
     (pUVar24 = this->_challengesBeatenLocHandler,
     pUVar24 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0))
  goto code_r0x000180870c68;
  iVar10 = (pSVar5->fields)._size;
  LocalizedStringExt__SetVariable
            ((pUVar24->fields).m_StringReference,_Str_X,iVar25);
  pUVar24 = this->_challengesBeatenLocHandler;
  if (pUVar24 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
  goto code_r0x000180870c68;
  LocalizedStringExt__SetVariable
            ((pUVar24->fields).m_StringReference,_Str_Y,iVar10);
  World_UI_Codex_MyStats_MyStatsSubsectionUI_General__SetChallengesFinalised
            (__this,__this_00);
  pSVar6 = (__this_00->fields).RegularRunPersonalRunRecords;
  if (pSVar6 == (SaveSystem_PersonalRunRecords_o *)0x0) goto code_r0x000180870c68;
  iVar25 = (pSVar6->fields).FastestTimeAchievedWin;
  if (iVar25 < 0x7fffffff) {
    LocalizedStringExt__SetVariable
              (this->_fastestWinFormatLocKey,_Str_NumMins,iVar25 / 0x3c,(MethodInfo *)0x0
              );
    LocalizedStringExt__SetVariable
              (this->_fastestWinFormatLocKey,_Str_NumSecs,iVar25 % 0x3c,(MethodInfo *)0x0
              );
    if (this->_fastestWinTimeLocHandler ==
        (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) goto code_r0x000180870c68;
    pUVar20 = this->_fastestWinFormatLocKey;
  }
  else {
    if (this->_fastestWinTimeLocHandler ==
        (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) goto code_r0x000180870c68;
    pUVar20 = this->_noDataFoundLocKey;
  }
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (this->_fastestWinTimeLocHandler,pUVar20);
  if (((__this_00->fields)._HasUnlockedEndless_k__BackingField == false) ||
     ((__this_00->fields)._BestExtinctionLevelReached_k__BackingField < 1)) {
    pUVar24 = this->_bestEndlessTime;
    if (pUVar24 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
    goto code_r0x000180870c68;
    pUVar20 = this->_noDataFoundLocKey;
  }
  else {
    iVar10 = (__this_00->fields)._BestExtinctionLevelReached_k__BackingField;
    iVar11 = (__this_00->fields)._BestTimeIntoExtinctionLevelReached_k__BackingField;
    pUVar24 = this->_bestEndlessTime;
    lVar16 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
      lVar16 = FUN_18044d630(lVar16);
    }
    lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0xc0) + 0x10);
    if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
      lVar16 = FUN_18044d630(lVar16);
    }
    if (((Unlockables_Difficulties_DifficultiesRuntimeManager_o *)**(undefined8 **)(lVar16 + 0xb8)
         == (Unlockables_Difficulties_DifficultiesRuntimeManager_o *)0x0) ||
       (pUVar20 = Unlockables_Difficulties_DifficultiesRuntimeManager__GenerateBestEndlessTimeLocKey
                            ((Unlockables_Difficulties_DifficultiesRuntimeManager_o *)
                             **(undefined8 **)(lVar16 + 0xb8),iVar10,iVar11),
       pUVar24 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0))
    goto code_r0x000180870c68;
  }
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar24,pUVar20);
  pTVar4 = this->_highestRunDamage;
  iVar10 = (pSVar6->fields).HighestDamageDealtAcrossRun;
  pSVar17 = StringExtensions__ToStringFast(iVar10);
  if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x000180870c68;
  (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
            (pTVar4,pSVar17,(pTVar4->klass->vtable)._66_set_text.method);
  pTVar4 = this->_highestHitDamage;
  pSVar17 = StringExtensions__ToStringFast
                      ((pSVar6->fields).HighestDamageDealtInASingleAttack);
  if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto code_r0x000180870c68;
  (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
            (pTVar4,pSVar17,(pTVar4->klass->vtable)._66_set_text.method);
  if (cRam0000000184bdf6dc == '\0') {
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<Enemy_CodexSaveDataEntry>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<Enemy_CodexSaveDataEntry>_TypeInfo);
    il2cpp_init_metadata(&Str_Count);
    il2cpp_init_metadata(&Str_EnemyName);
    cRam0000000184bdf6dc = '\x01';
  }
  pWStackX_18 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  pSVar21 = SaveSystem_CodexSaveDataSnapshot__GetEnemiesByMostKilled(__this_01);
  if (pSVar21 == (System_Collections_Generic_IReadOnlyList_Enemy_CodexSaveDataEntry__o *)0x0)
  goto code_r0x000180870c62;
  iVar25 = FUN_180003600(0,
                         System_Collections_Generic_IReadOnlyCollection<Enemy_CodexSaveDataEntry>_TypeInfo
                        );
  if (iVar25 < 1) {
code_r0x000180870ac1:
    pUVar24 = this->_killedMostEnemyLocHandler;
    if (pUVar24 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
code_r0x000180870c62:
      /*NullRef*/ THROW();
      return;
    }
    pUVar20 = this->_noDataFoundLocKey;
  }
  else {
    lVar16 = FUN_180004190(0,
                           System_Collections_Generic_IReadOnlyList<Enemy_CodexSaveDataEntry>_TypeInfo
                          );
    if (lVar16 == 0) goto code_r0x000180870c62;
    uVar26 = *(int *)(lVar16 + 0x1c) + *(int *)(lVar16 + 0x18);
    if (uVar26 == 0) goto code_r0x000180870ac1;
    iVar10 = *(int32_t *)(lVar16 + 0x10);
    pUVar20 = this->_noDataFoundLocKey;
    pWVar22 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance();
    if (pWVar22 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
    goto code_r0x000180870c62;
    bVar9 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                      (pWVar22,iVar10,&pWStackX_18);
    if (bVar9) {
      if (pWStackX_18 == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
      goto code_r0x000180870c62;
      pUVar20 = (pWStackX_18->fields)._playerFacingNameLocKey;
    }
    if (pUVar20 == (UnityEngine_Localization_LocalizedString_o *)0x0) goto code_r0x000180870c62;
    pUVar7 = this->_killedMostEnemyLocKey;
    pSVar17 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                        (pUVar20);
    LocalizedStringExt__SetVariable(pUVar7,_Str_EnemyName,pSVar17);
    LocalizedStringExt__SetVariable
              (this->_killedMostEnemyLocKey,_Str_Count,uVar26);
    pUVar24 = this->_killedMostEnemyLocHandler;
    if (pUVar24 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
    goto code_r0x000180870c62;
    pUVar20 = this->_killedMostEnemyLocKey;
  }
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar24,pUVar20);
  if (cRam0000000184bdf6dd == '\0') {
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<Enemy_CodexSaveDataEntry>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<Enemy_CodexSaveDataEntry>_TypeInfo);
    il2cpp_init_metadata(&Str_Count);
    il2cpp_init_metadata(&Str_EnemyName);
    cRam0000000184bdf6dd = '\x01';
  }
  pWStackX_18 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  pSVar21 = SaveSystem_CodexSaveDataSnapshot__GetEnemiesByMostKilledBy(__this_01);
  if (pSVar21 == (System_Collections_Generic_IReadOnlyList_Enemy_CodexSaveDataEntry__o *)0x0)
  goto code_r0x000180870c6e;
  iVar25 = FUN_180003600(0,
                         System_Collections_Generic_IReadOnlyCollection<Enemy_CodexSaveDataEntry>_TypeInfo
                        );
  if (iVar25 < 1) {
code_r0x000180870c18:
    pUVar24 = this->_killedMostByEnemyLocHandler;
    if (pUVar24 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
code_r0x000180870c6e:
      /*NullRef*/ THROW();
      return;
    }
    pUVar20 = this->_noDataFoundLocKey;
  }
  else {
    lVar16 = FUN_180004190(0,
                           System_Collections_Generic_IReadOnlyList<Enemy_CodexSaveDataEntry>_TypeInfo
                          );
    if (lVar16 == 0) goto code_r0x000180870c6e;
    uVar26 = *(int *)(lVar16 + 0x24) + *(int *)(lVar16 + 0x20);
    if (uVar26 == 0) goto code_r0x000180870c18;
    iVar10 = *(int32_t *)(lVar16 + 0x10);
    pUVar20 = this->_noDataFoundLocKey;
    pWVar22 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance();
    if (pWVar22 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
    goto code_r0x000180870c6e;
    bVar9 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                      (pWVar22,iVar10,&pWStackX_18);
    if (bVar9) {
      if (pWStackX_18 == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
      goto code_r0x000180870c6e;
      pUVar20 = (pWStackX_18->fields)._playerFacingNameLocKey;
    }
    if (pUVar20 == (UnityEngine_Localization_LocalizedString_o *)0x0) goto code_r0x000180870c6e;
    pUVar7 = this->_killedMostByEnemyLocKey;
    pSVar17 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                        (pUVar20);
    LocalizedStringExt__SetVariable(pUVar7,_Str_EnemyName,pSVar17);
    LocalizedStringExt__SetVariable
              (this->_killedMostByEnemyLocKey,_Str_Count,uVar26);
    pUVar24 = this->_killedMostByEnemyLocHandler;
    if (pUVar24 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
    goto code_r0x000180870c6e;
    pUVar20 = this->_killedMostByEnemyLocKey;
  }
  UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
            (pUVar24,pUVar20);
  __this_06 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  __this_04 = (System_Collections_Generic_List_object__o *)
              HashSetBasedSpawningPool__Get<GridCellId>
                        (_Method_ListBasedSpawningPool_Get<LayoutGroup>__);
  if (__this_06 == (UnityEngine_GameObject_o *)0x0) {
LAB_1805c4fc5:
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_GameObject__GetComponentsInChildren<object>
            (__this_06,true,(System_Collections_Generic_List_T__o *)__this_04,
             _Method_UnityEngine_GameObject_GetComponentsInChildren<LayoutGroup>__);
  iVar25 = 0;
  if (__this_04 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805c4fc5;
  for (; iVar25 < (__this_04->fields)._size; iVar25 = iVar25 + 1) {
    __this_05 = (UnityEngine_Component_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (__this_04,iVar25,
                           _Method_System_Collections_Generic_List<LayoutGroup>_get_Item__);
    if (__this_05 == (UnityEngine_Component_o *)0x0) goto LAB_1805c4fc5;
    pUVar14 = (UnityEngine_RectTransform_o *)
              UnityEngine_Component__GetComponent<object>
                        (__this_05,_Method_UnityEngine_Component_GetComponent<RectTransform>__);
    bVar9 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar14,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar9) {
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar14);
    }
  }
  x = (UnityEngine_Object_o *)
      UnityEngine_GameObject__GetComponentInParent<object>
                (__this_06,true,_Method_UnityEngine_GameObject_GetComponentInParent<LayoutGroup>__);
  bVar9 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar9) {
    if (x == (UnityEngine_Object_o *)0x0) goto LAB_1805c4fc5;
    pUVar14 = (UnityEngine_RectTransform_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)x,
                         _Method_UnityEngine_Component_GetComponent<RectTransform>__);
    bVar9 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar14,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar9) {
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar14);
    }
  }
  lVar16 = _Method_ListBasedSpawningPool_Return<LayoutGroup>__;
  if (*(longlong *)(_Method_ListBasedSpawningPool_Return<LayoutGroup>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_ListBasedSpawningPool_Return<LayoutGroup>__);
  }
  lVar23 = *(longlong *)(*(longlong *)(lVar16 + 0x38) + 0x10);
  if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = FUN_18044d630(lVar23);
  }
  if (*(int *)(lVar23 + 0xe4) == 0) {
    func_0x00018044fe60(lVar23);
  }
  lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0x38) + 8);
  if (__this_04 == (System_Collections_Generic_List_object__o *)0x0) {
LAB_1812fe74d:
    /*NullRef*/ THROW();
    return;
  }
  if ((*(byte *)(*(longlong *)(lVar16 + 0x20) + 0x135) & 1) == 0) {
    FUN_18044d630();
  }
  iVar10 = (__this_04->fields)._size;
  piVar1 = &(__this_04->fields)._version;
  *piVar1 = *piVar1 + 1;
  (__this_04->fields)._size = 0;
  if (0 < iVar10) {
    System_Array__Clear((System_Array_o *)(__this_04->fields)._items,0,iVar10);
  }
  lVar23 = *(longlong *)(lVar16 + 0x20);
  if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = FUN_18044d630(lVar23);
  }
  lVar23 = *(longlong *)(*(longlong *)(lVar23 + 0xc0) + 0x10);
  if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = FUN_18044d630(lVar23);
  }
  if (*(int *)(lVar23 + 0xe4) == 0) {
    func_0x00018044fe60(lVar23);
  }
  lVar23 = *(longlong *)(lVar16 + 0x20);
  if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = FUN_18044d630(lVar23);
  }
  lVar23 = *(longlong *)(*(longlong *)(lVar23 + 0xc0) + 0x10);
  if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = FUN_18044d630(lVar23);
  }
  lVar23 = **(longlong **)(lVar23 + 0xb8);
  if (lVar23 == 0) goto LAB_1812fe74d;
  lVar16 = *(longlong *)(lVar16 + 0x20);
  if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
    lVar16 = FUN_18044d630(lVar16);
  }
  if (*(longlong *)(lVar23 + 0x10) == 0) goto LAB_18113e5a0;
  uVar12 = 0;
  if (*(int *)(lVar23 + 0x20) == *(int *)(*(longlong *)(lVar23 + 0x10) + 0x18)) {
    iVar25 = *(int *)(*(longlong *)(lVar23 + 0x10) + 0x18);
    iVar27 = iVar25 * 2;
    if (iVar27 < iVar25 + 4) {
      iVar27 = iVar25 + 4;
    }
    lVar16 = *(longlong *)
              (*(longlong *)
                (*(longlong *)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0xc0) + 0x48) + 0x20) +
                      0xc0) + 0x28) + 0x20) + 0xc0) + 0x18);
    if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
      lVar16 = FUN_18044d630(lVar16);
    }
    destinationArray = (System_Array_o *)func_0x00018044ee90(lVar16,iVar27);
    if (0 < *(int *)(lVar23 + 0x20)) {
      sourceArray = *(System_Array_o **)(lVar23 + 0x10);
      if (*(int *)(lVar23 + 0x18) < *(int *)(lVar23 + 0x1c)) {
        iVar10 = *(int32_t *)(lVar23 + 0x20);
        destinationIndex = 0;
        iVar11 = *(int32_t *)(lVar23 + 0x18);
      }
      else {
        if (sourceArray == (System_Array_o *)0x0) goto LAB_18113e5a0;
        System_Array__Copy(sourceArray,*(int32_t *)(lVar23 + 0x18),destinationArray,0,
                           *(int *)&sourceArray[1].monitor - *(int *)(lVar23 + 0x18));
        if (*(longlong *)(lVar23 + 0x10) == 0) goto LAB_18113e5a0;
        destinationIndex = *(int *)(*(longlong *)(lVar23 + 0x10) + 0x18) - *(int *)(lVar23 + 0x18);
        iVar10 = *(int32_t *)(lVar23 + 0x1c);
        iVar11 = 0;
        sourceArray = *(System_Array_o **)(lVar23 + 0x10);
      }
      System_Array__Copy(sourceArray,iVar11,destinationArray,destinationIndex,iVar10);
    }
    *(System_Array_o **)(lVar23 + 0x10) = destinationArray;
    func_0x00018044ee10(lVar23 + 0x10,destinationArray);
    *(undefined4 *)(lVar23 + 0x18) = 0;
    if (*(int *)(lVar23 + 0x20) != iVar27) {
      uVar12 = *(undefined4 *)(lVar23 + 0x20);
    }
    *(undefined4 *)(lVar23 + 0x1c) = uVar12;
    *(int *)(lVar23 + 0x24) = *(int *)(lVar23 + 0x24) + 1;
  }
  lVar16 = *(longlong *)(lVar23 + 0x10);
  if (lVar16 != 0) {
    uVar2 = *(uint *)(lVar23 + 0x1c);
    if (*(uint *)(lVar16 + 0x18) <= uVar2) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    *(System_Collections_Generic_List_object__o **)(lVar16 + 0x20 + (longlong)(int)uVar2 * 8) =
         __this_04;
    func_0x00018044ee10(lVar16 + (longlong)(int)uVar2 * 8 + 0x20,__this_04);
    if (*(longlong *)(lVar23 + 0x10) != 0) {
      iVar27 = *(int *)(lVar23 + 0x1c) + 1;
      iVar25 = 0;
      if (iVar27 != *(int *)(*(longlong *)(lVar23 + 0x10) + 0x18)) {
        iVar25 = iVar27;
      }
      *(int *)(lVar23 + 0x1c) = iVar25;
      *(ulonglong *)(lVar23 + 0x20) =
           CONCAT44((int)((ulonglong)*(undefined8 *)(lVar23 + 0x20) >> 0x20) + 1,
                    (int)*(undefined8 *)(lVar23 + 0x20) + 1);
      return;
    }
  }
LAB_18113e5a0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x871910


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__SetCurrentDifficultyData
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,int32_t difficulty,
               MethodInfo *method)

{
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_01;
  longlong *plVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  uint32_t number;
  int32_t number_00;
  SaveSystem_SaveManager_o *pSVar4;
  System_String_o *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  uint32_t auStackX_20 [2];
  uint32_t auStack_28 [4];
  
  auStackX_20[0] = 0;
  auStack_28[0] = 0;
  pSVar4 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar4 != (SaveSystem_SaveManager_o *)0x0) &&
     (__this_00 = (pSVar4->fields)._CurrentCodexSaveData_k__BackingField,
     __this_00 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) {
    number = SaveSystem_CodexSaveDataSnapshot__GetNumTimesChosen
                       (__this_00,difficulty);
    pSVar5 = _Str__;
    if (number != 0) {
      SaveSystem_CodexSaveDataSnapshot__GetNumTimesWonWithDifficulty
                (__this_00,difficulty,auStackX_20,auStack_28);
      number_00 = FUN_1805db360(((float)(auStack_28[0] + auStackX_20[0]) / (float)number) * 100.0);
      pSVar5 = StringExtensions__ToStringFast(number_00);
      pSVar5 = System_String__Concat(pSVar5,_Str__);
    }
    __this_01 = this->_difficultyNameLocHandler;
    lVar6 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    plVar1 = (longlong *)**(longlong **)(lVar6 + 0xb8);
    if (((plVar1 != (longlong *)0x0) &&
        (lVar6 = (**(code **)(*plVar1 + 0x1d8))(plVar1,difficulty), lVar6 != 0)) &&
       (__this_01 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                (__this_01,*(UnityEngine_Localization_LocalizedString_o **)(lVar6 + 0x38));
      pTVar2 = this->_difficultyRuns;
      pSVar7 = StringExtensions__ToStringFast(number);
      if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
                  (pTVar2,pSVar7,(pTVar2->klass->vtable)._66_set_text.method);
        pTVar2 = this->_difficultyWinRate;
        if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
          (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
                    (pTVar2,pSVar5,(pTVar2->klass->vtable)._66_set_text.method);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8716d0


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__SetCurrentChallengeData
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,int32_t challenge,
               MethodInfo *method)

{
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  Newtonsoft_Json_Converters_XmlDeclarationWrapper_o *__this_01;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_02;
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  uint32_t number;
  int32_t number_00;
  SaveSystem_SaveManager_o *pSVar3;
  System_String_o *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  uint32_t auStackX_20 [2];
  uint32_t auStack_18 [4];
  
  auStackX_20[0] = 0;
  auStack_18[0] = 0;
  pSVar3 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar3 != (SaveSystem_SaveManager_o *)0x0) &&
     (__this_00 = (pSVar3->fields)._CurrentCodexSaveData_k__BackingField,
     __this_00 != (SaveSystem_CodexSaveDataSnapshot_o *)0x0)) {
    number = SaveSystem_CodexSaveDataSnapshot__GetNumTimesChosen
                       (__this_00,challenge);
    pSVar4 = _Str__;
    if (number != 0) {
      SaveSystem_CodexSaveDataSnapshot__GetNumTimesWonWithChallenge
                (__this_00,challenge,auStackX_20,auStack_18);
      number_00 = FUN_1805db360(((float)(auStack_18[0] + auStackX_20[0]) / (float)number) * 100.0);
      pSVar4 = StringExtensions__ToStringFast(number_00);
      pSVar4 = System_String__Concat(pSVar4,_Str__);
    }
    lVar5 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    __this_01 = (Newtonsoft_Json_Converters_XmlDeclarationWrapper_o *)
                **(undefined8 **)(lVar5 + 0xb8);
    if (__this_01 != (Newtonsoft_Json_Converters_XmlDeclarationWrapper_o *)0x0) {
      if (challenge == 0) {
        pSVar6 = Unlockables_Challenges_ChallengeRuntimeManager__get_FutureContentChallenge
                           (__this_01);
      }
      else {
        pSVar6 = (System_String_o *)
                 (*(__this_01->klass->vtable)._10_set_Value.methodPtr)
                           (__this_01,(ulonglong)(uint)challenge);
      }
      if ((pSVar6 != (System_String_o *)0x0) &&
         (__this_02 = this->_challengeNameLocHandler,
         __this_02 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
        UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                  (__this_02,(UnityEngine_Localization_LocalizedString_o *)pSVar6->fields);
        pTVar1 = this->_challengeRuns;
        pSVar6 = StringExtensions__ToStringFast(number);
        if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
          (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
                    (pTVar1,pSVar6,(pTVar1->klass->vtable)._66_set_text.method);
          pTVar1 = this->_challengeWinRate;
          if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
            (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
                      (pTVar1,pSVar4,(pTVar1->klass->vtable)._66_set_text.method);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8713d0


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__SetChallengesBeaten
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,
               SaveSystem_CoreSaveDataSnapshot_o *coreSaveData,MethodInfo *method)

{
  byte bVar1;
  int32_t iVar2;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_c *pUVar3;
  System_Collections_Generic_List_ChallengeSavableData__o *__this_00;
  System_Collections_Generic_List_EChallenge__o *pSVar4;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar5;
  UnityEngine_Localization_LocalizedString_o *__this_01;
  void *pvVar6;
  code *pcVar7;
  System_String_o *name;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *pUVar11;
  System_Type_o *variableType;
  Il2CppObject *pIVar12;
  int value;
  int index;
  undefined8 unaff_RDI;
  
  if (coreSaveData != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
    __this_00 = (coreSaveData->fields).UnlockableChallengesProgress;
    value = 0;
    index = 0;
    if (__this_00 != (System_Collections_Generic_List_ChallengeSavableData__o *)0x0) {
      for (; index < (__this_00->fields)._size; index = index + 1) {
        pIVar12 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)__this_00,index,
                             _Method_System_Collections_Generic_List<ChallengeSavableData>_get_Item__
                            );
        if (pIVar12 == (Il2CppObject *)0x0) goto code_r0x0001808714e7;
        value = (value + 1) - (uint)(*(char *)&pIVar12[1].monitor == '\0');
      }
      pSVar4 = this->_availableChallenges;
      if ((pSVar4 != (System_Collections_Generic_List_EChallenge__o *)0x0) &&
         (pUVar5 = this->_challengesBeatenLocHandler,
         pUVar5 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)) {
        iVar2 = (pSVar4->fields)._size;
        LocalizedStringExt__SetVariable
                  ((pUVar5->fields).m_StringReference,_Str_X,value);
        name = _Str_Y;
        pUVar5 = this->_challengesBeatenLocHandler;
        if (pUVar5 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
          __this_01 = (pUVar5->fields).m_StringReference;
          if (DAT_184bddb5d == '\0') {
            il2cpp_init_metadata(&
                          UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo
                         );
            il2cpp_init_metadata(&
                          Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                         );
            DAT_184bddb5d = '\x01';
          }
          if (__this_01 != (UnityEngine_Localization_LocalizedString_o *)0x0) {
            pUVar11 = UnityEngine_Localization_LocalizedString__get_Item
                                (__this_01,name);
            lVar9 = _DAT_184bf8b38;
            lVar8 = 
            _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
            ;
            if (pUVar11 !=
                (UnityEngine_Localization_SmartFormat_PersistentVariables_IVariable_o *)0x0) {
              pUVar3 = pUVar11->klass;
              bVar1 = (UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo
                      ->_2).naturalAligment;
              if ((bVar1 <= (pUVar3->_2).naturalAligment) &&
                 ((pUVar3->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                  (Il2CppClass *)
                  UnityEngine_Localization_SmartFormat_PersistentVariables_IntVariable_TypeInfo)) {
                pIVar12 = (Il2CppObject *)
                          func_0x00018044ede0(*(undefined8 *)
                                               (*(longlong *)
                                                 (*(longlong *)
                                                   (
                                                  _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                                  + 0x20) + 0xc0) + 8),&stack0x00000010,
                                              _Method_UnityEngine_Localization_SmartFormat_PersistentVariables_Variable<int>_set_Value__
                                              ,pUVar3,unaff_RDI);
                bVar10 = System_Int32__Equals
                                   ((int)pUVar11 + 0x10,pIVar12,
                                    *(MethodInfo **)
                                     (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x20));
                if (!bVar10) {
                  pvVar6 = pUVar11[1].monitor;
                  *(int32_t *)&pUVar11[1].klass = iVar2;
                  if (pvVar6 != (void *)0x0) {
                    (**(code **)((longlong)pvVar6 + 0x18))
                              (*(undefined8 *)((longlong)pvVar6 + 0x40),pUVar11,
                               *(undefined8 *)((longlong)pvVar6 + 0x28));
                  }
                }
                return;
              }
            }
            func_0x0001800021b0(_DAT_184bf8bd0);
            variableType = System_Type__GetTypeFromHandle
                                     ((System_RuntimeTypeHandle_o)(lVar9 + 0x20));
            LocalizedStringExt__ThrowInvalidVariableError
                      (__this_01,name,variableType);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
code_r0x0001808714e7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8714f0


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__SetChallengesFinalised
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,
               SaveSystem_CoreSaveDataSnapshot_o *coreSaveData,MethodInfo *method)

{
  int iVar1;
  int32_t value;
  System_Collections_Generic_List_EChallenge__o *pSVar2;
  System_Collections_Generic_List_ChallengeSavableData__o *__this_00;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_01;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *pUVar3;
  UnityEngine_UI_Image_o *obj;
  UnityEngine_Component_Fields UVar4;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  Il2CppObject *pIVar8;
  int value_00;
  int index;
  
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if (((coreSaveData != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) &&
      (pSVar2 = this->_availableChallenges,
      pSVar2 != (System_Collections_Generic_List_EChallenge__o *)0x0)) &&
     (__this_00 = (coreSaveData->fields).UnlockableChallengesProgress,
     __this_00 != (System_Collections_Generic_List_ChallengeSavableData__o *)0x0)) {
    iVar1 = (__this_00->fields)._size;
    index = 0;
    value = (pSVar2->fields)._size;
    __this_01 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar7 + 0xb8);
    value_00 = iVar1;
    if (0 < iVar1) {
      do {
        pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)__this_00,index,
                            _Method_System_Collections_Generic_List<ChallengeSavableData>_get_Item__
                           );
        if ((pIVar8 == (Il2CppObject *)0x0) ||
           (__this_01 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0))
        goto code_r0x0001808716bb;
        bVar6 = Unlockables_Challenges_ChallengeRuntimeManager__IsFinalised
                          (__this_01,*(int32_t *)&pIVar8[1].klass);
        value_00 = value_00 - (uint)!bVar6;
        index = index + 1;
      } while (index < iVar1);
    }
    pUVar3 = this->_challengesFinalisedLocHandler;
    if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      LocalizedStringExt__SetVariable
                ((pUVar3->fields).m_StringReference,_Str_X,value_00);
      pUVar3 = this->_challengesFinalisedLocHandler;
      if (pUVar3 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
        LocalizedStringExt__SetVariable
                  ((pUVar3->fields).m_StringReference,_Str_Y,value);
        obj = this->_gildedDoodle;
        if (obj != (UnityEngine_UI_Image_o *)0x0) {
          if (DAT_184bf303b == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                          ,value <= value_00,0);
            DAT_184bf303b = '\x01';
          }
          if (obj == (UnityEngine_UI_Image_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          UVar4.super.m_CachedPtr = (obj->fields).super.super.super.super.super.super.super;
          if (UVar4.super.m_CachedPtr == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf3048 == (code *)0x0) {
            _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
          }
                                                  (*_DAT_184bf3048)(UVar4.super.m_CachedPtr,value <= value_00);
          return;
        }
      }
    }
  }
code_r0x0001808716bb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x871cd0


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__SetMostKilled
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,
               SaveSystem_CodexSaveDataSnapshot_o *codexSaveData,MethodInfo *method)

{
  int32_t archetype;
  UnityEngine_Localization_LocalizedString_o *locKey;
  code *pcVar1;
  bool bVar2;
  int iVar3;
  System_Collections_Generic_IReadOnlyList_Enemy_CodexSaveDataEntry__o *pSVar4;
  longlong lVar5;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_00;
  System_String_o *value;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_01;
  UnityEngine_Localization_LocalizedString_o *pUVar6;
  uint32_t value_00;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStackX_10;
  
  if (cRam0000000184bdf6dc == '\0') {
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<Enemy_CodexSaveDataEntry>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<Enemy_CodexSaveDataEntry>_TypeInfo);
    il2cpp_init_metadata(&Str_Count);
    il2cpp_init_metadata(&Str_EnemyName);
    cRam0000000184bdf6dc = '\x01';
  }
  pWStackX_10 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  if (codexSaveData != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) {
    pSVar4 = SaveSystem_CodexSaveDataSnapshot__GetEnemiesByMostKilled
                       (codexSaveData);
    if (pSVar4 == (System_Collections_Generic_IReadOnlyList_Enemy_CodexSaveDataEntry__o *)0x0)
    goto code_r0x000180871e60;
    iVar3 = FUN_180003600(0,
                          System_Collections_Generic_IReadOnlyCollection<Enemy_CodexSaveDataEntry>_TypeInfo
                         );
    if (0 < iVar3) {
      lVar5 = FUN_180004190(0,
                            System_Collections_Generic_IReadOnlyList<Enemy_CodexSaveDataEntry>_TypeInfo
                           );
      if (lVar5 == 0) goto code_r0x000180871e60;
      value_00 = *(int *)(lVar5 + 0x1c) + *(int *)(lVar5 + 0x18);
      if (value_00 != 0) {
        archetype = *(int32_t *)(lVar5 + 0x10);
        pUVar6 = this->_noDataFoundLocKey;
        __this_00 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance()
        ;
        if (__this_00 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
        goto code_r0x000180871e60;
        bVar2 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                          (__this_00,archetype,&pWStackX_10);
        if (bVar2) {
          if (pWStackX_10 == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
          goto code_r0x000180871e60;
          pUVar6 = (pWStackX_10->fields)._playerFacingNameLocKey;
        }
        if (pUVar6 == (UnityEngine_Localization_LocalizedString_o *)0x0) goto code_r0x000180871e60;
        locKey = this->_killedMostEnemyLocKey;
        value = UnityEngine_Localization_LocalizedString__GetLocalizedString
                          (pUVar6);
        LocalizedStringExt__SetVariable(locKey,_Str_EnemyName,value);
        LocalizedStringExt__SetVariable
                  (this->_killedMostEnemyLocKey,_Str_Count,value_00);
        __this_01 = this->_killedMostEnemyLocHandler;
        if (__this_01 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
        goto code_r0x000180871e60;
        pUVar6 = this->_killedMostEnemyLocKey;
        goto code_r0x000180871e31;
      }
    }
    __this_01 = this->_killedMostEnemyLocHandler;
    if (__this_01 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      pUVar6 = this->_noDataFoundLocKey;
code_r0x000180871e31:
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                (__this_01,pUVar6);
      return;
    }
  }
code_r0x000180871e60:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x871b30


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__SetMostKilledBy
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,
               SaveSystem_CodexSaveDataSnapshot_o *codexSaveData,MethodInfo *method)

{
  int32_t archetype;
  UnityEngine_Localization_LocalizedString_o *locKey;
  code *pcVar1;
  bool bVar2;
  int iVar3;
  System_Collections_Generic_IReadOnlyList_Enemy_CodexSaveDataEntry__o *pSVar4;
  longlong lVar5;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_00;
  System_String_o *value;
  UnityEngine_Localization_Components_LocalizeStringEvent_o *__this_01;
  UnityEngine_Localization_LocalizedString_o *pUVar6;
  uint32_t value_00;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStackX_10;
  
  if (cRam0000000184bdf6dd == '\0') {
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<Enemy_CodexSaveDataEntry>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<Enemy_CodexSaveDataEntry>_TypeInfo);
    il2cpp_init_metadata(&Str_Count);
    il2cpp_init_metadata(&Str_EnemyName);
    cRam0000000184bdf6dd = '\x01';
  }
  pWStackX_10 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  if (codexSaveData != (SaveSystem_CodexSaveDataSnapshot_o *)0x0) {
    pSVar4 = SaveSystem_CodexSaveDataSnapshot__GetEnemiesByMostKilledBy
                       (codexSaveData);
    if (pSVar4 == (System_Collections_Generic_IReadOnlyList_Enemy_CodexSaveDataEntry__o *)0x0)
    goto code_r0x000180871cc0;
    iVar3 = FUN_180003600(0,
                          System_Collections_Generic_IReadOnlyCollection<Enemy_CodexSaveDataEntry>_TypeInfo
                         );
    if (0 < iVar3) {
      lVar5 = FUN_180004190(0,
                            System_Collections_Generic_IReadOnlyList<Enemy_CodexSaveDataEntry>_TypeInfo
                           );
      if (lVar5 == 0) goto code_r0x000180871cc0;
      value_00 = *(int *)(lVar5 + 0x24) + *(int *)(lVar5 + 0x20);
      if (value_00 != 0) {
        archetype = *(int32_t *)(lVar5 + 0x10);
        pUVar6 = this->_noDataFoundLocKey;
        __this_00 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance()
        ;
        if (__this_00 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
        goto code_r0x000180871cc0;
        bVar2 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                          (__this_00,archetype,&pWStackX_10);
        if (bVar2) {
          if (pWStackX_10 == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
          goto code_r0x000180871cc0;
          pUVar6 = (pWStackX_10->fields)._playerFacingNameLocKey;
        }
        if (pUVar6 == (UnityEngine_Localization_LocalizedString_o *)0x0) goto code_r0x000180871cc0;
        locKey = this->_killedMostByEnemyLocKey;
        value = UnityEngine_Localization_LocalizedString__GetLocalizedString
                          (pUVar6);
        LocalizedStringExt__SetVariable(locKey,_Str_EnemyName,value);
        LocalizedStringExt__SetVariable
                  (this->_killedMostByEnemyLocKey,_Str_Count,value_00);
        __this_01 = this->_killedMostByEnemyLocHandler;
        if (__this_01 == (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0)
        goto code_r0x000180871cc0;
        pUVar6 = this->_killedMostByEnemyLocKey;
        goto code_r0x000180871c91;
      }
    }
    __this_01 = this->_killedMostByEnemyLocHandler;
    if (__this_01 != (UnityEngine_Localization_Components_LocalizeStringEvent_o *)0x0) {
      pUVar6 = this->_noDataFoundLocKey;
code_r0x000180871c91:
      UnityEngine_Localization_Components_LocalizeStringEvent__set_StringReference
                (__this_01,pUVar6);
      return;
    }
  }
code_r0x000180871cc0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x872110


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__TryIncreaseDifficulty
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  
  iVar2 = this->_selectedDifficulty;
  if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
  }
  if (iVar2 != Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->HighestDifficulty) {
    piVar1 = &this->_selectedDifficulty;
    *piVar1 = *piVar1 + 1;
    World_UI_Codex_MyStats_MyStatsSubsectionUI_General__RefreshDifficultyArrows
              (__this);
    World_UI_Codex_MyStats_MyStatsSubsectionUI_General__SetCurrentDifficultyData
              (__this,this->_selectedDifficulty);
  }
  return;
}


// RVA 0x871f70


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__TryDecreaseDifficulty
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  
  iVar2 = this->_selectedDifficulty;
  if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
  }
  if (iVar2 != Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->
               LowestPossibleDifficulty) {
    piVar1 = &this->_selectedDifficulty;
    *piVar1 = *piVar1 + -1;
    World_UI_Codex_MyStats_MyStatsSubsectionUI_General__RefreshDifficultyArrows
              (__this);
    World_UI_Codex_MyStats_MyStatsSubsectionUI_General__SetCurrentDifficultyData
              (__this,this->_selectedDifficulty);
  }
  return;
}


// RVA 0x8712f0


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__RefreshDifficultyArrows
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  UnityEngine_UI_Button_o *pUVar5;
  longlong lVar6;
  code *pcVar7;
  UnityEngine_GameObject_o *pUVar8;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  bool bVar9;
  
  iVar1 = this->_selectedDifficulty;
  pUVar5 = this->_difficultyLeftArrow;
  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
    iVar2 = this->_selectedDifficulty;
    iVar3 = Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->
            LowestPossibleDifficulty;
    iVar4 = Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->HighestDifficulty;
    pUVar8 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar5);
    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar8,iVar1 != iVar3);
      pUVar5 = this->_difficultyRightArrow;
      if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar5);
        if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
          bVar9 = iVar2 != iVar4;
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,bVar9,0,in_R9,unaff_RSI);
            DAT_184bf30c0 = '\x01';
          }
          if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
            lVar6 = (pUVar8->fields).super.m_CachedPtr;
            if (lVar6 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)pUVar8);
            }
            if (_DAT_184bf3140 == (code *)0x0) {
              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
            }
                                                    (*_DAT_184bf3140)(lVar6,bVar9);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x872000


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__TryIncreaseChallenge
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar1;
  code *pcVar2;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar3;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar5;
  int index;
  
  pSVar1 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
           this->_availableChallenges;
  if (pSVar1 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
    SVar4 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
            this->_selectedChallenge;
    SVar3 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
            System_Collections_Generic_List<Color32>__get_Item
                      (pSVar1,(pSVar1->fields)._size + -1,
                       _Method_System_Collections_Generic_List<EChallenge>_get_Item__);
    if (SVar4 == SVar3) {
      return;
    }
    pSVar1 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
             this->_availableChallenges;
    index = 0;
    while (pSVar1 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
      if ((pSVar1->fields)._size + -1 <= index) {
code_r0x0001808720d7:
        World_UI_Codex_MyStats_MyStatsSubsectionUI_General__RefreshChallengesArrows
                  (__this);
        World_UI_Codex_MyStats_MyStatsSubsectionUI_General__SetCurrentChallengeData
                  (__this,this->_selectedChallenge);
        return;
      }
      pSVar1 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
               this->_availableChallenges;
      if (pSVar1 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
      SVar4 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
              System_Collections_Generic_List<Color32>__get_Item
                        (pSVar1,index,_Method_System_Collections_Generic_List<EChallenge>_get_Item__
                        );
      pSVar1 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
               this->_availableChallenges;
      if (SVar4 == (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                   this->_selectedChallenge) {
        if (pSVar1 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
          SVar5 = System_Collections_Generic_List<Color32>__get_Item
                            (pSVar1,index + 1,
                             _Method_System_Collections_Generic_List<EChallenge>_get_Item__);
          this->_selectedChallenge = (int32_t)SVar5.fields;
          goto code_r0x0001808720d7;
        }
        break;
      }
      index = index + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x871e70


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__TryDecreaseChallenge
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar1;
  code *pcVar2;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar3;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar4;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar5;
  int index;
  
  pSVar1 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
           this->_availableChallenges;
  if (pSVar1 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
    SVar4 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
            this->_selectedChallenge;
    SVar3 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
            System_Collections_Generic_List<Color32>__get_Item
                      (pSVar1,0,_Method_System_Collections_Generic_List<EChallenge>_get_Item__);
    if (SVar4 == SVar3) {
      return;
    }
    pSVar1 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
             this->_availableChallenges;
    index = 1;
    while (pSVar1 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
code_r0x000180871f38:
        World_UI_Codex_MyStats_MyStatsSubsectionUI_General__RefreshChallengesArrows
                  (__this);
        World_UI_Codex_MyStats_MyStatsSubsectionUI_General__SetCurrentChallengeData
                  (__this,this->_selectedChallenge);
        return;
      }
      pSVar1 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
               this->_availableChallenges;
      if (pSVar1 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
      SVar4 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
              System_Collections_Generic_List<Color32>__get_Item
                        (pSVar1,index,_Method_System_Collections_Generic_List<EChallenge>_get_Item__
                        );
      pSVar1 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
               this->_availableChallenges;
      if (SVar4 == (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                   this->_selectedChallenge) {
        if (pSVar1 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
          SVar5 = System_Collections_Generic_List<Color32>__get_Item
                            (pSVar1,index + -1,
                             _Method_System_Collections_Generic_List<EChallenge>_get_Item__);
          this->_selectedChallenge = (int32_t)SVar5.fields;
          goto code_r0x000180871f38;
        }
        break;
      }
      index = index + 1;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8711e0


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__RefreshChallengesArrows
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,MethodInfo *method)

{
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar1;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar2;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar3;
  UnityEngine_UI_Button_o *pUVar4;
  longlong lVar5;
  code *pcVar6;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar7;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar8;
  UnityEngine_GameObject_o *pUVar9;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  bool bVar10;
  
  pSVar3 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
           this->_availableChallenges;
  if (pSVar3 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
    SVar1 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
            this->_selectedChallenge;
    SVar7 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
            System_Collections_Generic_List<Color32>__get_Item
                      (pSVar3,0,_Method_System_Collections_Generic_List<EChallenge>_get_Item__);
    pSVar3 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
             this->_availableChallenges;
    if (pSVar3 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
      SVar2 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
              this->_selectedChallenge;
      SVar8 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
              System_Collections_Generic_List<Color32>__get_Item
                        (pSVar3,(pSVar3->fields)._size + -1,
                         _Method_System_Collections_Generic_List<EChallenge>_get_Item__);
      pUVar4 = this->_challengesLeftArrow;
      if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar4);
        if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar9,SVar1 != SVar7);
          pUVar4 = this->_challengesRightArrow;
          if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar9 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar4);
            if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
              bVar10 = SVar2 != SVar8;
              if (DAT_184bf30c0 == '\0') {
                il2cpp_init_metadata(&
                              Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                              ,bVar10,0,in_R9,unaff_RSI);
                DAT_184bf30c0 = '\x01';
              }
              if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                lVar5 = (pUVar9->fields).super.m_CachedPtr;
                if (lVar5 == 0) {
                  UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                            ((Il2CppObject *)pUVar9);
                }
                if (_DAT_184bf3140 == (code *)0x0) {
                  _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                }
                                                        (*_DAT_184bf3140)(lVar5,bVar10);
                return;
              }
              /*NullRef*/ THROW();
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x870e50


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__OnLeftTrigger
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_UI_Button_o *pUVar2;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar6;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar7;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar8;
  int iVar9;
  
  bVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (!bVar5) {
    return;
  }
  bVar5 = World_UI_GenericPopupUI__get_IsShowing();
  if (bVar5) {
    return;
  }
  pUVar2 = this->_difficultyLeftArrow;
  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
    bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)pUVar2);
    if (bVar5) {
      iVar9 = this->_selectedDifficulty;
      if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
      }
      if (iVar9 != Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->
                   LowestPossibleDifficulty) {
        piVar1 = &this->_selectedDifficulty;
        *piVar1 = *piVar1 + -1;
        World_UI_Codex_MyStats_MyStatsSubsectionUI_General__RefreshDifficultyArrows
                  (__this);
        World_UI_Codex_MyStats_MyStatsSubsectionUI_General__SetCurrentDifficultyData
                  (__this,this->_selectedDifficulty);
      }
    }
    pUVar2 = this->_challengesLeftArrow;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
      bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)pUVar2);
      if (!bVar5) {
        return;
      }
      pSVar3 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
               this->_availableChallenges;
      if (pSVar3 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
        SVar7 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                this->_selectedChallenge;
        SVar6 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                System_Collections_Generic_List<Color32>__get_Item
                          (pSVar3,0,_Method_System_Collections_Generic_List<EChallenge>_get_Item__);
        if (SVar7 == SVar6) {
          return;
        }
        pSVar3 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                 this->_availableChallenges;
        iVar9 = 1;
        while (pSVar3 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
          if ((pSVar3->fields)._size <= iVar9) {
code_r0x000180870fe3:
            World_UI_Codex_MyStats_MyStatsSubsectionUI_General__RefreshChallengesArrows
                      (__this);
            World_UI_Codex_MyStats_MyStatsSubsectionUI_General__SetCurrentChallengeData
                      (__this,this->_selectedChallenge);
            return;
          }
          pSVar3 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                   this->_availableChallenges;
          if (pSVar3 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
          SVar7 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                  System_Collections_Generic_List<Color32>__get_Item
                            (pSVar3,iVar9,
                             _Method_System_Collections_Generic_List<EChallenge>_get_Item__);
          pSVar3 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                   this->_availableChallenges;
          if (SVar7 == (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                       this->_selectedChallenge) {
            if (pSVar3 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
              SVar8 = System_Collections_Generic_List<Color32>__get_Item
                                (pSVar3,iVar9 + -1,
                                 _Method_System_Collections_Generic_List<EChallenge>_get_Item__);
              this->_selectedChallenge = (int32_t)SVar8.fields;
              goto code_r0x000180870fe3;
            }
            break;
          }
          iVar9 = iVar9 + 1;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x871010


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General__OnRightTrigger
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,
               UnityEngine_InputSystem_InputAction_CallbackContext_o *context,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_UI_Button_o *pUVar2;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar6;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar7;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar8;
  int iVar9;
  
  bVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                    (context);
  if (!bVar5) {
    return;
  }
  bVar5 = World_UI_GenericPopupUI__get_IsShowing();
  if (bVar5) {
    return;
  }
  pUVar2 = this->_difficultyRightArrow;
  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
    bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)pUVar2);
    if (bVar5) {
      iVar9 = this->_selectedDifficulty;
      if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
      }
      if (iVar9 != Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->
                   HighestDifficulty) {
        piVar1 = &this->_selectedDifficulty;
        *piVar1 = *piVar1 + 1;
        World_UI_Codex_MyStats_MyStatsSubsectionUI_General__RefreshDifficultyArrows
                  (__this);
        World_UI_Codex_MyStats_MyStatsSubsectionUI_General__SetCurrentDifficultyData
                  (__this,this->_selectedDifficulty);
      }
    }
    pUVar2 = this->_challengesRightArrow;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
      bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)pUVar2);
      if (!bVar5) {
        return;
      }
      pSVar3 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
               this->_availableChallenges;
      if (pSVar3 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
        SVar7 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                this->_selectedChallenge;
        SVar6 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                System_Collections_Generic_List<Color32>__get_Item
                          (pSVar3,(pSVar3->fields)._size + -1,
                           _Method_System_Collections_Generic_List<EChallenge>_get_Item__);
        if (SVar7 == SVar6) {
          return;
        }
        pSVar3 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                 this->_availableChallenges;
        iVar9 = 0;
        while (pSVar3 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
          if ((pSVar3->fields)._size + -1 <= iVar9) {
code_r0x0001808711a7:
            World_UI_Codex_MyStats_MyStatsSubsectionUI_General__RefreshChallengesArrows
                      (__this);
            World_UI_Codex_MyStats_MyStatsSubsectionUI_General__SetCurrentChallengeData
                      (__this,this->_selectedChallenge);
            return;
          }
          pSVar3 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                   this->_availableChallenges;
          if (pSVar3 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) break;
          SVar7 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                  System_Collections_Generic_List<Color32>__get_Item
                            (pSVar3,iVar9,
                             _Method_System_Collections_Generic_List<EChallenge>_get_Item__);
          pSVar3 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                   this->_availableChallenges;
          if (SVar7 == (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
                       this->_selectedChallenge) {
            if (pSVar3 != (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0) {
              SVar8 = System_Collections_Generic_List<Color32>__get_Item
                                (pSVar3,iVar9 + 1,
                                 _Method_System_Collections_Generic_List<EChallenge>_get_Item__);
              this->_selectedChallenge = (int32_t)SVar8.fields;
              goto code_r0x0001808711a7;
            }
            break;
          }
          iVar9 = iVar9 + 1;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8721a0


void World_UI_Codex_MyStats_MyStatsSubsectionUI_General___ctor
               (World_UI_Codex_MyStats_MyStatsSubsectionUI_General_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_EChallenge__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_EChallenge__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EChallenge>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<EChallenge>__ctor__);
  this->_availableChallenges = __this_00;
  func_0x00018044ee10(&this->_availableChallenges,__this_00);
  return;
}


