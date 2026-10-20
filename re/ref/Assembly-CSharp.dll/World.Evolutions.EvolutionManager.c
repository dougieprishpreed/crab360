// RVA 0x649d30


bool World_Evolutions_EvolutionManager__get_IsLevellingUp
               (QFSW_QC_Actions_ReadLine_o *__this,MethodInfo *method)

{
  return this->_response != (System_String_o *)0x0;
}


// RVA 0x649080


void World_Evolutions_EvolutionManager__ContinueAwake
               (World_Evolutions_EvolutionManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_o *source;
  World_Evolutions_DeincentivisedEvolutionsData_o *pWVar1;
  System_Collections_Generic_List_EvolutionDeincentivisationRunData__o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  System_Action_o *listener;
  System_Collections_Generic_HashSet_T__o *__this_01;
  Il2CppObject *pIVar5;
  System_Exception_o *exception;
  undefined8 uVar6;
  bool bVar7;
  int index;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde134 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EvolutionManager>_ContinueAwake__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EvolutionChoiceHelper_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_EvolutionManager_OnGameplayEnded_TrackDeincentivisationData__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde134 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<EvolutionManager>_ContinueAwake__,in_R8);
  World_Evolutions_EvolutionChoiceHelper__PopulateBlockedEvolutionsAndSpecisalisations
            ();
  __this_00 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
  listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__Bind(__this_00,source,listener,false,1000);
  if (cRam0000000184bde13b == '\0') {
    il2cpp_init_metadata(&World_Evolutions_EvolutionManager_TypeInfo,0);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_get_Count__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&Method_Sirenix_Utilities_LinqExtensions_AddRange<EEvolutionAbilityId>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EvolutionDeincentivisationRunData>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EvolutionDeincentivisationRunData>_get_Item__
                 );
    il2cpp_init_metadata(&General_RunIDTracker_TypeInfo);
    cRam0000000184bde13b = '\x01';
  }
  index = 0;
  this->_NumUniqueEvolutionsAcrossTrackedDeincentivisationRuns_k__BackingField = 0;
  iVar4 = General_RunIDTracker__get_RunIDLifetime();
  pWVar1 = this->_deincentivisedEvolutionsData;
  if (pWVar1 != (World_Evolutions_DeincentivisedEvolutionsData_o *)0x0) {
    if (iVar4 < (pWVar1->fields)._maxNumberOfLifetimeRunsBeforeSystemIsDisabled) {
      pWVar1 = this->_deincentivisedEvolutionsData;
      if (pWVar1 == (World_Evolutions_DeincentivisedEvolutionsData_o *)0x0)
      goto code_r0x00018064996d;
      bVar7 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty <
              (pWVar1->fields)._maxPressureBeforeDisabling;
    }
    else {
      bVar7 = false;
    }
    this->_IsEvolutionDeincentivisationEnabled_k__BackingField = bVar7;
    if (bVar7 != false) {
      __this_01 = (System_Collections_Generic_HashSet_T__o *)
                  func_0x00018044fd60(
                                     System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo
                                     );
      System_Collections_Generic_HashSet<Int32Enum>___ctor
                (__this_01,_Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__);
      while( true ) {
        pSVar2 = World_Evolutions_EvolutionManager_TypeInfo->static_fields->
                 _recentRunsDeincentivisationData;
        if (pSVar2 == (System_Collections_Generic_List_EvolutionDeincentivisationRunData__o *)0x0)
        goto code_r0x000180649929;
        if ((pSVar2->fields)._size <= index) break;
        pSVar2 = World_Evolutions_EvolutionManager_TypeInfo->static_fields->
                 _recentRunsDeincentivisationData;
        if (pSVar2 == (System_Collections_Generic_List_EvolutionDeincentivisationRunData__o *)0x0)
        goto code_r0x00018064991f;
        pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar2,index,
                            _Method_System_Collections_Generic_List<EvolutionDeincentivisationRunData>_get_Item__
                           );
        if (pIVar5 == (Il2CppObject *)0x0) {
          FUN_18044fdc0();
code_r0x00018064991f:
          FUN_18044fdc0();
code_r0x000180649924:
          FUN_18044fdc0();
code_r0x000180649929:
          FUN_18044fdc0();
          exception = (System_Exception_o *)func_0x000180002220(&stack0xffffffffffffffe8);
          uVar6 = func_0x00018044faf0(&UnityEngine_Debug_TypeInfo);
          func_0x0001800021b0(uVar6);
          UnityEngine_Debug__LogException(exception);
          uVar6 = func_0x0001800021e0(&stack0xffffffffffffffe8);
          FUN_18044bb50(uVar6);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        Sirenix_Utilities_LinqExtensions__AddRange<Int32Enum>
                  (__this_01,(System_Collections_Generic_IEnumerable_T__o *)pIVar5[1].monitor,
                   _Method_Sirenix_Utilities_LinqExtensions_AddRange<EEvolutionAbilityId>__);
        index = index + 1;
      }
      if (__this_01 == (System_Collections_Generic_HashSet_T__o *)0x0) goto code_r0x000180649924;
      this->_NumUniqueEvolutionsAcrossTrackedDeincentivisationRuns_k__BackingField =
           (__this_01->fields)._count;
    }
    return;
  }
code_r0x00018064996d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6491a0


void World_Evolutions_EvolutionManager__ContinueOnDestroy
               (World_Evolutions_EvolutionManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<EvolutionManager>_ContinueOnDestroy__,in_R8);
  pHVar2 = this->_eventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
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
  pSVar3 = (pHVar2->fields).m_Listeners;
  if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = (pHVar2->fields).m_Listeners;
      if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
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
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x649a50


bool World_Evolutions_EvolutionManager__TryStartEvolution
               (World_Evolutions_EvolutionManager_o *__this,EvolutionHandler_o *playerCharacter,
               int32_t evolutionApplyMode,
               World_Evolutions_EvolutionManager_OnFinishedEvolvingDelegate_o *onFinishedEvolving,
               MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  UnityEngine_Gyroscope_o *__this_00;
  UnityEngine_Coroutine_o *pUVar3;
  System_Type_o *arg0;
  System_String_o *message;
  
  if (this->_handlingLevelUpCoroutine != (UnityEngine_Coroutine_o *)0x0) {
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    message = System_String__Format
                        (_Str___0___Tried_levelling_up_while_another_evolution_was_taking_,
                         (Il2CppObject *)arg0);
    UnityEngine_Debug__LogError((Il2CppObject *)message);
    return false;
  }
  this->_currentRequestingPlayerCharacterEvolutionHandler = playerCharacter;
  func_0x00018044ee10(&this->_currentRequestingPlayerCharacterEvolutionHandler,
                      playerCharacter);
  this->_onFinishedEvolvingDelegate = onFinishedEvolving;
  func_0x00018044ee10(&this->_onFinishedEvolvingDelegate);
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_Evolutions_EvolutionManager_<CoChooseEvolution>d__14_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    *(EvolutionHandler_o **)&__this_00[1].fields = playerCharacter;
    func_0x00018044ee10(&__this_00[1].fields,playerCharacter);
    *(int32_t *)&__this_00[2].klass = evolutionApplyMode;
    pUVar3 = UnityEngine_MonoBehaviour__StartCoroutine
                       ((UnityEngine_MonoBehaviour_o *)__this,
                        (System_Collections_IEnumerator_o *)__this_00);
    this->_handlingLevelUpCoroutine = pUVar3;
    func_0x00018044ee10(&this->_handlingLevelUpCoroutine,pUVar3);
    return true;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x648ff0


System_Collections_IEnumerator_o *
World_Evolutions_EvolutionManager__CoChooseEvolution
          (World_Evolutions_EvolutionManager_o *__this,EvolutionHandler_o *evolutionHandler,
          int32_t evolutionApplyMode,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 World_Evolutions_EvolutionManager_<CoChooseEvolution>d__14_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    *(EvolutionHandler_o **)&__this_00[1].fields = evolutionHandler;
    func_0x00018044ee10(&__this_00[1].fields,evolutionHandler);
    *(int32_t *)&__this_00[2].klass = evolutionApplyMode;
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x6491f0


void World_Evolutions_EvolutionManager__KillOngoingEvolution
               (World_Evolutions_EvolutionManager_o *__this,MethodInfo *method)

{
  AK_Wwise_BaseGroupType_c *pAVar1;
  undefined8 uVar2;
  AK_Wwise_BaseGroupType_o *__this_00;
  World_Evolutions_UI_EvolutionPickerUI_o *__this_01;
  World_Evolutions_UI_EvolutionChoiceCardUI_o *pWVar3;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar4;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  uint32_t in_stateGroup;
  longlong lVar8;
  UnityEngine_GameObject_o *__this_02;
  System_Type_o *arg0;
  System_String_o *pSVar9;
  Il2CppObject *pIVar10;
  uint32_t in_state;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  
  if (this->_handlingLevelUpCoroutine == (UnityEngine_Coroutine_o *)0x0) {
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,this->_handlingLevelUpCoroutine);
  this->_handlingLevelUpCoroutine = (UnityEngine_Coroutine_o *)0x0;
  func_0x00018044ee10(&this->_handlingLevelUpCoroutine);
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if ((World_WorldGuiManager_o *)**(undefined8 **)(lVar8 + 0xb8) == (World_WorldGuiManager_o *)0x0)
  {
code_r0x0001806492c3:
    /*NullRef*/ THROW();
    return;
  }
  bVar7 = World_WorldGuiManager__get_IsShowingEvolutionPickerScreen
                    ((World_WorldGuiManager_o *)**(undefined8 **)(lVar8 + 0xb8));
  if (!bVar7) {
    return;
  }
  lVar8 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__);
  if ((lVar8 == 0) ||
     (__this_01 = *(World_Evolutions_UI_EvolutionPickerUI_o **)(lVar8 + 0x90),
     __this_01 == (World_Evolutions_UI_EvolutionPickerUI_o *)0x0)) goto code_r0x0001806492c3;
  pWVar3 = (__this_01->fields)._chosenCard;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pWVar3 = (__this_01->fields)._chosenCard;
    if ((pWVar3 == (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0) ||
       (__this_02 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pWVar3),
       __this_02 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018065acae;
    bVar7 = UnityEngine_GameObject__get_activeSelf(__this_02);
    if (bVar7) {
      pMVar4 = (pWVar3->fields).super._onRevealFeedback;
      if (pMVar4 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) goto code_r0x00018065acae;
      (*(pMVar4->klass->vtable)._33_StopFeedbacks.methodPtr)
                (pMVar4,(pMVar4->klass->vtable)._33_StopFeedbacks.method);
      pMVar4 = (pWVar3->fields).super._onRevealFeedback;
      if (pMVar4 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) goto code_r0x00018065acae;
      (*(pMVar4->klass->vtable)._36_ResetFeedbacks.methodPtr)();
      pMVar4 = (pWVar3->fields).super._onChosenFeedback;
      if (pMVar4 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
        (*(pMVar4->klass->vtable)._14_PlayFeedbacks.methodPtr)();
      }
    }
  }
  (__this_01->fields)._currentPlayer = (World_Characters_PlayerCharacter_o *)0x0;
  func_0x00018044ee10(&(__this_01->fields)._currentPlayer);
  (__this_01->fields)._chosenCard = (World_Evolutions_UI_EvolutionChoiceCardUI_o *)0x0;
  func_0x00018044ee10(&(__this_01->fields)._chosenCard);
  World_Evolutions_UI_EvolutionPickerUI__Hide(__this_01);
  arg0 = System_Object__GetType((Il2CppObject *)__this_01);
  pSVar9 = System_String__Format
                     (_Str___0___Closing_EvolutionPickerUI_and_resuming_game,(Il2CppObject *)arg0);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
  pIVar10 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                      (
                      _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                      );
  if (pIVar10 != (Il2CppObject *)0x0) {
    *(undefined1 *)&pIVar10[0x19].klass = 0;
    lVar8 = 0x110;
    if (*(char *)&pIVar10[0x13].monitor != '\0') {
      lVar8 = 0x140;
    }
    uVar2 = *(undefined8 *)((longlong)&pIVar10->klass + lVar8);
    pIVar10[0x1b].klass = *(Il2CppClass **)((longlong)&pIVar10->klass + lVar8);
    func_0x00018044ee10(pIVar10 + 0x1b,uVar2);
    __this_00 = *(AK_Wwise_BaseGroupType_o **)((longlong)&pIVar10->klass + lVar8);
    if (__this_00 == (AK_Wwise_BaseGroupType_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    cVar6 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
    if (cVar6 == '\0') {
      return;
    }
    if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField != false) {
      pSVar9 = (System_String_o *)
               (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
      pSVar9 = System_String__Concat(_Str__Audio__Setting_State_to__,pSVar9);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
    }
    cVar6 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
    if (cVar6 != '\0') {
      in_stateGroup = AK_Wwise_BaseGroupType__get_GroupId(__this_00);
      pAVar1 = __this_00->klass;
      cVar6 = (*(pAVar1->vtable)._8_IsValid.methodPtr)
                        (__this_00,(pAVar1->vtable)._8_IsValid.method,pAVar1,in_R9,unaff_RBX);
      if (cVar6 == '\0') {
        in_state = 0;
      }
      else {
        lVar8 = (*(__this_00->klass->vtable)._4_unknown.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._4_unknown.method);
        if (lVar8 == 0) {
          /*NullRef*/ THROW();
          return;
        }
        in_state = *(uint32_t *)(lVar8 + 0x20);
      }
      AkSoundEngine__SetState(in_stateGroup,in_state);
    }
    return;
  }
code_r0x00018065acae:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x649980


void World_Evolutions_EvolutionManager__ShowGainedEvolution
               (World_Evolutions_EvolutionManager_o *__this,EvolutionHandler_o *evolutionHandler,
               World_Evolutions_EvolutionUpgradeData_o *evolutionUpgradeData,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *player;
  World_Evolutions_UI_EvolutionPickerUI_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  World_Evolutions_EvolutionUpgradeData_Fields WStack_18;
  
  if (evolutionHandler != (EvolutionHandler_o *)0x0) {
    player = (evolutionHandler->fields)._PlayerCharacter_k__BackingField;
    lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<WorldGuiManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_18044d630(lVar2);
    }
    if ((**(longlong **)(lVar2 + 0xb8) != 0) &&
       (__this_00 = *(World_Evolutions_UI_EvolutionPickerUI_o **)
                     (**(longlong **)(lVar2 + 0xb8) + 0x90),
       __this_00 != (World_Evolutions_UI_EvolutionPickerUI_o *)0x0)) {
      WStack_18.EvolutionAbilityId = (evolutionUpgradeData->fields).EvolutionAbilityId;
      WStack_18.Rarity = (evolutionUpgradeData->fields).Rarity;
      WStack_18.NumLevels = (evolutionUpgradeData->fields).NumLevels;
      World_Evolutions_UI_EvolutionPickerUI__ShowAsChosenEvolution
                (__this_00,0,player,(World_Evolutions_EvolutionUpgradeData_o *)&WStack_18);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6492d0


void World_Evolutions_EvolutionManager__OnGameplayEnded_TrackDeincentivisationData
               (World_Evolutions_EvolutionManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  World_Evolutions_DeincentivisedEvolutionsData_o *pWVar4;
  System_Collections_Generic_List_EvolutionDeincentivisationRunData__o *pSVar5;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  World_Evolutions_EvolutionDeincentivisationRunData_array *pWVar6;
  code *pcVar7;
  bool bVar8;
  int iVar9;
  int32_t iVar10;
  World_TimeManagement_TimeManager_o *pWVar11;
  longlong lVar12;
  longlong *plVar13;
  System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *__this_01;
  World_Evolutions_EvolutionDeincentivisationRunData_o *__this_02;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_18;
  
  if (cRam0000000184bde13a == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EvolutionDeincentivisationRunData_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EvolutionManager_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionDeincentivisationRunData>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EvolutionDeincentivisationRunData>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EvolutionDeincentivisationRunData>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&Str__EvolutionManager__Unable_to_apply_CurrentRunEvolutionDeince);
    cRam0000000184bde13a = '\x01';
  }
  bVar8 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar8) {
    bVar8 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
    if (!bVar8) {
      return;
    }
    pWVar11 = (World_TimeManagement_TimeManager_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    if (pWVar11 != (World_TimeManagement_TimeManager_o *)0x0) {
      iVar10 = World_TimeManagement_TimeManager__get_TotalRunTime_TotalSecondsPassedSoFar
                         (pWVar11);
      if (iVar10 < 1) {
        return;
      }
      UnityEngine_Debug__LogError
                (_Str__EvolutionManager__Unable_to_apply_CurrentRunEvolutionDeince,(MethodInfo *)0x0
                );
      return;
    }
    goto code_r0x000180649742;
  }
  bVar8 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
  if (bVar8) {
    pWVar11 = (World_TimeManagement_TimeManager_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    if (pWVar11 == (World_TimeManagement_TimeManager_o *)0x0) goto code_r0x000180649742;
    bVar8 = World_TimeManagement_TimeManager__get_IsInEndlessMode(pWVar11);
    if (bVar8) {
      return;
    }
  }
  pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar3 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x000180649742;
  iVar9 = (*(pWVar3->klass->vtable)._106_get_EvolutionLevel.methodPtr)();
  pWVar4 = this->_deincentivisedEvolutionsData;
  if (pWVar4 == (World_Evolutions_DeincentivisedEvolutionsData_o *)0x0) goto code_r0x000180649742;
  if (iVar9 < (pWVar4->fields)._minLevelReachedInARunToCount) {
code_r0x000180649565:
    __this_02 = (World_Evolutions_EvolutionDeincentivisationRunData_o *)
                func_0x00018044fd60(World_Evolutions_EvolutionDeincentivisationRunData_TypeInfo);
    World_Evolutions_EvolutionDeincentivisationRunData___ctor(__this_02);
  }
  else {
    lVar12 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    if ((lVar12 == 0) ||
       (pWVar4 = this->_deincentivisedEvolutionsData,
       pWVar4 == (World_Evolutions_DeincentivisedEvolutionsData_o *)0x0)) goto code_r0x000180649742;
    if (*(float *)(lVar12 + 0x50) < (pWVar4->fields)._minProgressTimeNeededInARunToCount)
    goto code_r0x000180649565;
    __this_02 = this->_CurrentRunEvolutionDeincentivisationData_k__BackingField;
    plVar13 = (longlong *)FUN_1805a2f60(0);
    if ((plVar13 == (longlong *)0x0) ||
       (lVar12 = (**(code **)(*plVar13 + 0x7c8))(plVar13,*(undefined8 *)(*plVar13 + 2000)),
       lVar12 == 0)) goto code_r0x000180649742;
    __this_01 = (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                FUN_180003600(0xb,World_Evolutions_IEvolutionHandler_TypeInfo,lVar12);
    if (__this_01 != (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)0x0) {
      for (iVar9 = 0; iVar9 < (__this_01->fields)._size; iVar9 = iVar9 + 1) {
        System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                  (&UStack_18,__this_01,iVar9,
                   _Method_System_Collections_Generic_List<EvolutionUpgradeData>_get_Item__);
        if (0 < UStack_18.fields.z) {
          if (__this_02 == (World_Evolutions_EvolutionDeincentivisationRunData_o *)0x0)
          goto code_r0x000180649742;
          World_Evolutions_EvolutionDeincentivisationRunData__MarkEvolutionUsed
                    (__this_02,UStack_18.fields.x);
        }
      }
    }
  }
  lVar12 = *(longlong *)(_Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x10);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_18044d630(lVar12);
  }
  if ((**(longlong **)(lVar12 + 0xb8) != 0) &&
     (__this_02 != (World_Evolutions_EvolutionDeincentivisationRunData_o *)0x0)) {
    (__this_02->fields)._RunEndReason_k__BackingField =
         *(int32_t *)(**(longlong **)(lVar12 + 0xb8) + 0x6c);
    pSVar5 = World_Evolutions_EvolutionManager_TypeInfo->static_fields->
             _recentRunsDeincentivisationData;
    if ((pSVar5 != (System_Collections_Generic_List_EvolutionDeincentivisationRunData__o *)0x0) &&
       (pWVar4 = this->_deincentivisedEvolutionsData,
       pWVar4 != (World_Evolutions_DeincentivisedEvolutionsData_o *)0x0)) {
      if ((pWVar4->fields)._maxRecentRunsToTrack <= (pSVar5->fields)._size) {
        __this_00 = (System_Collections_Generic_List_UsageHint__o *)
                    World_Evolutions_EvolutionManager_TypeInfo->static_fields->
                    _recentRunsDeincentivisationData;
        if (__this_00 == (System_Collections_Generic_List_UsageHint__o *)0x0)
        goto code_r0x000180649742;
        System_Collections_Generic_List<CustomModifiers>__RemoveAt
                  (__this_00,0,
                   _Method_System_Collections_Generic_List<EvolutionDeincentivisationRunData>_RemoveAt__
                  );
      }
      lVar12 = _Method_System_Collections_Generic_List<EvolutionDeincentivisationRunData>_Add__;
      pSVar5 = World_Evolutions_EvolutionManager_TypeInfo->static_fields->
               _recentRunsDeincentivisationData;
      if (pSVar5 != (System_Collections_Generic_List_EvolutionDeincentivisationRunData__o *)0x0) {
        piVar1 = &(pSVar5->fields)._version;
        *piVar1 = *piVar1 + 1;
        pWVar6 = (pSVar5->fields)._items;
        if (pWVar6 != (World_Evolutions_EvolutionDeincentivisationRunData_array *)0x0) {
          uVar2 = (pSVar5->fields)._size;
          if (uVar2 < (uint)pWVar6->max_length) {
            (pSVar5->fields)._size = uVar2 + 1;
            if ((uint)pWVar6->max_length <= uVar2) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pWVar6->m_Items[(int)uVar2] = __this_02;
            func_0x00018044ee10(pWVar6->m_Items + (int)uVar2,__this_02);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)__this_02
                       ,*(MethodInfo_E9F6C0 **)
                         (*(longlong *)(*(longlong *)(lVar12 + 0x20) + 0xc0) + 0x70));
          }
          return;
        }
      }
    }
  }
code_r0x000180649742:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x649750


void World_Evolutions_EvolutionManager__RecalculateDeincentivisationState
               (World_Evolutions_EvolutionManager_o *__this,MethodInfo *method)

{
  World_Evolutions_DeincentivisedEvolutionsData_o *pWVar1;
  System_Collections_Generic_List_EvolutionDeincentivisationRunData__o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  System_Collections_Generic_HashSet_T__o *__this_00;
  Il2CppObject *pIVar5;
  System_Exception_o *exception;
  undefined8 uVar6;
  bool bVar7;
  int index;
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  
  if (cRam0000000184bde13b == '\0') {
    il2cpp_init_metadata(&World_Evolutions_EvolutionManager_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_get_Count__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo);
    il2cpp_init_metadata(&Method_Sirenix_Utilities_LinqExtensions_AddRange<EEvolutionAbilityId>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EvolutionDeincentivisationRunData>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EvolutionDeincentivisationRunData>_get_Item__
                 );
    il2cpp_init_metadata(&General_RunIDTracker_TypeInfo);
    cRam0000000184bde13b = '\x01';
  }
  index = 0;
  uStack_10 = 0;
  this->_NumUniqueEvolutionsAcrossTrackedDeincentivisationRuns_k__BackingField = 0;
  iVar4 = General_RunIDTracker__get_RunIDLifetime();
  pWVar1 = this->_deincentivisedEvolutionsData;
  if (pWVar1 != (World_Evolutions_DeincentivisedEvolutionsData_o *)0x0) {
    if (iVar4 < (pWVar1->fields)._maxNumberOfLifetimeRunsBeforeSystemIsDisabled) {
      pWVar1 = this->_deincentivisedEvolutionsData;
      if (pWVar1 == (World_Evolutions_DeincentivisedEvolutionsData_o *)0x0)
      goto code_r0x00018064996d;
      bVar7 = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty <
              (pWVar1->fields)._maxPressureBeforeDisabling;
    }
    else {
      bVar7 = false;
    }
    this->_IsEvolutionDeincentivisationEnabled_k__BackingField = bVar7;
    if (bVar7 != false) {
      __this_00 = (System_Collections_Generic_HashSet_T__o *)
                  func_0x00018044fd60(
                                     System_Collections_Generic_HashSet<EEvolutionAbilityId>_TypeInfo
                                     );
      System_Collections_Generic_HashSet<Int32Enum>___ctor
                (__this_00,_Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>__ctor__);
      while( true ) {
        pSVar2 = World_Evolutions_EvolutionManager_TypeInfo->static_fields->
                 _recentRunsDeincentivisationData;
        if (pSVar2 == (System_Collections_Generic_List_EvolutionDeincentivisationRunData__o *)0x0)
        goto code_r0x000180649929;
        if ((pSVar2->fields)._size <= index) break;
        pSVar2 = World_Evolutions_EvolutionManager_TypeInfo->static_fields->
                 _recentRunsDeincentivisationData;
        if (pSVar2 == (System_Collections_Generic_List_EvolutionDeincentivisationRunData__o *)0x0)
        goto code_r0x00018064991f;
        pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar2,index,
                            _Method_System_Collections_Generic_List<EvolutionDeincentivisationRunData>_get_Item__
                           );
        if (pIVar5 == (Il2CppObject *)0x0) {
          FUN_18044fdc0();
code_r0x00018064991f:
          FUN_18044fdc0();
code_r0x000180649924:
          FUN_18044fdc0();
code_r0x000180649929:
          FUN_18044fdc0();
          exception = (System_Exception_o *)func_0x000180002220(auStack_18);
          uVar6 = func_0x00018044faf0(&UnityEngine_Debug_TypeInfo);
          func_0x0001800021b0(uVar6);
          UnityEngine_Debug__LogException(exception);
          uVar6 = func_0x0001800021e0(auStack_18);
          FUN_18044bb50(uVar6);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        Sirenix_Utilities_LinqExtensions__AddRange<Int32Enum>
                  (__this_00,(System_Collections_Generic_IEnumerable_T__o *)pIVar5[1].monitor,
                   _Method_Sirenix_Utilities_LinqExtensions_AddRange<EEvolutionAbilityId>__);
        index = index + 1;
      }
      if (__this_00 == (System_Collections_Generic_HashSet_T__o *)0x0) goto code_r0x000180649924;
      this->_NumUniqueEvolutionsAcrossTrackedDeincentivisationRuns_k__BackingField =
           (__this_00->fields)._count;
    }
    return;
  }
code_r0x00018064996d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x648cc0


float World_Evolutions_EvolutionManager__CalculateDeincentivisationFactorForEvolution
                (World_Evolutions_EvolutionManager_o *__this,int32_t evolutionAbilityId,
                MethodInfo *method)

{
  int index;
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Evolutions_DeincentivisedEvolutionsData_o *pWVar2;
  System_Collections_Generic_List_EvolutionDeincentivisationRunData__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  int32_t iVar7;
  Il2CppObject *pIVar8;
  UnityEngine_AnimationCurve_o *pUVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (DAT_184bde13c == '\0') {
    il2cpp_init_metadata(&World_Evolutions_EvolutionManager_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EvolutionDeincentivisationRunData>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EvolutionDeincentivisationRunData>_get_Item__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&General_RunIDTracker_TypeInfo);
    DAT_184bde13c = '\x01';
  }
  if (evolutionAbilityId == 0) {
    return 0.0;
  }
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) {
    iVar6 = (*(pWVar1->klass->vtable)._106_get_EvolutionLevel.methodPtr)
                      (pWVar1,(pWVar1->klass->vtable)._106_get_EvolutionLevel.method);
    pWVar2 = this->_deincentivisedEvolutionsData;
    if (pWVar2 != (World_Evolutions_DeincentivisedEvolutionsData_o *)0x0) {
      if ((pWVar2->fields)._maxLevelInCurrentRunBeforeSystemIsDisabled <= iVar6) {
        return 0.0;
      }
      fVar13 = (pWVar2->fields)._startingDeincentivityFactorValue;
      pSVar3 = World_Evolutions_EvolutionManager_TypeInfo->static_fields->
               _recentRunsDeincentivisationData;
      if (pSVar3 != (System_Collections_Generic_List_EvolutionDeincentivisationRunData__o *)0x0) {
        index = (pSVar3->fields)._size;
        while (index = index + -1, -1 < index) {
          pSVar3 = World_Evolutions_EvolutionManager_TypeInfo->static_fields->
                   _recentRunsDeincentivisationData;
          if ((pSVar3 == (System_Collections_Generic_List_EvolutionDeincentivisationRunData__o *)0x0
              ) || (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pSVar3,index,
                                        _Method_System_Collections_Generic_List<EvolutionDeincentivisationRunData>_get_Item__
                                       ), pIVar8 == (Il2CppObject *)0x0)) goto LAB_180648fe7;
          if (DAT_184bde101 == '\0') {
            il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__
                         );
            DAT_184bde101 = '\x01';
          }
          if ((System_Collections_Generic_HashSet_T__o *)pIVar8[1].monitor ==
              (System_Collections_Generic_HashSet_T__o *)0x0) goto LAB_180648fe7;
          bVar5 = System_Collections_Generic_HashSet<int>__Contains
                            ((System_Collections_Generic_HashSet_T__o *)pIVar8[1].monitor,
                             evolutionAbilityId,
                             _Method_System_Collections_Generic_HashSet<EEvolutionAbilityId>_Contains__
                            );
          if (bVar5) {
            bVar5 = EIC_Analytics_ERunEndReasonExtensions__IsAWin
                              (*(int32_t *)&pIVar8[1].klass);
            pWVar2 = this->_deincentivisedEvolutionsData;
            if (pWVar2 == (World_Evolutions_DeincentivisedEvolutionsData_o *)0x0)
            goto LAB_180648fe7;
            if (bVar5) {
              pUVar9 = (pWVar2->fields)._recentRunVictoryToDeincentivityFactorIncreaseCurve;
            }
            else {
              pUVar9 = (pWVar2->fields)._recentRunLossToDeincentivityFactorIncreaseCurve;
            }
            if (*(int *)&(World_Evolutions_EvolutionManager_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_Evolutions_EvolutionManager_TypeInfo);
            }
            pSVar3 = World_Evolutions_EvolutionManager_TypeInfo->static_fields->
                     _recentRunsDeincentivisationData;
            if ((pSVar3 == (System_Collections_Generic_List_EvolutionDeincentivisationRunData__o *)
                           0x0) || (pUVar9 == (UnityEngine_AnimationCurve_o *)0x0))
            goto LAB_180648fe7;
            fVar10 = UnityEngine_AnimationCurve__Evaluate
                               (pUVar9,(float)(((pSVar3->fields)._size - index) + -1));
            fVar13 = fVar13 + fVar10;
          }
        }
        iVar7 = General_RunIDTracker__get_RunIDLifetime();
        pWVar2 = this->_deincentivisedEvolutionsData;
        if ((pWVar2 != (World_Evolutions_DeincentivisedEvolutionsData_o *)0x0) &&
           (pUVar9 = (pWVar2->fields)._numRunsPlayedLifetimeDFMultiplierCurve,
           pUVar9 != (UnityEngine_AnimationCurve_o *)0x0)) {
          fVar10 = UnityEngine_AnimationCurve__Evaluate(pUVar9,(float)iVar7);
          pWVar2 = this->_deincentivisedEvolutionsData;
          if ((pWVar2 != (World_Evolutions_DeincentivisedEvolutionsData_o *)0x0) &&
             (pUVar9 = (pWVar2->fields)._numLevelsInCurrentRunDFMultiplierCurve,
             pUVar9 != (UnityEngine_AnimationCurve_o *)0x0)) {
            fVar11 = UnityEngine_AnimationCurve__Evaluate(pUVar9,(float)iVar6);
            pWVar2 = this->_deincentivisedEvolutionsData;
            if ((pWVar2 != (World_Evolutions_DeincentivisedEvolutionsData_o *)0x0) &&
               (pUVar9 = (pWVar2->fields)._totalNumberOfEvolutionsDFMultiplierCurve,
               pUVar9 != (UnityEngine_AnimationCurve_o *)0x0)) {
              fVar12 = UnityEngine_AnimationCurve__Evaluate
                                 (pUVar9,(float)this->
                                                _NumUniqueEvolutionsAcrossTrackedDeincentivisationRuns_k__BackingField
                                  );
              return fVar12 * fVar10 * fVar13 * fVar11;
            }
          }
        }
      }
    }
  }
LAB_180648fe7:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  fVar13 = (float)(*pcVar4)();
  return fVar13;
}


// RVA 0x649c30


void World_Evolutions_EvolutionManager___ctor
               (World_Evolutions_EvolutionManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_List_EvolutionUpgradeData__o *__this_01;
  World_Evolutions_EvolutionDeincentivisationRunData_o *__this_02;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  __this_01 = (System_Collections_Generic_List_EvolutionUpgradeData__o *)
              func_0x00018044fd60(System_Collections_Generic_List<EvolutionUpgradeData>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<EvolutionUpgradeData>__ctor__);
  this->_cachedEvolutionUpgradesToChooseFrom = __this_01;
  func_0x00018044ee10(&this->_cachedEvolutionUpgradesToChooseFrom);
  __this_02 = (World_Evolutions_EvolutionDeincentivisationRunData_o *)
              func_0x00018044fd60(World_Evolutions_EvolutionDeincentivisationRunData_TypeInfo);
  World_Evolutions_EvolutionDeincentivisationRunData___ctor(__this_02);
  this->_CurrentRunEvolutionDeincentivisationData_k__BackingField = __this_02;
  func_0x00018044ee10(&this->_CurrentRunEvolutionDeincentivisationData_k__BackingField,
                      __this_02);
  this->_IsEvolutionDeincentivisationEnabled_k__BackingField = true;
  return;
}


// RVA 0x649ba0


void World_Evolutions_EvolutionManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Evolutions_EvolutionManager_StaticFields *pWVar3;
  System_Collections_Generic_List_EvolutionDeincentivisationRunData__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bde13e == '\0') {
    il2cpp_init_metadata(&World_Evolutions_EvolutionManager_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EvolutionDeincentivisationRunData>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_List<EvolutionDeincentivisationRunData>_TypeInfo);
    cRam0000000184bde13e = '\x01';
  }
  __this = (System_Collections_Generic_List_EvolutionDeincentivisationRunData__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_List<EvolutionDeincentivisationRunData>_TypeInfo
                              );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<EvolutionDeincentivisationRunData>__ctor__);
  World_Evolutions_EvolutionManager_TypeInfo->static_fields->_recentRunsDeincentivisationData =
       __this;
  pWVar3 = World_Evolutions_EvolutionManager_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


