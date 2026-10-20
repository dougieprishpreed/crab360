// RVA 0x6056d0


int32_t Unlockables_Genetics_GeneticsRuntimeManager__get_MinNumberOfGeneticsNeededForSplicing
                  (NavMeshPlus_Components_NavMeshSurface_o *__this,MethodInfo *method)

{
  return this->m_DefaultArea;
}


// RVA 0x6d5db0


bool Unlockables_Genetics_GeneticsRuntimeManager__get_IsSplicingUnlocked(MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  SaveSystem_SaveManager_o *pSVar4;
  
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField != false) {
    return false;
  }
  pSVar4 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar4 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar1 = (pSVar4->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    if ((pSVar1->fields)._HasUnlockedSplicing_k__BackingField != false) {
      return true;
    }
    return false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x6d5d90


System_Collections_Generic_IReadOnlyList_EGenetic__o *
Unlockables_Genetics_GeneticsRuntimeManager__get_GeneticsPrioritisedOrderToAppearInDataPicker
          (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,MethodInfo *method)

{
  Unlockables_Genetics_GeneticsOrderInGeneticsPickerData_o *pUVar1;
  code *pcVar2;
  System_Collections_Generic_IReadOnlyList_EGenetic__o *pSVar3;
  
  pUVar1 = this->_geneticsOrderInGeneticsPickerData;
  if (pUVar1 != (Unlockables_Genetics_GeneticsOrderInGeneticsPickerData_o *)0x0) {
    return (System_Collections_Generic_IReadOnlyList_EGenetic__o *)
           (pUVar1->fields)._prioritisedOrder;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_IReadOnlyList_EGenetic__o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x6d3c80


void Unlockables_Genetics_GeneticsRuntimeManager__ContinueAwake
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  System_Action_array *pSVar4;
  ulonglong uVar5;
  Helpers_Events_EventBinder_o *pHVar6;
  Helpers_Events_Event_o *pHVar7;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *pTVar8;
  System_Collections_Generic_List_Action__o *pSVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  System_Action_o *pSVar13;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_00;
  SaveSystem_SaveManager_o *pSVar14;
  System_Action_o **ppSVar15;
  uint uVar16;
  undefined8 unaff_RDI;
  ulonglong uVar17;
  longlong lVar18;
  bool bVar19;
  
  if (cRam0000000184bde686 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>_ContinueAwake__
                 );
    il2cpp_init_metadata(&System_Action<ERunEndReason>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
    il2cpp_init_metadata(&Method_Unlockables_Genetics_GeneticsRuntimeManager_OnGameplayEnded__);
    il2cpp_init_metadata(&Method_Unlockables_Genetics_GeneticsRuntimeManager_OnGeneticsConfirmed__);
    il2cpp_init_metadata(&Method_Unlockables_Genetics_GeneticsRuntimeManager_OnPlayerWon__);
    il2cpp_init_metadata(&Method_Unlockables_Genetics_GeneticsRuntimeManager_OnSaveDataReady__);
    il2cpp_init_metadata(&Method_TriggerWhenReadyEvent<CoreSaveDataSnapshot>_TriggerWhenReady__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde686 = '\x01';
  }
  Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__ContinueAwake
            ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
              *)__this,
             _Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>_ContinueAwake__
            );
  pHVar6 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar7 = World_WorldEvents_TypeInfo->static_fields->GeneticsConfirmed;
  pSVar13 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar6 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x0001806d3ec2:
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__Bind(pHVar6,pHVar7,pSVar13,false,-0x80000000);
  pHVar6 = this->_eventBinder;
  pHVar7 = World_WorldEvents_TypeInfo->static_fields->GameplayEnded;
  pSVar13 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar6 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806d3ec2;
  Helpers_Events_EventBinder__Bind(pHVar6,pHVar7,pSVar13,false,1000);
  pHVar6 = this->_eventBinder;
  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerWon;
  __this_00 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
              func_0x00018044fd60(System_Action<ERunEndReason>_TypeInfo);
  System_Action<int>___ctor
            (__this_00,(Il2CppObject *)__this,
             _Method_Unlockables_Genetics_GeneticsRuntimeManager_OnPlayerWon__);
  if (pHVar6 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806d3ec2;
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar6,source,(System_Action_T0__T1__T2__T3__o *)__this_00,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
  pSVar14 = SaveSystem_SaveManager__get_Instance();
  if (pSVar14 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x0001806d3ec2;
  pTVar8 = (pSVar14->fields).OnLoadedSaveData;
  pSVar13 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar8 == (TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *)0x0) goto code_r0x0001806d3ec2;
  if (cRam0000000184be36db == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Action>_Add__,pSVar13,
                  _Method_TriggerWhenReadyEvent<CoreSaveDataSnapshot>_TriggerWhenReady__);
    cRam0000000184be36db = '\x01';
  }
  lVar18 = _Method_System_Collections_Generic_List<Action>_Add__;
  if (pTVar8 == (TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *)0x0) {
code_r0x000181401bc7:
    /*NullRef*/ THROW();
    return;
  }
  if ((pTVar8->fields).super._IsReady_k__BackingField != false) {
    if (pSVar13 != (System_Action_o *)0x0) {
                                              (**(code **)((longlong)&(pSVar13->fields).super.super + 8))
                (*(intptr_t *)((longlong)&(pSVar13->fields).super.super + 0x30),
                 *(intptr_t *)((longlong)&(pSVar13->fields).super.super + 0x18));
      return;
    }
    goto code_r0x000181401bc7;
  }
  pSVar9 = (pTVar8->fields)._callbacks;
  if (pSVar9 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x000181401bc7;
  piVar1 = &(pSVar9->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar4 = (pSVar9->fields)._items;
  if (pSVar4 == (System_Action_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  uVar3 = (pSVar9->fields)._size;
  if (uVar3 < (uint)pSVar4->max_length) {
    (pSVar9->fields)._size = uVar3 + 1;
    if ((uint)pSVar4->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar4->m_Items[(int)uVar3] = pSVar13;
    ppSVar15 = pSVar4->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x70);
  pSVar4 = (pSVar9->fields)._items;
  if (pSVar4 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar9->fields)._size;
  uVar16 = uVar3 + 1;
  if ((int)pSVar4->max_length < (int)uVar16) {
    if (pSVar4->max_length == 0) {
      lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x78);
      uVar11 = 4;
LAB_180e9f72f:
      uVar12 = uVar11;
    }
    else {
      uVar11 = (int)pSVar4->max_length * 2;
      uVar12 = 0x7fefffff;
      lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x78);
      if (uVar11 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar16 <= (int)uVar12) {
      uVar16 = uVar12;
    }
    func_0x0001800324b0(pSVar9,uVar16,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0xf0),
                        lVar18,unaff_RDI);
  }
  pSVar4 = (pSVar9->fields)._items;
  (pSVar9->fields)._size = uVar3 + 1;
  if (pSVar4 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar4->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar4->m_Items[(int)uVar3] = pSVar13;
  ppSVar15 = pSVar4->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar17 = (ulonglong)((uint)((ulonglong)ppSVar15 >> 0x12) & 0x7fff);
    do {
      uVar5 = *(ulonglong *)(uVar17 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar17 * 8 + 0x184c42760);
      LOCK();
      bVar19 = uVar5 == *puVar2;
      if (bVar19) {
        *puVar2 = uVar5 | 1L << ((uint)((ulonglong)ppSVar15 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar19);
  }
  return;
}


// RVA 0x6d4fa0


void Unlockables_Genetics_GeneticsRuntimeManager__OnSaveDataReady
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  code *pcVar4;
  SaveSystem_SaveManager_o *pSVar5;
  System_Action_o *pSVar6;
  
  pSVar5 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar5 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar1 = (pSVar5->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    if ((pSVar1->fields)._HasUnlockedSplicing_k__BackingField != false) {
      return;
    }
    pHVar2 = this->_eventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->PlayerWon;
    pSVar6 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<int>
                (pHVar2,pHVar3,pSVar6,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
      pHVar2 = this->_eventBinder;
      pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               World_WorldEvents_TypeInfo->static_fields->PlayerLost;
      pSVar6 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<int>
                  (pHVar2,pHVar3,pSVar6,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d3ed0


void Unlockables_Genetics_GeneticsRuntimeManager__ContinueOnDestroy
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bde688 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>_ContinueOnDestroy__
                 );
    cRam0000000184bde688 = '\x01';
  }
  Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__ContinueOnDestroy
            ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
              *)__this,
             _Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>_ContinueOnDestroy__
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


// RVA 0x6d4ba0


void Unlockables_Genetics_GeneticsRuntimeManager__OnGeneticsConfirmed
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_o *__this_00;
  code *pcVar1;
  System_Nullable_EGenetic__o *pSVar2;
  uint32_t genetic;
  System_Action_o *callback;
  System_Nullable_EGenetic__Fields SStackX_8;
  
  SStackX_8.hasValue = false;
  SStackX_8._1_3_ = 0;
  SStackX_8.value = 0;
  Unlockables_Genetics_GeneticsRuntimeManager__SetupGenetic
            (__this,&this->_initialGeneticRuntimeLogic,
             (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Genetic_1);
  pSVar2 = &(RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Genetic_2;
  SStackX_8 = pSVar2->fields;
  if ((pSVar2->fields).hasValue != false) {
    genetic = System_Nullable<EventToken>__get_Value
                        ((System_Nullable_uint__o)&SStackX_8,
                         _Method_System_Nullable<EGenetic>_get_Value__);
    Unlockables_Genetics_GeneticsRuntimeManager__SetupGenetic
              (__this,&this->_secondGeneticRuntimeLogic,genetic);
  }
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  __this_00 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenGameReady;
  callback = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_00 != (TriggerWhenReadyEvent_o *)0x0) {
    TriggerWhenReadyEvent__TriggerWhenReady(__this_00,callback);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d5120


void Unlockables_Genetics_GeneticsRuntimeManager__SetupGenetic
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,
               Unlockables_Genetics_AGeneticRuntimeLogic_o **runtimeLogic,int32_t genetic,
               MethodInfo *method)

{
  Unlockables_Genetics_GeneticsUnlockableInfoHolder_o *__this_00;
  UnityEngine_Object_o *x;
  System_Collections_Generic_HashSet_EGenetic__o *__this_01;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *parent;
  Unlockables_Genetics_AGeneticRuntimeLogic_o *pUVar3;
  System_Type_o *arg0;
  undefined8 uVar4;
  Il2CppObject *pIVar5;
  System_String_o *pSVar6;
  System_Exception_o *__this_02;
  int32_t aiStackX_18 [4];
  Il2CppObject *apIStack_38 [3];
  
  if (cRam0000000184bde68a == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableInfoHolder<EGenetic__GeneticUnlockableInfoEntry>_TryGetData__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>_get_UnlockRequirementsData__
                 );
    il2cpp_init_metadata(&Unlockables_Genetics_EGeneticExt_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EGenetic>_Remove__);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<AGeneticRuntimeLogic>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde68a = '\x01';
  }
  apIStack_38[0] = (Il2CppObject *)0x0;
  if (0x31 < genetic) {
    *runtimeLogic = (Unlockables_Genetics_AGeneticRuntimeLogic_o *)0x0;
    func_0x00018044ee10(runtimeLogic,0);
    return;
  }
  __this_00 = this->super._data;
  if (__this_00 != (Unlockables_Genetics_GeneticsUnlockableInfoHolder_o *)0x0) {
    bVar2 = Unlockables_AUnlockableInfoHolder<Int32Enum__object>__TryGetData
                      ((Unlockables_AUnlockableInfoHolder_TType__TNonSavedData__o *)__this_00,
                       genetic,apIStack_38,
                       _Method_Unlockables_AUnlockableInfoHolder<EGenetic__GeneticUnlockableInfoEntry>_TryGetData__
                      );
    if ((bVar2) && (apIStack_38[0] != (Il2CppObject *)0x0)) {
      x = (UnityEngine_Object_o *)apIStack_38[0][4].monitor;
      bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar2) {
        __this_01 = this->_recentlyUnlockedGenetics;
        if (__this_01 != (System_Collections_Generic_HashSet_EGenetic__o *)0x0) {
          System_Collections_Generic_HashSet<int>__Remove
                    ((System_Collections_Generic_HashSet_T__o *)__this_01,genetic,
                     _Method_System_Collections_Generic_HashSet<EGenetic>_Remove__);
          if (apIStack_38[0] != (Il2CppObject *)0x0) {
            pIVar5 = (Il2CppObject *)apIStack_38[0][4].monitor;
            parent = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this);
            pUVar3 = (Unlockables_Genetics_AGeneticRuntimeLogic_o *)
                     UnityEngine_Object__Instantiate<object>
                               (pIVar5,parent,
                                _Method_UnityEngine_Object_Instantiate<AGeneticRuntimeLogic>__);
            *runtimeLogic = pUVar3;
            func_0x00018044ee10(runtimeLogic,pUVar3);
            pUVar3 = *runtimeLogic;
            if (pUVar3 != (Unlockables_Genetics_AGeneticRuntimeLogic_o *)0x0) {
              (*(pUVar3->klass->vtable)._4_TriggerOnGameBeingSetup.methodPtr)
                        (pUVar3,(pUVar3->klass->vtable)._4_TriggerOnGameBeingSetup.method);
              return;
            }
          }
        }
        goto code_r0x0001806d5346;
      }
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_18[0] = genetic;
    uVar4 = func_0x00018044faf0(&Unlockables_Genetics_EGenetic_TypeInfo);
    pIVar5 = (Il2CppObject *)func_0x00018044ede0(uVar4,aiStackX_18);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str___0___No_data_registered_for__1_);
    pSVar6 = System_String__Format(pSVar6,(Il2CppObject *)arg0,pIVar5);
    uVar4 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_02 = (System_Exception_o *)func_0x00018044fd60(uVar4);
    System_Exception___ctor(__this_02,pSVar6);
    uVar4 = func_0x00018044faf0(&Method_Unlockables_Genetics_GeneticsRuntimeManager_SetupGenetic__);
    FUN_18044fd80(__this_02,uVar4);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
code_r0x0001806d5346:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d49f0


void Unlockables_Genetics_GeneticsRuntimeManager__OnGameReady
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,MethodInfo *method)

{
  Unlockables_Genetics_AGeneticRuntimeLogic_o *pUVar1;
  
  pUVar1 = this->_initialGeneticRuntimeLogic;
  if (pUVar1 != (Unlockables_Genetics_AGeneticRuntimeLogic_o *)0x0) {
    (*(pUVar1->klass->vtable)._5_TriggerOnGameReady.methodPtr)
              (pUVar1,(pUVar1->klass->vtable)._5_TriggerOnGameReady.method);
  }
  pUVar1 = this->_secondGeneticRuntimeLogic;
  if (pUVar1 != (Unlockables_Genetics_AGeneticRuntimeLogic_o *)0x0) {
                                            (*(pUVar1->klass->vtable)._5_TriggerOnGameReady.methodPtr)
              (pUVar1,(pUVar1->klass->vtable)._5_TriggerOnGameReady.method);
    return;
  }
  return;
}


// RVA 0x6d4a40


void Unlockables_Genetics_GeneticsRuntimeManager__OnGameplayEnded
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,MethodInfo *method)

{
  ushort uVar1;
  Unlockables_Genetics_AGeneticRuntimeLogic_o *pUVar2;
  longlong *plVar3;
  Unlockables_Genetics_EGenetic_array *pUVar4;
  System_Collections_Generic_Dictionary_TType__TSavableData__o *pSVar5;
  System_Collections_Generic_Dictionary_TType__TSavableData__c *pSVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  uint uVar11;
  int32_t iVar12;
  int index;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar13;
  UnityEngine_Object_o *pUVar14;
  longlong lVar15;
  System_Collections_Generic_List_T__o *list;
  VirtualInvokeData *pVVar16;
  ulonglong uVar17;
  ushort uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lStackX_18;
  
  pUVar2 = this->_initialGeneticRuntimeLogic;
  if (pUVar2 != (Unlockables_Genetics_AGeneticRuntimeLogic_o *)0x0) {
    (*(pUVar2->klass->vtable)._6_TriggerOnGameEnded.methodPtr)();
  }
  pUVar2 = this->_secondGeneticRuntimeLogic;
  if (pUVar2 != (Unlockables_Genetics_AGeneticRuntimeLogic_o *)0x0) {
    (*(pUVar2->klass->vtable)._6_TriggerOnGameEnded.methodPtr)();
  }
  pUVar2 = this->_initialGeneticRuntimeLogic;
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
  if (bVar9) {
    pUVar2 = this->_initialGeneticRuntimeLogic;
    if (pUVar2 == (Unlockables_Genetics_AGeneticRuntimeLogic_o *)0x0) goto code_r0x0001806d4b91;
    pUVar14 = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pUVar2);
    UnityEngine_Object__Destroy(pUVar14);
    this->_initialGeneticRuntimeLogic =
         (Unlockables_Genetics_AGeneticRuntimeLogic_o *)0x0;
    func_0x00018044ee10(&this->_initialGeneticRuntimeLogic);
  }
  pUVar2 = this->_secondGeneticRuntimeLogic;
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
  if (bVar9) {
    pUVar2 = this->_secondGeneticRuntimeLogic;
    if (pUVar2 == (Unlockables_Genetics_AGeneticRuntimeLogic_o *)0x0) {
code_r0x0001806d4b91:
      /*NullRef*/ THROW();
      return;
    }
    pUVar14 = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pUVar2);
    UnityEngine_Object__Destroy(pUVar14);
    this->_secondGeneticRuntimeLogic = (Unlockables_Genetics_AGeneticRuntimeLogic_o *)0x0
    ;
    func_0x00018044ee10(&this->_secondGeneticRuntimeLogic,0);
  }
  lVar15 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
    lVar15 = FUN_18044d630(lVar15);
  }
  lVar15 = *(longlong *)(*(longlong *)(lVar15 + 0xc0) + 0x10);
  if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
    lVar15 = FUN_18044d630(lVar15);
  }
  plVar3 = (longlong *)**(longlong **)(lVar15 + 0xb8);
  if (plVar3 == (longlong *)0x0) {
code_r0x0001806d5ae7:
    /*NullRef*/ THROW();
    return;
  }
  cVar10 = (**(code **)(*plVar3 + 0x1e8))(plVar3,0x3ac);
  if ((cVar10 == '\0') || (cVar10 = (**(code **)(*plVar3 + 0x1e8))(plVar3,0x3af), cVar10 == '\0')) {
    list = HashSetBasedSpawningPool__Get<GridCellId>(_Method_ListBasedSpawningPool_Get<EGenetic>__);
    pUVar4 = Unlockables_Genetics_EGeneticExt_TypeInfo->static_fields->AllGenetics;
    if (pUVar4 == (Unlockables_Genetics_EGenetic_array *)0x0) goto code_r0x0001806d5ae7;
    uVar20 = 0;
    uVar17 = uVar20;
    uVar19 = uVar20;
    while( true ) {
      uVar11 = (uint)uVar17;
      if ((int)pUVar4->max_length <= (int)uVar11) break;
      if ((uint)pUVar4->max_length <= uVar11) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      iVar12 = pUVar4->m_Items[(int)uVar11];
      if (iVar12 < 0x32) {
        bVar9 = Unlockables_Genetics_GeneticsRuntimeManager__IsHiddenInCurrentBuild
                          (__this,iVar12);
        uVar19 = (ulonglong)((int)uVar19 + (uint)!bVar9);
      }
      uVar17 = (ulonglong)(uVar11 + 1);
    }
    iVar12 = Unlockables_Genetics_GeneticsRuntimeManager__GetUnlockedGenetics
                       (__this,(System_Collections_Generic_List_EGenetic__o *)list,(MethodInfo *)0x0
                       );
    if ((int)uVar19 <= iVar12) {
      (**(code **)(*plVar3 + 0x1f8))(plVar3,0x3ac,1,0,*(undefined8 *)(*plVar3 + 0x200));
      uVar17 = uVar20;
      if (list == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001806d5ae7;
      while (index = (int)uVar17, index < (list->fields)._size) {
        SVar13 = System_Collections_Generic_List<Color32>__get_Item
                           ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)list,
                            index,_Method_System_Collections_Generic_List<EGenetic>_get_Item__);
        if (cRam0000000184bde690 == '\0') {
          il2cpp_init_metadata(&
                        Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>_get_SavedData__
                       );
          il2cpp_init_metadata(&
                        System_Collections_Generic_IReadOnlyDictionary<EGenetic__GeneticSavableData>_TypeInfo
                       );
          il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_get_HasValue__);
          cRam0000000184bde690 = '\x01';
        }
        pSVar5 = this->super._savedData;
        lStackX_18 = 0;
        if (pSVar5 == (System_Collections_Generic_Dictionary_TType__TSavableData__o *)0x0) {
code_r0x0001806d5af3:
          /*NullRef*/ THROW();
          return;
        }
        pSVar6 = pSVar5->klass;
        uVar1._0_1_ = (pSVar6->_2).rank;
        uVar1._1_1_ = (pSVar6->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar7 = (pSVar6->_1).interfaceOffsets;
          uVar17 = uVar20;
          do {
            if (pIVar7[uVar17].interfaceType ==
                (Il2CppClass *)
                System_Collections_Generic_IReadOnlyDictionary<EGenetic__GeneticSavableData>_TypeInfo
               ) {
              pVVar16 = &(pSVar6->vtable)._0_Equals + (pIVar7[uVar17].offset + 1);
              goto code_r0x0001806d5a25;
            }
            uVar18 = (short)uVar17 + 1;
            uVar17 = (ulonglong)uVar18;
          } while (uVar18 < uVar1);
        }
        pVVar16 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar5,
                                System_Collections_Generic_IReadOnlyDictionary<EGenetic__GeneticSavableData>_TypeInfo
                                ,1);
code_r0x0001806d5a25:
        cVar10 = (*pVVar16->methodPtr)(pSVar5,(ulonglong)(uint)SVar13.fields,&lStackX_18);
        uVar17 = uVar20;
        if (cVar10 != '\0') {
          if (lStackX_18 == 0) goto code_r0x0001806d5af3;
          if (*(char *)(lStackX_18 + 0x18) != '\0') {
            uVar17 = *(ulonglong *)(lStackX_18 + 0x18);
          }
        }
        if (((char)uVar17 == '\0') || ((int)(uVar17 >> 0x20) < 0x14)) goto code_r0x0001806d5ab1;
        uVar17 = (ulonglong)(index + 1);
      }
      (**(code **)(*plVar3 + 0x1f8))(plVar3,0x3af,1,0,*(undefined8 *)(*plVar3 + 0x200));
    }
code_r0x0001806d5ab1:
    ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
              (list,_Method_ListBasedSpawningPool_Return<EGenetic>__);
  }
  return;
}


// RVA 0x6d5b00


void Unlockables_Genetics_GeneticsRuntimeManager__TryUnlockSplicing
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_ERunEndReason__o *pHVar3;
  code *pcVar4;
  int32_t iVar5;
  SaveSystem_SaveManager_o *pSVar6;
  System_Collections_Generic_List_T__o *list;
  System_Action_o *pSVar7;
  
  pSVar6 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar6 == (SaveSystem_SaveManager_o *)0x0) ||
     (pSVar1 = (pSVar6->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 == (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) goto code_r0x0001806d5cb3;
  if ((pSVar1->fields)._HasUnlockedSplicing_k__BackingField == false) {
    list = HashSetBasedSpawningPool__Get<GridCellId>(_Method_ListBasedSpawningPool_Get<EGenetic>__);
    iVar5 = Unlockables_Genetics_GeneticsRuntimeManager__GetUnlockedGenetics
                      (__this,(System_Collections_Generic_List_EGenetic__o *)list)
    ;
    if (this->_minNumberOfGeneticsNeededForSplicing <= iVar5) {
      (pSVar1->fields)._HasUnlockedSplicing_k__BackingField = true;
      pHVar2 = this->_eventBinder;
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      pHVar3 = World_WorldEvents_TypeInfo->static_fields->PlayerWon;
      pSVar7 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x0001806d5cb3:
        /*NullRef*/ THROW();
        return;
      }
      Helpers_Events_EventBinder__UnBind<Int32Enum>
                (pHVar2,(Helpers_Events_Event_T0__o *)pHVar3,pSVar7,
                 _Method_Helpers_Events_EventBinder_UnBind<ERunEndReason>__);
      pHVar2 = this->_eventBinder;
      pHVar3 = World_WorldEvents_TypeInfo->static_fields->PlayerLost;
      pSVar7 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806d5cb3;
      Helpers_Events_EventBinder__UnBind<Int32Enum>
                (pHVar2,(Helpers_Events_Event_T0__o *)pHVar3,pSVar7,
                 _Method_Helpers_Events_EventBinder_UnBind<ERunEndReason>__);
    }
    ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
              (list,_Method_ListBasedSpawningPool_Return<EGenetic>__);
  }
  return;
}


// RVA 0x6d5760


void Unlockables_Genetics_GeneticsRuntimeManager__TryUnlockAllGeneticsAchievement
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,MethodInfo *method)

{
  ushort uVar1;
  longlong *plVar2;
  Unlockables_Genetics_EGenetic_array *pUVar3;
  System_Collections_Generic_Dictionary_TType__TSavableData__o *pSVar4;
  System_Collections_Generic_Dictionary_TType__TSavableData__c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  char cVar8;
  bool bVar9;
  uint uVar10;
  int32_t iVar11;
  int index;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o SVar12;
  longlong lVar13;
  System_Collections_Generic_List_T__o *list;
  VirtualInvokeData *pVVar14;
  ulonglong uVar15;
  ushort uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lStackX_18;
  
  lVar13 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  plVar2 = (longlong *)**(longlong **)(lVar13 + 0xb8);
  if (plVar2 == (longlong *)0x0) {
code_r0x0001806d5ae7:
    /*NullRef*/ THROW();
    return;
  }
  cVar8 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x3ac);
  if ((cVar8 == '\0') || (cVar8 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x3af), cVar8 == '\0')) {
    list = HashSetBasedSpawningPool__Get<GridCellId>(_Method_ListBasedSpawningPool_Get<EGenetic>__);
    pUVar3 = Unlockables_Genetics_EGeneticExt_TypeInfo->static_fields->AllGenetics;
    if (pUVar3 == (Unlockables_Genetics_EGenetic_array *)0x0) goto code_r0x0001806d5ae7;
    uVar18 = 0;
    uVar15 = uVar18;
    uVar17 = uVar18;
    while( true ) {
      uVar10 = (uint)uVar15;
      if ((int)pUVar3->max_length <= (int)uVar10) break;
      if ((uint)pUVar3->max_length <= uVar10) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      iVar11 = pUVar3->m_Items[(int)uVar10];
      if (iVar11 < 0x32) {
        bVar9 = Unlockables_Genetics_GeneticsRuntimeManager__IsHiddenInCurrentBuild
                          (__this,iVar11);
        uVar17 = (ulonglong)((int)uVar17 + (uint)!bVar9);
      }
      uVar15 = (ulonglong)(uVar10 + 1);
    }
    iVar11 = Unlockables_Genetics_GeneticsRuntimeManager__GetUnlockedGenetics
                       (__this,(System_Collections_Generic_List_EGenetic__o *)list,(MethodInfo *)0x0
                       );
    if ((int)uVar17 <= iVar11) {
      (**(code **)(*plVar2 + 0x1f8))(plVar2,0x3ac,1,0,*(undefined8 *)(*plVar2 + 0x200));
      uVar15 = uVar18;
      if (list == (System_Collections_Generic_List_T__o *)0x0) goto code_r0x0001806d5ae7;
      while (index = (int)uVar15, index < (list->fields)._size) {
        SVar12 = System_Collections_Generic_List<Color32>__get_Item
                           ((System_Collections_Generic_List_RegexCharClass_SingleRange__o *)list,
                            index,_Method_System_Collections_Generic_List<EGenetic>_get_Item__);
        if (cRam0000000184bde690 == '\0') {
          il2cpp_init_metadata(&
                        Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>_get_SavedData__
                       );
          il2cpp_init_metadata(&
                        System_Collections_Generic_IReadOnlyDictionary<EGenetic__GeneticSavableData>_TypeInfo
                       );
          il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_get_HasValue__);
          cRam0000000184bde690 = '\x01';
        }
        pSVar4 = this->super._savedData;
        lStackX_18 = 0;
        if (pSVar4 == (System_Collections_Generic_Dictionary_TType__TSavableData__o *)0x0) {
code_r0x0001806d5af3:
          /*NullRef*/ THROW();
          return;
        }
        pSVar5 = pSVar4->klass;
        uVar1._0_1_ = (pSVar5->_2).rank;
        uVar1._1_1_ = (pSVar5->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar6 = (pSVar5->_1).interfaceOffsets;
          uVar15 = uVar18;
          do {
            if (pIVar6[uVar15].interfaceType ==
                (Il2CppClass *)
                System_Collections_Generic_IReadOnlyDictionary<EGenetic__GeneticSavableData>_TypeInfo
               ) {
              pVVar14 = &(pSVar5->vtable)._0_Equals + (pIVar6[uVar15].offset + 1);
              goto code_r0x0001806d5a25;
            }
            uVar16 = (short)uVar15 + 1;
            uVar15 = (ulonglong)uVar16;
          } while (uVar16 < uVar1);
        }
        pVVar14 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar4,
                                System_Collections_Generic_IReadOnlyDictionary<EGenetic__GeneticSavableData>_TypeInfo
                                ,1);
code_r0x0001806d5a25:
        cVar8 = (*pVVar14->methodPtr)(pSVar4,(ulonglong)(uint)SVar12.fields,&lStackX_18);
        uVar15 = uVar18;
        if (cVar8 != '\0') {
          if (lStackX_18 == 0) goto code_r0x0001806d5af3;
          if (*(char *)(lStackX_18 + 0x18) != '\0') {
            uVar15 = *(ulonglong *)(lStackX_18 + 0x18);
          }
        }
        if (((char)uVar15 == '\0') || ((int)(uVar15 >> 0x20) < 0x14)) goto code_r0x0001806d5ab1;
        uVar15 = (ulonglong)(index + 1);
      }
      (**(code **)(*plVar2 + 0x1f8))(plVar2,0x3af,1,0,*(undefined8 *)(*plVar2 + 0x200));
    }
code_r0x0001806d5ab1:
    ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
              (list,_Method_ListBasedSpawningPool_Return<EGenetic>__);
  }
  return;
}


// RVA 0x6d4d40


void Unlockables_Genetics_GeneticsRuntimeManager__OnPlayerWon
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,int32_t endReason,
               MethodInfo *method)

{
  int32_t sessionDifficulty;
  int genetic;
  code *pcVar1;
  System_Nullable_EGenetic__o *pSVar2;
  uint32_t genetic_00;
  longlong *plVar3;
  EIC_Analytics_TrackRunData_o *__this_00;
  float fVar4;
  System_Nullable_EGenetic__Fields SStackX_20;
  
  SStackX_20.hasValue = false;
  SStackX_20._1_3_ = 0;
  SStackX_20.value = 0;
  if ((RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge != 0) {
    return;
  }
  if (endReason == 6) {
    return;
  }
  sessionDifficulty = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Difficulty;
  genetic = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Genetic_1;
  Unlockables_Genetics_GeneticsRuntimeManager__MarkHighestUnlockedDifficulty
            (__this,genetic,sessionDifficulty);
  pSVar2 = &(RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Genetic_2;
  SStackX_20 = pSVar2->fields;
  if ((pSVar2->fields).hasValue != false) {
    genetic_00 = System_Nullable<EventToken>__get_Value
                           ((System_Nullable_uint__o)&SStackX_20,
                            _Method_System_Nullable<EGenetic>_get_Value__);
    Unlockables_Genetics_GeneticsRuntimeManager__MarkHighestUnlockedDifficulty
              (__this,genetic_00,sessionDifficulty);
  }
  plVar3 = (longlong *)
           Singleton_get_Instance(_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__)
  ;
  if (genetic == 2) {
code_r0x0001806d4ef8:
    if (9 < sessionDifficulty) {
      if (plVar3 == (longlong *)0x0) goto DAT_1806d4f8f;
      (**(code **)(*plVar3 + 0x1f8))(plVar3,0xf,1,0,*(undefined8 *)(*plVar3 + 0x200));
    }
  }
  else if ((SStackX_20.value == 2 & SStackX_20.hasValue) != 0) goto code_r0x0001806d4ef8;
  __this_00 = (EIC_Analytics_TrackRunData_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__);
  if (__this_00 == (EIC_Analytics_TrackRunData_o *)0x0) {
DAT_1806d4f8f:
    /*NullRef*/ THROW();
    return;
  }
  fVar4 = EIC_Analytics_TrackRunData__GetTotalDamageDealtByPlayer(__this_00);
  if (fVar4 <= 0.0) {
    if (plVar3 == (longlong *)0x0) goto DAT_1806d4f8f;
    (**(code **)(*plVar3 + 0x1f8))(plVar3,0x14,1,0,*(undefined8 *)(*plVar3 + 0x200));
  }
  return;
}


// RVA 0x6d4920


void Unlockables_Genetics_GeneticsRuntimeManager__MarkHighestUnlockedDifficulty
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,int32_t genetic,
               int32_t sessionDifficulty,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  void *apvStack_18 [2];
  
  if (cRam0000000184bde68f == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>_GetOrCreateSavedData__
                 );
    il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_GetValueOrDefault__);
    il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>__ctor__);
    il2cpp_init_metadata(&Method_System_Nullable<EDifficulty>_get_HasValue__);
    cRam0000000184bde68f = '\x01';
  }
  pIVar2 = Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__GetOrCreateSavedData
                     ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
                       *)__this,genetic,
                      _Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>_GetOrCreateSavedData__
                     );
  if (pIVar2 != (Il2CppObject *)0x0) {
    if ((*(char *)&pIVar2[1].monitor == '\0') ||
       (((byte)pIVar2[1].monitor & (int)((ulonglong)pIVar2[1].monitor >> 0x20) < sessionDifficulty)
        != 0)) {
      apvStack_18[0] = (void *)0x0;
      System_Nullable<EventToken>___ctor
                ((Unity_Cinemachine_PrioritySettings_o)apvStack_18,sessionDifficulty,
                 _Method_System_Nullable<EDifficulty>__ctor__);
      pIVar2[1].monitor = apvStack_18[0];
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d4020


System_Nullable_EDifficulty__o
Unlockables_Genetics_GeneticsRuntimeManager__GetHighestDifficultyBeatenWithGenetic
          (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,int32_t genetic,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_Dictionary_TType__TSavableData__o *pSVar2;
  System_Collections_Generic_Dictionary_TType__TSavableData__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  char cVar6;
  VirtualInvokeData *pVVar7;
  System_Nullable_EDifficulty__Fields SVar8;
  System_Nullable_EDifficulty__o SVar9;
  ushort uVar10;
  longlong lStackX_8;
  
  if (cRam0000000184bde690 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>_get_SavedData__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyDictionary<EGenetic__GeneticSavableData>_TypeInfo
                 );
    il2cpp_init_metadata();
    cRam0000000184bde690 = '\x01';
  }
  pSVar2 = this->super._savedData;
  lStackX_8 = 0;
  if (pSVar2 != (System_Collections_Generic_Dictionary_TType__TSavableData__o *)0x0) {
    pSVar3 = pSVar2->klass;
    uVar1._0_1_ = (pSVar3->_2).rank;
    uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pSVar3->_1).interfaceOffsets;
      uVar10 = 0;
      do {
        if (pIVar4[uVar10].interfaceType ==
            (Il2CppClass *)
            System_Collections_Generic_IReadOnlyDictionary<EGenetic__GeneticSavableData>_TypeInfo) {
          pVVar7 = &(pSVar3->vtable)._0_Equals + (pIVar4[uVar10].offset + 1);
          goto code_r0x0001806d40c5;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar1);
    }
    pVVar7 = (VirtualInvokeData *)
             FUN_18044cf50(pSVar2,
                           System_Collections_Generic_IReadOnlyDictionary<EGenetic__GeneticSavableData>_TypeInfo
                           ,1);
code_r0x0001806d40c5:
    cVar6 = (*pVVar7->methodPtr)(pSVar2,(ulonglong)(uint)genetic,&lStackX_8,pVVar7->method);
    if (cVar6 != '\0') {
      if (lStackX_8 == 0) goto code_r0x0001806d4123;
      if (*(char *)(lStackX_8 + 0x18) != '\0') {
        return (System_Nullable_EDifficulty__o)
               *(System_Nullable_EDifficulty__Fields *)(lStackX_8 + 0x18);
      }
    }
    SVar8.hasValue = false;
    SVar8._1_3_ = 0;
    SVar8.value = 0;
    return (System_Nullable_EDifficulty__o)SVar8;
  }
code_r0x0001806d4123:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  SVar9.fields = (System_Nullable_EDifficulty__Fields)(*pcVar5)();
  return (System_Nullable_EDifficulty__o)SVar9.fields;
}


// RVA 0x6d47f0


bool Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,int32_t genetic,
               MethodInfo *method)

{
  RuntimeDataManager_StaticFields *pRVar1;
  uint32_t uVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  uStack_30 = 0;
  uStack_18 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
  uStack_30._0_4_ = (pRVar1->_runData).fields.Genetic_1;
  uStack_30._4_1_ = (pRVar1->_runData).fields.Genetic_2.fields.hasValue;
  uStack_30._5_3_ = *(undefined3 *)&(pRVar1->_runData).fields.Genetic_2.fields.field_0x1;
  uStack_28 = *(undefined8 *)&(pRVar1->_runData).fields.Genetic_2.fields.value;
  uStack_20._0_4_ = (pRVar1->_runData).fields.Challenge;
  uStack_20._4_1_ = (pRVar1->_runData).fields.ShouldPlayTutorial;
  uStack_20._5_3_ = *(undefined3 *)&(pRVar1->_runData).fields.field_0x1d;
  uStack_18 = *(undefined8 *)&(pRVar1->_runData).fields.TutorialStepIndex;
  if ((pRVar1->_runData).fields.Genetic_1 == genetic) {
    return true;
  }
  if ((char)*(undefined4 *)&(pRVar1->_runData).fields.Genetic_2.fields == '\0') {
    return false;
  }
  uVar2 = System_Nullable<EventToken>__get_Value
                    ((System_Nullable_uint__o)((longlong)&uStack_30 + 4),
                     _Method_System_Nullable<EGenetic>_get_Value__);
  return uVar2 == genetic;
}


// RVA 0x6d48d0


bool Unlockables_Genetics_GeneticsRuntimeManager__IsWorthSaving
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,int32_t type,
               Unlockables_Genetics_GeneticUnlockableInfoEntry_o *associatedInfo,
               Unlockables_Genetics_GeneticSavableData_o *savableData,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  
  if (savableData != (Unlockables_Genetics_GeneticSavableData_o *)0x0) {
    if (0 < (savableData->fields).super.Progress) {
      return true;
    }
    return (savableData->fields).HighestDifficultyBeatenOn.fields.hasValue;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x6d3fa0


Unlockables_Genetics_GeneticUnlockableInfoEntry_o *
Unlockables_Genetics_GeneticsRuntimeManager__GetData
          (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,int32_t type,MethodInfo *method)

{
  Unlockables_Genetics_GeneticsUnlockableInfoHolder_o *pUVar1;
  Unlockables_AUnlockableInfoHolder_UnlockableMappings_TType__TNonSavedData__o *__this_00;
  code *pcVar2;
  longlong lVar3;
  bool bVar4;
  System_Type_o *arg0;
  undefined8 uVar5;
  Il2CppObject *arg1;
  System_String_o *pSVar6;
  System_NotImplementedException_o *__this_01;
  Unlockables_Genetics_GeneticUnlockableInfoEntry_o *pUVar7;
  int32_t aiStackX_10 [6];
  
  if (cRam0000000184bde693 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>_GetData__
                 );
    cRam0000000184bde693 = '\x01';
  }
  bVar4 = Unlockables_Genetics_GeneticsRuntimeManager__IsHiddenInCurrentBuild
                    (__this,type);
  lVar3 = 
  _Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>_GetData__
  ;
  if (!bVar4) {
    pUVar1 = this->super._data;
    if ((pUVar1 != (Unlockables_Genetics_GeneticsUnlockableInfoHolder_o *)0x0) &&
       (__this_00 = (pUVar1->fields).super._mappings,
       __this_00 !=
       (Unlockables_AUnlockableInfoHolder_UnlockableMappings_TType__TNonSavedData__o *)0x0)) {
      bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,type,
                         (Il2CppObject **)&stack0x00000008,
                         *(MethodInfo_180C910 **)
                          (*(longlong *)
                            (*(longlong *)
                              (*(longlong *)
                                (*(longlong *)
                                  (*(longlong *)
                                    (
                                    _Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>_GetData__
                                    + 0x20) + 0xc0) + 0x38) + 0x20) + 0xc0) + 0x28));
      if (bVar4) {
        return (Unlockables_Genetics_GeneticUnlockableInfoEntry_o *)0x0;
      }
      FUN_1800020b0(__this);
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      aiStackX_10[0] = type;
      uVar5 = func_0x0001800021d0(*(undefined8 *)(*(longlong *)(lVar3 + 0x20) + 0xc0),5);
      arg1 = (Il2CppObject *)func_0x00018044ede0(uVar5,aiStackX_10);
      pSVar6 = (System_String_o *)func_0x00018044faf0(&Str___0___No_data_found_for_type__1_);
      pSVar6 = System_String__Format(pSVar6,(Il2CppObject *)arg0,arg1);
      uVar5 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_01 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar5);
      System_NotImplementedException___ctor(__this_01,pSVar6);
      FUN_18044fd80(__this_01,lVar3);
      pcVar2 = (code *)swi(3);
      pUVar7 = (Unlockables_Genetics_GeneticUnlockableInfoEntry_o *)(*pcVar2)();
      return pUVar7;
    }
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pUVar7 = (Unlockables_Genetics_GeneticUnlockableInfoEntry_o *)(*pcVar2)();
    return pUVar7;
  }
  pUVar1 = this->super._data;
  if (pUVar1 != (Unlockables_Genetics_GeneticsUnlockableInfoHolder_o *)0x0) {
    return (pUVar1->fields)._hiddenInfoEntry;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar7 = (Unlockables_Genetics_GeneticUnlockableInfoEntry_o *)(*pcVar2)();
  return pUVar7;
}


// RVA 0x6d4210


void Unlockables_Genetics_GeneticsRuntimeManager__GetSaveDataListRef
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,
               SaveSystem_CoreSaveDataSnapshot_o *saveData,
               System_Collections_Generic_List_GeneticSavableData__o **saveDataList,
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
  *saveDataList = (saveData->fields).UnlockableGeneticsProgress;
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


// RVA 0x6d3f20


Unlockables_Genetics_GeneticSavableData_o *
Unlockables_Genetics_GeneticsRuntimeManager__CreateNewSavableDataElement
          (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,int32_t unlockable,
          MethodInfo *method)

{
  Unlockables_Genetics_GeneticSavableData_o *__this_00;
  
  __this_00 = (Unlockables_Genetics_GeneticSavableData_o *)
              func_0x00018044fd60(Unlockables_Genetics_GeneticSavableData_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24___ctor
            ((UnityEngine_Gyroscope_o *)__this_00,unlockable,
             _Method_Unlockables_AUnlockableSavableData<EGenetic>__ctor__);
  return __this_00;
}


// RVA 0x6d3b10


bool Unlockables_Genetics_GeneticsRuntimeManager__AddProgress
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,int32_t achievement,
               int32_t amount,bool forceAllowUnlockingInExplorationMode,MethodInfo *method)

{
  System_Collections_Generic_HashSet_EGenetic__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  longlong lVar4;
  
  if (cRam0000000184bde695 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>_AddProgress__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EGenetic>_Add__);
    cRam0000000184bde695 = '\x01';
  }
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
      (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
    bVar2 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                      ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                       **(undefined8 **)(lVar4 + 0xb8));
    if (!bVar2) {
      lVar4 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630();
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630();
      }
      if (**(longlong **)(lVar4 + 0xb8) == 0) goto code_r0x0001806d3c6f;
      bVar2 = RuntimeDataManager__get_IsInExplorationModeRun();
      if (!bVar2) {
        bVar2 = Unlockables_Genetics_GeneticsRuntimeManager__IsHiddenInCurrentBuild
                          (__this,achievement);
        if (!bVar2) {
          bVar2 = Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__AddProgress
                            ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
                              *)__this,achievement,amount,forceAllowUnlockingInExplorationMode,
                             _Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>_AddProgress__
                            );
          __this_00 = this->_recentlyUnlockedGenetics;
          if (__this_00 != (System_Collections_Generic_HashSet_EGenetic__o *)0x0) {
            System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                      ((System_Collections_Generic_HashSet_T__o *)__this_00,achievement,
                       _Method_System_Collections_Generic_HashSet<EGenetic>_Add__);
            return bVar2;
          }
          goto code_r0x0001806d3c6f;
        }
      }
    }
    return false;
  }
code_r0x0001806d3c6f:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x6d45f0


bool Unlockables_Genetics_GeneticsRuntimeManager__IsHiddenInCurrentBuild
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,int32_t genetic,
               MethodInfo *method)

{
  Unlockables_Genetics_GeneticsUnlockableInfoHolder_o *__this_00;
  System_Collections_Generic_HashSet_EGenetic__o *__this_01;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  System_Type_o *arg0;
  undefined8 uVar4;
  Il2CppObject *arg1;
  System_String_o *pSVar5;
  System_NotImplementedException_o *__this_02;
  int32_t aiStackX_10 [4];
  Il2CppObject *pIStackX_20;
  
  if (cRam0000000184bde696 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableInfoHolder<EGenetic__GeneticUnlockableInfoEntry>_TryGetData__
                 );
    il2cpp_init_metadata(&Unlockables_Genetics_EGeneticExt_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EGenetic>_Contains__);
    il2cpp_init_metadata(&RemoteConfigManager_TypeInfo);
    cRam0000000184bde696 = '\x01';
  }
  pIStackX_20 = (Il2CppObject *)0x0;
  if (0x31 < genetic) {
    return true;
  }
  __this_00 = this->super._data;
  if (__this_00 != (Unlockables_Genetics_GeneticsUnlockableInfoHolder_o *)0x0) {
    bVar2 = Unlockables_AUnlockableInfoHolder<Int32Enum__object>__TryGetData
                      ((Unlockables_AUnlockableInfoHolder_TType__TNonSavedData__o *)__this_00,
                       genetic,&pIStackX_20,
                       _Method_Unlockables_AUnlockableInfoHolder<EGenetic__GeneticUnlockableInfoEntry>_TryGetData__
                      );
    if (!bVar2) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      aiStackX_10[0] = genetic;
      uVar4 = func_0x00018044faf0(&Unlockables_Genetics_EGenetic_TypeInfo);
      arg1 = (Il2CppObject *)func_0x00018044ede0(uVar4,aiStackX_10);
      pSVar5 = (System_String_o *)func_0x00018044faf0(&Str___0___No_data_found_for_type__1_);
      pSVar5 = System_String__Format(pSVar5,(Il2CppObject *)arg0,arg1);
      uVar4 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_02 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar4);
      System_NotImplementedException___ctor(__this_02,pSVar5);
      uVar4 = func_0x00018044faf0(&
                                  Method_Unlockables_Genetics_GeneticsRuntimeManager_IsHiddenInCurrentBuild__
                                 );
      FUN_18044fd80(__this_02,uVar4);
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return (bool)uVar3;
    }
    if (pIStackX_20 != (Il2CppObject *)0x0) {
      if (*(char *)&pIStackX_20[3].monitor != '\0') {
        return true;
      }
      if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(RemoteConfigManager_TypeInfo);
      }
      __this_01 = RemoteConfigManager_TypeInfo->static_fields->BannedGenetics;
      if (__this_01 != (System_Collections_Generic_HashSet_EGenetic__o *)0x0) {
        bVar2 = System_Collections_Generic_HashSet<int>__Contains
                          ((System_Collections_Generic_HashSet_T__o *)__this_01,genetic,
                           _Method_System_Collections_Generic_HashSet<EGenetic>_Contains__);
        return bVar2;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x6d4240


int32_t Unlockables_Genetics_GeneticsRuntimeManager__GetUnlockedGenetics
                  (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,
                  System_Collections_Generic_List_EGenetic__o *unlockedGenetics,MethodInfo *method)

{
  int32_t *piVar1;
  uint genetic;
  Unlockables_Genetics_EGenetic_array *pUVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int32_t iVar6;
  uint uVar7;
  
  if (unlockedGenetics != (System_Collections_Generic_List_EGenetic__o *)0x0) {
    piVar1 = &(unlockedGenetics->fields)._version;
    *piVar1 = *piVar1 + 1;
    (unlockedGenetics->fields)._size = 0;
    pUVar2 = Unlockables_Genetics_EGeneticExt_TypeInfo->static_fields->AllGenetics;
    if (pUVar2 != (Unlockables_Genetics_EGenetic_array *)0x0) {
      uVar7 = 0;
      while( true ) {
        if ((int)pUVar2->max_length <= (int)uVar7) {
          return (unlockedGenetics->fields)._size;
        }
        if ((uint)pUVar2->max_length <= uVar7) break;
        genetic = pUVar2->m_Items[(int)uVar7];
        if ((int)genetic < 0x32) {
          bVar4 = Unlockables_Genetics_GeneticsRuntimeManager__IsHiddenInCurrentBuild
                            (__this,genetic);
          if (!bVar4) {
            cVar5 = (*(__this->klass->vtable)._11_IsUnlocked.methodPtr)(__this,(ulonglong)genetic);
            if (cVar5 != '\0') {
              bVar4 = Unlockables_Genetics_GeneticsRuntimeManager__IsBannedByCurrentChallenge
                                (__this,genetic);
              if (!bVar4) {
                FUN_1800044a0(unlockedGenetics,genetic);
              }
            }
          }
        }
        uVar7 = uVar7 + 1;
      }
      /*IndexOutOfRange*/ THROW();
      return iVar6;
    }
  }
  /*NullRef*/ THROW();
  return iVar6;
}


// RVA 0x6d4130


int32_t Unlockables_Genetics_GeneticsRuntimeManager__GetNumGeneticsInGame
                  (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,MethodInfo *method)

{
  Unlockables_Genetics_EGenetic_array *pUVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  uint uVar5;
  int iVar6;
  
  pUVar1 = Unlockables_Genetics_EGeneticExt_TypeInfo->static_fields->AllGenetics;
  if (pUVar1 != (Unlockables_Genetics_EGenetic_array *)0x0) {
    uVar5 = 0;
    iVar6 = 0;
    while( true ) {
      if ((int)pUVar1->max_length <= (int)uVar5) {
        return iVar6;
      }
      if ((uint)pUVar1->max_length <= uVar5) break;
      iVar4 = pUVar1->m_Items[(int)uVar5];
      if (iVar4 < 0x32) {
        bVar3 = Unlockables_Genetics_GeneticsRuntimeManager__IsHiddenInCurrentBuild
                          (__this,iVar4);
        iVar6 = iVar6 + (uint)!bVar3;
      }
      uVar5 = uVar5 + 1;
    }
    /*IndexOutOfRange*/ THROW();
    return iVar4;
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x6d44b0


bool Unlockables_Genetics_GeneticsRuntimeManager__IsBannedByCurrentChallenge
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,int32_t genetic,
               MethodInfo *method)

{
  int32_t challenge;
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  longlong lVar4;
  System_Collections_Generic_IReadOnlyList_EGenetic__o *pSVar5;
  int iVar6;
  
  challenge = (RuntimeDataManager_TypeInfo->static_fields->_runData).fields.Challenge;
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if (challenge == 0) {
    return false;
  }
  if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
      (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
    pSVar5 = Unlockables_Challenges_ChallengeRuntimeManager__GetBannedGenetics
                       ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                        **(undefined8 **)(lVar4 + 0xb8),challenge);
    iVar6 = 0;
    if (pSVar5 != (System_Collections_Generic_IReadOnlyList_EGenetic__o *)0x0) {
      while( true ) {
        iVar3 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<EGenetic>_TypeInfo,
                              pSVar5);
        if (iVar3 <= iVar6) {
          return false;
        }
        iVar3 = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<EGenetic>_TypeInfo,pSVar5,
                              iVar6);
        if (iVar3 == genetic) break;
        iVar6 = iVar6 + 1;
      }
      return true;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x6d43a0


bool Unlockables_Genetics_GeneticsRuntimeManager__IsBannedByChallenge
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,int32_t challenge,
               int32_t genetic,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  longlong lVar4;
  System_Collections_Generic_IReadOnlyList_EGenetic__o *pSVar5;
  int iVar6;
  
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if (challenge != 0) {
    if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
        (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
      pSVar5 = Unlockables_Challenges_ChallengeRuntimeManager__GetBannedGenetics
                         ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                          **(undefined8 **)(lVar4 + 0xb8),challenge);
      iVar6 = 0;
      if (pSVar5 != (System_Collections_Generic_IReadOnlyList_EGenetic__o *)0x0) {
        while( true ) {
          iVar3 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<EGenetic>_TypeInfo,
                                pSVar5);
          if (iVar3 <= iVar6) {
            return false;
          }
          iVar3 = FUN_180004190(0,System_Collections_Generic_IReadOnlyList<EGenetic>_TypeInfo,pSVar5
                                ,iVar6);
          if (iVar3 == genetic) break;
          iVar6 = iVar6 + 1;
        }
        return true;
      }
    }
    /*NullRef*/ THROW();
    return (bool)uVar2;
  }
  return false;
}


// RVA 0x6d4790


bool Unlockables_Genetics_GeneticsRuntimeManager__IsRecentlyUnlockedAndNotYetChosen
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,int32_t genetic,
               MethodInfo *method)

{
  undefined4 uVar1;
  System_Collections_Generic_HashSet_EGenetic__o *pSVar2;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar3;
  System_Int32_array *pSVar4;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar5;
  code *pcVar6;
  longlong lVar7;
  char cVar8;
  undefined1 uVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_InvalidOperationException_o *__this_00;
  System_String_o *message;
  uint uVar13;
  int iVar14;
  
  lVar7 = _Method_System_Collections_Generic_HashSet<EGenetic>_Contains__;
  pSVar2 = this->_recentlyUnlockedGenetics;
  if (pSVar2 == (System_Collections_Generic_HashSet_EGenetic__o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar9;
  }
  if ((pSVar2->fields)._buckets == (System_Int32_array *)0x0) {
    return false;
  }
  pSVar3 = (pSVar2->fields)._comparer;
  if (pSVar3 != (System_Collections_Generic_IEqualityComparer_T__o *)0x0) {
    lVar11 = *(longlong *)
              (*(longlong *)
                (*(longlong *)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)
                        (_Method_System_Collections_Generic_HashSet<EGenetic>_Contains__ + 0x20) +
                      0xc0) + 0xb0) + 0x20) + 0xc0) + 0x20);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    uVar10 = FUN_180004190(1,lVar11,pSVar3,genetic);
    pSVar4 = (pSVar2->fields)._buckets;
    if (pSVar4 != (System_Int32_array *)0x0) {
      uVar13 = (int)(uVar10 & 0x7fffffff) % (int)pSVar4->max_length;
      if ((uint)pSVar4->max_length <= uVar13) {
LAB_181bf3c91:
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar9;
      }
      uVar13 = pSVar4->m_Items[(int)uVar13] - 1;
      if (-1 < (int)uVar13) {
        pSVar5 = (pSVar2->fields)._slots;
        if (pSVar5 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181bf3c4e;
        iVar14 = 0;
        do {
          if ((uint)pSVar5->max_length <= uVar13) goto LAB_181bf3c91;
          if ((&pSVar5->m_Items[0].fields.hashCode)[(ulonglong)uVar13 * 3] == (uVar10 & 0x7fffffff))
          {
            pSVar3 = (pSVar2->fields)._comparer;
            if (pSVar3 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
            goto LAB_181bf3c4e;
            uVar1 = *(undefined4 *)
                     ((longlong)&pSVar5->m_Items[0].fields.value + (ulonglong)uVar13 * 0xc);
            lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x20);
            if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
              lVar11 = FUN_18044d630(lVar11);
            }
            cVar8 = FUN_1800058d0(0,lVar11,pSVar3,uVar1,genetic);
            if (cVar8 != '\0') {
              return true;
            }
          }
          if ((int)pSVar5->max_length <= iVar14) {
            uVar12 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
            __this_00 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar12);
            message = (System_String_o *)
                      func_0x00018044faf0(&
                                          Str_Operations_that_change_non_concurrent_collections_must_have_
                                         );
            System_InvalidOperationException___ctor(__this_00,message);
            FUN_18044fd80(__this_00,lVar7);
            pcVar6 = (code *)swi(3);
            uVar9 = (*pcVar6)();
            return (bool)uVar9;
          }
          if ((uint)pSVar5->max_length <= uVar13) goto LAB_181bf3c91;
          iVar14 = iVar14 + 1;
          uVar13 = (&pSVar5->m_Items[0].fields.next)[(ulonglong)uVar13 * 3];
        } while (-1 < (int)uVar13);
      }
      return false;
    }
  }
LAB_181bf3c4e:
  /*NullRef*/ THROW();
  return (bool)uVar9;
}


// RVA 0x6d5670


bool Unlockables_Genetics_GeneticsRuntimeManager__TryGetRecentlyUnlockedGenetics
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,
               System_Collections_Generic_List_EGenetic__o **recentlyUnlockedGenetics,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_EGenetic__o *collection;
  code *pcVar1;
  undefined1 uVar2;
  System_Collections_Generic_List_T__o *__this_00;
  System_Collections_Generic_List_EGenetic__o *__this_01;
  
  collection = this->_recentlyUnlockedGenetics;
  if (collection != (System_Collections_Generic_HashSet_EGenetic__o *)0x0) {
    if ((collection->fields)._count != 0) {
      __this_00 = (System_Collections_Generic_List_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<EGenetic>_TypeInfo);
      System_Collections_Generic_List<Int32Enum>___ctor
                (__this_00,(System_Collections_Generic_IEnumerable_T__o *)collection,
                 _Method_System_Collections_Generic_List<EGenetic>__ctor__);
      *recentlyUnlockedGenetics = (System_Collections_Generic_List_EGenetic__o *)__this_00;
      func_0x00018044ee10(recentlyUnlockedGenetics,__this_00);
      return true;
    }
    __this_01 = (System_Collections_Generic_List_EGenetic__o *)
                func_0x00018044fd60(System_Collections_Generic_List<EGenetic>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
               _Method_System_Collections_Generic_List<EGenetic>__ctor__);
    *recentlyUnlockedGenetics = __this_01;
    func_0x00018044ee10(recentlyUnlockedGenetics,__this_01);
    return false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x6d5350


int32_t Unlockables_Genetics_GeneticsRuntimeManager__SortGeneticsByPrioritisedOrder
                  (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,int32_t x,int32_t y,
                  MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  int32_t iVar4;
  uint32_t value;
  longlong lVar5;
  undefined8 *puVar6;
  Il2CppObject *target;
  ushort uVar7;
  Unity_Cinemachine_PrioritySettings_Fields __this_00;
  int value_00;
  ulonglong uVar9;
  ulonglong uVar10;
  uint32_t uStack_48;
  int32_t iStack_44;
  char acStack_40 [16];
  System_Enum_o SStack_30;
  int32_t iStack_20;
  ulonglong uVar8;
  
  uVar10 = 0;
  acStack_40[8] = '\0';
  acStack_40[9] = '\0';
  acStack_40[10] = '\0';
  acStack_40[0xb] = '\0';
  acStack_40[0xc] = '\0';
  acStack_40[0xd] = '\0';
  acStack_40[0xe] = '\0';
  acStack_40[0xf] = '\0';
  acStack_40[0] = '\0';
  acStack_40[1] = '\0';
  acStack_40[2] = '\0';
  acStack_40[3] = '\0';
  acStack_40[4] = '\0';
  acStack_40[5] = '\0';
  acStack_40[6] = '\0';
  acStack_40[7] = '\0';
  uStack_48 = 0;
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if ((**(longlong **)(lVar5 + 0xb8) != 0) &&
     (lVar5 = *(longlong *)(**(longlong **)(lVar5 + 0xb8) + 0x70), lVar5 != 0)) {
    plVar1 = *(longlong **)(lVar5 + 0x18);
    acStack_40[8] = '\0';
    acStack_40[9] = '\0';
    acStack_40[10] = '\0';
    acStack_40[0xb] = '\0';
    acStack_40[0xc] = '\0';
    acStack_40[0xd] = '\0';
    acStack_40[0xe] = '\0';
    acStack_40[0xf] = '\0';
    acStack_40[0] = '\0';
    acStack_40[1] = '\0';
    acStack_40[2] = '\0';
    acStack_40[3] = '\0';
    acStack_40[4] = '\0';
    acStack_40[5] = '\0';
    acStack_40[6] = '\0';
    acStack_40[7] = '\0';
    uVar9 = uVar10;
    if (plVar1 != (longlong *)0x0) {
      do {
        lVar5 = *plVar1;
        if (*(ushort *)(lVar5 + 0x12e) != 0) {
          uVar8 = uVar10;
          do {
            if (*(System_Collections_Generic_IReadOnlyCollection_EGenetic__c **)
                 (*(longlong *)(lVar5 + 0xb0) + uVar8 * 0x10) ==
                System_Collections_Generic_IReadOnlyCollection<EGenetic>_TypeInfo) {
              puVar6 = (undefined8 *)
                       ((longlong)*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + uVar8 * 0x10) * 0x10 +
                        0x138 + lVar5);
              goto code_r0x0001806d54b6;
            }
            uVar7 = (short)uVar8 + 1;
            uVar8 = (ulonglong)uVar7;
          } while (uVar7 < *(ushort *)(lVar5 + 0x12e));
        }
        puVar6 = (undefined8 *)
                 FUN_18044cf50(plVar1,
                               System_Collections_Generic_IReadOnlyCollection<EGenetic>_TypeInfo);
code_r0x0001806d54b6:
        iVar3 = (*(code *)*puVar6)(plVar1,puVar6[1]);
        value_00 = (int)uVar9;
        if (iVar3 <= value_00) {
          if (acStack_40[8] != '\0') {
            if (acStack_40[0] == '\0') {
              return -1;
            }
            uStack_48 = System_Nullable<EventToken>__get_Value
                                  ((System_Nullable_uint__o)((longlong)acStack_40 + 8),
                                   _Method_System_Nullable<int>_get_Value__);
            value = System_Nullable<EventToken>__get_Value
                              ((System_Nullable_uint__o)acStack_40,
                               _Method_System_Nullable<int>_get_Value__);
            iVar4 = System_Int32__CompareTo((int32_t)&uStack_48,value);
            return iVar4;
          }
          if (acStack_40[0] != '\0') {
            return 1;
          }
          iStack_44 = y;
          target = (Il2CppObject *)
                   func_0x00018044ede0(Unlockables_Genetics_EGenetic_TypeInfo,&iStack_44);
          SStack_30.klass = (System_Enum_c *)Unlockables_Genetics_EGenetic_TypeInfo;
          SStack_30.monitor = (void *)0xffffffffffffffff;
          iStack_20 = x;
          iVar4 = System_Enum__CompareTo(&SStack_30,target);
          return iVar4;
        }
        lVar5 = *plVar1;
        if (*(ushort *)(lVar5 + 0x12e) != 0) {
          uVar8 = uVar10;
          do {
            if (*(System_Collections_Generic_IReadOnlyList_EGenetic__c **)
                 (*(longlong *)(lVar5 + 0xb0) + uVar8 * 0x10) ==
                System_Collections_Generic_IReadOnlyList<EGenetic>_TypeInfo) {
              puVar6 = (undefined8 *)
                       ((longlong)*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + uVar8 * 0x10) * 0x10 +
                        0x138 + lVar5);
              goto code_r0x0001806d5512;
            }
            uVar7 = (short)uVar8 + 1;
            uVar8 = (ulonglong)uVar7;
          } while (uVar7 < *(ushort *)(lVar5 + 0x12e));
        }
        puVar6 = (undefined8 *)
                 FUN_18044cf50(plVar1,System_Collections_Generic_IReadOnlyList<EGenetic>_TypeInfo,0)
        ;
code_r0x0001806d5512:
        iVar3 = (*(code *)*puVar6)(plVar1,uVar9);
        if (x == iVar3) {
          __this_00 = (Unity_Cinemachine_PrioritySettings_Fields)((longlong)acStack_40 + 8);
code_r0x0001806d5569:
          System_Nullable<EventToken>___ctor
                    ((Unity_Cinemachine_PrioritySettings_o)__this_00,value_00,
                     _Method_System_Nullable<int>__ctor__);
        }
        else if (y == iVar3) {
          __this_00 = (Unity_Cinemachine_PrioritySettings_Fields)acStack_40;
          goto code_r0x0001806d5569;
        }
        uVar9 = (ulonglong)(value_00 + 1);
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x6d5cc0


void Unlockables_Genetics_GeneticsRuntimeManager___ctor
               (Unlockables_Genetics_GeneticsRuntimeManager_o *__this,MethodInfo *method)

{
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_HashSet_EGenetic__o *__this_01;
  longlong lVar2;
  System_Collections_Generic_Dictionary_TType__TSavableData__o *__this_02;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_03;
  System_Type_o *enumType;
  System_Array_o *pSVar3;
  Unlockables_Genetics_EGenetic_array *pUVar4;
  longlong lVar5;
  
  if (cRam0000000184bde69d == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EGenetic>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EGenetic>_TypeInfo);
    cRam0000000184bde69d = '\x01';
  }
  this->_minNumberOfGeneticsNeededForSplicing = 4;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  __this_01 = (System_Collections_Generic_HashSet_EGenetic__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EGenetic>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this_01,
             _Method_System_Collections_Generic_HashSet<EGenetic>__ctor__);
  this->_recentlyUnlockedGenetics = __this_01;
  func_0x00018044ee10(&this->_recentlyUnlockedGenetics,__this_01);
  lVar5 = 
  _Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>__ctor__
  ;
  lVar2 = *(longlong *)
           (*(longlong *)
             (*(longlong *)
               (
               _Method_Unlockables_AUnlockableRuntimeManager<GeneticsRuntimeManager__EGenetic__GeneticsUnlockableInfoHolder__GeneticUnlockableInfoEntry__GeneticSavableData>__ctor__
               + 0x20) + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  __this_02 = (System_Collections_Generic_Dictionary_TType__TSavableData__o *)
              func_0x00018044fd60(lVar2);
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
             *(MethodInfo_17FFE90 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x118));
  this->super._savedData = __this_02;
  func_0x00018044ee10(&this->super._savedData,__this_02);
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x88);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  __this_03 = (Helpers_Events_Event_T0__T1__T2__T3__o *)func_0x00018044fd60(lVar2);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_03,
             *(MethodInfo_1B61BF0 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x120));
  this->super.OnUnlocked = (Helpers_Events_Event_TType__o *)__this_03;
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
    pUVar4 = (Unlockables_Genetics_EGenetic_array *)0x0;
  }
  else {
    pUVar4 = (Unlockables_Genetics_EGenetic_array *)func_0x00018044ee30(pSVar3,lVar2);
    if (pUVar4 == (Unlockables_Genetics_EGenetic_array *)0x0) {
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


