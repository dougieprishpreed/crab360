// RVA 0x74bdd0


UnityEngine_InputSystem_InputAction_o *
UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__get_MoreInformation
          (UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o __this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    return *(UnityEngine_InputSystem_InputAction_o **)(*(longlong *)__this.fields.m_Wrapper + 0xc0);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x74bdb0


UnityEngine_InputSystem_InputAction_o *
UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__get_Close
          (UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o __this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    return *(UnityEngine_InputSystem_InputAction_o **)(*(longlong *)__this.fields.m_Wrapper + 200);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x74be10


UnityEngine_InputSystem_InputAction_o *
UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__get_PreviousPage
          (UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o __this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    return *(UnityEngine_InputSystem_InputAction_o **)(*(longlong *)__this.fields.m_Wrapper + 0xd0);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x74bdf0


UnityEngine_InputSystem_InputAction_o *
UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__get_NextPage
          (UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o __this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    return *(UnityEngine_InputSystem_InputAction_o **)(*(longlong *)__this.fields.m_Wrapper + 0xd8);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x74b210


UnityEngine_InputSystem_InputActionMap_o *
UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__Get
          (UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o __this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputActionMap_o *pUVar2;
  
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    return *(UnityEngine_InputSystem_InputActionMap_o **)
            (*(longlong *)__this.fields.m_Wrapper + 0xb0);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputActionMap_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x74b1e0


void UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__Enable
               (UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o __this,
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
                   (*(longlong *)__this.fields.m_Wrapper + 0xb0),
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


// RVA 0x74b1b0


void UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__Disable
               (UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o __this,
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
     (argument1 = *(Il2CppClass **)(*(longlong *)__this.fields.m_Wrapper + 0xb0),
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


// RVA 0x74be30


bool UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__get_enabled
               (UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o __this,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  
  if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
     (lVar1 = *(longlong *)(*(longlong *)__this.fields.m_Wrapper + 0xb0), lVar1 != 0)) {
    return 0 < *(int *)(lVar1 + 0x48);
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}


// RVA 0x74be60


UnityEngine_InputSystem_InputActionMap_o *
UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__op_Implicit
          (UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o set,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputActionMap_o *pUVar2;
  
  if (set.fields.m_Wrapper != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    return *(UnityEngine_InputSystem_InputActionMap_o **)((longlong)set.fields.m_Wrapper + 0xb0);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputActionMap_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x74a770


void UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__AddCallbacks
               (UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o __this,
               UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *instance,
               MethodInfo *method)

{
  int32_t *piVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  uint uVar12;
  System_Collections_Generic_List_object__o *pSVar13;
  System_Object_array *pSVar14;
  UnityEngine_InputSystem_InputAction_o *pUVar15;
  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_c *pUVar16;
  code *pcVar17;
  longlong lVar18;
  ushort uVar21;
  bool bVar19;
  System_Action_InputAction_CallbackContext__o *pSVar20;
  ushort uVar22;
  
  if (cRam0000000184bdea84 == '\0') {
    il2cpp_init_metadata(&System_Action<InputAction_CallbackContext>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_Contains__
                 );
    cRam0000000184bdea84 = '\x01';
  }
  if (instance == (UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)0x0) {
    return;
  }
  if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
     (pSVar13 = *(System_Collections_Generic_List_object__o **)
                 (*(longlong *)__this.fields.m_Wrapper + 0xb8),
     pSVar13 != (System_Collections_Generic_List_object__o *)0x0)) {
    bVar19 = System_Collections_Generic_List<object>__Contains
                       (pSVar13,(Il2CppObject *)instance,
                        _Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_Contains__
                       );
    lVar18 = 
    _Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_Add__;
    if (bVar19) {
      return;
    }
    if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
       (pSVar13 = *(System_Collections_Generic_List_object__o **)
                   (*(longlong *)__this.fields.m_Wrapper + 0xb8),
       pSVar13 != (System_Collections_Generic_List_object__o *)0x0)) {
      piVar1 = &(pSVar13->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar14 = (pSVar13->fields)._items;
      if (pSVar14 != (System_Object_array *)0x0) {
        uVar12 = (pSVar13->fields)._size;
        if (uVar12 < (uint)pSVar14->max_length) {
          (pSVar13->fields)._size = uVar12 + 1;
          if ((uint)pSVar14->max_length <= uVar12) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pSVar14->m_Items[(int)uVar12] = (Il2CppObject *)instance;
          func_0x00018044ee10(pSVar14->m_Items + (int)uVar12,instance);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    (pSVar13,(Il2CppObject *)instance,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x70));
        }
        if (*(longlong *)__this.fields.m_Wrapper != 0) {
          pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                     (*(longlong *)__this.fields.m_Wrapper + 0xc0);
          pSVar20 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
          pUVar16 = instance->klass;
          uVar21 = 0;
          uVar22._0_1_ = (pUVar16->_2).rank;
          uVar22._1_1_ = (pUVar16->_2).minimumAlignment;
          if (uVar22 != 0) {
            do {
              if ((pUVar16->_1).interfaceOffsets[uVar21].interfaceType ==
                  (Il2CppClass *)
                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo)
              goto code_r0x00018074a8f6;
              uVar21 = uVar21 + 1;
            } while (uVar21 < uVar22);
          }
          FUN_18044cf50(instance,
                        UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                        ,0);
code_r0x00018074a8f6:
          System_Action<DataPoint<object>>___ctor();
          if (pUVar15 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
            UnityEngine_InputSystem_InputAction__add_started(pUVar15,pSVar20);
            if (*(longlong *)__this.fields.m_Wrapper != 0) {
              pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                         (*(longlong *)__this.fields.m_Wrapper + 0xc0);
              pSVar20 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
              pUVar16 = instance->klass;
              uVar21._0_1_ = (pUVar16->_2).rank;
              uVar21._1_1_ = (pUVar16->_2).minimumAlignment;
              if (uVar21 != 0) {
                uVar22 = 0;
                do {
                  if ((pUVar16->_1).interfaceOffsets[uVar22].interfaceType ==
                      (Il2CppClass *)
                      UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo)
                  goto code_r0x00018074a997;
                  uVar22 = uVar22 + 1;
                } while (uVar22 < uVar21);
              }
              FUN_18044cf50(instance,
                            UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                            ,0);
code_r0x00018074a997:
              System_Action<DataPoint<object>>___ctor();
              if (pUVar15 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                UnityEngine_InputSystem_InputAction__add_performed
                          (pUVar15,pSVar20);
                if (*(longlong *)__this.fields.m_Wrapper != 0) {
                  pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                             (*(longlong *)__this.fields.m_Wrapper + 0xc0);
                  pSVar20 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
                  pUVar16 = instance->klass;
                  uVar2._0_1_ = (pUVar16->_2).rank;
                  uVar2._1_1_ = (pUVar16->_2).minimumAlignment;
                  if (uVar2 != 0) {
                    uVar22 = 0;
                    do {
                      if ((pUVar16->_1).interfaceOffsets[uVar22].interfaceType ==
                          (Il2CppClass *)
                          UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                         ) goto code_r0x00018074aa37;
                      uVar22 = uVar22 + 1;
                    } while (uVar22 < uVar2);
                  }
                  FUN_18044cf50(instance,
                                UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                ,0);
code_r0x00018074aa37:
                  System_Action<DataPoint<object>>___ctor();
                  if (pUVar15 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                    UnityEngine_InputSystem_InputAction__add_canceled
                              (pUVar15,pSVar20);
                    if (*(longlong *)__this.fields.m_Wrapper != 0) {
                      pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                                 (*(longlong *)__this.fields.m_Wrapper + 200);
                      pSVar20 = (System_Action_InputAction_CallbackContext__o *)
                                func_0x00018044fd60();
                      pUVar16 = instance->klass;
                      uVar22 = 0;
                      uVar3._0_1_ = (pUVar16->_2).rank;
                      uVar3._1_1_ = (pUVar16->_2).minimumAlignment;
                      if (uVar3 != 0) {
                        do {
                          if ((pUVar16->_1).interfaceOffsets[uVar22].interfaceType ==
                              (Il2CppClass *)
                              UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                             ) goto code_r0x00018074aad9;
                          uVar22 = uVar22 + 1;
                        } while (uVar22 < uVar3);
                      }
                      FUN_18044cf50(instance,
                                    UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                    ,1);
code_r0x00018074aad9:
                      System_Action<DataPoint<object>>___ctor();
                      if (pUVar15 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                        UnityEngine_InputSystem_InputAction__add_started
                                  (pUVar15,pSVar20);
                        if (*(longlong *)__this.fields.m_Wrapper != 0) {
                          pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                                     (*(longlong *)__this.fields.m_Wrapper + 200);
                          pSVar20 = (System_Action_InputAction_CallbackContext__o *)
                                    func_0x00018044fd60();
                          pUVar16 = instance->klass;
                          uVar4._0_1_ = (pUVar16->_2).rank;
                          uVar4._1_1_ = (pUVar16->_2).minimumAlignment;
                          if (uVar4 != 0) {
                            uVar22 = 0;
                            do {
                              if ((pUVar16->_1).interfaceOffsets[uVar22].interfaceType ==
                                  (Il2CppClass *)
                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                 ) goto code_r0x00018074ab7a;
                              uVar22 = uVar22 + 1;
                            } while (uVar22 < uVar4);
                          }
                          FUN_18044cf50(instance,
                                        UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                        ,1);
code_r0x00018074ab7a:
                          System_Action<DataPoint<object>>___ctor();
                          if (pUVar15 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                            UnityEngine_InputSystem_InputAction__add_performed
                                      (pUVar15,pSVar20);
                            if (*(longlong *)__this.fields.m_Wrapper != 0) {
                              pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                                         (*(longlong *)__this.fields.m_Wrapper + 200);
                              pSVar20 = (System_Action_InputAction_CallbackContext__o *)
                                        func_0x00018044fd60();
                              pUVar16 = instance->klass;
                              uVar5._0_1_ = (pUVar16->_2).rank;
                              uVar5._1_1_ = (pUVar16->_2).minimumAlignment;
                              if (uVar5 != 0) {
                                uVar22 = 0;
                                do {
                                  if ((pUVar16->_1).interfaceOffsets[uVar22].interfaceType ==
                                      (Il2CppClass *)
                                      UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                     ) goto code_r0x00018074ac1a;
                                  uVar22 = uVar22 + 1;
                                } while (uVar22 < uVar5);
                              }
                              FUN_18044cf50(instance,
                                            UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                            ,1);
code_r0x00018074ac1a:
                              System_Action<DataPoint<object>>___ctor();
                              if (pUVar15 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                UnityEngine_InputSystem_InputAction__add_canceled
                                          (pUVar15,pSVar20);
                                if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                  pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                                             (*(longlong *)__this.fields.m_Wrapper + 0xd0);
                                  pSVar20 = (System_Action_InputAction_CallbackContext__o *)
                                            func_0x00018044fd60();
                                  pUVar16 = instance->klass;
                                  uVar22 = 0;
                                  uVar6._0_1_ = (pUVar16->_2).rank;
                                  uVar6._1_1_ = (pUVar16->_2).minimumAlignment;
                                  if (uVar6 != 0) {
                                    do {
                                      if ((pUVar16->_1).interfaceOffsets[uVar22].interfaceType ==
                                          (Il2CppClass *)
                                          UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                         ) goto code_r0x00018074acb9;
                                      uVar22 = uVar22 + 1;
                                    } while (uVar22 < uVar6);
                                  }
                                  FUN_18044cf50(instance,
                                                UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                ,2);
code_r0x00018074acb9:
                                  System_Action<DataPoint<object>>___ctor();
                                  if (pUVar15 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                    UnityEngine_InputSystem_InputAction__add_started
                                              (pUVar15,pSVar20);
                                    if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                      pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                                                 (*(longlong *)__this.fields.m_Wrapper + 0xd0);
                                      pSVar20 = (System_Action_InputAction_CallbackContext__o *)
                                                func_0x00018044fd60();
                                      pUVar16 = instance->klass;
                                      uVar7._0_1_ = (pUVar16->_2).rank;
                                      uVar7._1_1_ = (pUVar16->_2).minimumAlignment;
                                      if (uVar7 != 0) {
                                        uVar22 = 0;
                                        do {
                                          if ((pUVar16->_1).interfaceOffsets[uVar22].interfaceType
                                              == (Il2CppClass *)
                                                 UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                             ) goto code_r0x00018074ad5a;
                                          uVar22 = uVar22 + 1;
                                        } while (uVar22 < uVar7);
                                      }
                                      FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                  ,2);
code_r0x00018074ad5a:
                                      System_Action<DataPoint<object>>___ctor();
                                      if (pUVar15 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                        UnityEngine_InputSystem_InputAction__add_performed
                                                  (pUVar15,pSVar20);
                                        if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                          pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                                                     (*(longlong *)__this.fields.m_Wrapper + 0xd0);
                                          pSVar20 = (System_Action_InputAction_CallbackContext__o *)
                                                    func_0x00018044fd60();
                                          pUVar16 = instance->klass;
                                          uVar8._0_1_ = (pUVar16->_2).rank;
                                          uVar8._1_1_ = (pUVar16->_2).minimumAlignment;
                                          if (uVar8 != 0) {
                                            uVar22 = 0;
                                            do {
                                              if ((pUVar16->_1).interfaceOffsets[uVar22].
                                                  interfaceType ==
                                                  (Il2CppClass *)
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                 ) goto code_r0x00018074adfa;
                                              uVar22 = uVar22 + 1;
                                            } while (uVar22 < uVar8);
                                          }
                                          FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                  ,2);
code_r0x00018074adfa:
                                          System_Action<DataPoint<object>>___ctor();
                                          if (pUVar15 !=
                                              (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                            UnityEngine_InputSystem_InputAction__add_canceled
                                                      (pUVar15,pSVar20);
                                            if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                              pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                                                         (*(longlong *)__this.fields.m_Wrapper +
                                                         0xd8);
                                              pSVar20 = (
                                                  System_Action_InputAction_CallbackContext__o *)
                                                  func_0x00018044fd60();
                                              pUVar16 = instance->klass;
                                              uVar22 = 0;
                                              uVar9._0_1_ = (pUVar16->_2).rank;
                                              uVar9._1_1_ = (pUVar16->_2).minimumAlignment;
                                              if (uVar9 != 0) {
                                                do {
                                                  if ((pUVar16->_1).interfaceOffsets[uVar22].
                                                      interfaceType ==
                                                      (Il2CppClass *)
                                                                                                            
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                  ) goto code_r0x00018074ae99;
                                                  uVar22 = uVar22 + 1;
                                                } while (uVar22 < uVar9);
                                              }
                                              FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                  ,3);
code_r0x00018074ae99:
                                              System_Action<DataPoint<object>>___ctor();
                                              if (pUVar15 !=
                                                  (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                                UnityEngine_InputSystem_InputAction__add_started
                                                          (pUVar15,pSVar20);
                                                if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                                  pUVar15 = *(UnityEngine_InputSystem_InputAction_o
                                                              **)(*(longlong *)
                                                                   __this.fields.m_Wrapper + 0xd8);
                                                  pSVar20 = (
                                                  System_Action_InputAction_CallbackContext__o *)
                                                  func_0x00018044fd60();
                                                  pUVar16 = instance->klass;
                                                  uVar10._0_1_ = (pUVar16->_2).rank;
                                                  uVar10._1_1_ = (pUVar16->_2).minimumAlignment;
                                                  if (uVar10 != 0) {
                                                    uVar22 = 0;
                                                    do {
                                                      if ((pUVar16->_1).interfaceOffsets[uVar22].
                                                          interfaceType ==
                                                          (Il2CppClass *)
                                                                                                                    
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                  ) goto code_r0x00018074af3a;
                                                  uVar22 = uVar22 + 1;
                                                  } while (uVar22 < uVar10);
                                                  }
                                                  FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                  ,3);
code_r0x00018074af3a:
                                                  System_Action<DataPoint<object>>___ctor();
                                                  if (pUVar15 !=
                                                      (UnityEngine_InputSystem_InputAction_o *)0x0)
                                                  {
                                                                                                        
                                                  UnityEngine_InputSystem_InputAction__add_performed
                                                            (pUVar15,pSVar20);
                                                  if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                                    pUVar15 = *(
                                                  UnityEngine_InputSystem_InputAction_o **)
                                                  (*(longlong *)__this.fields.m_Wrapper + 0xd8);
                                                  pSVar20 = (
                                                  System_Action_InputAction_CallbackContext__o *)
                                                  func_0x00018044fd60();
                                                  pUVar16 = instance->klass;
                                                  uVar11._0_1_ = (pUVar16->_2).rank;
                                                  uVar11._1_1_ = (pUVar16->_2).minimumAlignment;
                                                  if (uVar11 != 0) {
                                                    uVar22 = 0;
                                                    do {
                                                      if ((pUVar16->_1).interfaceOffsets[uVar22].
                                                          interfaceType ==
                                                          (Il2CppClass *)
                                                                                                                    
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                  ) goto code_r0x00018074afda;
                                                  uVar22 = uVar22 + 1;
                                                  } while (uVar22 < uVar11);
                                                  }
                                                  FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                  ,3);
code_r0x00018074afda:
                                                  System_Action<DataPoint<object>>___ctor();
                                                  if (pUVar15 !=
                                                      (UnityEngine_InputSystem_InputAction_o *)0x0)
                                                  {
                                                                                                        
                                                  UnityEngine_InputSystem_InputAction__add_canceled
                                                            (pUVar15,pSVar20);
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
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x74b440


void UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__UnregisterCallbacks
               (UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o __this,
               UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *instance,
               MethodInfo *method)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  UnityEngine_InputSystem_InputAction_o *pUVar12;
  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_c *pUVar13;
  System_Object_array *pSVar14;
  longlong lVar15;
  code *pcVar16;
  Il2CppObject *pIVar17;
  ushort uVar24;
  bool bVar18;
  int32_t iVar19;
  System_Action_InputAction_CallbackContext__o *pSVar20;
  Il2CppObject *value;
  longlong lVar21;
  longlong lVar22;
  undefined8 uVar23;
  System_ArgumentOutOfRangeException_o *__this_00;
  System_String_o *paramName;
  ushort uVar25;
  int aiStackX_20 [2];
  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__Fields UStack_48;
  undefined *puStack_30;
  
  if (cRam0000000184bdea85 == '\0') {
    puStack_30 = &UNK_18074b466;
    il2cpp_init_metadata(&System_Action<InputAction_CallbackContext>_TypeInfo);
    puStack_30 = &UNK_18074b472;
    il2cpp_init_metadata(&UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo);
    cRam0000000184bdea85 = '\x01';
  }
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
               (*(longlong *)__this.fields.m_Wrapper + 0xc0);
    puStack_30 = &UNK_18074b4a2;
    pSVar20 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
    if (instance != (UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)0x0) {
      pUVar13 = instance->klass;
      uVar25._0_1_ = (pUVar13->_2).rank;
      uVar25._1_1_ = (pUVar13->_2).minimumAlignment;
      if (uVar25 != 0) {
        uVar24 = 0;
        do {
          if ((pUVar13->_1).interfaceOffsets[uVar24].interfaceType ==
              (Il2CppClass *)
              UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo)
          goto code_r0x00018074b4f6;
          uVar24 = uVar24 + 1;
        } while (uVar24 < uVar25);
      }
      puStack_30 = &UNK_18074b4f6;
      FUN_18044cf50(instance,
                    UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo,0)
      ;
code_r0x00018074b4f6:
      puStack_30 = &UNK_18074b508;
      System_Action<DataPoint<object>>___ctor();
      if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
        puStack_30 = &UNK_18074b51f;
        UnityEngine_InputSystem_InputAction__remove_started(pUVar12,pSVar20);
        if (*(longlong *)__this.fields.m_Wrapper != 0) {
          pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                     (*(longlong *)__this.fields.m_Wrapper + 0xc0);
          puStack_30 = &UNK_18074b53e;
          pSVar20 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
          pUVar13 = instance->klass;
          uVar24._0_1_ = (pUVar13->_2).rank;
          uVar24._1_1_ = (pUVar13->_2).minimumAlignment;
          if (uVar24 != 0) {
            uVar25 = 0;
            do {
              if ((pUVar13->_1).interfaceOffsets[uVar25].interfaceType ==
                  (Il2CppClass *)
                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo)
              goto code_r0x00018074b597;
              uVar25 = uVar25 + 1;
            } while (uVar25 < uVar24);
          }
          puStack_30 = &UNK_18074b597;
          FUN_18044cf50(instance,
                        UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                        ,0);
code_r0x00018074b597:
          puStack_30 = &UNK_18074b5a9;
          System_Action<DataPoint<object>>___ctor();
          if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
            puStack_30 = &UNK_18074b5c0;
            UnityEngine_InputSystem_InputAction__remove_performed(pUVar12,pSVar20)
            ;
            if (*(longlong *)__this.fields.m_Wrapper != 0) {
              pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                         (*(longlong *)__this.fields.m_Wrapper + 0xc0);
              puStack_30 = &UNK_18074b5df;
              pSVar20 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
              pUVar13 = instance->klass;
              uVar2._0_1_ = (pUVar13->_2).rank;
              uVar2._1_1_ = (pUVar13->_2).minimumAlignment;
              if (uVar2 != 0) {
                uVar25 = 0;
                do {
                  if ((pUVar13->_1).interfaceOffsets[uVar25].interfaceType ==
                      (Il2CppClass *)
                      UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo)
                  goto code_r0x00018074b637;
                  uVar25 = uVar25 + 1;
                } while (uVar25 < uVar2);
              }
              puStack_30 = &UNK_18074b637;
              FUN_18044cf50(instance,
                            UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                            ,0);
code_r0x00018074b637:
              puStack_30 = &UNK_18074b649;
              System_Action<DataPoint<object>>___ctor();
              if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                puStack_30 = &UNK_18074b660;
                UnityEngine_InputSystem_InputAction__remove_canceled
                          (pUVar12,pSVar20);
                if (*(longlong *)__this.fields.m_Wrapper != 0) {
                  pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                             (*(longlong *)__this.fields.m_Wrapper + 200);
                  puStack_30 = &UNK_18074b67f;
                  pSVar20 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
                  pUVar13 = instance->klass;
                  uVar25 = 0;
                  uVar3._0_1_ = (pUVar13->_2).rank;
                  uVar3._1_1_ = (pUVar13->_2).minimumAlignment;
                  if (uVar3 != 0) {
                    do {
                      if ((pUVar13->_1).interfaceOffsets[uVar25].interfaceType ==
                          (Il2CppClass *)
                          UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                         ) goto code_r0x00018074b6d9;
                      uVar25 = uVar25 + 1;
                    } while (uVar25 < uVar3);
                  }
                  puStack_30 = &UNK_18074b6d9;
                  FUN_18044cf50(instance,
                                UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                ,1);
code_r0x00018074b6d9:
                  puStack_30 = &UNK_18074b6eb;
                  System_Action<DataPoint<object>>___ctor();
                  if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                    puStack_30 = &UNK_18074b702;
                    UnityEngine_InputSystem_InputAction__remove_started
                              (pUVar12,pSVar20);
                    if (*(longlong *)__this.fields.m_Wrapper != 0) {
                      pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                                 (*(longlong *)__this.fields.m_Wrapper + 200);
                      puStack_30 = &UNK_18074b721;
                      pSVar20 = (System_Action_InputAction_CallbackContext__o *)
                                func_0x00018044fd60();
                      pUVar13 = instance->klass;
                      uVar4._0_1_ = (pUVar13->_2).rank;
                      uVar4._1_1_ = (pUVar13->_2).minimumAlignment;
                      if (uVar4 != 0) {
                        uVar25 = 0;
                        do {
                          if ((pUVar13->_1).interfaceOffsets[uVar25].interfaceType ==
                              (Il2CppClass *)
                              UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                             ) goto code_r0x00018074b77a;
                          uVar25 = uVar25 + 1;
                        } while (uVar25 < uVar4);
                      }
                      puStack_30 = &UNK_18074b77a;
                      FUN_18044cf50(instance,
                                    UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                    ,1);
code_r0x00018074b77a:
                      puStack_30 = &UNK_18074b78c;
                      System_Action<DataPoint<object>>___ctor();
                      if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                        puStack_30 = &UNK_18074b7a3;
                        UnityEngine_InputSystem_InputAction__remove_performed
                                  (pUVar12,pSVar20);
                        if (*(longlong *)__this.fields.m_Wrapper != 0) {
                          pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                                     (*(longlong *)__this.fields.m_Wrapper + 200);
                          puStack_30 = &UNK_18074b7c2;
                          pSVar20 = (System_Action_InputAction_CallbackContext__o *)
                                    func_0x00018044fd60();
                          pUVar13 = instance->klass;
                          uVar5._0_1_ = (pUVar13->_2).rank;
                          uVar5._1_1_ = (pUVar13->_2).minimumAlignment;
                          if (uVar5 != 0) {
                            uVar25 = 0;
                            do {
                              if ((pUVar13->_1).interfaceOffsets[uVar25].interfaceType ==
                                  (Il2CppClass *)
                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                 ) goto code_r0x00018074b81a;
                              uVar25 = uVar25 + 1;
                            } while (uVar25 < uVar5);
                          }
                          puStack_30 = &UNK_18074b81a;
                          FUN_18044cf50(instance,
                                        UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                        ,1);
code_r0x00018074b81a:
                          puStack_30 = &UNK_18074b82c;
                          System_Action<DataPoint<object>>___ctor();
                          if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                            puStack_30 = &UNK_18074b843;
                            UnityEngine_InputSystem_InputAction__remove_canceled
                                      (pUVar12,pSVar20);
                            if (*(longlong *)__this.fields.m_Wrapper != 0) {
                              pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                                         (*(longlong *)__this.fields.m_Wrapper + 0xd0);
                              puStack_30 = &UNK_18074b862;
                              pSVar20 = (System_Action_InputAction_CallbackContext__o *)
                                        func_0x00018044fd60();
                              pUVar13 = instance->klass;
                              uVar25 = 0;
                              uVar6._0_1_ = (pUVar13->_2).rank;
                              uVar6._1_1_ = (pUVar13->_2).minimumAlignment;
                              if (uVar6 != 0) {
                                do {
                                  if ((pUVar13->_1).interfaceOffsets[uVar25].interfaceType ==
                                      (Il2CppClass *)
                                      UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                     ) goto code_r0x00018074b8b9;
                                  uVar25 = uVar25 + 1;
                                } while (uVar25 < uVar6);
                              }
                              puStack_30 = &UNK_18074b8b9;
                              FUN_18044cf50(instance,
                                            UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                            ,2);
code_r0x00018074b8b9:
                              puStack_30 = &UNK_18074b8cb;
                              System_Action<DataPoint<object>>___ctor();
                              if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                puStack_30 = &UNK_18074b8e2;
                                UnityEngine_InputSystem_InputAction__remove_started
                                          (pUVar12,pSVar20);
                                if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                  pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                                             (*(longlong *)__this.fields.m_Wrapper + 0xd0);
                                  puStack_30 = &UNK_18074b901;
                                  pSVar20 = (System_Action_InputAction_CallbackContext__o *)
                                            func_0x00018044fd60();
                                  pUVar13 = instance->klass;
                                  uVar7._0_1_ = (pUVar13->_2).rank;
                                  uVar7._1_1_ = (pUVar13->_2).minimumAlignment;
                                  if (uVar7 != 0) {
                                    uVar25 = 0;
                                    do {
                                      if ((pUVar13->_1).interfaceOffsets[uVar25].interfaceType ==
                                          (Il2CppClass *)
                                          UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                         ) goto code_r0x00018074b95a;
                                      uVar25 = uVar25 + 1;
                                    } while (uVar25 < uVar7);
                                  }
                                  puStack_30 = &UNK_18074b95a;
                                  FUN_18044cf50(instance,
                                                UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                ,2);
code_r0x00018074b95a:
                                  puStack_30 = &UNK_18074b96c;
                                  System_Action<DataPoint<object>>___ctor();
                                  if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                    puStack_30 = &UNK_18074b983;
                                    UnityEngine_InputSystem_InputAction__remove_performed
                                              (pUVar12,pSVar20);
                                    if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                      pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                                                 (*(longlong *)__this.fields.m_Wrapper + 0xd0);
                                      puStack_30 = &UNK_18074b9a2;
                                      pSVar20 = (System_Action_InputAction_CallbackContext__o *)
                                                func_0x00018044fd60();
                                      pUVar13 = instance->klass;
                                      uVar8._0_1_ = (pUVar13->_2).rank;
                                      uVar8._1_1_ = (pUVar13->_2).minimumAlignment;
                                      if (uVar8 != 0) {
                                        uVar25 = 0;
                                        do {
                                          if ((pUVar13->_1).interfaceOffsets[uVar25].interfaceType
                                              == (Il2CppClass *)
                                                 UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                             ) goto code_r0x00018074b9fa;
                                          uVar25 = uVar25 + 1;
                                        } while (uVar25 < uVar8);
                                      }
                                      puStack_30 = &UNK_18074b9fa;
                                      FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                  ,2);
code_r0x00018074b9fa:
                                      puStack_30 = &UNK_18074ba0c;
                                      System_Action<DataPoint<object>>___ctor();
                                      if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                        puStack_30 = &UNK_18074ba23;
                                        UnityEngine_InputSystem_InputAction__remove_canceled
                                                  (pUVar12,pSVar20);
                                        if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                          pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                                                     (*(longlong *)__this.fields.m_Wrapper + 0xd8);
                                          puStack_30 = &UNK_18074ba42;
                                          pSVar20 = (System_Action_InputAction_CallbackContext__o *)
                                                    func_0x00018044fd60();
                                          pUVar13 = instance->klass;
                                          uVar25 = 0;
                                          uVar9._0_1_ = (pUVar13->_2).rank;
                                          uVar9._1_1_ = (pUVar13->_2).minimumAlignment;
                                          if (uVar9 != 0) {
                                            do {
                                              if ((pUVar13->_1).interfaceOffsets[uVar25].
                                                  interfaceType ==
                                                  (Il2CppClass *)
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                 ) goto code_r0x00018074ba99;
                                              uVar25 = uVar25 + 1;
                                            } while (uVar25 < uVar9);
                                          }
                                          puStack_30 = &UNK_18074ba99;
                                          FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                  ,3);
code_r0x00018074ba99:
                                          puStack_30 = &UNK_18074baab;
                                          System_Action<DataPoint<object>>___ctor();
                                          if (pUVar12 !=
                                              (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                            puStack_30 = &UNK_18074bac2;
                                            UnityEngine_InputSystem_InputAction__remove_started
                                                      (pUVar12,pSVar20);
                                            if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                              pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                                                         (*(longlong *)__this.fields.m_Wrapper +
                                                         0xd8);
                                              puStack_30 = &UNK_18074bae1;
                                              pSVar20 = (
                                                  System_Action_InputAction_CallbackContext__o *)
                                                  func_0x00018044fd60();
                                              pUVar13 = instance->klass;
                                              uVar10._0_1_ = (pUVar13->_2).rank;
                                              uVar10._1_1_ = (pUVar13->_2).minimumAlignment;
                                              if (uVar10 != 0) {
                                                uVar25 = 0;
                                                do {
                                                  if ((pUVar13->_1).interfaceOffsets[uVar25].
                                                      interfaceType ==
                                                      (Il2CppClass *)
                                                                                                            
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                  ) goto code_r0x00018074bb3a;
                                                  uVar25 = uVar25 + 1;
                                                } while (uVar25 < uVar10);
                                              }
                                              puStack_30 = &UNK_18074bb3a;
                                              FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                  ,3);
code_r0x00018074bb3a:
                                              puStack_30 = &UNK_18074bb4c;
                                              System_Action<DataPoint<object>>___ctor();
                                              if (pUVar12 !=
                                                  (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                                puStack_30 = &UNK_18074bb63;
                                                UnityEngine_InputSystem_InputAction__remove_performed
                                                          (pUVar12,pSVar20);
                                                if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                                  lVar22 = *(longlong *)
                                                            (*(longlong *)__this.fields.m_Wrapper +
                                                            0xd8);
                                                  puStack_30 = &UNK_18074bb82;
                                                  value = (Il2CppObject *)func_0x00018044fd60();
                                                  pUVar13 = instance->klass;
                                                  uVar11._0_1_ = (pUVar13->_2).rank;
                                                  uVar11._1_1_ = (pUVar13->_2).minimumAlignment;
                                                  if (uVar11 != 0) {
                                                    uVar25 = 0;
                                                    do {
                                                      if ((pUVar13->_1).interfaceOffsets[uVar25].
                                                          interfaceType ==
                                                          (Il2CppClass *)
                                                                                                                    
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                  ) goto code_r0x00018074bbda;
                                                  uVar25 = uVar25 + 1;
                                                  } while (uVar25 < uVar11);
                                                  }
                                                  puStack_30 = &UNK_18074bbda;
                                                  FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_TypeInfo
                                                  ,3);
code_r0x00018074bbda:
                                                  puStack_30 = &UNK_18074bbec;
                                                  System_Action<DataPoint<object>>___ctor();
                                                  if (lVar22 != 0) {
                                                    if (cRam0000000184becca5 == '\0') {
                                                      puStack_30 = &UNK_182c0c285;
                                                      il2cpp_init_metadata(&
                                                  Method_UnityEngine_InputSystem_Utilities_CallbackArray<Action<InputAction_CallbackContext>>_RemoveCallback__
                                                  ,value,0);
                                                  cRam0000000184becca5 = '\x01';
                                                  }
                                                  lVar15 = 
                                                  _Method_UnityEngine_InputSystem_Utilities_CallbackArray<Action<InputAction_CallbackContext>>_RemoveCallback__
                                                  ;
                                                  lVar21 = *(longlong *)
                                                            (
                                                  _Method_UnityEngine_InputSystem_Utilities_CallbackArray<Action<InputAction_CallbackContext>>_RemoveCallback__
                                                  + 0x20);
                                                  if (*(char *)(lVar22 + 0x120) == '\0') {
                                                    if ((*(byte *)(lVar21 + 0x135) & 1) == 0) {
                                                      lVar21 = FUN_18044d630(lVar21);
                                                    }
                                                    iVar19 = 
                                                  UnityEngine_InputSystem_Utilities_InlinedArray<object>__IndexOf
                                                            ((
                                                  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o
                                                  *)(lVar22 + 0x128),value,
                                                  *(MethodInfo_1C4F230 **)
                                                   (*(longlong *)(lVar21 + 0xc0) + 0x38));
                                                  if (-1 < iVar19) {
                                                    lVar21 = *(longlong *)(lVar15 + 0x20);
                                                    if ((*(byte *)(lVar21 + 0x135) & 1) == 0) {
                                                      lVar21 = FUN_18044d630(lVar21);
                                                    }
                                                    piVar1 = (int *)(lVar22 + 0x128);
                                                    lVar21 = *(longlong *)
                                                              (*(longlong *)(lVar21 + 0xc0) + 0x50);
                                                    if ((iVar19 < 0) || (*piVar1 <= iVar19)) {
                                                      UStack_48.firstValue =
                                                           (Il2CppObject *)0x181c53d47;
                                                      uVar23 = func_0x00018044faf0(&
                                                  System_ArgumentOutOfRangeException_TypeInfo);
                                                  UStack_48.firstValue = (Il2CppObject *)0x181c53d4f
                                                  ;
                                                  __this_00 = (System_ArgumentOutOfRangeException_o
                                                               *)func_0x00018044fd60(uVar23);
                                                  UStack_48.firstValue = (Il2CppObject *)0x181c53d5e
                                                  ;
                                                  paramName = (System_String_o *)
                                                              func_0x00018044faf0(&Str_index);
                                                  UStack_48.firstValue = (Il2CppObject *)0x181c53d6c
                                                  ;
                                                  System_ArgumentOutOfRangeException___ctor
                                                            (__this_00,paramName);
                                                  UStack_48.firstValue = (Il2CppObject *)0x181c53d77
                                                  ;
                                                  FUN_18044fd80(__this_00,lVar21);
                                                  pcVar16 = (code *)swi(3);
                                                  (*pcVar16)();
                                                  return;
                                                  }
                                                  aiStackX_20[0] = *piVar1;
                                                  if (iVar19 != 0) {
                                                    pSVar14 = *(System_Object_array **)
                                                               (lVar22 + 0x138);
                                                    aiStackX_20[0] = aiStackX_20[0] + -1;
                                                    lVar22 = *(longlong *)(lVar21 + 0x20);
                                                    if ((*(byte *)(lVar22 + 0x135) & 1) == 0) {
                                                      UStack_48.firstValue =
                                                           (Il2CppObject *)&LAB_181c53c2f;
                                                      lVar22 = FUN_18044d630(lVar22);
                                                    }
                                                    UStack_48.firstValue =
                                                         (Il2CppObject *)0x181c53c4e;
                                                                                                        
                                                  UnityEngine_InputSystem_Utilities_ArrayHelpers__EraseAtWithCapacity<object>
                                                            (pSVar14,aiStackX_20,iVar19 + -1,
                                                             *(MethodInfo_9C93B0 **)
                                                              (*(longlong *)(lVar22 + 0xc0) + 0xc0))
                                                  ;
                                                  *piVar1 = *piVar1 + -1;
                                                  return;
                                                  }
                                                  if (aiStackX_20[0] == 1) {
                                                    *(undefined8 *)(lVar22 + 0x130) = 0;
                                                    *piVar1 = *piVar1 + -1;
                                                    return;
                                                  }
                                                  lVar15 = *(longlong *)(lVar22 + 0x138);
                                                  if (lVar15 == 0) {
LAB_181c53d7e:
                                                    UStack_48.firstValue =
                                                         (Il2CppObject *)0x181c53d83;
                                                    /*NullRef*/ THROW();
                                                    return;
                                                  }
                                                  if (aiStackX_20[0] == 2) {
                                                    if (*(int *)(lVar15 + 0x18) != 0) {
                                                      *(undefined8 *)(lVar22 + 0x130) =
                                                           *(undefined8 *)(lVar15 + 0x20);
                                                      UStack_48.firstValue =
                                                           (Il2CppObject *)0x181c53cfa;
                                                      func_0x00018044ee10(lVar22 + 0x130);
                                                      lVar22 = *(longlong *)(lVar22 + 0x138);
                                                      if (lVar22 == 0) goto LAB_181c53d7e;
                                                      if (*(int *)(lVar22 + 0x18) != 0) {
                                                        *(undefined8 *)(lVar22 + 0x20) = 0;
                                                        UStack_48.firstValue =
                                                             (Il2CppObject *)0x181c53d17;
                                                        func_0x00018044ee10(lVar22 + 0x20,0);
                                                        *piVar1 = *piVar1 + -1;
                                                        return;
                                                      }
                                                    }
                                                  }
                                                  else if (*(int *)(lVar15 + 0x18) != 0) {
                                                    *(undefined8 *)(lVar22 + 0x130) =
                                                         *(undefined8 *)(lVar15 + 0x20);
                                                    UStack_48.firstValue =
                                                         (Il2CppObject *)0x181c53c92;
                                                    func_0x00018044ee10(lVar22 + 0x130);
                                                    pSVar14 = *(System_Object_array **)
                                                               (lVar22 + 0x138);
                                                    lVar22 = *(longlong *)(lVar21 + 0x20);
                                                    if ((*(byte *)(lVar22 + 0x135) & 1) == 0) {
                                                      UStack_48.firstValue =
                                                           (Il2CppObject *)&LAB_181c53cb3;
                                                      lVar22 = FUN_18044d630(lVar22);
                                                    }
                                                    UStack_48.firstValue =
                                                         (Il2CppObject *)0x181c53cd1;
                                                                                                        
                                                  UnityEngine_InputSystem_Utilities_ArrayHelpers__EraseAtWithCapacity<object>
                                                            (pSVar14,(int32_t *)&stack0x00000010,0,
                                                             *(MethodInfo_9C93B0 **)
                                                              (*(longlong *)(lVar22 + 0xc0) + 0xc0))
                                                  ;
                                                  *piVar1 = *piVar1 + -1;
                                                  return;
                                                  }
                                                  UStack_48.firstValue = (Il2CppObject *)0x181c53d7d
                                                  ;
                                                  /*IndexOutOfRange*/ THROW();
                                                  return;
                                                  }
                                                  }
                                                  else {
                                                    uVar23 = *(undefined8 *)(lVar22 + 0x158);
                                                    pIVar17 = *(Il2CppObject **)(lVar22 + 0x160);
                                                    pSVar14 = *(System_Object_array **)
                                                               (lVar22 + 0x168);
                                                    if ((*(byte *)(lVar21 + 0x135) & 1) == 0) {
                                                      lVar21 = FUN_18044d630(lVar21);
                                                    }
                                                    UStack_48._0_8_ = uVar23;
                                                    UStack_48.firstValue = pIVar17;
                                                    UStack_48.additionalValues = pSVar14;
                                                    bVar18 = 
                                                  UnityEngine_InputSystem_Utilities_InputArrayExtensions__Contains<object>
                                                            ((
                                                  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o
                                                  *)&UStack_48,value,
                                                  *(MethodInfo_B0C4D0 **)
                                                   (*(longlong *)(lVar21 + 0xc0) + 0x30));
                                                  if (!bVar18) {
                                                    lVar21 = *(longlong *)(lVar15 + 0x20);
                                                    if ((*(byte *)(lVar21 + 0x135) & 1) == 0) {
                                                      lVar21 = FUN_18044d630(lVar21);
                                                    }
                                                    iVar19 = 
                                                  UnityEngine_InputSystem_Utilities_InlinedArray<object>__IndexOf
                                                            ((
                                                  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o
                                                  *)(lVar22 + 0x140),value,
                                                  *(MethodInfo_1C4F230 **)
                                                   (*(longlong *)(lVar21 + 0xc0) + 0x38));
                                                  if (iVar19 != -1) {
                                                    lVar21 = *(longlong *)(lVar15 + 0x20);
                                                    if ((*(byte *)(lVar21 + 0x135) & 1) == 0) {
                                                      lVar21 = FUN_18044d630(lVar21);
                                                    }
                                                                                                        
                                                  UnityEngine_InputSystem_Utilities_InlinedArray<object>__RemoveAtByMovingTailWithCapacity
                                                            ((
                                                  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o
                                                  *)(lVar22 + 0x140),iVar19,
                                                  *(MethodInfo_1C51AC0 **)
                                                   (*(longlong *)(lVar21 + 0xc0) + 0x40));
                                                  }
                                                  lVar21 = *(longlong *)(lVar15 + 0x20);
                                                  if ((*(byte *)(lVar21 + 0x135) & 1) == 0) {
                                                    lVar21 = FUN_18044d630(lVar21);
                                                  }
                                                  UnityEngine_InputSystem_Utilities_InlinedArray<object>__AppendWithCapacity
                                                            ((
                                                  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o
                                                  *)(lVar22 + 0x158),value,10,
                                                  *(MethodInfo_1C47280 **)
                                                   (*(longlong *)(lVar21 + 0xc0) + 0x48));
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
        }
      }
    }
  }
  puStack_30 = &UNK_18074bda3;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x74b230


void UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__RemoveCallbacks
               (UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o __this,
               UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *instance,
               MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (cRam0000000184bdea86 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_Remove__
                 );
    cRam0000000184bdea86 = '\x01';
  }
  if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
     (__this_00 = *(System_Collections_Generic_List_object__o **)
                   (*(longlong *)__this.fields.m_Wrapper + 0xb8),
     __this_00 != (System_Collections_Generic_List_object__o *)0x0)) {
    bVar2 = System_Collections_Generic_List<object>__Remove
                      (__this_00,(Il2CppObject *)instance,
                       _Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_Remove__
                      );
    if (bVar2) {
      UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__UnregisterCallbacks
                (__this,instance);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x74b2b0


void UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__SetCallbacks
               (UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions_o __this,
               UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *instance,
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
  
  if (cRam0000000184bdea87 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_IPanelShortcutsActions>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_IPanelShortcutsActions>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_IPanelShortcutsActions>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_GetEnumerator__
                 );
    cRam0000000184bdea87 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
     (__this_00 = *(System_Collections_Generic_List_TextSection_Relocation__o **)
                   (*(longlong *)__this.fields.m_Wrapper + 0xb8),
     __this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)) {
    method_00 = 
    _Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_GetEnumerator__
    ;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_GetEnumerator__
              );
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_IPanelShortcutsActions>_MoveNext__
                        );
      if (!bVar3) break;
      method_00 = (MethodInfo *)0x0;
      UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__UnregisterCallbacks
                (__this,(UnityEngine_InputSystem_UIDefaultInputActions_IPanelShortcutsActions_o *)
                        pIStack_18);
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
               _Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_IPanelShortcutsActions>_Dispose__
               ,method_00);
    if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
       (lVar1 = *(longlong *)(*(longlong *)__this.fields.m_Wrapper + 0xb8), lVar1 != 0)) {
      *(int *)(lVar1 + 0x1c) = *(int *)(lVar1 + 0x1c) + 1;
      length = *(int *)(lVar1 + 0x18);
      *(undefined4 *)(lVar1 + 0x18) = 0;
      if (0 < length) {
        System_Array__Clear(*(System_Array_o **)(lVar1 + 0x10),0,length);
      }
      UnityEngine_InputSystem_UIDefaultInputActions_PanelShortcutsActions__AddCallbacks
                (__this,instance);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


