// RVA 0x746d20


UnityEngine_InputSystem_InputAction_o *
UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions__get_ChooseLanguage
          (UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions_o __this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    return *(UnityEngine_InputSystem_InputAction_o **)(*(longlong *)__this.fields.m_Wrapper + 0x248)
    ;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x746860


UnityEngine_InputSystem_InputActionMap_o *
UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions__Get
          (UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions_o __this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputActionMap_o *pUVar2;
  
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    return *(UnityEngine_InputSystem_InputActionMap_o **)
            (*(longlong *)__this.fields.m_Wrapper + 0x238);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputActionMap_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x746830


void UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions__Enable
               (UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions_o __this,
               MethodInfo *method)

{
  uint8_t *puVar1;
  int iVar2;
  int iVar3;
  UnityEngine_InputSystem_InputActionMap_o *__this_00;
  UnityEngine_InputSystem_InputActionState_o *__this_01;
  UnityEngine_InputSystem_InputActionState_ActionMapIndices_o *pUVar4;
  UnityEngine_InputSystem_InputActionState_TriggerState_o *pUVar5;
  UnityEngine_InputSystem_InputAction_o *argument1;
  code *pcVar6;
  longlong lVar7;
  int iVar8;
  
  if ((*(longlong *)__this.fields.m_Wrapper == 0) ||
     (__this_00 = *(UnityEngine_InputSystem_InputActionMap_o **)
                   (*(longlong *)__this.fields.m_Wrapper + 0x238),
     __this_00 == (UnityEngine_InputSystem_InputActionMap_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  if (((__this_00->fields).m_Actions != (UnityEngine_InputSystem_InputAction_array *)0x0) &&
     ((__this_00->fields).m_EnabledActionsCount != (int)((__this_00->fields).m_Actions)->max_length)
     ) {
    if (((__this_00->fields).m_State == (UnityEngine_InputSystem_InputActionState_o *)0x0) ||
       ((((__this_00->fields).m_Flags & 1) != 0 &&
        ((((__this_00->fields).m_State)->fields).m_InProcessControlStateChange == false)))) {
      UnityEngine_InputSystem_InputActionMap__ResolveBindings(__this_00);
    }
    __this_01 = (__this_00->fields).m_State;
    if (__this_01 != (UnityEngine_InputSystem_InputActionState_o *)0x0) {
      if (__this_00 != (UnityEngine_InputSystem_InputActionMap_o *)0x0) {
        iVar2 = (__this_00->fields).m_MapIndexInState;
        pUVar4 = (__this_01->fields).memory.fields.mapIndices;
        if (pUVar4 + iVar2 != (UnityEngine_InputSystem_InputActionState_ActionMapIndices_o *)0x0) {
          iVar3 = pUVar4[iVar2].fields.controlCount;
          if (0 < iVar3) {
            UnityEngine_InputSystem_InputActionState__EnableControls
                      (__this_01,iVar2,pUVar4[iVar2].fields.controlStartIndex,iVar3);
          }
          iVar2 = (__this_00->fields).m_MapIndexInState;
          pUVar4 = (__this_01->fields).memory.fields.mapIndices;
          if (pUVar4 + iVar2 != (UnityEngine_InputSystem_InputActionState_ActionMapIndices_o *)0x0)
          {
            iVar8 = 0;
            iVar3 = pUVar4[iVar2].fields.actionCount;
            iVar2 = (__this_01->fields).memory.fields.mapIndices[iVar2].fields.actionStartIndex;
            if (0 < iVar3) {
              do {
                lVar7 = (longlong)(iVar8 + iVar2) * 0x44;
                pUVar5 = (__this_01->fields).memory.fields.actionStates;
                if ((&(pUVar5->fields).m_Phase)[lVar7] == 0) {
                  (&(pUVar5->fields).m_Phase)[lVar7] = 1;
                }
                puVar1 = &(pUVar5->fields).m_Flags + lVar7;
                *puVar1 = *puVar1 & 0xef;
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar3);
            }
            (__this_00->fields).m_EnabledActionsCount = iVar3;
            UnityEngine_InputSystem_InputActionState__HookOnBeforeUpdate
                      (__this_01);
            if ((__this_00->fields).m_SingletonAction ==
                (UnityEngine_InputSystem_InputAction_o *)0x0) {
              if (*(int *)&(UnityEngine_InputSystem_InputActionState_TypeInfo->_2).field_0x1c == 0)
              {
                func_0x00018044fe60();
              }
              if (cRam0000000184becdb4 == '\0') {
                il2cpp_init_metadata(&
                              Method_UnityEngine_InputSystem_Utilities_DelegateHelpers_InvokeCallbacksSafe<object__InputActionChange>__
                             );
                il2cpp_init_metadata(&
                              Method_UnityEngine_InputSystem_Utilities_DelegateHelpers_InvokeCallbacksSafe<object>__
                             );
                il2cpp_init_metadata(&UnityEngine_InputSystem_InputActionState_TypeInfo);
                il2cpp_init_metadata(&Str_onActionControlsChange);
                il2cpp_init_metadata(&Str_InputSystem_onActionChange);
                cRam0000000184becdb4 = '\x01';
              }
              if (*(int *)&(UnityEngine_InputSystem_InputActionState_TypeInfo->_2).field_0x1c == 0)
              {
                func_0x00018044fe60();
              }
              UnityEngine_InputSystem_Utilities_DelegateHelpers__InvokeCallbacksSafe<object__Int32Enum>
                        ((UnityEngine_InputSystem_Utilities_CallbackArray_Action_TValue1__TValue2___o
                          *)&(UnityEngine_InputSystem_InputActionState_TypeInfo->static_fields->
                             s_GlobalState).fields.onActionChange,(Il2CppObject *)__this_00,2,
                         (Unity_Profiling_ProfilerMarker_o)
                         (UnityEngine_InputSystem_InputActionState_TypeInfo->static_fields->
                         k_InputOnActionChangeMarker).fields.m_Ptr,_Str_InputSystem_onActionChange,
                         (Il2CppObject *)0x0,
                         _Method_UnityEngine_InputSystem_Utilities_DelegateHelpers_InvokeCallbacksSafe<object__InputActionChange>__
                        );
              return;
            }
            argument1 = (__this_00->fields).m_SingletonAction;
            if (cRam0000000184becdb4 == '\0') {
              il2cpp_init_metadata(&
                            Method_UnityEngine_InputSystem_Utilities_DelegateHelpers_InvokeCallbacksSafe<object__InputActionChange>__
                           );
              il2cpp_init_metadata(&
                            Method_UnityEngine_InputSystem_Utilities_DelegateHelpers_InvokeCallbacksSafe<object>__
                           );
              il2cpp_init_metadata(&UnityEngine_InputSystem_InputActionState_TypeInfo);
              il2cpp_init_metadata(&Str_onActionControlsChange);
              il2cpp_init_metadata(&Str_InputSystem_onActionChange);
              cRam0000000184becdb4 = '\x01';
            }
            UnityEngine_InputSystem_Utilities_DelegateHelpers__InvokeCallbacksSafe<object__Int32Enum>
                      ((UnityEngine_InputSystem_Utilities_CallbackArray_Action_TValue1__TValue2___o
                        *)&(UnityEngine_InputSystem_InputActionState_TypeInfo->static_fields->
                           s_GlobalState).fields.onActionChange,(Il2CppObject *)argument1,0,
                       (Unity_Profiling_ProfilerMarker_o)
                       (UnityEngine_InputSystem_InputActionState_TypeInfo->static_fields->
                       k_InputOnActionChangeMarker).fields.m_Ptr,_Str_InputSystem_onActionChange,
                       (Il2CppObject *)0x0,
                       _Method_UnityEngine_InputSystem_Utilities_DelegateHelpers_InvokeCallbacksSafe<object__InputActionChange>__
                      );
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x746800


void UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions__Disable
               (UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions_o __this,
               MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  Il2CppClass *__this_00;
  UnityEngine_InputSystem_InputActionState_ActionMapIndices_o *pUVar4;
  void *pvVar5;
  Il2CppObject *actionOrMapOrAsset;
  UnityEngine_InputSystem_InputActionState_StaticFields *pUVar6;
  code *pcVar7;
  uint uVar8;
  int actionIndex;
  Il2CppClass *argument1;
  ulonglong uVar9;
  int32_t argument2;
  Unity_Profiling_ProfilerMarker_o marker;
  
  if ((*(longlong *)__this.fields.m_Wrapper == 0) ||
     (argument1 = *(Il2CppClass **)(*(longlong *)__this.fields.m_Wrapper + 0x238),
     argument1 == (Il2CppClass *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  if (*(int *)&((Il2CppObject *)((longlong)argument1 + 0x40))->monitor < 1) {
    return;
  }
  __this_00 = ((Il2CppObject *)((longlong)argument1 + 0x60))->klass;
  if (__this_00 == (Il2CppClass *)0x0) {
    FUN_18044fdc0(argument1,0);
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  if (argument1 != (Il2CppClass *)0x0) {
    iVar1 = *(int *)&((Il2CppObject *)((longlong)argument1 + 0x50))->monitor;
    pUVar4 = (UnityEngine_InputSystem_InputActionState_ActionMapIndices_o *)__this_00->static_fields
    ;
    if (pUVar4 + iVar1 != (UnityEngine_InputSystem_InputActionState_ActionMapIndices_o *)0x0) {
      uVar9 = 0;
      iVar2 = pUVar4[iVar1].fields.controlCount;
      if (0 < iVar2) {
        UnityEngine_InputSystem_InputActionState__DisableControls
                  ((UnityEngine_InputSystem_InputActionState_o *)__this_00,iVar1,
                   pUVar4[iVar1].fields.controlStartIndex,iVar2);
      }
      iVar1 = *(int *)&((Il2CppObject *)((longlong)argument1 + 0x50))->monitor;
      pUVar4 = (UnityEngine_InputSystem_InputActionState_ActionMapIndices_o *)
               __this_00->static_fields;
      if (pUVar4 + iVar1 != (UnityEngine_InputSystem_InputActionState_ActionMapIndices_o *)0x0) {
        iVar2 = *(int *)&((Il2CppObject *)((longlong)argument1 + 0x40))->monitor;
        iVar3 = pUVar4[iVar1].fields.actionStartIndex;
        iVar1 = pUVar4[iVar1].fields.actionCount;
        if (0 < iVar1) {
          do {
            uVar8 = (uint)uVar9;
            actionIndex = uVar8 + iVar3;
            if (((&(((UnityEngine_InputSystem_InputActionState_TriggerState_o *)
                    (__this_00->_1).generic_class)->fields).m_Phase)[(longlong)actionIndex * 0x44]
                 != 0) &&
               (UnityEngine_InputSystem_InputActionState__ResetActionState
                          ((UnityEngine_InputSystem_InputActionState_o *)__this_00,actionIndex,0,
                           false), iVar2 != iVar1)) {
              pvVar5 = ((Il2CppObject *)((longlong)argument1 + 0x20))->monitor;
              if (pvVar5 == (void *)0x0) goto code_r0x000182c252b5;
              if (*(uint *)((longlong)pvVar5 + 0x18) <= uVar8) {
                /*IndexOutOfRange*/ THROW();
                return;
              }
              actionOrMapOrAsset = *(Il2CppObject **)((longlong)pvVar5 + uVar9 * 8 + 0x20);
              if (*(int *)&(UnityEngine_InputSystem_InputActionState_TypeInfo->_2).field_0x1c == 0)
              {
                func_0x00018044fe60();
              }
              UnityEngine_InputSystem_InputActionState__NotifyListenersOfActionChange
                        (1,actionOrMapOrAsset);
            }
            uVar9 = (ulonglong)(uVar8 + 1);
          } while ((int)(uVar8 + 1) < iVar1);
        }
        *(undefined4 *)&((Il2CppObject *)((longlong)argument1 + 0x40))->monitor = 0;
        if (((Il2CppObject *)((longlong)argument1 + 0x50))->klass == (Il2CppClass *)0x0) {
          if (iVar2 != iVar1) {
            return;
          }
          if (cRam0000000184becdb4 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_InputSystem_Utilities_DelegateHelpers_InvokeCallbacksSafe<object__InputActionChange>__
                         );
            il2cpp_init_metadata(&
                          Method_UnityEngine_InputSystem_Utilities_DelegateHelpers_InvokeCallbacksSafe<object>__
                         );
            il2cpp_init_metadata(&UnityEngine_InputSystem_InputActionState_TypeInfo);
            il2cpp_init_metadata(&Str_onActionControlsChange);
            il2cpp_init_metadata(&Str_InputSystem_onActionChange);
            cRam0000000184becdb4 = '\x01';
          }
          pUVar6 = UnityEngine_InputSystem_InputActionState_TypeInfo->static_fields;
          argument2 = 3;
          marker.fields.m_Ptr =
               (Unity_Profiling_ProfilerMarker_Fields)
               (pUVar6->k_InputOnActionChangeMarker).fields.m_Ptr;
        }
        else {
          argument1 = ((Il2CppObject *)((longlong)argument1 + 0x50))->klass;
          if (cRam0000000184becdb4 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_InputSystem_Utilities_DelegateHelpers_InvokeCallbacksSafe<object__InputActionChange>__
                         );
            il2cpp_init_metadata(&
                          Method_UnityEngine_InputSystem_Utilities_DelegateHelpers_InvokeCallbacksSafe<object>__
                         );
            il2cpp_init_metadata(&UnityEngine_InputSystem_InputActionState_TypeInfo);
            il2cpp_init_metadata(&Str_onActionControlsChange);
            il2cpp_init_metadata(&Str_InputSystem_onActionChange);
            cRam0000000184becdb4 = '\x01';
          }
          pUVar6 = UnityEngine_InputSystem_InputActionState_TypeInfo->static_fields;
          argument2 = 1;
          marker.fields.m_Ptr =
               (Unity_Profiling_ProfilerMarker_Fields)
               (pUVar6->k_InputOnActionChangeMarker).fields.m_Ptr;
        }
        UnityEngine_InputSystem_Utilities_DelegateHelpers__InvokeCallbacksSafe<object__Int32Enum>
                  ((UnityEngine_InputSystem_Utilities_CallbackArray_Action_TValue1__TValue2___o *)
                   &(pUVar6->s_GlobalState).fields.onActionChange,(Il2CppObject *)argument1,
                   argument2,marker,_Str_InputSystem_onActionChange,(Il2CppObject *)0x0,
                   _Method_UnityEngine_InputSystem_Utilities_DelegateHelpers_InvokeCallbacksSafe<object__InputActionChange>__
                  );
        return;
      }
    }
  }
code_r0x000182c252b5:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x746d40


bool UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions__get_enabled
               (UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions_o __this,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  
  if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
     (lVar1 = *(longlong *)(*(longlong *)__this.fields.m_Wrapper + 0x238), lVar1 != 0)) {
    return 0 < *(int *)(lVar1 + 0x48);
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}


// RVA 0x746d70


UnityEngine_InputSystem_InputActionMap_o *
UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions__op_Implicit
          (UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions_o set,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputActionMap_o *pUVar2;
  
  if (set.fields.m_Wrapper != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    return *(UnityEngine_InputSystem_InputActionMap_o **)((longlong)set.fields.m_Wrapper + 0x238);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputActionMap_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x746490


void UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions__AddCallbacks
               (UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions_o __this,
               UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_o *instance,
               MethodInfo *method)

{
  int32_t *piVar1;
  ushort uVar2;
  uint uVar3;
  System_Collections_Generic_List_object__o *pSVar4;
  System_Object_array *pSVar5;
  UnityEngine_InputSystem_InputAction_o *pUVar6;
  UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_c *pUVar7;
  code *pcVar8;
  longlong lVar9;
  ushort uVar12;
  bool bVar10;
  System_Action_InputAction_CallbackContext__o *pSVar11;
  ushort uVar13;
  
  if (cRam0000000184bdeaae == '\0') {
    il2cpp_init_metadata(&System_Action<InputAction_CallbackContext>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_TypeInfo)
    ;
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_ILanguageSelectionActions>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_ILanguageSelectionActions>_Contains__
                 );
    cRam0000000184bdeaae = '\x01';
  }
  if (instance == (UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_o *)0x0)
  {
    return;
  }
  if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
     (pSVar4 = *(System_Collections_Generic_List_object__o **)
                (*(longlong *)__this.fields.m_Wrapper + 0x240),
     pSVar4 != (System_Collections_Generic_List_object__o *)0x0)) {
    bVar10 = System_Collections_Generic_List<object>__Contains
                       (pSVar4,(Il2CppObject *)instance,
                        _Method_System_Collections_Generic_List<UIDefaultInputActions_ILanguageSelectionActions>_Contains__
                       );
    lVar9 = 
    _Method_System_Collections_Generic_List<UIDefaultInputActions_ILanguageSelectionActions>_Add__;
    if (bVar10) {
      return;
    }
    if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
       (pSVar4 = *(System_Collections_Generic_List_object__o **)
                  (*(longlong *)__this.fields.m_Wrapper + 0x240),
       pSVar4 != (System_Collections_Generic_List_object__o *)0x0)) {
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar5 = (pSVar4->fields)._items;
      if (pSVar5 != (System_Object_array *)0x0) {
        uVar3 = (pSVar4->fields)._size;
        if (uVar3 < (uint)pSVar5->max_length) {
          (pSVar4->fields)._size = uVar3 + 1;
          if ((uint)pSVar5->max_length <= uVar3) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pSVar5->m_Items[(int)uVar3] = (Il2CppObject *)instance;
          func_0x00018044ee10(pSVar5->m_Items + (int)uVar3,instance);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    (pSVar4,(Il2CppObject *)instance,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
        }
        if (*(longlong *)__this.fields.m_Wrapper != 0) {
          pUVar6 = *(UnityEngine_InputSystem_InputAction_o **)
                    (*(longlong *)__this.fields.m_Wrapper + 0x248);
          pSVar11 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
          pUVar7 = instance->klass;
          uVar12 = 0;
          uVar13._0_1_ = (pUVar7->_2).rank;
          uVar13._1_1_ = (pUVar7->_2).minimumAlignment;
          if (uVar13 != 0) {
            do {
              if ((pUVar7->_1).interfaceOffsets[uVar12].interfaceType ==
                  (Il2CppClass *)
                  UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_TypeInfo)
              goto code_r0x000180746616;
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar13);
          }
          FUN_18044cf50(instance,
                        UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_TypeInfo
                        ,0);
code_r0x000180746616:
          System_Action<DataPoint<object>>___ctor();
          if (pUVar6 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
            UnityEngine_InputSystem_InputAction__add_started(pUVar6,pSVar11);
            if (*(longlong *)__this.fields.m_Wrapper != 0) {
              pUVar6 = *(UnityEngine_InputSystem_InputAction_o **)
                        (*(longlong *)__this.fields.m_Wrapper + 0x248);
              pSVar11 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
              pUVar7 = instance->klass;
              uVar12._0_1_ = (pUVar7->_2).rank;
              uVar12._1_1_ = (pUVar7->_2).minimumAlignment;
              if (uVar12 != 0) {
                uVar13 = 0;
                do {
                  if ((pUVar7->_1).interfaceOffsets[uVar13].interfaceType ==
                      (Il2CppClass *)
                      UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_TypeInfo
                     ) goto code_r0x0001807466b7;
                  uVar13 = uVar13 + 1;
                } while (uVar13 < uVar12);
              }
              FUN_18044cf50(instance,
                            UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_TypeInfo
                            ,0);
code_r0x0001807466b7:
              System_Action<DataPoint<object>>___ctor();
              if (pUVar6 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                UnityEngine_InputSystem_InputAction__add_performed(pUVar6,pSVar11)
                ;
                if (*(longlong *)__this.fields.m_Wrapper != 0) {
                  pUVar6 = *(UnityEngine_InputSystem_InputAction_o **)
                            (*(longlong *)__this.fields.m_Wrapper + 0x248);
                  pSVar11 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
                  pUVar7 = instance->klass;
                  uVar2._0_1_ = (pUVar7->_2).rank;
                  uVar2._1_1_ = (pUVar7->_2).minimumAlignment;
                  if (uVar2 != 0) {
                    uVar13 = 0;
                    do {
                      if ((pUVar7->_1).interfaceOffsets[uVar13].interfaceType ==
                          (Il2CppClass *)
                          UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_TypeInfo
                         ) goto code_r0x000180746757;
                      uVar13 = uVar13 + 1;
                    } while (uVar13 < uVar2);
                  }
                  FUN_18044cf50(instance,
                                UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_TypeInfo
                                ,0);
code_r0x000180746757:
                  System_Action<DataPoint<object>>___ctor();
                  if (pUVar6 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                    UnityEngine_InputSystem_InputAction__add_canceled
                              (pUVar6,pSVar11);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x746a90


void UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions__UnregisterCallbacks
               (UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions_o __this,
               UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_o *instance,
               MethodInfo *method)

{
  int *piVar1;
  ushort uVar2;
  UnityEngine_InputSystem_InputAction_o *pUVar3;
  UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_c *pUVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  code *pcVar7;
  Il2CppObject *pIVar8;
  ushort uVar15;
  bool bVar9;
  int32_t iVar10;
  System_Action_InputAction_CallbackContext__o *pSVar11;
  Il2CppObject *value;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  System_ArgumentOutOfRangeException_o *__this_00;
  System_String_o *paramName;
  ushort uVar16;
  int aiStackX_20 [2];
  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__Fields UStack_48;
  undefined *puStack_30;
  
  if (cRam0000000184bdeaaf == '\0') {
    puStack_30 = &UNK_180746ab6;
    il2cpp_init_metadata(&System_Action<InputAction_CallbackContext>_TypeInfo);
    puStack_30 = &UNK_180746ac2;
    il2cpp_init_metadata(&UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_TypeInfo)
    ;
    cRam0000000184bdeaaf = '\x01';
  }
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    pUVar3 = *(UnityEngine_InputSystem_InputAction_o **)
              (*(longlong *)__this.fields.m_Wrapper + 0x248);
    puStack_30 = &UNK_180746af2;
    pSVar11 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
    if (instance != (UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_o *)0x0
       ) {
      pUVar4 = instance->klass;
      uVar16._0_1_ = (pUVar4->_2).rank;
      uVar16._1_1_ = (pUVar4->_2).minimumAlignment;
      if (uVar16 != 0) {
        uVar15 = 0;
        do {
          if ((pUVar4->_1).interfaceOffsets[uVar15].interfaceType ==
              (Il2CppClass *)
              UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_TypeInfo)
          goto code_r0x000180746b46;
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar16);
      }
      puStack_30 = &UNK_180746b46;
      FUN_18044cf50(instance,
                    UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_TypeInfo
                    ,0);
code_r0x000180746b46:
      puStack_30 = &UNK_180746b58;
      System_Action<DataPoint<object>>___ctor();
      if (pUVar3 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
        puStack_30 = &UNK_180746b6f;
        UnityEngine_InputSystem_InputAction__remove_started(pUVar3,pSVar11);
        if (*(longlong *)__this.fields.m_Wrapper != 0) {
          pUVar3 = *(UnityEngine_InputSystem_InputAction_o **)
                    (*(longlong *)__this.fields.m_Wrapper + 0x248);
          puStack_30 = &UNK_180746b8e;
          pSVar11 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
          pUVar4 = instance->klass;
          uVar15._0_1_ = (pUVar4->_2).rank;
          uVar15._1_1_ = (pUVar4->_2).minimumAlignment;
          if (uVar15 != 0) {
            uVar16 = 0;
            do {
              if ((pUVar4->_1).interfaceOffsets[uVar16].interfaceType ==
                  (Il2CppClass *)
                  UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_TypeInfo)
              goto code_r0x000180746be7;
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar15);
          }
          puStack_30 = &UNK_180746be7;
          FUN_18044cf50(instance,
                        UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_TypeInfo
                        ,0);
code_r0x000180746be7:
          puStack_30 = &UNK_180746bf9;
          System_Action<DataPoint<object>>___ctor();
          if (pUVar3 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
            puStack_30 = &UNK_180746c10;
            UnityEngine_InputSystem_InputAction__remove_performed(pUVar3,pSVar11);
            if (*(longlong *)__this.fields.m_Wrapper != 0) {
              lVar13 = *(longlong *)(*(longlong *)__this.fields.m_Wrapper + 0x248);
              puStack_30 = &UNK_180746c2f;
              value = (Il2CppObject *)func_0x00018044fd60();
              pUVar4 = instance->klass;
              uVar2._0_1_ = (pUVar4->_2).rank;
              uVar2._1_1_ = (pUVar4->_2).minimumAlignment;
              if (uVar2 != 0) {
                uVar16 = 0;
                do {
                  if ((pUVar4->_1).interfaceOffsets[uVar16].interfaceType ==
                      (Il2CppClass *)
                      UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_TypeInfo
                     ) goto code_r0x000180746c87;
                  uVar16 = uVar16 + 1;
                } while (uVar16 < uVar2);
              }
              puStack_30 = &UNK_180746c87;
              FUN_18044cf50(instance,
                            UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_TypeInfo
                            ,0);
code_r0x000180746c87:
              puStack_30 = &UNK_180746c99;
              System_Action<DataPoint<object>>___ctor();
              if (lVar13 != 0) {
                if (cRam0000000184becca5 == '\0') {
                  puStack_30 = &UNK_182c0c285;
                  il2cpp_init_metadata(&
                                Method_UnityEngine_InputSystem_Utilities_CallbackArray<Action<InputAction_CallbackContext>>_RemoveCallback__
                                ,value,0);
                  cRam0000000184becca5 = '\x01';
                }
                lVar6 = 
                _Method_UnityEngine_InputSystem_Utilities_CallbackArray<Action<InputAction_CallbackContext>>_RemoveCallback__
                ;
                lVar12 = *(longlong *)
                          (
                          _Method_UnityEngine_InputSystem_Utilities_CallbackArray<Action<InputAction_CallbackContext>>_RemoveCallback__
                          + 0x20);
                if (*(char *)(lVar13 + 0x120) == '\0') {
                  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                    lVar12 = FUN_18044d630(lVar12);
                  }
                  iVar10 = UnityEngine_InputSystem_Utilities_InlinedArray<object>__IndexOf
                                     ((UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o *)
                                      (lVar13 + 0x128),value,
                                      *(MethodInfo_1C4F230 **)(*(longlong *)(lVar12 + 0xc0) + 0x38))
                  ;
                  if (-1 < iVar10) {
                    lVar12 = *(longlong *)(lVar6 + 0x20);
                    if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                      lVar12 = FUN_18044d630(lVar12);
                    }
                    piVar1 = (int *)(lVar13 + 0x128);
                    lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0xc0) + 0x50);
                    if ((iVar10 < 0) || (*piVar1 <= iVar10)) {
                      UStack_48.firstValue = (Il2CppObject *)0x181c53d47;
                      uVar14 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
                      UStack_48.firstValue = (Il2CppObject *)0x181c53d4f;
                      __this_00 = (System_ArgumentOutOfRangeException_o *)
                                  func_0x00018044fd60(uVar14);
                      UStack_48.firstValue = (Il2CppObject *)0x181c53d5e;
                      paramName = (System_String_o *)func_0x00018044faf0(&Str_index);
                      UStack_48.firstValue = (Il2CppObject *)0x181c53d6c;
                      System_ArgumentOutOfRangeException___ctor
                                (__this_00,paramName);
                      UStack_48.firstValue = (Il2CppObject *)0x181c53d77;
                      FUN_18044fd80(__this_00,lVar12);
                      pcVar7 = (code *)swi(3);
                      (*pcVar7)();
                      return;
                    }
                    aiStackX_20[0] = *piVar1;
                    if (iVar10 != 0) {
                      pSVar5 = *(System_Object_array **)(lVar13 + 0x138);
                      aiStackX_20[0] = aiStackX_20[0] + -1;
                      lVar13 = *(longlong *)(lVar12 + 0x20);
                      if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                        UStack_48.firstValue = (Il2CppObject *)&LAB_181c53c2f;
                        lVar13 = FUN_18044d630(lVar13);
                      }
                      UStack_48.firstValue = (Il2CppObject *)0x181c53c4e;
                      UnityEngine_InputSystem_Utilities_ArrayHelpers__EraseAtWithCapacity<object>
                                (pSVar5,aiStackX_20,iVar10 + -1,
                                 *(MethodInfo_9C93B0 **)(*(longlong *)(lVar13 + 0xc0) + 0xc0));
                      *piVar1 = *piVar1 + -1;
                      return;
                    }
                    if (aiStackX_20[0] == 1) {
                      *(undefined8 *)(lVar13 + 0x130) = 0;
                      *piVar1 = *piVar1 + -1;
                      return;
                    }
                    lVar6 = *(longlong *)(lVar13 + 0x138);
                    if (lVar6 == 0) {
LAB_181c53d7e:
                      UStack_48.firstValue = (Il2CppObject *)0x181c53d83;
                      /*NullRef*/ THROW();
                      return;
                    }
                    if (aiStackX_20[0] == 2) {
                      if (*(int *)(lVar6 + 0x18) != 0) {
                        *(undefined8 *)(lVar13 + 0x130) = *(undefined8 *)(lVar6 + 0x20);
                        UStack_48.firstValue = (Il2CppObject *)0x181c53cfa;
                        func_0x00018044ee10(lVar13 + 0x130);
                        lVar13 = *(longlong *)(lVar13 + 0x138);
                        if (lVar13 == 0) goto LAB_181c53d7e;
                        if (*(int *)(lVar13 + 0x18) != 0) {
                          *(undefined8 *)(lVar13 + 0x20) = 0;
                          UStack_48.firstValue = (Il2CppObject *)0x181c53d17;
                          func_0x00018044ee10(lVar13 + 0x20,0);
                          *piVar1 = *piVar1 + -1;
                          return;
                        }
                      }
                    }
                    else if (*(int *)(lVar6 + 0x18) != 0) {
                      *(undefined8 *)(lVar13 + 0x130) = *(undefined8 *)(lVar6 + 0x20);
                      UStack_48.firstValue = (Il2CppObject *)0x181c53c92;
                      func_0x00018044ee10(lVar13 + 0x130);
                      pSVar5 = *(System_Object_array **)(lVar13 + 0x138);
                      lVar13 = *(longlong *)(lVar12 + 0x20);
                      if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                        UStack_48.firstValue = (Il2CppObject *)&LAB_181c53cb3;
                        lVar13 = FUN_18044d630(lVar13);
                      }
                      UStack_48.firstValue = (Il2CppObject *)0x181c53cd1;
                      UnityEngine_InputSystem_Utilities_ArrayHelpers__EraseAtWithCapacity<object>
                                (pSVar5,(int32_t *)&stack0x00000010,0,
                                 *(MethodInfo_9C93B0 **)(*(longlong *)(lVar13 + 0xc0) + 0xc0));
                      *piVar1 = *piVar1 + -1;
                      return;
                    }
                    UStack_48.firstValue = (Il2CppObject *)0x181c53d7d;
                    /*IndexOutOfRange*/ THROW();
                    return;
                  }
                }
                else {
                  uVar14 = *(undefined8 *)(lVar13 + 0x158);
                  pIVar8 = *(Il2CppObject **)(lVar13 + 0x160);
                  pSVar5 = *(System_Object_array **)(lVar13 + 0x168);
                  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                    lVar12 = FUN_18044d630(lVar12);
                  }
                  UStack_48._0_8_ = uVar14;
                  UStack_48.firstValue = pIVar8;
                  UStack_48.additionalValues = pSVar5;
                  bVar9 = UnityEngine_InputSystem_Utilities_InputArrayExtensions__Contains<object>
                                    ((UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o *)
                                     &UStack_48,value,
                                     *(MethodInfo_B0C4D0 **)(*(longlong *)(lVar12 + 0xc0) + 0x30));
                  if (!bVar9) {
                    lVar12 = *(longlong *)(lVar6 + 0x20);
                    if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                      lVar12 = FUN_18044d630(lVar12);
                    }
                    iVar10 = UnityEngine_InputSystem_Utilities_InlinedArray<object>__IndexOf
                                       ((UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o *)
                                        (lVar13 + 0x140),value,
                                        *(MethodInfo_1C4F230 **)
                                         (*(longlong *)(lVar12 + 0xc0) + 0x38));
                    if (iVar10 != -1) {
                      lVar12 = *(longlong *)(lVar6 + 0x20);
                      if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                        lVar12 = FUN_18044d630(lVar12);
                      }
                      UnityEngine_InputSystem_Utilities_InlinedArray<object>__RemoveAtByMovingTailWithCapacity
                                ((UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o *)
                                 (lVar13 + 0x140),iVar10,
                                 *(MethodInfo_1C51AC0 **)(*(longlong *)(lVar12 + 0xc0) + 0x40));
                    }
                    lVar12 = *(longlong *)(lVar6 + 0x20);
                    if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                      lVar12 = FUN_18044d630(lVar12);
                    }
                    UnityEngine_InputSystem_Utilities_InlinedArray<object>__AppendWithCapacity
                              ((UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o *)
                               (lVar13 + 0x158),value,10,
                               *(MethodInfo_1C47280 **)(*(longlong *)(lVar12 + 0xc0) + 0x48));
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
  puStack_30 = &UNK_180746d1d;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x746880


void UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions__RemoveCallbacks
               (UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions_o __this,
               UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_o *instance,
               MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (cRam0000000184bdeab0 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_ILanguageSelectionActions>_Remove__
                 );
    cRam0000000184bdeab0 = '\x01';
  }
  if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
     (__this_00 = *(System_Collections_Generic_List_object__o **)
                   (*(longlong *)__this.fields.m_Wrapper + 0x240),
     __this_00 != (System_Collections_Generic_List_object__o *)0x0)) {
    bVar2 = System_Collections_Generic_List<object>__Remove
                      (__this_00,(Il2CppObject *)instance,
                       _Method_System_Collections_Generic_List<UIDefaultInputActions_ILanguageSelectionActions>_Remove__
                      );
    if (bVar2) {
      UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions__UnregisterCallbacks
                (__this,instance);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x746900


void UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions__SetCallbacks
               (UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions_o __this,
               UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_o *instance,
               MethodInfo *method)

{
  int length;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184bdeab1 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_ILanguageSelectionActions>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_ILanguageSelectionActions>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_ILanguageSelectionActions>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_ILanguageSelectionActions>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_ILanguageSelectionActions>_GetEnumerator__
                 );
    cRam0000000184bdeab1 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
     (__this_00 = *(System_Collections_Generic_List_TextSection_Relocation__o **)
                   (*(longlong *)__this.fields.m_Wrapper + 0x240),
     __this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)) {
    method_00 = 
    _Method_System_Collections_Generic_List<UIDefaultInputActions_ILanguageSelectionActions>_GetEnumerator__
    ;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<UIDefaultInputActions_ILanguageSelectionActions>_GetEnumerator__
              );
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_ILanguageSelectionActions>_MoveNext__
                        );
      if (!bVar3) break;
      method_00 = (MethodInfo *)0x0;
      UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions__UnregisterCallbacks
                (__this,(UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_o *
                        )pIStack_18);
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
               _Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_ILanguageSelectionActions>_Dispose__
               ,method_00);
    if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
       (lVar1 = *(longlong *)(*(longlong *)__this.fields.m_Wrapper + 0x240), lVar1 != 0)) {
      *(int *)(lVar1 + 0x1c) = *(int *)(lVar1 + 0x1c) + 1;
      length = *(int *)(lVar1 + 0x18);
      *(undefined4 *)(lVar1 + 0x18) = 0;
      if (0 < length) {
        System_Array__Clear(*(System_Array_o **)(lVar1 + 0x10),0,length);
      }
      UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions__AddCallbacks
                (__this,instance);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


