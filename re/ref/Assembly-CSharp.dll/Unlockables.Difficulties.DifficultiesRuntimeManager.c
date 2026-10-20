// RVA 0x6cd240


UnityEngine_Localization_LocalizedString_o *
Unlockables_Difficulties_DifficultiesRuntimeManager__GenerateBestEndlessTimeLocKey
          (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,int32_t extinctionLevel,
          int32_t minsIntoRun,MethodInfo *method)

{
  LocalizedStringExt__SetVariable
            (this->_bestEndlessTimeLocKey,_Str_ExtinctionLevel,extinctionLevel);
  LocalizedStringExt__SetVariable
            (this->_bestEndlessTimeLocKey,_Str_MinsIntoRun,minsIntoRun)
  ;
  return this->_bestEndlessTimeLocKey;
}


// RVA 0x6ce010


int32_t Unlockables_Difficulties_DifficultiesRuntimeManager__get_HighestUnlockedRegularDifficulty
                  (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  uint32_t uVar3;
  int32_t iVar4;
  SaveSystem_SaveManager_o *pSVar5;
  System_Nullable_EDifficulty__Fields SStackX_18;
  
  SStackX_18.hasValue = false;
  SStackX_18._1_3_ = 0;
  SStackX_18.value = 0;
  pSVar5 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar5 == (SaveSystem_SaveManager_o *)0x0) ||
     (pSVar1 = (pSVar5->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    /*NullRef*/ THROW();
    return iVar4;
  }
  SStackX_18 = (pSVar1->fields).HighestBeatenDifficulty.fields;
  if (SStackX_18.hasValue == false) {
    if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
    }
    return Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->LowestRegularDifficulty;
  }
  uVar3 = System_Nullable<EventToken>__get_Value
                    ((System_Nullable_uint__o)&SStackX_18,
                     _Method_System_Nullable<EDifficulty>_get_Value__);
  if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
  }
  if ((int)uVar3 <
      Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->HighestDifficulty) {
    uVar3 = System_Nullable<EventToken>__get_Value
                      ((System_Nullable_uint__o)&SStackX_18,
                       _Method_System_Nullable<EDifficulty>_get_Value__);
    return uVar3 + 1;
  }
  if (*(int *)&(Unlockables_Difficulties_EDifficultyExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Difficulties_EDifficultyExt_TypeInfo);
  }
  return Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->HighestDifficulty;
}


// RVA 0x6cdfe0


System_Nullable_EDifficulty__o
Unlockables_Difficulties_DifficultiesRuntimeManager__get_HighestBeatenDifficulty
          (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  SaveSystem_SaveManager_o *pSVar3;
  System_Nullable_EDifficulty__o SVar4;
  
  pSVar3 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar3 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar1 = (pSVar3->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    return (System_Nullable_EDifficulty__o)(pSVar1->fields).HighestBeatenDifficulty.fields;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  SVar4.fields = (System_Nullable_EDifficulty__Fields)(*pcVar2)();
  return (System_Nullable_EDifficulty__o)SVar4.fields;
}


// RVA 0x6ce150


void Unlockables_Difficulties_DifficultiesRuntimeManager__set_HighestBeatenDifficulty
               (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,
               System_Nullable_EDifficulty__o value,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  SaveSystem_SaveManager_o *pSVar3;
  
  pSVar3 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar3 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar1 = (pSVar3->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    (pSVar1->fields).HighestBeatenDifficulty.fields = value.fields;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ce140


bool Unlockables_Difficulties_DifficultiesRuntimeManager__get_IsInExplorationMode
               (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  if (!bVar1) {
    return bVar1;
  }
  return (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty == 0;
}


// RVA 0x6cce00


void Unlockables_Difficulties_DifficultiesRuntimeManager__ContinueAwake
               (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  code *pcVar4;
  System_Action_o *pSVar5;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *pUVar6;
  
  if (cRam0000000184bde6fc == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<DifficultiesRuntimeManager__EDifficulty__DifficultiesUnlockableInfoHolder__DifficultyUnlockableInfoEntry__DifficultySavableData>_ContinueAwake__
                 );
    il2cpp_init_metadata(&System_Action<ERunEndReason>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Unlockables_Difficulties_DifficultiesRuntimeManager_OnBeforeMapSetupStarted__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_Difficulties_DifficultiesRuntimeManager_OnBeforePlayerSpawned__
                 );
    il2cpp_init_metadata(&Method_Unlockables_Difficulties_DifficultiesRuntimeManager_OnGameplayEnded__);
    il2cpp_init_metadata(&Method_Unlockables_Difficulties_DifficultiesRuntimeManager_OnPlayerLost__);
    il2cpp_init_metadata(&Method_Unlockables_Difficulties_DifficultiesRuntimeManager_OnPlayerWon__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde6fc = '\x01';
  }
  Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__ContinueAwake
            ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
              *)__this,
             _Method_Unlockables_AUnlockableRuntimeManager<DifficultiesRuntimeManager__EDifficulty__DifficultiesUnlockableInfoHolder__DifficultyUnlockableInfoEntry__DifficultySavableData>_ContinueAwake__
            );
  pHVar1 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar2 = World_WorldEvents_TypeInfo->static_fields->BeforePlayerSpawned;
  pSVar5 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind(pHVar1,pHVar2,pSVar5,false,1);
    pHVar1 = this->_eventBinder;
    pHVar2 = World_WorldEvents_TypeInfo->static_fields->BeforeMapSetupStarted;
    pSVar5 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind(pHVar1,pHVar2,pSVar5,false,1);
      pHVar1 = this->_eventBinder;
      pHVar2 = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
      pSVar5 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind(pHVar1,pHVar2,pSVar5,false,1);
        pHVar1 = this->_eventBinder;
        pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                 World_WorldEvents_TypeInfo->static_fields->PlayerLost;
        pUVar6 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                 func_0x00018044fd60(System_Action<ERunEndReason>_TypeInfo);
        System_Action<int>___ctor
                  (pUVar6,(Il2CppObject *)__this,
                   _Method_Unlockables_Difficulties_DifficultiesRuntimeManager_OnPlayerLost__);
        if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar1,pHVar3,(System_Action_T0__T1__T2__T3__o *)pUVar6,false,1,
                     _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
          pHVar1 = this->_eventBinder;
          pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                   World_WorldEvents_TypeInfo->static_fields->PlayerWon;
          pUVar6 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                   func_0x00018044fd60(System_Action<ERunEndReason>_TypeInfo);
          System_Action<int>___ctor
                    (pUVar6,(Il2CppObject *)__this,
                     _Method_Unlockables_Difficulties_DifficultiesRuntimeManager_OnPlayerWon__);
          if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar1,pHVar3,(System_Action_T0__T1__T2__T3__o *)pUVar6,false,1,
                       _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6cd0d0


void Unlockables_Difficulties_DifficultiesRuntimeManager__ContinueOnDestroy
               (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bde6fd == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<DifficultiesRuntimeManager__EDifficulty__DifficultiesUnlockableInfoHolder__DifficultyUnlockableInfoEntry__DifficultySavableData>_ContinueOnDestroy__
                 );
    cRam0000000184bde6fd = '\x01';
  }
  Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__ContinueOnDestroy
            ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
              *)__this,
             _Method_Unlockables_AUnlockableRuntimeManager<DifficultiesRuntimeManager__EDifficulty__DifficultiesUnlockableInfoHolder__DifficultyUnlockableInfoEntry__DifficultySavableData>_ContinueOnDestroy__
            );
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


// RVA 0x6cd530


void Unlockables_Difficulties_DifficultiesRuntimeManager__OnBeforePlayerSpawned
               (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,MethodInfo *method)

{
  int32_t type;
  Unlockables_Difficulties_DifficultiesUnlockableInfoHolder_o *__this_00;
  Il2CppClass *pIVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *parent;
  Unlockables_Difficulties_ADifficultyRuntimeLogic_o *pUVar4;
  System_Type_o *arg0;
  undefined8 uVar5;
  Il2CppObject *arg1;
  System_String_o *pSVar6;
  System_Exception_o *__this_01;
  int32_t aiStackX_8 [2];
  Il2CppObject *pIStackX_18;
  
  if (cRam0000000184bde6fe == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableInfoHolder<EDifficulty__DifficultyUnlockableInfoEntry>_TryGetData__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<DifficultiesRuntimeManager__EDifficulty__DifficultiesUnlockableInfoHolder__DifficultyUnlockableInfoEntry__DifficultySavableData>_get_UnlockRequirementsData
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<ADifficultyRuntimeLogic>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde6fe = '\x01';
  }
  pIStackX_18 = (Il2CppObject *)0x0;
  __this_00 = this->super._data;
  if (__this_00 != (Unlockables_Difficulties_DifficultiesUnlockableInfoHolder_o *)0x0) {
    type = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty;
    bVar3 = Unlockables_AUnlockableInfoHolder<Int32Enum__object>__TryGetData
                      ((Unlockables_AUnlockableInfoHolder_TType__TNonSavedData__o *)__this_00,type,
                       &pIStackX_18,
                       _Method_Unlockables_AUnlockableInfoHolder<EDifficulty__DifficultyUnlockableInfoEntry>_TryGetData__
                      );
    if ((bVar3) && (pIStackX_18 != (Il2CppObject *)0x0)) {
      pIVar1 = pIStackX_18[4].klass;
      bVar3 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        if (pIStackX_18 != (Il2CppObject *)0x0) {
          pIVar1 = pIStackX_18[4].klass;
          parent = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this);
          pUVar4 = (Unlockables_Difficulties_ADifficultyRuntimeLogic_o *)
                   UnityEngine_Object__Instantiate<object>
                             ((Il2CppObject *)pIVar1,parent,
                              _Method_UnityEngine_Object_Instantiate<ADifficultyRuntimeLogic>__);
          this->_currentDifficultyRuntimeLogic = pUVar4;
          func_0x00018044ee10(&this->_currentDifficultyRuntimeLogic,pUVar4);
          pUVar4 = this->_currentDifficultyRuntimeLogic;
          if (pUVar4 != (Unlockables_Difficulties_ADifficultyRuntimeLogic_o *)0x0) {
            (*(pUVar4->klass->vtable)._4_TriggerOnBeforePlayerSpawned.methodPtr)
                      (pUVar4,(pUVar4->klass->vtable)._4_TriggerOnBeforePlayerSpawned.method);
            return;
          }
        }
        goto code_r0x0001806cd698;
      }
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_8[0] = type;
    uVar5 = func_0x00018044faf0(&Unlockables_Difficulties_EDifficulty_TypeInfo);
    arg1 = (Il2CppObject *)func_0x00018044ede0(uVar5,aiStackX_8);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str___0___No_data_registered_for__1_);
    pSVar6 = System_String__Format(pSVar6,(Il2CppObject *)arg0,arg1);
    uVar5 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar5);
    System_Exception___ctor(__this_01,pSVar6);
    uVar5 = func_0x00018044faf0(&
                                Method_Unlockables_Difficulties_DifficultiesRuntimeManager_OnBeforePlayerSpawned__
                               );
    FUN_18044fd80(__this_01,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
code_r0x0001806cd698:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6cd450


void Unlockables_Difficulties_DifficultiesRuntimeManager__OnBeforeMapSetupStarted
               (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  Unlockables_Difficulties_ADifficultyRuntimeLogic_o *pUVar7;
  TriggerWhenReadyEvent_o *pTVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  System_Action_o *pSVar12;
  System_Action_o **ppSVar13;
  uint uVar14;
  undefined8 unaff_RDI;
  ulonglong uVar15;
  longlong lVar16;
  bool bVar17;
  
  pUVar7 = this->_currentDifficultyRuntimeLogic;
  if (pUVar7 != (Unlockables_Difficulties_ADifficultyRuntimeLogic_o *)0x0) {
    (*(pUVar7->klass->vtable)._5_TriggerOnBeforeMapSetupStarted.methodPtr)
              (pUVar7,(pUVar7->klass->vtable)._5_TriggerOnBeforeMapSetupStarted.method);
  }
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pTVar8 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenGameReady;
  pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar8 == (TriggerWhenReadyEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar16 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar8->fields).super._IsReady_k__BackingField != false) {
    if (pSVar12 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar12->fields).super.super.invoke_impl)
                ((pSVar12->fields).super.super.method_code,(pSVar12->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar8->fields)._callbacks;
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
    pSVar6->m_Items[(int)uVar3] = pSVar12;
    ppSVar13 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar14 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar14) {
    if (pSVar6->max_length == 0) {
      lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x78);
      uVar10 = 4;
LAB_180e9f72f:
      uVar11 = uVar10;
    }
    else {
      uVar10 = (int)pSVar6->max_length * 2;
      uVar11 = 0x7fefffff;
      lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x78);
      if (uVar10 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar14 <= (int)uVar11) {
      uVar14 = uVar11;
    }
    func_0x0001800324b0(pSVar5,uVar14,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0xf0),
                        lVar16,unaff_RDI);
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
  pSVar6->m_Items[(int)uVar3] = pSVar12;
  ppSVar13 = pSVar6->m_Items + (int)uVar3;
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


// RVA 0x6cd730


void Unlockables_Difficulties_DifficultiesRuntimeManager__OnGameReady
               (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,MethodInfo *method)

{
  Unlockables_Difficulties_ADifficultyRuntimeLogic_o *pUVar1;
  
  pUVar1 = this->_currentDifficultyRuntimeLogic;
  if (pUVar1 != (Unlockables_Difficulties_ADifficultyRuntimeLogic_o *)0x0) {
                                            (*(pUVar1->klass->vtable)._6_TriggerOnGameReady.methodPtr)
              (pUVar1,(pUVar1->klass->vtable)._6_TriggerOnGameReady.method);
    return;
  }
  return;
}


// RVA 0x6cd750


void Unlockables_Difficulties_DifficultiesRuntimeManager__OnGameplayEnded
               (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,MethodInfo *method)

{
  Unlockables_Difficulties_ADifficultyRuntimeLogic_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *obj;
  
  pUVar1 = this->_currentDifficultyRuntimeLogic;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar1 = this->_currentDifficultyRuntimeLogic;
  if (pUVar1 != (Unlockables_Difficulties_ADifficultyRuntimeLogic_o *)0x0) {
    (*(pUVar1->klass->vtable)._7_TriggerOnGameEnded.methodPtr)();
    pUVar1 = this->_currentDifficultyRuntimeLogic;
    if (pUVar1 != (Unlockables_Difficulties_ADifficultyRuntimeLogic_o *)0x0) {
      obj = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)pUVar1);
      UnityEngine_Object__Destroy(obj);
      this->_currentDifficultyRuntimeLogic =
           (Unlockables_Difficulties_ADifficultyRuntimeLogic_o *)0x0;
      func_0x00018044ee10(&this->_currentDifficultyRuntimeLogic,0);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6cde90


void Unlockables_Difficulties_DifficultiesRuntimeManager__UpdateTimePlayedAtEndOfRun
               (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,MethodInfo *method)

{
  uint32_t *puVar1;
  World_TimeManagement_TimeManager_o *__this_00;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  int32_t iVar5;
  longlong lVar6;
  SaveSystem_SaveManager_o *pSVar7;
  
  lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  __this_00 = (World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar6 + 0xb8);
  if (__this_00 != (World_TimeManagement_TimeManager_o *)0x0) {
    iVar4 = World_TimeManagement_TimeManager__get_SegmentRunTime_CurrentMinute
                      (__this_00);
    iVar5 = World_TimeManagement_TimeManager__get_SegmentRunTime_CurrentSecondOfCurrentMinute
                      (__this_00);
    pSVar7 = SaveSystem_SaveManager__get_Instance();
    if ((pSVar7 != (SaveSystem_SaveManager_o *)0x0) &&
       (pSVar2 = (pSVar7->fields)._CurrentCoreSaveData_k__BackingField,
       pSVar2 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
      puVar1 = &(pSVar2->fields).TotalPlayTimeSeconds;
      *puVar1 = *puVar1 + iVar5;
      while (0x3b < (pSVar2->fields).TotalPlayTimeSeconds) {
        puVar1 = &(pSVar2->fields).TotalPlayTimeSeconds;
        *puVar1 = *puVar1 - 0x3c;
        iVar4 = iVar4 + 1;
      }
      puVar1 = &(pSVar2->fields).TotalPlayTimeMins;
      *puVar1 = *puVar1 + iVar4;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6cd820


void Unlockables_Difficulties_DifficultiesRuntimeManager__OnPlayerLost
               (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,int32_t runEndReason,
               MethodInfo *method)

{
  int32_t *piVar1;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  SaveSystem_SaveManager_o *pSVar5;
  longlong lVar6;
  
  Unlockables_Difficulties_DifficultiesRuntimeManager__UpdateTimePlayedAtEndOfRun
            (__this);
  pSVar5 = SaveSystem_SaveManager__get_Instance();
  if (pSVar5 != (SaveSystem_SaveManager_o *)0x0) {
    pSVar2 = (pSVar5->fields)._CurrentCoreSaveData_k__BackingField;
    if (runEndReason == 1) {
      if (pSVar2 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001806cd8db;
      piVar1 = &(pSVar2->fields).NumLossesByDeath;
      *piVar1 = *piVar1 + 1;
    }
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
      if (!bVar4) {
        if (pSVar2 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001806cd8db;
        (pSVar2->fields).ConsecutiveWins = 0;
      }
      return;
    }
  }
code_r0x0001806cd8db:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6cd8f0


void Unlockables_Difficulties_DifficultiesRuntimeManager__OnPlayerWon
               (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,int32_t runEndReason,
               MethodInfo *method)

{
  int32_t *piVar1;
  int *piVar2;
  int32_t sessionDifficulty;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar3;
  RuntimeDataManager_StaticFields *pRVar4;
  code *pcVar5;
  System_Nullable_EDifficulty__Fields SVar6;
  bool bVar7;
  int iVar8;
  int32_t iVar9;
  SaveSystem_SaveManager_o *pSVar10;
  longlong lVar11;
  Il2CppObject *pIVar12;
  System_Nullable_EDifficulty__Fields SStackX_20;
  GameFlow_RunData_o GStack_38;
  
  if (cRam0000000184bde703 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<DifficultiesRuntimeManager__EDifficulty__DifficultiesUnlockableInfoHolder__DifficultyUnlockableInfoEntry__DifficultySavableData>_GetOrCreateSavedData__
                 );
    il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>__ctor__);
    cRam0000000184bde703 = '\x01';
  }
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
  Unlockables_Difficulties_DifficultiesRuntimeManager__UpdateTimePlayedAtEndOfRun
            (__this);
  pSVar10 = SaveSystem_SaveManager__get_Instance();
  if (pSVar10 != (SaveSystem_SaveManager_o *)0x0) {
    pSVar3 = (pSVar10->fields)._CurrentCoreSaveData_k__BackingField;
    if (runEndReason == 2) {
      if (pSVar3 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001806cdb2d;
      piVar1 = &(pSVar3->fields).NumWinsByKills;
      *piVar1 = *piVar1 + 1;
    }
    else if (runEndReason == 3) {
      if (pSVar3 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001806cdb2d;
      piVar1 = &(pSVar3->fields).NumWinsBySurviving;
      *piVar1 = *piVar1 + 1;
    }
    lVar11 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar11 + 0xb8) !=
        (World_TimeManagement_TimeManager_o *)0x0) {
      bVar7 = World_TimeManagement_TimeManager__get_IsInEndlessMode
                        ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar11 + 0xb8));
      if (!bVar7) {
        if (pSVar3 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) goto code_r0x0001806cdb2d;
        iVar8 = (pSVar3->fields).ConsecutiveWins + 1;
        (pSVar3->fields).ConsecutiveWins = iVar8;
        lVar11 = 0x54;
        if (iVar8 <= (pSVar3->fields).MaxConsecutiveWins) {
          lVar11 = 0x58;
        }
        (pSVar3->fields).MaxConsecutiveWins = *(int32_t *)((longlong)&pSVar3->klass + lVar11);
      }
      sessionDifficulty = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty;
      bVar7 = EIC_Analytics_ERunEndReasonExtensions__IsAWin(runEndReason);
      if (bVar7) {
        Unlockables_Difficulties_DifficultiesRuntimeManager__TryUnlockAchievementsOnWinning
                  (__this,sessionDifficulty);
      }
      pRVar4 = RuntimeDataManager_TypeInfo->static_fields;
      GStack_38.fields._intendedRunSeed = (pRVar4->_runData).fields._intendedRunSeed;
      GStack_38.fields.Genetic_1 = (pRVar4->_runData).fields.Genetic_1;
      GStack_38.fields.Genetic_2.fields.hasValue =
           (pRVar4->_runData).fields.Genetic_2.fields.hasValue;
      GStack_38.fields.Genetic_2.fields._1_3_ =
           *(undefined3 *)&(pRVar4->_runData).fields.Genetic_2.fields.field_0x1;
      GStack_38.fields._16_8_ = *(undefined8 *)&(pRVar4->_runData).fields.Genetic_2.fields.value;
      GStack_38.fields.Challenge = (pRVar4->_runData).fields.Challenge;
      GStack_38.fields.ShouldPlayTutorial = (pRVar4->_runData).fields.ShouldPlayTutorial;
      GStack_38.fields._29_3_ = *(undefined3 *)&(pRVar4->_runData).fields.field_0x1d;
      GStack_38.fields.TutorialStepIndex = (pRVar4->_runData).fields.TutorialStepIndex;
      GStack_38.fields._36_4_ = *(undefined4 *)&(pRVar4->_runData).fields.field_0x24;
      bVar7 = GameFlow_RunData__get_IsChallenge(&GStack_38);
      if (!bVar7) {
        iVar9 = Unlockables_Difficulties_DifficultiesRuntimeManager__get_HighestUnlockedRegularDifficulty
                          (__this);
        if (iVar9 <= sessionDifficulty) {
          SStackX_20.hasValue = false;
          SStackX_20._1_3_ = 0;
          SStackX_20.value = 0;
          System_Nullable<EventToken>___ctor
                    ((Unity_Cinemachine_PrioritySettings_o)&SStackX_20,sessionDifficulty,
                     _Method_System_Nullable<EDifficulty>__ctor__);
          SVar6 = SStackX_20;
          pSVar10 = SaveSystem_SaveManager__get_Instance();
          if ((pSVar10 == (SaveSystem_SaveManager_o *)0x0) ||
             (pSVar3 = (pSVar10->fields)._CurrentCoreSaveData_k__BackingField,
             pSVar3 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
            /*NullRef*/ THROW();
            return;
          }
          (pSVar3->fields).HighestBeatenDifficulty.fields = SVar6;
        }
        pIVar12 = Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__GetOrCreateSavedData
                            ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
                              *)__this,sessionDifficulty,
                             _Method_Unlockables_AUnlockableRuntimeManager<DifficultiesRuntimeManager__EDifficulty__DifficultiesUnlockableInfoHolder__DifficultyUnlockableInfoEntry__DifficultySavableData>_GetOrCreateSavedData__
                            );
        if (pIVar12 == (Il2CppObject *)0x0) goto code_r0x0001806cdb2d;
        if (*(char *)&pIVar12[1].monitor == '\0') {
          *(undefined1 *)&pIVar12[1].monitor = 1;
        }
        piVar2 = (int *)((longlong)&pIVar12[1].monitor + 4);
        *piVar2 = *piVar2 + 1;
      }
      return;
    }
  }
code_r0x0001806cdb2d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6cdb40


void Unlockables_Difficulties_DifficultiesRuntimeManager__TryUnlockAchievementsOnWinning
               (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,
               int32_t sessionDifficulty,MethodInfo *method)

{
  Unlockables_Achievements_AchievementsRuntimeManager_o *__this_00;
  SaveSystem_CoreSaveDataSnapshot_o *__this_01;
  RuntimeDataManager_StaticFields *pRVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  int32_t newAmount;
  int iVar5;
  longlong lVar6;
  SaveSystem_SaveManager_o *pSVar7;
  GameFlow_RunData_o GStack_38;
  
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
  lVar6 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630();
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630();
  }
  __this_00 = (Unlockables_Achievements_AchievementsRuntimeManager_o *)
              **(undefined8 **)(lVar6 + 0xb8);
  pSVar7 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar7 != (SaveSystem_SaveManager_o *)0x0) &&
     (__this_01 = (pSVar7->fields)._CurrentCoreSaveData_k__BackingField,
     __this_01 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    newAmount = SaveSystem_CoreSaveDataSnapshot__get_TotalNumWins(__this_01);
    if (__this_00 != (Unlockables_Achievements_AchievementsRuntimeManager_o *)0x0) {
      Unlockables_Achievements_AchievementsRuntimeManager__SetProgressIfHigher
                (__this_00,0x396,newAmount);
      Unlockables_Achievements_AchievementsRuntimeManager__SetProgressIfHigher
                (__this_00,0x397,newAmount);
      Unlockables_Achievements_AchievementsRuntimeManager__SetProgressIfHigher
                (__this_00,0x398,newAmount);
      pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
      GStack_38.fields._intendedRunSeed = (pRVar1->_runData).fields._intendedRunSeed;
      GStack_38.fields.Genetic_1 = (pRVar1->_runData).fields.Genetic_1;
      GStack_38.fields.Genetic_2.fields.hasValue =
           (pRVar1->_runData).fields.Genetic_2.fields.hasValue;
      GStack_38.fields.Genetic_2.fields._1_3_ =
           *(undefined3 *)&(pRVar1->_runData).fields.Genetic_2.fields.field_0x1;
      GStack_38.fields._16_8_ = *(undefined8 *)&(pRVar1->_runData).fields.Genetic_2.fields.value;
      GStack_38.fields.Challenge = (pRVar1->_runData).fields.Challenge;
      GStack_38.fields.ShouldPlayTutorial = (pRVar1->_runData).fields.ShouldPlayTutorial;
      GStack_38.fields._29_3_ = *(undefined3 *)&(pRVar1->_runData).fields.field_0x1d;
      GStack_38.fields.TutorialStepIndex = (pRVar1->_runData).fields.TutorialStepIndex;
      GStack_38.fields._36_4_ = *(undefined4 *)&(pRVar1->_runData).fields.field_0x24;
      bVar4 = GameFlow_RunData__get_IsChallenge(&GStack_38);
      if (!bVar4) {
        if (9 < sessionDifficulty) {
          pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                   _Instance_k__BackingField;
          if (pWVar2 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x0001806cde81;
          iVar5 = (*(pWVar2->klass->vtable)._106_get_EvolutionLevel.methodPtr)
                            (pWVar2,(pWVar2->klass->vtable)._106_get_EvolutionLevel.method);
          if (iVar5 < 0x1f) {
            (*(__this_00->klass->vtable)._12_AddProgress.methodPtr)
                      (__this_00,0x11,1,0,(__this_00->klass->vtable)._12_AddProgress.method);
          }
        }
        lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_18044d630(lVar6);
        }
        lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_18044d630(lVar6);
        }
        if (**(longlong **)(lVar6 + 0xb8) == 0) goto code_r0x0001806cde81;
        iVar5 = *(int *)(**(longlong **)(lVar6 + 0xb8) + 0x7c);
        if (0 < iVar5) {
          (*(__this_00->klass->vtable)._12_AddProgress.methodPtr)
                    (__this_00,0x3a2,1,0,(__this_00->klass->vtable)._12_AddProgress.method);
          if (1 < iVar5) {
            (*(__this_00->klass->vtable)._12_AddProgress.methodPtr)
                      (__this_00,0x3a3,1,0,(__this_00->klass->vtable)._12_AddProgress.method);
          }
          if (2 < iVar5) {
            (*(__this_00->klass->vtable)._12_AddProgress.methodPtr)
                      (__this_00,0x3a4,1,0,(__this_00->klass->vtable)._12_AddProgress.method);
          }
          if (3 < iVar5) {
            (*(__this_00->klass->vtable)._12_AddProgress.methodPtr)
                      (__this_00,0x3a5,1,0,(__this_00->klass->vtable)._12_AddProgress.method);
          }
          if (4 < iVar5) {
            (*(__this_00->klass->vtable)._12_AddProgress.methodPtr)
                      (__this_00,0x3a6,1,0,(__this_00->klass->vtable)._12_AddProgress.method);
          }
        }
      }
      return;
    }
  }
code_r0x0001806cde81:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6cd2c0


World_Stats_EnemyStats_o *
Unlockables_Difficulties_DifficultiesRuntimeManager__GenerateEnemyStats
          (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,
          World_Stats_BasicEnemyStatsData_o *defaultEnemyStatsData,int32_t targetCharacterType,
          MethodInfo *method)

{
  Unlockables_Difficulties_ADifficultyRuntimeLogic_o *pUVar1;
  System_Collections_Generic_Dictionary_BasicEnemyStatsData__KeyValuePair_EnemyStats__string___o
  *pSVar2;
  code *pcVar3;
  bool bVar4;
  World_Stats_EnemyStats_o *pWVar5;
  System_String_o *value;
  undefined1 auStack_28 [8];
  System_String_o *pSStack_20;
  System_Collections_Generic_KeyValuePair_object__object__o SStack_18;
  
  pUVar1 = this->_currentDifficultyRuntimeLogic;
  if (pUVar1 == (Unlockables_Difficulties_ADifficultyRuntimeLogic_o *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    pWVar5 = (World_Stats_EnemyStats_o *)(*pcVar3)();
    return pWVar5;
  }
  if (cRam0000000184bde70b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BasicEnemyStatsData__KeyValuePair<EnemyStats__string>>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<BasicEnemyStatsData__KeyValuePair<EnemyStats__string>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_JsonUtility_FromJson<EnemyStats>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EnemyStats__string>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EnemyStats__string>_get_Value__);
    cRam0000000184bde70b = '\x01';
  }
  pSVar2 = (pUVar1->fields)._defaultEnemyStatsToDifficultyAppliedStatsDataJson;
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_String_o *)0x0;
  if (pSVar2 != (System_Collections_Generic_Dictionary_BasicEnemyStatsData__KeyValuePair_EnemyStats__string___o
                 *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<object__KeyValuePair<object__object>>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                       (Il2CppObject *)defaultEnemyStatsData,
                       (NavMeshPlus_Components_NavMeshModifierTilemap_TileModifier_o *)auStack_28,
                       _Method_System_Collections_Generic_Dictionary<BasicEnemyStatsData__KeyValuePair<EnemyStats__string>>_TryGetValue__
                      );
    if (bVar4) {
code_r0x0001806cd3ec:
      pWVar5 = (World_Stats_EnemyStats_o *)
               UnityEngine_JsonUtility__FromJson<object>
                         (pSStack_20,_Method_UnityEngine_JsonUtility_FromJson<EnemyStats>__);
      return pWVar5;
    }
    if ((defaultEnemyStatsData != (World_Stats_BasicEnemyStatsData_o *)0x0) &&
       (pWVar5 = (defaultEnemyStatsData->fields)._stats, pWVar5 != (World_Stats_EnemyStats_o *)0x0))
    {
      pWVar5 = World_Stats_EnemyStats__Clone(pWVar5);
      (*(code *)pUVar1->klass[1]._1.image)
                (pUVar1,pWVar5,targetCharacterType,pUVar1->klass[1]._1.gc_desc);
      value = UnityEngine_JsonUtility__ToJson((Il2CppObject *)pWVar5);
      Helpers_CommandLineArguments_CommandLineArgumentData___ctor
                ((Sirenix_OdinInspector_ValueDropdownItem_o *)auStack_28,(System_String_o *)pWVar5,
                 (Il2CppObject *)value,
                 _Method_System_Collections_Generic_KeyValuePair<EnemyStats__string>__ctor__);
      pSVar2 = (pUVar1->fields)._defaultEnemyStatsToDifficultyAppliedStatsDataJson;
      if (pSVar2 != (System_Collections_Generic_Dictionary_BasicEnemyStatsData__KeyValuePair_EnemyStats__string___o
                     *)0x0) {
        SStack_18.fields.key = (Il2CppObject *)auStack_28;
        SStack_18.fields.value = (Il2CppObject *)pSStack_20;
        System_Collections_Generic_Dictionary<object__KeyValuePair<object__object>>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                   (Il2CppObject *)defaultEnemyStatsData,&SStack_18,
                   _Method_System_Collections_Generic_Dictionary<BasicEnemyStatsData__KeyValuePair<EnemyStats__string>>_set_Item__
                  );
        goto code_r0x0001806cd3ec;
      }
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pWVar5 = (World_Stats_EnemyStats_o *)(*pcVar3)();
  return pWVar5;
}


// RVA 0x6ccdc0


void Unlockables_Difficulties_DifficultiesRuntimeManager__ApplyRunProgressionChangesToEnemyStats
               (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,
               World_AI_AIDetectionController_o *ai,World_Stats_EnemyStats_o *instanceStats,
               World_Stats_BasicEnemyStatsData_o *defaultEnemyStatsData,float *prevAppliedTime,
               MethodInfo *method)

{
  Unlockables_Difficulties_ADifficultyRuntimeLogic_o *__this_00;
  code *pcVar1;
  
  __this_00 = this->_currentDifficultyRuntimeLogic;
  if (__this_00 != (Unlockables_Difficulties_ADifficultyRuntimeLogic_o *)0x0) {
    Unlockables_Difficulties_ADifficultyRuntimeLogic__ApplyRunProgressionChangesToEnemyStats
              (__this_00,ai,instanceStats,defaultEnemyStatsData,
               this->_enemyStatsProgressionData,prevAppliedTime);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ccd90


void Unlockables_Difficulties_DifficultiesRuntimeManager__ApplyEntityDataModifiers
               (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,
               World_Stats_AEntityStats_o *stats,int32_t targetCharacterType,MethodInfo *method)

{
  Unlockables_Difficulties_ADifficultyRuntimeLogic_o *pUVar1;
  code *pcVar2;
  
  pUVar1 = this->_currentDifficultyRuntimeLogic;
  if (pUVar1 != (Unlockables_Difficulties_ADifficultyRuntimeLogic_o *)0x0) {
                                            (*(code *)pUVar1->klass[1]._1.image)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6cd1e0


SaveSystem_PersonalRunRecords_o *
Unlockables_Difficulties_DifficultiesRuntimeManager__FetchOrCreateDifficultySpecificPersonalRunRecords
          (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,int32_t difficulty,
          MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  SaveSystem_PersonalRunRecords_o *pSVar3;
  
  if (cRam0000000184bde705 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<DifficultiesRuntimeManager__EDifficulty__DifficultiesUnlockableInfoHolder__DifficultyUnlockableInfoEntry__DifficultySavableData>_GetOrCreateSavedData__
                 );
    cRam0000000184bde705 = '\x01';
  }
  pIVar2 = Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__GetOrCreateSavedData
                     ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
                       *)__this,difficulty,
                      _Method_Unlockables_AUnlockableRuntimeManager<DifficultiesRuntimeManager__EDifficulty__DifficultiesUnlockableInfoHolder__DifficultyUnlockableInfoEntry__DifficultySavableData>_GetOrCreateSavedData__
                     );
  if (pIVar2 != (Il2CppObject *)0x0) {
    return (SaveSystem_PersonalRunRecords_o *)pIVar2[2].klass;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (SaveSystem_PersonalRunRecords_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x6cd420


void Unlockables_Difficulties_DifficultiesRuntimeManager__GetSaveDataListRef
               (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,
               SaveSystem_CoreSaveDataSnapshot_o *saveData,
               System_Collections_Generic_List_DifficultySavableData__o **saveDataList,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (saveData == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  *saveDataList = (saveData->fields).UnlockableDifficultiesProgress;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)saveDataList >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)saveDataList >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x6cd120


Unlockables_Difficulties_DifficultySavableData_o *
Unlockables_Difficulties_DifficultiesRuntimeManager__CreateNewSavableDataElement
          (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,int32_t unlockable,
          MethodInfo *method)

{
  Unlockables_Difficulties_DifficultySavableData_o *__this_00;
  SaveSystem_PersonalRunRecords_o *__this_01;
  
  __this_00 = (Unlockables_Difficulties_DifficultySavableData_o *)
              func_0x00018044fd60(Unlockables_Difficulties_DifficultySavableData_TypeInfo);
  __this_01 = (SaveSystem_PersonalRunRecords_o *)
              func_0x00018044fd60(SaveSystem_PersonalRunRecords_TypeInfo);
  SaveSystem_PersonalRunRecords___ctor(__this_01);
  (__this_00->fields).PersonalBestRecords = __this_01;
  func_0x00018044ee10(&(__this_00->fields).PersonalBestRecords,__this_01);
  BehaviorSelection_<EnableBehavior>d__24___ctor
            ((UnityEngine_Gyroscope_o *)__this_00,unlockable,
             _Method_Unlockables_AUnlockableSavableData<EDifficulty>__ctor__);
  return __this_00;
}


// RVA 0x6cdf60


void Unlockables_Difficulties_DifficultiesRuntimeManager___ctor
               (Unlockables_Difficulties_DifficultiesRuntimeManager_o *__this,MethodInfo *method)

{
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  Helpers_Events_EventBinder_o *__this_00;
  longlong lVar2;
  System_Collections_Generic_Dictionary_TType__TSavableData__o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_02;
  System_Type_o *enumType;
  System_Array_o *pSVar3;
  Unlockables_Difficulties_EDifficulty_array *pUVar4;
  longlong lVar5;
  
  if (cRam0000000184bde707 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<DifficultiesRuntimeManager__EDifficulty__DifficultiesUnlockableInfoHolder__DifficultyUnlockableInfoEntry__DifficultySavableData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde707 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  lVar5 = 
  _Method_Unlockables_AUnlockableRuntimeManager<DifficultiesRuntimeManager__EDifficulty__DifficultiesUnlockableInfoHolder__DifficultyUnlockableInfoEntry__DifficultySavableData>__ctor__
  ;
  lVar2 = *(longlong *)
           (*(longlong *)
             (*(longlong *)
               (
               _Method_Unlockables_AUnlockableRuntimeManager<DifficultiesRuntimeManager__EDifficulty__DifficultiesUnlockableInfoHolder__DifficultyUnlockableInfoEntry__DifficultySavableData>__ctor__
               + 0x20) + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  __this_01 = (System_Collections_Generic_Dictionary_TType__TSavableData__o *)
              func_0x00018044fd60(lVar2);
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             *(MethodInfo_17FFE90 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x118));
  this->super._savedData = __this_01;
  func_0x00018044ee10(&this->super._savedData,__this_01);
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x88);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  __this_02 = (Helpers_Events_Event_T0__T1__T2__T3__o *)func_0x00018044fd60(lVar2);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_02,
             *(MethodInfo_1B61BF0 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x120));
  this->super.OnUnlocked = (Helpers_Events_Event_TType__o *)__this_02;
  func_0x00018044ee10(&this->super.OnUnlocked);
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)
       ((System_RuntimeTypeHandle_Fields *)
       (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x128))->value;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle(handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar3 = System_Enum__GetValues(enumType);
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if (pSVar3 == (System_Array_o *)0x0) {
    pUVar4 = (Unlockables_Difficulties_EDifficulty_array *)0x0;
  }
  else {
    pUVar4 = (Unlockables_Difficulties_EDifficulty_array *)func_0x00018044ee30(pSVar3,lVar2);
    if (pUVar4 == (Unlockables_Difficulties_EDifficulty_array *)0x0) {
      FUN_18044ee50(pSVar3,lVar2);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  this->super._AvailableTypes_k__BackingField = pUVar4;
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if (pSVar3 == (System_Array_o *)0x0) {
    lVar5 = 0;
  }
  else {
    lVar5 = func_0x00018044ee30(pSVar3,lVar2);
    if (lVar5 == 0) {
      FUN_18044ee50(pSVar3,lVar2);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  func_0x00018044ee10(&this->super._AvailableTypes_k__BackingField,lVar5);
  return;
}


