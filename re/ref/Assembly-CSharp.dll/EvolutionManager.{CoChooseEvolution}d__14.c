// RVA 0x66c200


bool World_Evolutions_EvolutionManager_<CoChooseEvolution>d__14__MoveNext
               (World_Evolutions_EvolutionManager__CoChooseEvolution_d__14_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int32_t evolutionApplyMode;
  World_Evolutions_EvolutionManager_o *__this_00;
  EvolutionHandler_o *pEVar5;
  System_Collections_Generic_List_float__o *pSVar6;
  System_Collections_Generic_List_float__c *pSVar7;
  Il2CppRuntimeInterfaceOffsetPair *pIVar8;
  SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *__this_01;
  System_Collections_Generic_List_EvolutionUpgradeData__o *pSVar9;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar10;
  World_Characters_PlayerCharacter_o *player;
  World_Evolutions_UI_EvolutionPickerUI_o *__this_02;
  Helpers_Events_Event_EEvolutionMode__EvolutionUpgradeData__string__o *pHVar11;
  Helpers_Events_Event_o *pHVar12;
  Helpers_Events_EventBinder_o *pHVar13;
  Helpers_Events_Event_T0__T1__T2__o *source;
  World_Evolutions_EvolutionManager_OnFinishedEvolvingDelegate_o *pWVar14;
  code *pcVar15;
  bool bVar16;
  undefined1 uVar17;
  int32_t desiredNumber;
  World_Evolutions_EvolutionManager___c__DisplayClass14_0_o *pWVar18;
  World_Evolutions_EvolutionVisualImpactData_o *x;
  Il2CppMethodPointer *ppIVar19;
  World_Stats_PlayerStats_o *pWVar20;
  System_Action_T0__T1__T2__T3__o *pSVar21;
  System_Action_o *pSVar22;
  longlong lVar23;
  System_Action_T0__T1__T2__o *pSVar24;
  System_Type_o *pSVar25;
  System_String_o *pSVar26;
  ushort uVar27;
  MoreMountains_InventoryEngine_Inventory_o *__this_03;
  MethodInfo *in_R8;
  int32_t evolutionFlag;
  float fVar29;
  float fVar30;
  ulonglong uVar28;
  
  if (cRam0000000184bde14a == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<int>_get_Value__);
    il2cpp_init_metadata(&System_Action<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo);
    il2cpp_init_metadata(&System_Action<EEvolutionMode__EvolutionUpgradeData__string>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EEvolutionMode__EvolutionUpgradeData__string>__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_UnBind<EEvolutionAbilityId__ESpecializationAbilityId>__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_UnBind<EEvolutionMode__EvolutionUpgradeData__string>__
                 );
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<float>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Count__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_EvolutionManager_<>c__DisplayClass14_0_<CoChooseEvolution>g__OnPlayerChoseEvolution_0__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_EvolutionManager_<>c__DisplayClass14_0_<CoChooseEvolution>g__OnPlayerPickedSpecialization_2__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_EvolutionManager_<>c__DisplayClass14_0_<CoChooseEvolution>g__OnPlayerSkippedEvolution_1__
                 );
    il2cpp_init_metadata(&World_Evolutions_EvolutionManager_<>c__DisplayClass14_0_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    il2cpp_init_metadata(&Str___0___No_valid_evolutions_to_pick_from__Skipping_level_up_);
    il2cpp_init_metadata(&Str_CoChooseEvolution);
    il2cpp_init_metadata(&Str___0___Exited__1____due_to_Game_has_finished_running);
    cRam0000000184bde14a = '\x01';
  }
  iVar3 = this->__1__state;
  uVar28 = 0;
  __this_00 = this->__4__this;
  evolutionFlag = 0;
  if (iVar3 == 0) {
    this->__1__state = -1;
    pWVar18 = (World_Evolutions_EvolutionManager___c__DisplayClass14_0_o *)
              func_0x00018044fd60(World_Evolutions_EvolutionManager_<>c__DisplayClass14_0_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)pWVar18,
               (System_Type_o *)0x0,in_R8);
    this->__8__1 = pWVar18;
    func_0x00018044ee10(&this->__8__1,pWVar18);
    pWVar18 = this->__8__1;
    if (pWVar18 == (World_Evolutions_EvolutionManager___c__DisplayClass14_0_o *)0x0)
    goto code_r0x00018066ccfb;
    (pWVar18->fields).__4__this = this->__4__this;
    func_0x00018044ee10(&(pWVar18->fields).__4__this);
    lVar23 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
      lVar23 = FUN_18044d630(lVar23);
    }
    lVar23 = *(longlong *)(*(longlong *)(lVar23 + 0xc0) + 0x10);
    if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
      lVar23 = FUN_18044d630(lVar23);
    }
    if (**(longlong **)(lVar23 + 0xb8) == 0) goto code_r0x00018066ccfb;
    if (*(char *)(**(longlong **)(lVar23 + 0xb8) + 0x78) == '\0') {
      if (__this_00 != (World_Evolutions_EvolutionManager_o *)0x0) {
        pSVar25 = System_Object__GetType((Il2CppObject *)__this_00);
        pSVar26 = System_String__Format
                            (_Str___0___Exited__1____due_to_Game_has_finished_running,
                             (Il2CppObject *)pSVar25,_Str_CoChooseEvolution);
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar26);
        return false;
      }
      goto code_r0x00018066ccfb;
    }
    pEVar5 = this->evolutionHandler;
    if (pEVar5 == (EvolutionHandler_o *)0x0) goto code_r0x00018066ccfb;
    x = EvolutionHandler__get_EvolutionVisualImpactData(pEVar5);
    bVar16 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if ((bVar16) && ((this->evolutionApplyMode & 2) == 0)) {
      pEVar5 = this->evolutionHandler;
      if ((pEVar5 == (EvolutionHandler_o *)0x0) ||
         (x == (World_Evolutions_EvolutionVisualImpactData_o *)0x0)) goto code_r0x00018066ccfb;
      uVar4 = (pEVar5->fields)._EvolutionLevel_k__BackingField;
      pSVar6 = (x->fields)._visualImpactEvolutionPerLevelPercentage;
      if (pSVar6 == (System_Collections_Generic_List_float__o *)0x0) goto code_r0x00018066ccfb;
      if ((int)uVar4 < (pSVar6->fields)._size) {
        pSVar7 = pSVar6->klass;
        uVar2._0_1_ = (pSVar7->_2).rank;
        uVar2._1_1_ = (pSVar7->_2).minimumAlignment;
        if (uVar2 != 0) {
          pIVar8 = (pSVar7->_1).interfaceOffsets;
          do {
            if (pIVar8[uVar28].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyList<float>_TypeInfo) {
              ppIVar19 = &(&(pSVar7->vtable)._0_Equals)[pIVar8[uVar28].offset].methodPtr;
              goto code_r0x00018066c536;
            }
            uVar27 = (short)uVar28 + 1;
            uVar28 = (ulonglong)uVar27;
          } while (uVar27 < uVar2);
        }
        ppIVar19 = (Il2CppMethodPointer *)
                   FUN_18044cf50(pSVar6,System_Collections_Generic_IReadOnlyList<float>_TypeInfo,0);
code_r0x00018066c536:
        fVar29 = (float)(**ppIVar19)(pSVar6,(ulonglong)uVar4,(MethodInfo *)ppIVar19[1]);
        __this_01 = World_Evolutions_EvolutionChoiceHelper_TypeInfo->static_fields->
                    _RandomProvider_k__BackingField;
        if (__this_01 == (SeededRandom_SeedIndexBased_SeedDrivenRandomValue_o *)0x0)
        goto code_r0x00018066ccfb;
        fVar30 = SeededRandom_ASeedDrivenRandomValue__DoGetNextFloat
                           (__this_01,0.0,1.0);
        evolutionFlag = 0;
        if (fVar30 <= fVar29) {
          evolutionFlag = 1;
        }
      }
    }
    if ((__this_00 == (World_Evolutions_EvolutionManager_o *)0x0) ||
       (pSVar9 = (__this_00->fields)._cachedEvolutionUpgradesToChooseFrom,
       pSVar9 == (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0))
    goto code_r0x00018066ccfb;
    piVar1 = &(pSVar9->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar9->fields)._size = 0;
    pWVar20 = World_Stats_PlayerStats__get_Instance();
    if (pWVar20 == (World_Stats_PlayerStats_o *)0x0) goto code_r0x00018066ccfb;
    if ((this->evolutionApplyMode & 2) == 0) {
      __this_03 = (MoreMountains_InventoryEngine_Inventory_o *)
                  (pWVar20->fields).NumberOfStandardEvolutionChoices;
    }
    else {
      __this_03 = (MoreMountains_InventoryEngine_Inventory_o *)
                  (pWVar20->fields).NumberOfBranchingEvolutionChoices;
    }
    if (__this_03 == (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto code_r0x00018066ccfb;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_03,_Method_World_Stats_StatValueTypes_AStatValue<int>_get_Value__);
    pEVar5 = this->evolutionHandler;
    pSVar9 = (__this_00->fields)._cachedEvolutionUpgradesToChooseFrom;
    evolutionApplyMode = this->evolutionApplyMode;
    World_Evolutions_EvolutionChoiceHelper__CreateEvolutionChoices
              (pEVar5,pSVar9,desiredNumber,evolutionApplyMode,
               (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0,evolutionFlag,
               (World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate_o *)0x0);
    pSVar9 = (__this_00->fields)._cachedEvolutionUpgradesToChooseFrom;
    if (pSVar9 == (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0)
    goto code_r0x00018066ccfb;
    if ((pSVar9->fields)._size == 0) {
      pEVar5 = (__this_00->fields)._currentRequestingPlayerCharacterEvolutionHandler;
      if (pEVar5 != (EvolutionHandler_o *)0x0) {
        EvolutionHandler__IncreasePlayerEvolutionLevel(pEVar5);
        pWVar14 = (__this_00->fields)._onFinishedEvolvingDelegate;
        (__this_00->fields)._onFinishedEvolvingDelegate =
             (World_Evolutions_EvolutionManager_OnFinishedEvolvingDelegate_o *)0x0;
        func_0x00018044ee10(&(__this_00->fields)._onFinishedEvolvingDelegate);
        (__this_00->fields)._currentRequestingPlayerCharacterEvolutionHandler =
             (EvolutionHandler_o *)0x0;
        func_0x00018044ee10(&(__this_00->fields)._currentRequestingPlayerCharacterEvolutionHandler);
        (__this_00->fields)._handlingLevelUpCoroutine = (UnityEngine_Coroutine_o *)0x0;
        func_0x00018044ee10(&(__this_00->fields)._handlingLevelUpCoroutine);
        pSVar25 = System_Object__GetType((Il2CppObject *)__this_00);
        pSVar26 = System_String__Format
                            (_Str___0___No_valid_evolutions_to_pick_from__Skipping_level_up_,
                             (Il2CppObject *)pSVar25);
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar26);
        if (pWVar14 == (World_Evolutions_EvolutionManager_OnFinishedEvolvingDelegate_o *)0x0) {
          return false;
        }
        (*(code *)(pWVar14->fields).super.super.invoke_impl)
                  ((pWVar14->fields).super.super.method_code,(pWVar14->fields).super.super.method);
        return false;
      }
      goto code_r0x00018066ccfb;
    }
    pWVar18 = this->__8__1;
    if (pWVar18 == (World_Evolutions_EvolutionManager___c__DisplayClass14_0_o *)0x0)
    goto code_r0x00018066ccfb;
    (pWVar18->fields).hasChosen = false;
    pWVar18 = this->__8__1;
    if (pWVar18 == (World_Evolutions_EvolutionManager___c__DisplayClass14_0_o *)0x0)
    goto code_r0x00018066ccfb;
    (pWVar18->fields).hasSkipped = false;
    pWVar18 = this->__8__1;
    if (pWVar18 == (World_Evolutions_EvolutionManager___c__DisplayClass14_0_o *)0x0)
    goto code_r0x00018066ccfb;
    (pWVar18->fields).evolutionUpgradeData.fields.EvolutionAbilityId = 0;
    (pWVar18->fields).evolutionUpgradeData.fields.Rarity = 0;
    (pWVar18->fields).evolutionUpgradeData.fields.NumLevels = 0;
    pWVar18 = this->__8__1;
    if (pWVar18 == (World_Evolutions_EvolutionManager___c__DisplayClass14_0_o *)0x0)
    goto code_r0x00018066ccfb;
    (pWVar18->fields).playerId = (System_String_o *)0x0;
    func_0x00018044ee10(&(pWVar18->fields).playerId,0);
    pHVar13 = (__this_00->fields)._eventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar11 = World_WorldEvents_TypeInfo->static_fields->PlayerChoseEvolution;
    pSVar24 = (System_Action_T0__T1__T2__o *)
              func_0x00018044fd60(
                                 System_Action<EEvolutionMode__EvolutionUpgradeData__string>_TypeInfo
                                 );
    System_Action<Int32Enum__EvolutionUpgradeData__object>___ctor();
    if (pHVar13 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018066ccfb;
    Helpers_Events_EventBinder__UnBind<Int32Enum>
              (pHVar13,(Helpers_Events_Event_T0__T1__T2__o *)pHVar11,pSVar24,
               _Method_Helpers_Events_EventBinder_UnBind<EEvolutionMode__EvolutionUpgradeData__string>__
              );
    pHVar13 = (__this_00->fields)._eventBinder;
    pHVar10 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              World_WorldEvents_TypeInfo->static_fields->PlayerChoseEvolution;
    pSVar21 = (System_Action_T0__T1__T2__T3__o *)
              func_0x00018044fd60(
                                 System_Action<EEvolutionMode__EvolutionUpgradeData__string>_TypeInfo
                                 );
    System_Action<Int32Enum__EvolutionUpgradeData__object>___ctor();
    if (pHVar13 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018066ccfb;
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar13,pHVar10,pSVar21,true,1000,
               _Method_Helpers_Events_EventBinder_Bind<EEvolutionMode__EvolutionUpgradeData__string>__
              );
    pHVar13 = (__this_00->fields)._eventBinder;
    pHVar10 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              World_WorldEvents_TypeInfo->static_fields->PlayerChoseSpecializationUI;
    pSVar21 = (System_Action_T0__T1__T2__T3__o *)
              func_0x00018044fd60(
                                 System_Action<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo
                                 );
    System_Action<int__int>___ctor();
    if (pHVar13 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018066ccfb;
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar13,pHVar10,pSVar21,true,1000,
               _Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
              );
    pHVar13 = (__this_00->fields)._eventBinder;
    pHVar12 = World_WorldEvents_TypeInfo->static_fields->PlayerSkippedEvolution;
    pSVar22 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar13 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018066ccfb;
    Helpers_Events_EventBinder__UnBind(pHVar13,pHVar12,pSVar22);
    pHVar13 = (__this_00->fields)._eventBinder;
    pHVar12 = World_WorldEvents_TypeInfo->static_fields->PlayerSkippedEvolution;
    pSVar22 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar13 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018066ccfb;
    Helpers_Events_EventBinder__Bind(pHVar13,pHVar12,pSVar22,true,1000);
    bVar16 = (bool)FUN_1806566b0(0);
    pEVar5 = this->evolutionHandler;
    if (pEVar5 == (EvolutionHandler_o *)0x0) goto code_r0x00018066ccfb;
    player = (pEVar5->fields)._PlayerCharacter_k__BackingField;
    iVar3 = this->evolutionApplyMode;
    lVar23 = Singleton_get_Instance();
    if ((lVar23 == 0) ||
       (__this_02 = *(World_Evolutions_UI_EvolutionPickerUI_o **)(lVar23 + 0x90),
       __this_02 == (World_Evolutions_UI_EvolutionPickerUI_o *)0x0)) goto code_r0x00018066ccfb;
    pSVar9 = (__this_00->fields)._cachedEvolutionUpgradesToChooseFrom;
    (__this_02->fields)._isForcingASingleEvolutionToAutoGain = false;
    fVar29 = UnityEngine_Time__get_time();
    if (fVar29 < (__this_02->fields)._timeLastActivatedLevelUp +
                 (__this_02->fields)._maxTimeBetweenLevelUpsToCount) {
      piVar1 = &(__this_02->fields)._currentNumLevelsUpsInCurrentRun;
      *piVar1 = *piVar1 + 1;
    }
    (__this_02->fields)._timeLastActivatedLevelUp = fVar29;
    World_Evolutions_UI_EvolutionPickerUI__DoShow
              (__this_02,(uint)(iVar3 == 2),player,pSVar9,bVar16);
code_r0x00018066c9a8:
    pWVar18 = this->__8__1;
    if (pWVar18 == (World_Evolutions_EvolutionManager___c__DisplayClass14_0_o *)0x0)
    goto code_r0x00018066ccfb;
    if (((pWVar18->fields).hasChosen == false) && ((pWVar18->fields).hasSkipped == false)) {
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
    if (__this_00 == (World_Evolutions_EvolutionManager_o *)0x0) goto code_r0x00018066ccfb;
    pHVar13 = (__this_00->fields)._eventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar11 = World_WorldEvents_TypeInfo->static_fields->PlayerChoseEvolution;
    pSVar24 = (System_Action_T0__T1__T2__o *)
              func_0x00018044fd60(
                                 System_Action<EEvolutionMode__EvolutionUpgradeData__string>_TypeInfo
                                 );
    System_Action<Int32Enum__EvolutionUpgradeData__object>___ctor();
    if (pHVar13 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018066ccfb;
    Helpers_Events_EventBinder__UnBind<Int32Enum>
              (pHVar13,(Helpers_Events_Event_T0__T1__T2__o *)pHVar11,pSVar24,
               _Method_Helpers_Events_EventBinder_UnBind<EEvolutionMode__EvolutionUpgradeData__string>__
              );
    pHVar13 = (__this_00->fields)._eventBinder;
    pHVar12 = World_WorldEvents_TypeInfo->static_fields->PlayerSkippedEvolution;
    pSVar22 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar13 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018066ccfb;
    Helpers_Events_EventBinder__UnBind(pHVar13,pHVar12,pSVar22);
  }
  else {
    if (iVar3 == 1) {
      this->__1__state = -1;
      goto code_r0x00018066c9a8;
    }
    if (iVar3 != 2) {
      return false;
    }
    this->__1__state = -1;
  }
  lVar23 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = FUN_18044d630(lVar23);
  }
  lVar23 = *(longlong *)(*(longlong *)(lVar23 + 0xc0) + 0x10);
  if ((*(byte *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = FUN_18044d630(lVar23);
  }
  if ((World_WorldGuiManager_o *)**(undefined8 **)(lVar23 + 0xb8) != (World_WorldGuiManager_o *)0x0)
  {
    bVar16 = World_WorldGuiManager__get_IsShowingEvolutionPickerScreen
                       ((World_WorldGuiManager_o *)**(undefined8 **)(lVar23 + 0xb8));
    if (bVar16) {
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 2;
      return true;
    }
    if (__this_00 != (World_Evolutions_EvolutionManager_o *)0x0) {
      pHVar13 = (__this_00->fields)._eventBinder;
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      source = (Helpers_Events_Event_T0__T1__T2__o *)
               World_WorldEvents_TypeInfo->static_fields->PlayerChoseSpecializationUI;
      pSVar24 = (System_Action_T0__T1__T2__o *)
                func_0x00018044fd60(
                                   System_Action<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo
                                   );
      System_Action<int__int>___ctor();
      if (pHVar13 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__UnBind<Int32Enum>
                  (pHVar13,source,pSVar24,
                   _Method_Helpers_Events_EventBinder_UnBind<EEvolutionAbilityId__ESpecializationAbilityId>__
                  );
        pWVar14 = (__this_00->fields)._onFinishedEvolvingDelegate;
        (__this_00->fields)._onFinishedEvolvingDelegate =
             (World_Evolutions_EvolutionManager_OnFinishedEvolvingDelegate_o *)0x0;
        func_0x00018044ee10(&(__this_00->fields)._onFinishedEvolvingDelegate,0);
        (__this_00->fields)._currentRequestingPlayerCharacterEvolutionHandler =
             (EvolutionHandler_o *)0x0;
        func_0x00018044ee10(&(__this_00->fields)._currentRequestingPlayerCharacterEvolutionHandler,0
                           );
        (__this_00->fields)._handlingLevelUpCoroutine = (UnityEngine_Coroutine_o *)0x0;
        func_0x00018044ee10(&(__this_00->fields)._handlingLevelUpCoroutine,0);
        if (pWVar14 != (World_Evolutions_EvolutionManager_OnFinishedEvolvingDelegate_o *)0x0) {
          (*(code *)(pWVar14->fields).super.super.invoke_impl)
                    ((pWVar14->fields).super.super.method_code,(pWVar14->fields).super.super.method)
          ;
        }
        return false;
      }
    }
  }
code_r0x00018066ccfb:
  /*NullRef*/ THROW();
  return (bool)uVar17;
}


// RVA 0x66cd10


void World_Evolutions_EvolutionManager_<CoChooseEvolution>d__14__System_Collections_IEnumerator_Reset
               (World_Evolutions_EvolutionManager__CoChooseEvolution_d__14_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_EvolutionManager_<CoChooseEvolution>d__14_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


