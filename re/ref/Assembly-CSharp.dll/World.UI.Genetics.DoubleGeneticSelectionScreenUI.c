// RVA 0x8496f0


World_UI_Genetics_GeneticDescription_o *
World_UI_Genetics_DoubleGeneticSelectionScreenUI__get_CurrentlyHoveredGeneticDescription
          (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *__this,MethodInfo *method)

{
  if (this->_1stSelectedGenetic.fields.hasValue == false) {
    return this->_1stSelectedGeneticDescription;
  }
  return this->_2ndSelectedGeneticDescription;
}


// RVA 0x849730


bool World_UI_Genetics_DoubleGeneticSelectionScreenUI__get_IsFirstSelectedGenetic
               (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *__this,MethodInfo *method)

{
  return this->_1stSelectedGenetic.fields.hasValue == false;
}


// RVA 0x8487b0


void World_UI_Genetics_DoubleGeneticSelectionScreenUI__Show
               (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *__this,
               System_Nullable_EGenetic__o initiallySelectedGenetic,
               Unlockables_Genetics_EGenetic_array *preChosenGenetics,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  World_UI_Genetics_GeneticDescription_o *pWVar2;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar3;
  System_String_o *seedString;
  TMPro_TextMeshProUGUI_o *pTVar4;
  UnityEngine_UI_Button_o *__this_00;
  UnityEngine_Animator_o *pUVar5;
  Unlockables_Genetics_GeneticsRuntimeManager_o *__this_01;
  longlong *plVar6;
  longlong lVar7;
  AK_Wwise_Event_o *__this_02;
  Helpers_Events_Event_o *__this_03;
  World_UI_Genetics_SelectableGeneticBoxUI_array *pWVar8;
  World_UI_Genetics_SelectableGeneticBoxUI_o *__this_04;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar9;
  code *pcVar10;
  Unlockables_Genetics_EGenetic_array *pUVar11;
  bool bVar12;
  char cVar13;
  bool bVar14;
  uint32_t genetic;
  int iVar15;
  int32_t iVar16;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar17;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields SVar18;
  UnityEngine_GameObject_o *pUVar19;
  SaveSystem_SaveManager_o *pSVar20;
  SeededRandom_Seed_o *pSVar21;
  System_Int32_array *seedPlacementIndices;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *pSVar22;
  longlong lVar23;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_05;
  undefined8 *puVar24;
  System_Action_T0__T1__T2__T3__o *pSVar25;
  System_Collections_IEnumerator_o *routine;
  ushort uVar26;
  ulonglong uVar28;
  uint uVar29;
  MethodInfo *method_00;
  SeededRandom_Seed_o *pSVar30;
  uint uVar31;
  uint uStackX_8;
  System_Nullable_EGenetic__Fields SStackX_10;
  Unlockables_Genetics_EGenetic_array *pUStackX_18;
  undefined8 uStack_58;
  System_Collections_Generic_List_T__o *pSStack_50;
  Unlockables_Genetics_EGenetic_array *pUStack_48;
  SeededRandom_Seed_o *pSVar27;
  
  SStackX_10 = initiallySelectedGenetic.fields;
  pUStackX_18 = preChosenGenetics;
  if (cRam0000000184bdf5ae == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<SelectableGeneticBoxUI>_TypeInfo);
    il2cpp_init_metadata(&Method_World_UI_Genetics_DoubleGeneticSelectionScreenUI_OnGeneticClicked__);
    il2cpp_init_metadata(&Method_World_UI_Genetics_DoubleGeneticSelectionScreenUI_OnGeneticHoverFinished__)
    ;
    il2cpp_init_metadata(&Method_World_UI_Genetics_DoubleGeneticSelectionScreenUI_OnGeneticHoverStarted__);
    il2cpp_init_metadata(&World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Genetics_EGeneticExt_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Genetics_EGenetic___TypeInfo);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<EGenetic>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<SelectableGeneticBoxUI>__);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<EGenetic>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<EGenetic>_TypeInfo);
    il2cpp_init_metadata(&int___TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EGenetic>_IndexOf__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EGenetic>_RemoveAt__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EGenetic>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EGenetic>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EGenetic>_get_Item__);
    il2cpp_init_metadata(&Method_System_Nullable<EGenetic>__ctor__);
    il2cpp_init_metadata(&Method_System_Nullable<EGenetic>_get_HasValue__);
    il2cpp_init_metadata(&Method_System_Nullable<EGenetic>_get_Value__);
    il2cpp_init_metadata(&SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
    il2cpp_init_metadata(&SeededRandom_Seed_TypeInfo);
    il2cpp_init_metadata(&Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<EGenetic>__);
    il2cpp_init_metadata(&
                  Field_<PrivateImplementationDetails>_C2962BBC21F2DB2D7370283CC5DB3EB0F56D00EE50173778B2E04002B161B756
                 );
    il2cpp_init_metadata(&Str_DelayedShowHelixBlueAnim);
    cRam0000000184bdf5ae = '\x01';
  }
  pHVar1 = this->_eventBinder;
  pSVar30 = (SeededRandom_Seed_o *)0x0;
  uStack_58 = 0;
  pSStack_50 = (System_Collections_Generic_List_T__o *)0x0;
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180849497;
  Helpers_Events_EventBinder__UnBind(pHVar1);
  pWVar2 = this->_1stSelectedGeneticDescription;
  if (pWVar2 == (World_UI_Genetics_GeneticDescription_o *)0x0) goto code_r0x000180849497;
  World_UI_Genetics_GeneticDescription__HideInfo(pWVar2);
  pWVar2 = this->_2ndSelectedGeneticDescription;
  if (pWVar2 == (World_UI_Genetics_GeneticDescription_o *)0x0) goto code_r0x000180849497;
  World_UI_Genetics_GeneticDescription__HideInfo(pWVar2);
  pUVar19 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
  if (pUVar19 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180849497;
  UnityEngine_GameObject__SetActive(pUVar19,false);
  uVar31 = 0;
  if (this->_randomProvider == (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0
     ) {
    pSVar20 = SaveSystem_SaveManager__get_Instance();
    if (pSVar20 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x000180849497;
    bVar12 = SaveSystem_SaveManager__get_HasPreviousPressureRunSeed(pSVar20);
    pSVar21 = pSVar30;
    if (bVar12) {
      pSVar20 = SaveSystem_SaveManager__get_Instance();
      if ((pSVar20 == (SaveSystem_SaveManager_o *)0x0) ||
         (pSVar3 = (pSVar20->fields)._CurrentCoreSaveData_k__BackingField,
         pSVar3 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) goto code_r0x000180849497;
      seedString = (pSVar3->fields).PreviousPressureRunSeed;
      pSVar21 = SeededRandom_Seed__GenerateFromString(seedString);
    }
    seedPlacementIndices = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,3);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              ((System_Array_o *)seedPlacementIndices,
               _Field_<PrivateImplementationDetails>_C2962BBC21F2DB2D7370283CC5DB3EB0F56D00EE50173778B2E04002B161B756
               );
    pSVar22 = (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)
              func_0x00018044fd60(SeededRandom_SeedIndexBased_SeedDrivenRandomValue_TypeInfo);
    SeededRandom_SeedIndexBased_SeedDrivenRandomValue___ctor
              (pSVar22,pSVar21,seedPlacementIndices);
    this->_randomProvider = pSVar22;
    func_0x00018044ee10(&this->_randomProvider);
  }
  lVar23 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = FUN_18044d630(lVar23);
  }
  lVar23 = *(longlong *)(*(longlong *)(lVar23 + 0xc0) + 0x10);
  if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = FUN_18044d630(lVar23);
  }
  if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar23 + 0xb8) ==
      (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) goto code_r0x000180849497;
  bVar12 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                     ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                      **(undefined8 **)(lVar23 + 0xb8));
  uVar29 = uVar31;
  if (!bVar12) {
    pSVar20 = SaveSystem_SaveManager__get_Instance();
    if (pSVar20 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x000180849497;
    bVar12 = SaveSystem_SaveManager__get_HasPreviousPressureRunSeed(pSVar20);
    if (bVar12) {
      pSVar20 = SaveSystem_SaveManager__get_Instance();
      if ((pSVar20 == (SaveSystem_SaveManager_o *)0x0) ||
         (pSVar3 = (pSVar20->fields)._CurrentCoreSaveData_k__BackingField,
         pSVar3 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) goto code_r0x000180849497;
      uVar29 = (uint)(pSVar3->fields).SaveScumActive;
    }
  }
  pTVar4 = this->_antiSaveScumText;
  if ((pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) ||
     (pUVar19 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pTVar4),
     pUVar19 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x000180849497;
  UnityEngine_GameObject__SetActive(pUVar19,uVar29 != 0);
  __this_00 = this->_skipGeneticsSplicingBtn;
  this->_hasFinalisedGenetics = false;
  if ((__this_00 == (UnityEngine_UI_Button_o *)0x0) ||
     (pUVar19 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00),
     pUVar19 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x000180849497;
  UnityEngine_GameObject__SetActive(pUVar19,true);
  lVar23 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = FUN_18044d630(lVar23);
  }
  lVar23 = *(longlong *)(*(longlong *)(lVar23 + 0xc0) + 0x10);
  if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = FUN_18044d630(lVar23);
  }
  pUVar5 = this->_helixAnimator;
  __this_01 = (Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar23 + 0xb8);
  this->_1stSelectedGenetic.fields = SStackX_10;
  if (*(int *)&(World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo);
  }
  if (pUVar5 == (UnityEngine_Animator_o *)0x0) goto code_r0x000180849497;
  UnityEngine_Animator__SetBool
            (pUVar5,World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->static_fields->
                    HELIX_SELECTED_1ST_CHOICE_ANIM_HASH,false);
  pUVar5 = this->_helixAnimator;
  if (pUVar5 == (UnityEngine_Animator_o *)0x0) goto code_r0x000180849497;
  UnityEngine_Animator__SetBool
            (pUVar5,World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->static_fields->
                    HELIX_SELECTED_2ND_CHOICE_ANIM_HASH,false);
  pUVar5 = this->_helixAnimator;
  if (pUVar5 == (UnityEngine_Animator_o *)0x0) goto code_r0x000180849497;
  UnityEngine_Animator__SetBool
            (pUVar5,World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->static_fields->
                    HELIX_SHOW_CONNECTOR_ANIM_HASH,false);
  pUVar5 = this->_helixAnimator;
  if (pUVar5 == (UnityEngine_Animator_o *)0x0) goto code_r0x000180849497;
  UnityEngine_Animator__Play
            (pUVar5,World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->static_fields->
                    HELIX_IDLE_ANIM_STATE_HASH);
  pUVar5 = this->_helixAnimator;
  if (pUVar5 == (UnityEngine_Animator_o *)0x0) goto code_r0x000180849497;
  UnityEngine_Animator__Play
            (pUVar5,World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->static_fields->
                    REVEAL_CHOICES_ANIM_STATE_HASH);
  __this_05 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              System_Linq_Enumerable__ToList<Int32Enum>
                        ((System_Collections_Generic_IEnumerable_TSource__o *)
                         Unlockables_Genetics_EGeneticExt_TypeInfo->static_fields->AllGenetics,
                         _Method_System_Linq_Enumerable_ToList<EGenetic>__);
  pWVar2 = this->_2ndSelectedGeneticDescription;
  if ((pWVar2 == (World_UI_Genetics_GeneticDescription_o *)0x0) ||
     (pTVar4 = (pWVar2->fields)._instructionText, pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0))
  goto code_r0x000180849497;
  UnityEngine_Behaviour__set_enabled
            ((UnityEngine_Behaviour_o *)pTVar4,
             this->_1stSelectedGenetic.fields.hasValue != false);
  if (this->_1stSelectedGenetic.fields.hasValue == false) {
    uStack_58 = 0;
    if (__this_05 ==
        (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
    goto code_r0x000180849497;
  }
  else {
    genetic = System_Nullable<EventToken>__get_Value
                        ((System_Nullable_uint__o)&SStackX_10,
                         _Method_System_Nullable<EGenetic>_get_Value__);
    pWVar2 = this->_1stSelectedGeneticDescription;
    if ((((pWVar2 == (World_UI_Genetics_GeneticDescription_o *)0x0) ||
         (World_UI_Genetics_GeneticDescription__SetGenetic
                    (pWVar2,genetic,true,false),
         __this_05 ==
         (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)) ||
        (System_Collections_Generic_List<Int32Enum>__Remove
                   ((System_Collections_Generic_List_T__o *)__this_05,genetic,
                    _Method_System_Collections_Generic_List<EGenetic>_Remove__),
        __this_01 == (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0)) ||
       (lVar23 = (*(__this_01->klass->vtable)._10_GetData.methodPtr)(__this_01,(ulonglong)genetic),
       lVar23 == 0)) goto code_r0x000180849497;
    pSVar21 = pSVar30;
    if (*(longlong *)(lVar23 + 0x40) != 0) {
      while (plVar6 = *(longlong **)(lVar23 + 0x40), plVar6 != (longlong *)0x0) {
        lVar7 = *plVar6;
        if (*(ushort *)(lVar7 + 0x12e) != 0) {
          pSVar27 = pSVar30;
          do {
            if (*(System_Collections_Generic_IReadOnlyCollection_EGenetic__c **)
                 (*(longlong *)(lVar7 + 0xb0) + (longlong)pSVar27 * 0x10) ==
                System_Collections_Generic_IReadOnlyCollection<EGenetic>_TypeInfo) {
              puVar24 = (undefined8 *)
                        ((longlong)
                         *(int *)(*(longlong *)(lVar7 + 0xb0) + 8 + (longlong)pSVar27 * 0x10) * 0x10
                         + 0x138 + lVar7);
              goto code_r0x000180848e16;
            }
            uVar26 = (short)pSVar27 + 1;
            pSVar27 = (SeededRandom_Seed_o *)(ulonglong)uVar26;
          } while (uVar26 < *(ushort *)(lVar7 + 0x12e));
        }
        puVar24 = (undefined8 *)
                  FUN_18044cf50(plVar6,
                                System_Collections_Generic_IReadOnlyCollection<EGenetic>_TypeInfo);
code_r0x000180848e16:
        iVar15 = (*(code *)*puVar24)(plVar6,puVar24[1]);
        if (iVar15 <= (int)pSVar21) goto code_r0x000180848ee1;
        plVar6 = *(longlong **)(lVar23 + 0x40);
        if (plVar6 == (longlong *)0x0) break;
        lVar7 = *plVar6;
        if (*(ushort *)(lVar7 + 0x12e) != 0) {
          pSVar27 = pSVar30;
          do {
            if (*(System_Collections_Generic_IReadOnlyList_EGenetic__c **)
                 (*(longlong *)(lVar7 + 0xb0) + (longlong)pSVar27 * 0x10) ==
                System_Collections_Generic_IReadOnlyList<EGenetic>_TypeInfo) {
              puVar24 = (undefined8 *)
                        ((longlong)
                         *(int *)(*(longlong *)(lVar7 + 0xb0) + 8 + (longlong)pSVar27 * 0x10) * 0x10
                         + 0x138 + lVar7);
              goto code_r0x000180848e82;
            }
            uVar26 = (short)pSVar27 + 1;
            pSVar27 = (SeededRandom_Seed_o *)(ulonglong)uVar26;
          } while (uVar26 < *(ushort *)(lVar7 + 0x12e));
        }
        puVar24 = (undefined8 *)
                  FUN_18044cf50(plVar6,System_Collections_Generic_IReadOnlyList<EGenetic>_TypeInfo,0
                               );
code_r0x000180848e82:
        iVar16 = (*(code *)*puVar24)(plVar6,pSVar21,puVar24[1]);
        System_Collections_Generic_List<Int32Enum>__Remove
                  ((System_Collections_Generic_List_T__o *)__this_05,iVar16,
                   _Method_System_Collections_Generic_List<EGenetic>_Remove__);
        pSVar21 = (SeededRandom_Seed_o *)(ulonglong)((int)pSVar21 + 1);
      }
      goto code_r0x000180849497;
    }
code_r0x000180848ee1:
    UnityEngine_MonoBehaviour__Invoke
              ((UnityEngine_MonoBehaviour_o *)__this,_Str_DelayedShowHelixBlueAnim,0.0);
    __this_02 = this->_showHelixPart1Sfx;
    pUVar19 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    if (__this_02 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180849497;
    AK_Wwise_Event__Post(__this_02,pUVar19);
  }
  uStack_58 = 0;
  iVar15 = (__this_05->fields)._size;
  while (iVar15 = iVar15 + -1, -1 < iVar15) {
    SVar17 = System_Collections_Generic_List<Color32>__get_Item
                       ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)__this_05,
                        iVar15,_Method_System_Collections_Generic_List<EGenetic>_get_Item__);
    if (__this_01 == (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0)
    goto code_r0x000180849497;
    cVar13 = (*(__this_01->klass->vtable)._11_IsUnlocked.methodPtr)
                       (__this_01,(ulonglong)(uint)SVar17.fields);
    if (cVar13 == '\0') {
      bVar12 = true;
    }
    else {
      bVar12 = Unlockables_Genetics_GeneticsRuntimeManager__IsHiddenInCurrentBuild
                         (__this_01,(int32_t)SVar17.fields);
    }
    bVar14 = Unlockables_Genetics_GeneticsRuntimeManager__IsBannedByCurrentChallenge
                       (__this_01,(int32_t)SVar17.fields);
    if (bVar14 || bVar12 != false) {
      System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                (__this_05,iVar15,_Method_System_Collections_Generic_List<EGenetic>_RemoveAt__);
    }
    else if (((char)uStack_58 == '\0') &&
            (bVar12 = Unlockables_Genetics_GeneticsRuntimeManager__IsRecentlyUnlockedAndNotYetChosen
                                (__this_01,(int32_t)SVar17.fields), bVar12)) {
      System_Nullable<EventToken>___ctor
                ((Unity_Cinemachine_PrioritySettings_o)&uStack_58,(int32_t)SVar17.fields,
                 _Method_System_Nullable<EGenetic>__ctor__);
    }
  }
  if (this->_1stSelectedGenetic.fields.hasValue == false) {
    iVar15 = (__this_05->fields)._size;
    lVar23 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
      lVar23 = FUN_18044d630(lVar23);
    }
    lVar23 = *(longlong *)(*(longlong *)(lVar23 + 0xc0) + 0x10);
    if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
      lVar23 = FUN_18044d630(lVar23);
    }
    if (**(longlong **)(lVar23 + 0xb8) == 0) goto code_r0x000180849497;
    if (iVar15 < *(int *)(**(longlong **)(lVar23 + 0xb8) + 0x48)) {
      __this_03 = this->OnSkippedGenetics;
      if (__this_03 == (Helpers_Events_Event_o *)0x0) {
        return;
      }
      Helpers_Events_Event__Invoke(__this_03);
      return;
    }
  }
  pWVar8 = this->_availableGenetics;
  if (pWVar8 == (World_UI_Genetics_SelectableGeneticBoxUI_array *)0x0) goto code_r0x000180849497;
  uStackX_8 = (uint)pWVar8->max_length;
  SeededRandom_ShuffleHelper__ShuffleDeterministic<int>
            ((System_Collections_Generic_List_T__o *)__this_05,
             (SeededRandom_IRandomIntProvider_o *)this->_randomProvider,
             _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<EGenetic>__);
  if (__this_01 == (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) goto code_r0x000180849497;
  bVar12 = Unlockables_Genetics_GeneticsRuntimeManager__TryGetRecentlyUnlockedGenetics
                     (__this_01,(System_Collections_Generic_List_EGenetic__o **)&pSStack_50);
  if (bVar12) {
    SeededRandom_ShuffleHelper__ShuffleDeterministic<int>
              (pSStack_50,(SeededRandom_IRandomIntProvider_o *)this->_randomProvider,
               _Method_SeededRandom_ShuffleHelper_ShuffleDeterministic<EGenetic>__);
  }
  if ((pUStackX_18 == (Unlockables_Genetics_EGenetic_array *)0x0) || (pUStackX_18->max_length == 0))
  {
    pUStackX_18 = (Unlockables_Genetics_EGenetic_array *)
                  func_0x00018044ee90(Unlockables_Genetics_EGenetic___TypeInfo,uStackX_8);
    if ((int)uStackX_8 < 1) goto code_r0x00018084912c;
    do {
      if ((__this_05->fields)._size < 1) goto code_r0x00018084912c;
      pSVar21 = pSVar30;
      if (bVar12) {
        while( true ) {
          if (pSStack_50 == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x000180849497;
          iVar15 = (int)pSVar21;
          if ((pSStack_50->fields)._size <= iVar15) goto code_r0x00018084934c;
          SVar17 = System_Collections_Generic_List<Color32>__get_Item
                             ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                              pSStack_50,iVar15,
                              _Method_System_Collections_Generic_List<EGenetic>_get_Item__);
          iVar16 = System_Collections_Generic_List<Int32Enum>__IndexOf
                             ((System_Collections_Generic_List_T__o *)__this_05,
                              (int32_t)SVar17.fields,
                              _Method_System_Collections_Generic_List<EGenetic>_IndexOf__);
          if (-1 < iVar16) break;
          pSVar21 = (SeededRandom_Seed_o *)(ulonglong)(iVar15 + 1);
        }
      }
      else {
code_r0x00018084934c:
        pSVar22 = this->_randomProvider;
        if (pSVar22 == (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0)
        goto code_r0x000180849497;
        iVar16 = SeededRandom_ASeedDrivenRandomValue__DoGetNextInt
                           (pSVar22,0,(__this_05->fields)._size);
      }
      SVar18 = (System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields)
               System_Collections_Generic_List<Color32>__get_Item
                         ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)__this_05
                          ,iVar16,_Method_System_Collections_Generic_List<EGenetic>_get_Item__);
      System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                (__this_05,iVar16,_Method_System_Collections_Generic_List<EGenetic>_RemoveAt__);
      if (pUStackX_18 == (Unlockables_Genetics_EGenetic_array *)0x0) goto code_r0x000180849497;
      if ((uint)pUStackX_18->max_length <= uVar31) goto code_r0x00018084949d;
      uVar28 = (ulonglong)uVar31;
      uVar31 = uVar31 + 1;
      *(System_Text_RegularExpressions_RegexCharClass_SingleRange_Fields *)
       (pUStackX_18->m_Items + uVar28) = SVar18;
    } while ((int)uVar31 < (int)uStackX_8);
    pUStack_48 = pUStackX_18;
code_r0x000180849140:
    pUVar11 = pUStack_48;
    uVar29 = 0;
    pUStackX_18 = pUStack_48;
    do {
      pWVar8 = this->_availableGenetics;
      if (pWVar8 == (World_UI_Genetics_SelectableGeneticBoxUI_array *)0x0)
      goto code_r0x000180849497;
      if ((uint)pWVar8->max_length <= uVar29) goto code_r0x00018084949d;
      __this_04 = pWVar8->m_Items[(int)uVar29];
      if ((int)uVar29 < (int)uVar31) {
        if (pUStackX_18 == (Unlockables_Genetics_EGenetic_array *)0x0) goto code_r0x000180849497;
        if ((uint)pUVar11->max_length <= uVar29) {
code_r0x00018084949d:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        if (__this_04 == (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0)
        goto code_r0x000180849497;
        (*(__this_04->klass->vtable)._7_SetGenetic.methodPtr)
                  (__this_04,(ulonglong)(uint)pUStack_48->m_Items[(int)uVar29],
                   (__this_04->klass->vtable)._7_SetGenetic.method);
        pHVar1 = this->_eventBinder;
        pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(__this_04->fields).OnHoverStarted;
        pSVar25 = (System_Action_T0__T1__T2__T3__o *)
                  func_0x00018044fd60(System_Action<SelectableGeneticBoxUI>_TypeInfo);
        System_Action<object>___ctor();
        if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180849497;
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar1,pHVar9,pSVar25,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<SelectableGeneticBoxUI>__);
        pHVar1 = this->_eventBinder;
        pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(__this_04->fields).OnHoverFinished;
        pSVar25 = (System_Action_T0__T1__T2__T3__o *)
                  func_0x00018044fd60(System_Action<SelectableGeneticBoxUI>_TypeInfo);
        System_Action<object>___ctor();
        if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180849497;
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar1,pHVar9,pSVar25,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<SelectableGeneticBoxUI>__);
        pHVar1 = this->_eventBinder;
        pHVar9 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(__this_04->fields).OnClicked;
        pSVar25 = (System_Action_T0__T1__T2__T3__o *)
                  func_0x00018044fd60(System_Action<SelectableGeneticBoxUI>_TypeInfo);
        System_Action<object>___ctor();
        if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180849497;
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar1,pHVar9,pSVar25,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<SelectableGeneticBoxUI>__);
      }
      else {
        if (__this_04 == (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0)
        goto code_r0x000180849497;
        World_UI_Genetics_SelectableGeneticBoxUI__Hide(__this_04);
      }
      uVar29 = uVar29 + 1;
    } while ((int)uVar29 < (int)uStackX_8);
  }
  else {
    uVar31 = (uint)pUStackX_18->max_length;
    uStackX_8 = uVar31;
code_r0x00018084912c:
    pUStack_48 = pUStackX_18;
    if (0 < (int)uStackX_8) goto code_r0x000180849140;
  }
  pUVar19 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
  if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
    method_00 = (MethodInfo *)0x0;
    UnityEngine_GameObject__SetActive(pUVar19,true);
    pSVar20 = SaveSystem_SaveManager__get_Instance();
    if ((pSVar20 != (SaveSystem_SaveManager_o *)0x0) &&
       (pSVar3 = (pSVar20->fields)._CurrentCoreSaveData_k__BackingField,
       pSVar3 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
      if ((pSVar3->fields).NewContentNotifications.fields.HasShownSplicingInfo == false) {
        if (cRam0000000184bdf5b3 == '\0') {
          il2cpp_init_metadata(&
                        World_UI_Genetics_DoubleGeneticSelectionScreenUI_<ShowSplicingInfoTooltip>d__37_TypeInfo
                       );
          cRam0000000184bdf5b3 = '\x01';
        }
        routine = (System_Collections_IEnumerator_o *)
                  func_0x00018044fd60(
                                     World_UI_Genetics_DoubleGeneticSelectionScreenUI_<ShowSplicingInfoTooltip>d__37_TypeInfo
                                     );
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                   (System_Type_o *)0x0,method_00);
        *(undefined4 *)&routine[1].klass = 0;
        routine[2].klass = (System_Collections_IEnumerator_c *)__this;
        func_0x00018044ee10(routine + 2,__this);
        UnityEngine_MonoBehaviour__StartCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this,routine);
      }
      return;
    }
  }
code_r0x000180849497:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x848340


void World_UI_Genetics_DoubleGeneticSelectionScreenUI__Hide
               (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  World_UI_Genetics_GeneticDescription_o *pWVar1;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pWVar1 = this->_1stSelectedGeneticDescription;
    if (pWVar1 != (World_UI_Genetics_GeneticDescription_o *)0x0) {
      World_UI_Genetics_GeneticDescription__HideInfo(pWVar1);
      pWVar1 = this->_2ndSelectedGeneticDescription;
      if (pWVar1 != (World_UI_Genetics_GeneticDescription_o *)0x0) {
        World_UI_Genetics_GeneticDescription__HideInfo(pWVar1);
        obj = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
        if (obj != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,0,0);
            DAT_184bf30c0 = '\x01';
          }
          if (obj != (UnityEngine_GameObject_o *)0x0) {
            lVar2 = (obj->fields).super.m_CachedPtr;
            if (lVar2 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)obj);
            }
            if (_DAT_184bf3140 == (code *)0x0) {
              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
            }
                                                    (*_DAT_184bf3140)(lVar2,0);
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


// RVA 0x848170


void World_UI_Genetics_DoubleGeneticSelectionScreenUI__DelayedShowHelixBlueAnim
               (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  obj = this->_helixAnimator;
  if (*(int *)&(World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->static_fields->
            HELIX_SELECTED_1ST_CHOICE_ANIM_HASH;
    if (DAT_184bf0932 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,1,0);
      DAT_184bf0932 = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ac8 == (code *)0x0) {
        _DAT_184bf0ac8 = (code *)FUN_18044fe30(&UNK_183ab8c50);
      }
                                              (*_DAT_184bf0ac8)(lVar2,iVar1,1);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x848640


void World_UI_Genetics_DoubleGeneticSelectionScreenUI__OnGeneticHoverStarted
               (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *__this,
               World_UI_Genetics_SelectableGeneticBoxUI_o *geneticBox,MethodInfo *method)

{
  World_UI_Genetics_GeneticDescription_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  
  if (this->_hasFinalisedGenetics == false) {
    lVar2 = 0x40;
    if (this->_1stSelectedGenetic.fields.hasValue != false) {
      lVar2 = 0x48;
    }
    if ((geneticBox == (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0) ||
       (__this_00 = *(World_UI_Genetics_GeneticDescription_o **)((longlong)&__this->klass + lVar2),
       __this_00 == (World_UI_Genetics_GeneticDescription_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    World_UI_Genetics_GeneticDescription__SetGenetic
              (__this_00,(geneticBox->fields)._Genetic_k__BackingField,
               (geneticBox->fields)._IsUnlocked_k__BackingField,
               (geneticBox->fields)._IsHiddenInCurrentBuild_k__BackingField);
  }
  return;
}


// RVA 0x8485e0


void World_UI_Genetics_DoubleGeneticSelectionScreenUI__OnGeneticHoverFinished
               (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *__this,
               World_UI_Genetics_SelectableGeneticBoxUI_o *geneticBox,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *pUVar4;
  
  if (this->_hasFinalisedGenetics != false) {
    return;
  }
  lVar3 = 0x40;
  if (this->_1stSelectedGenetic.fields.hasValue != false) {
    lVar3 = 0x48;
  }
  lVar3 = *(longlong *)((longlong)&__this->klass + lVar3);
  if (lVar3 != 0) {
    if (*(UnityEngine_Component_o **)(lVar3 + 0x30) != (UnityEngine_Component_o *)0x0) {
      pUVar4 = UnityEngine_Component__get_gameObject
                         (*(UnityEngine_Component_o **)(lVar3 + 0x30));
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar4,false);
        if (*(UnityEngine_Component_o **)(lVar3 + 0x40) != (UnityEngine_Component_o *)0x0) {
          pUVar4 = UnityEngine_Component__get_gameObject
                             (*(UnityEngine_Component_o **)(lVar3 + 0x40));
          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar4,false);
            if (*(UnityEngine_Component_o **)(lVar3 + 0x50) != (UnityEngine_Component_o *)0x0) {
              pUVar4 = UnityEngine_Component__get_gameObject
                                 (*(UnityEngine_Component_o **)(lVar3 + 0x50));
              if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar4,false);
                if (*(UnityEngine_Component_o **)(lVar3 + 0x28) != (UnityEngine_Component_o *)0x0) {
                  pUVar4 = UnityEngine_Component__get_gameObject
                                     (*(UnityEngine_Component_o **)(lVar3 + 0x28))
                  ;
                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(pUVar4,true);
                    if (*(UnityEngine_GameObject_o **)(lVar3 + 0x58) !=
                        (UnityEngine_GameObject_o *)0x0) {
                      pUVar4 = System_IntPtr__op_Explicit
                                         (*(UnityEngine_GameObject_o **)(lVar3 + 0x58));
                      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                        UnityEngine_GameObject__SetActive(pUVar4,false);
                        x = *(UnityEngine_Object_o **)(lVar3 + 0x48);
                        bVar2 = UnityEngine_Object__op_Inequality
                                          (x,(UnityEngine_Object_o *)0x0);
                        if (!bVar2) {
                          return;
                        }
                        if (*(UnityEngine_Component_o **)(lVar3 + 0x48) !=
                            (UnityEngine_Component_o *)0x0) {
                          pUVar4 = UnityEngine_Component__get_gameObject
                                             (*(UnityEngine_Component_o **)(lVar3 + 0x48));
                          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_184bf30c0 == '\0') {
                              il2cpp_init_metadata(&
                                            Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                                            ,0,0);
                              DAT_184bf30c0 = '\x01';
                            }
                            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                              lVar3 = (pUVar4->fields).super.m_CachedPtr;
                              if (lVar3 == 0) {
                                UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                                          ((Il2CppObject *)pUVar4);
                              }
                              if (_DAT_184bf3140 == (code *)0x0) {
                                _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
                              }
                                                                      (*_DAT_184bf3140)(lVar3,0);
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
              }
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8483b0


void World_UI_Genetics_DoubleGeneticSelectionScreenUI__OnGeneticClicked
               (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *__this,
               World_UI_Genetics_SelectableGeneticBoxUI_o *geneticBox,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Helpers_Events_EventBinder_o *__this_00;
  UnityEngine_UI_Button_o *__this_01;
  UnityEngine_Animator_o *pUVar3;
  AK_Wwise_Event_o *__this_02;
  code *pcVar4;
  UnityEngine_GameObject_o *pUVar5;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_03;
  ulonglong uVar6;
  bool bVar7;
  
  if ((this->_hasFinalisedGenetics == false) &&
     (this->_refreshingChoicesCoroutine == (UnityEngine_Coroutine_o *)0x0)) {
    if (this->_1stSelectedGenetic.fields.hasValue == false) {
      if (geneticBox != (World_UI_Genetics_SelectableGeneticBoxUI_o *)0x0) {
        if (cRam0000000184bdf5b0 == '\0') {
          il2cpp_init_metadata(&
                        World_UI_Genetics_DoubleGeneticSelectionScreenUI_<CoHideAndRefreshChoices>d__34_TypeInfo
                       );
          cRam0000000184bdf5b0 = '\x01';
        }
        __this_03 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                    func_0x00018044fd60(
                                       World_UI_Genetics_DoubleGeneticSelectionScreenUI_<CoHideAndRefreshChoices>d__34_TypeInfo
                                       );
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  (__this_03,(System_Type_o *)0x0,method);
        *(undefined4 *)&__this_03[1].klass = 0;
        __this_03[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
        if (_DAT_184bfa5b8 != 0) {
          uVar6 = (ulonglong)((uint)((ulonglong)(__this_03 + 2) >> 0x12) & 0x7fff);
          do {
            uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
            puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
            LOCK();
            bVar7 = uVar2 == *puVar1;
            if (bVar7) {
              *puVar1 = uVar2 | 1L << ((uint)((ulonglong)(__this_03 + 2) >> 0xc) & 0x3f);
            }
            UNLOCK();
          } while (!bVar7);
        }
        return;
      }
    }
    else {
      __this_00 = this->_eventBinder;
      if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__UnBind(__this_00);
        __this_01 = this->_skipGeneticsSplicingBtn;
        if ((__this_01 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_01),
           pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar5,false);
          pUVar3 = this->_helixAnimator;
          this->_hasFinalisedGenetics = true;
          if (*(int *)&(World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->_2).field_0x1c ==
              0) {
            func_0x00018044fe60(World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo);
          }
          if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__Play
                      (pUVar3,World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->
                              static_fields->HIDE_CHOICES_ANIM_STATE_HASH);
            pUVar3 = this->_helixAnimator;
            if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__SetBool
                        (pUVar3,World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->
                                static_fields->HELIX_SELECTED_2ND_CHOICE_ANIM_HASH,true);
              pUVar3 = this->_helixAnimator;
              if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
                UnityEngine_Animator__SetBool
                          (pUVar3,World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->
                                  static_fields->HELIX_SHOW_CONNECTOR_ANIM_HASH,true);
                __this_02 = this->_showHelixPart2Sfx;
                pUVar5 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this);
                if (__this_02 != (AK_Wwise_Event_o *)0x0) {
                  AK_Wwise_Event__Post(__this_02,pUVar5);
                  UnityEngine_MonoBehaviour__Invoke
                            ((UnityEngine_MonoBehaviour_o *)__this,_Str_OnHelixAnimationComplete,
                             this->_delayBeforeStartingAfterChoosingGenetic);
                  return;
                }
              }
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x8480f0


System_Collections_IEnumerator_o *
World_UI_Genetics_DoubleGeneticSelectionScreenUI__CoHideAndRefreshChoices
          (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *__this,
          int32_t geneticToShowAfterwards,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  if (cRam0000000184bdf5b0 == '\0') {
    il2cpp_init_metadata(&
                  World_UI_Genetics_DoubleGeneticSelectionScreenUI_<CoHideAndRefreshChoices>d__34_TypeInfo
                 );
    cRam0000000184bdf5b0 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_UI_Genetics_DoubleGeneticSelectionScreenUI_<CoHideAndRefreshChoices>d__34_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  *(int32_t *)&__this_00[2].monitor = geneticToShowAfterwards;
  return __this_00;
}


// RVA 0x8481e0


void World_UI_Genetics_DoubleGeneticSelectionScreenUI__FinaliseChoiceAnimations
               (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  UnityEngine_UI_Button_o *__this_01;
  UnityEngine_Animator_o *pUVar1;
  AK_Wwise_Event_o *__this_02;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    __this_01 = this->_skipGeneticsSplicingBtn;
    if (__this_01 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_01);
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar3,false);
        pUVar1 = this->_helixAnimator;
        this->_hasFinalisedGenetics = true;
        if (*(int *)&(World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->_2).field_0x1c == 0
           ) {
          func_0x00018044fe60(World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo);
        }
        if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__Play
                    (pUVar1,World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->static_fields
                            ->HIDE_CHOICES_ANIM_STATE_HASH);
          pUVar1 = this->_helixAnimator;
          if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__SetBool
                      (pUVar1,World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->
                              static_fields->HELIX_SELECTED_2ND_CHOICE_ANIM_HASH,true);
            pUVar1 = this->_helixAnimator;
            if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__SetBool
                        (pUVar1,World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->
                                static_fields->HELIX_SHOW_CONNECTOR_ANIM_HASH,true,(MethodInfo *)0x0
                        );
              __this_02 = this->_showHelixPart2Sfx;
              pUVar3 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this);
              if (__this_02 != (AK_Wwise_Event_o *)0x0) {
                AK_Wwise_Event__Post(__this_02,pUVar3);
                UnityEngine_MonoBehaviour__InvokeDelayed
                          ((UnityEngine_MonoBehaviour_o *)__this,_Str_OnHelixAnimationComplete,
                           this->_delayBeforeStartingAfterChoosingGenetic,0.0);
                return;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8486d0


void World_UI_Genetics_DoubleGeneticSelectionScreenUI__OnHelixAnimationComplete
               (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  World_UI_Genetics_GeneticDescription_o *pWVar2;
  World_UI_Genetics_GeneticDescription_o *pWVar3;
  Helpers_Events_Event_EGenetic__EGenetic__o *__this_00;
  code *pcVar4;
  
  pWVar2 = this->_1stSelectedGeneticDescription;
  if (((pWVar2 != (World_UI_Genetics_GeneticDescription_o *)0x0) &&
      (pWVar3 = this->_2ndSelectedGeneticDescription,
      pWVar3 != (World_UI_Genetics_GeneticDescription_o *)0x0)) &&
     (__this_00 = this->OnChoseGenetics,
     __this_00 != (Helpers_Events_Event_EGenetic__EGenetic__o *)0x0)) {
    iVar1 = (pWVar3->fields)._Genetic_k__BackingField;
    (__this_00->fields)._arg0 = (pWVar2->fields)._Genetic_k__BackingField;
    (__this_00->fields)._arg1 = iVar1;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = 0;
    (__this_00->fields)._arg1 = 0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x848740


System_Collections_IEnumerator_o *
World_UI_Genetics_DoubleGeneticSelectionScreenUI__ShowSplicingInfoTooltip
          (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bdf5b3 == '\0') {
    il2cpp_init_metadata(&
                  World_UI_Genetics_DoubleGeneticSelectionScreenUI_<ShowSplicingInfoTooltip>d__37_TypeInfo
                 );
    cRam0000000184bdf5b3 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_UI_Genetics_DoubleGeneticSelectionScreenUI_<ShowSplicingInfoTooltip>d__37_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x8480d0


void World_UI_Genetics_DoubleGeneticSelectionScreenUI__BTN_SkipSplicingButtonClicked
               (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_00;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  Helpers_Events_Event_o *__this_01;
  code *pcVar4;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  if ((this->_hasFinalisedGenetics == false) &&
     (__this_01 = this->OnSkippedGenetics, __this_01 != (Helpers_Events_Event_o *)0x0)) {
    if ((__this_01->fields).super.m_IsInvoking == false) {
      (__this_01->fields).super.m_IsInvoking = true;
      if ((__this_01->fields).super.m_AreListenersDirty != false) {
        Helpers_Events_BaseEvent__UpdateCachedListeners
                  ((Helpers_Events_BaseEvent_o *)__this_01);
      }
      if ((__this_01->fields).super.m_CachedListeners !=
          (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
        iVar2 = (((__this_01->fields).super.m_CachedListeners)->fields)._size;
        for (index = 0; index < iVar2; index = index + 1) {
          __this_00 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                      (__this_01->fields).super.m_CachedListeners;
          if (__this_00 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0
             ) {
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          System_Collections_Generic_List<DataPoint<object>>__get_Item
                    (&UStack_20,__this_00,index,
                     _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
          (*(__this_01->klass->vtable)._4_InvokeImpl.methodPtr)
                    (__this_01,UStack_20.fields.displayName,
                     (__this_01->klass->vtable)._4_InvokeImpl.method);
        }
        if (((__this_01->fields).super.m_SingleCallListeners !=
             (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
           (pSVar3 = (__this_01->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size)) {
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          length = (pSVar3->fields)._size;
          (pSVar3->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0
                               );
          }
          (__this_01->fields).super.m_AreListenersDirty = true;
        }
      }
      if ((__this_01->fields).super.m_AreListenersDirty != false) {
        Helpers_Events_BaseEvent__UpdateCachedListeners
                  ((Helpers_Events_BaseEvent_o *)__this_01);
      }
      (__this_01->fields).super.m_IsInvoking = false;
    }
    else {
      UnityEngine_Debug__LogWarning
                (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea,(MethodInfo *)0x0
                );
    }
    return;
  }
  return;
}


// RVA 0x8495e0


void World_UI_Genetics_DoubleGeneticSelectionScreenUI___ctor
               (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  Helpers_Events_Event_o *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_delayBeforeStartingAfterChoosingGenetic = 0.5;
  this->_delayNeededToHideChoices = 0.5;
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<EGenetic__EGenetic>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<EGenetic__EGenetic>__ctor__);
  this->OnChoseGenetics = (Helpers_Events_Event_EGenetic__EGenetic__o *)__this_00;
  func_0x00018044ee10(&this->OnChoseGenetics);
  __this_01 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(__this_01);
  this->OnSkippedGenetics = __this_01;
  func_0x00018044ee10(&this->OnSkippedGenetics);
  __this_02 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_02);
  this->_eventBinder = __this_02;
  func_0x00018044ee10(&this->_eventBinder,__this_02);
  return;
}


// RVA 0x8494b0


void World_UI_Genetics_DoubleGeneticSelectionScreenUI___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_WaitForInitialChoice);
  World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->static_fields->
  HELIX_IDLE_ANIM_STATE_HASH = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Selected1stChoice);
  World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->static_fields->
  HELIX_SELECTED_1ST_CHOICE_ANIM_HASH = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Selected2ndChoice);
  World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->static_fields->
  HELIX_SELECTED_2ND_CHOICE_ANIM_HASH = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_ShowConnector);
  World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->static_fields->
  HELIX_SHOW_CONNECTOR_ANIM_HASH = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_RevealChoices);
  World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->static_fields->
  REVEAL_CHOICES_ANIM_STATE_HASH = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_HideChoices);
  World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->static_fields->
  HIDE_CHOICES_ANIM_STATE_HASH = iVar1;
  return;
}


