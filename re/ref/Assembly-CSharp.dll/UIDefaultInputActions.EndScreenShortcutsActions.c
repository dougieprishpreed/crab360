// RVA 0x740f50


UnityEngine_InputSystem_InputAction_o *
UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__get_Continue
          (UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o __this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    return *(UnityEngine_InputSystem_InputAction_o **)(*(longlong *)__this.fields.m_Wrapper + 0x1c8)
    ;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x740f70


UnityEngine_InputSystem_InputAction_o *
UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__get_MainMenu
          (UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o __this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    return *(UnityEngine_InputSystem_InputAction_o **)(*(longlong *)__this.fields.m_Wrapper + 0x1d0)
    ;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x740f30


UnityEngine_InputSystem_InputAction_o *
UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__get_CharacterScreen
          (UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o __this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    return *(UnityEngine_InputSystem_InputAction_o **)(*(longlong *)__this.fields.m_Wrapper + 0x1d8)
    ;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x7405e0


UnityEngine_InputSystem_InputActionMap_o *
UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__Get
          (UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o __this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputActionMap_o *pUVar2;
  
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    return *(UnityEngine_InputSystem_InputActionMap_o **)
            (*(longlong *)__this.fields.m_Wrapper + 0x1b8);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputActionMap_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x7405b0


void UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__Enable
               (UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o __this,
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
                   (*(longlong *)__this.fields.m_Wrapper + 0x1b8),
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


// RVA 0x740580


void UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__Disable
               (UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o __this,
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
     (argument1 = *(Il2CppClass **)(*(longlong *)__this.fields.m_Wrapper + 0x1b8),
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


// RVA 0x740f90


bool UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__get_enabled
               (UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o __this,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  
  if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
     (lVar1 = *(longlong *)(*(longlong *)__this.fields.m_Wrapper + 0x1b8), lVar1 != 0)) {
    return 0 < *(int *)(lVar1 + 0x48);
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}


// RVA 0x740fc0


UnityEngine_InputSystem_InputActionMap_o *
UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__op_Implicit
          (UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o set,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputActionMap_o *pUVar2;
  
  if (set.fields.m_Wrapper != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    return *(UnityEngine_InputSystem_InputActionMap_o **)((longlong)set.fields.m_Wrapper + 0x1b8);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputActionMap_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x73fd80


void UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__AddCallbacks
               (UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o __this,
               UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_o *instance,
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
  uint uVar9;
  System_Collections_Generic_List_object__o *pSVar10;
  System_Object_array *pSVar11;
  UnityEngine_InputSystem_InputAction_o *pUVar12;
  UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_c *pUVar13;
  code *pcVar14;
  longlong lVar15;
  ushort uVar18;
  bool bVar16;
  System_Action_InputAction_CallbackContext__o *pSVar17;
  ushort uVar19;
  
  if (cRam0000000184bdea9c == '\0') {
    il2cpp_init_metadata(&System_Action<InputAction_CallbackContext>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IEndScreenShortcutsActions>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IEndScreenShortcutsActions>_Contains__
                 );
    cRam0000000184bdea9c = '\x01';
  }
  if (instance == (UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_o *)0x0)
  {
    return;
  }
  if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
     (pSVar10 = *(System_Collections_Generic_List_object__o **)
                 (*(longlong *)__this.fields.m_Wrapper + 0x1c0),
     pSVar10 != (System_Collections_Generic_List_object__o *)0x0)) {
    bVar16 = System_Collections_Generic_List<object>__Contains
                       (pSVar10,(Il2CppObject *)instance,
                        _Method_System_Collections_Generic_List<UIDefaultInputActions_IEndScreenShortcutsActions>_Contains__
                       );
    lVar15 = 
    _Method_System_Collections_Generic_List<UIDefaultInputActions_IEndScreenShortcutsActions>_Add__;
    if (bVar16) {
      return;
    }
    if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
       (pSVar10 = *(System_Collections_Generic_List_object__o **)
                   (*(longlong *)__this.fields.m_Wrapper + 0x1c0),
       pSVar10 != (System_Collections_Generic_List_object__o *)0x0)) {
      piVar1 = &(pSVar10->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar11 = (pSVar10->fields)._items;
      if (pSVar11 != (System_Object_array *)0x0) {
        uVar9 = (pSVar10->fields)._size;
        if (uVar9 < (uint)pSVar11->max_length) {
          (pSVar10->fields)._size = uVar9 + 1;
          if ((uint)pSVar11->max_length <= uVar9) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pSVar11->m_Items[(int)uVar9] = (Il2CppObject *)instance;
          func_0x00018044ee10(pSVar11->m_Items + (int)uVar9,instance);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    (pSVar10,(Il2CppObject *)instance,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x70));
        }
        if (*(longlong *)__this.fields.m_Wrapper != 0) {
          pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                     (*(longlong *)__this.fields.m_Wrapper + 0x1c8);
          pSVar17 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
          pUVar13 = instance->klass;
          uVar18 = 0;
          uVar19._0_1_ = (pUVar13->_2).rank;
          uVar19._1_1_ = (pUVar13->_2).minimumAlignment;
          if (uVar19 != 0) {
            do {
              if ((pUVar13->_1).interfaceOffsets[uVar18].interfaceType ==
                  (Il2CppClass *)
                  UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo)
              goto code_r0x00018073ff06;
              uVar18 = uVar18 + 1;
            } while (uVar18 < uVar19);
          }
          FUN_18044cf50(instance,
                        UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                        ,0);
code_r0x00018073ff06:
          System_Action<DataPoint<object>>___ctor();
          if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
            UnityEngine_InputSystem_InputAction__add_started(pUVar12,pSVar17);
            if (*(longlong *)__this.fields.m_Wrapper != 0) {
              pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                         (*(longlong *)__this.fields.m_Wrapper + 0x1c8);
              pSVar17 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
              pUVar13 = instance->klass;
              uVar18._0_1_ = (pUVar13->_2).rank;
              uVar18._1_1_ = (pUVar13->_2).minimumAlignment;
              if (uVar18 != 0) {
                uVar19 = 0;
                do {
                  if ((pUVar13->_1).interfaceOffsets[uVar19].interfaceType ==
                      (Il2CppClass *)
                      UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                     ) goto code_r0x00018073ffa7;
                  uVar19 = uVar19 + 1;
                } while (uVar19 < uVar18);
              }
              FUN_18044cf50(instance,
                            UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                            ,0);
code_r0x00018073ffa7:
              System_Action<DataPoint<object>>___ctor();
              if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                UnityEngine_InputSystem_InputAction__add_performed
                          (pUVar12,pSVar17);
                if (*(longlong *)__this.fields.m_Wrapper != 0) {
                  pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                             (*(longlong *)__this.fields.m_Wrapper + 0x1c8);
                  pSVar17 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
                  pUVar13 = instance->klass;
                  uVar2._0_1_ = (pUVar13->_2).rank;
                  uVar2._1_1_ = (pUVar13->_2).minimumAlignment;
                  if (uVar2 != 0) {
                    uVar19 = 0;
                    do {
                      if ((pUVar13->_1).interfaceOffsets[uVar19].interfaceType ==
                          (Il2CppClass *)
                          UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                         ) goto code_r0x000180740047;
                      uVar19 = uVar19 + 1;
                    } while (uVar19 < uVar2);
                  }
                  FUN_18044cf50(instance,
                                UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                ,0);
code_r0x000180740047:
                  System_Action<DataPoint<object>>___ctor();
                  if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                    UnityEngine_InputSystem_InputAction__add_canceled
                              (pUVar12,pSVar17);
                    if (*(longlong *)__this.fields.m_Wrapper != 0) {
                      pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                                 (*(longlong *)__this.fields.m_Wrapper + 0x1d0);
                      pSVar17 = (System_Action_InputAction_CallbackContext__o *)
                                func_0x00018044fd60();
                      pUVar13 = instance->klass;
                      uVar19 = 0;
                      uVar3._0_1_ = (pUVar13->_2).rank;
                      uVar3._1_1_ = (pUVar13->_2).minimumAlignment;
                      if (uVar3 != 0) {
                        do {
                          if ((pUVar13->_1).interfaceOffsets[uVar19].interfaceType ==
                              (Il2CppClass *)
                              UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                             ) goto code_r0x0001807400e9;
                          uVar19 = uVar19 + 1;
                        } while (uVar19 < uVar3);
                      }
                      FUN_18044cf50(instance,
                                    UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                    ,1);
code_r0x0001807400e9:
                      System_Action<DataPoint<object>>___ctor();
                      if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                        UnityEngine_InputSystem_InputAction__add_started
                                  (pUVar12,pSVar17);
                        if (*(longlong *)__this.fields.m_Wrapper != 0) {
                          pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                                     (*(longlong *)__this.fields.m_Wrapper + 0x1d0);
                          pSVar17 = (System_Action_InputAction_CallbackContext__o *)
                                    func_0x00018044fd60();
                          pUVar13 = instance->klass;
                          uVar4._0_1_ = (pUVar13->_2).rank;
                          uVar4._1_1_ = (pUVar13->_2).minimumAlignment;
                          if (uVar4 != 0) {
                            uVar19 = 0;
                            do {
                              if ((pUVar13->_1).interfaceOffsets[uVar19].interfaceType ==
                                  (Il2CppClass *)
                                  UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                 ) goto code_r0x00018074018a;
                              uVar19 = uVar19 + 1;
                            } while (uVar19 < uVar4);
                          }
                          FUN_18044cf50(instance,
                                        UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                        ,1);
code_r0x00018074018a:
                          System_Action<DataPoint<object>>___ctor();
                          if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                            UnityEngine_InputSystem_InputAction__add_performed
                                      (pUVar12,pSVar17);
                            if (*(longlong *)__this.fields.m_Wrapper != 0) {
                              pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                                         (*(longlong *)__this.fields.m_Wrapper + 0x1d0);
                              pSVar17 = (System_Action_InputAction_CallbackContext__o *)
                                        func_0x00018044fd60();
                              pUVar13 = instance->klass;
                              uVar5._0_1_ = (pUVar13->_2).rank;
                              uVar5._1_1_ = (pUVar13->_2).minimumAlignment;
                              if (uVar5 != 0) {
                                uVar19 = 0;
                                do {
                                  if ((pUVar13->_1).interfaceOffsets[uVar19].interfaceType ==
                                      (Il2CppClass *)
                                      UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                     ) goto code_r0x00018074022a;
                                  uVar19 = uVar19 + 1;
                                } while (uVar19 < uVar5);
                              }
                              FUN_18044cf50(instance,
                                            UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                            ,1);
code_r0x00018074022a:
                              System_Action<DataPoint<object>>___ctor();
                              if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                UnityEngine_InputSystem_InputAction__add_canceled
                                          (pUVar12,pSVar17);
                                if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                  pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                                             (*(longlong *)__this.fields.m_Wrapper + 0x1d8);
                                  pSVar17 = (System_Action_InputAction_CallbackContext__o *)
                                            func_0x00018044fd60();
                                  pUVar13 = instance->klass;
                                  uVar19 = 0;
                                  uVar6._0_1_ = (pUVar13->_2).rank;
                                  uVar6._1_1_ = (pUVar13->_2).minimumAlignment;
                                  if (uVar6 != 0) {
                                    do {
                                      if ((pUVar13->_1).interfaceOffsets[uVar19].interfaceType ==
                                          (Il2CppClass *)
                                          UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                         ) goto code_r0x0001807402c9;
                                      uVar19 = uVar19 + 1;
                                    } while (uVar19 < uVar6);
                                  }
                                  FUN_18044cf50(instance,
                                                UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                                ,2);
code_r0x0001807402c9:
                                  System_Action<DataPoint<object>>___ctor();
                                  if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                    UnityEngine_InputSystem_InputAction__add_started
                                              (pUVar12,pSVar17);
                                    if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                      pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                                                 (*(longlong *)__this.fields.m_Wrapper + 0x1d8);
                                      pSVar17 = (System_Action_InputAction_CallbackContext__o *)
                                                func_0x00018044fd60();
                                      pUVar13 = instance->klass;
                                      uVar7._0_1_ = (pUVar13->_2).rank;
                                      uVar7._1_1_ = (pUVar13->_2).minimumAlignment;
                                      if (uVar7 != 0) {
                                        uVar19 = 0;
                                        do {
                                          if ((pUVar13->_1).interfaceOffsets[uVar19].interfaceType
                                              == (Il2CppClass *)
                                                 UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                             ) goto code_r0x00018074036a;
                                          uVar19 = uVar19 + 1;
                                        } while (uVar19 < uVar7);
                                      }
                                      FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                                  ,2);
code_r0x00018074036a:
                                      System_Action<DataPoint<object>>___ctor();
                                      if (pUVar12 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                        UnityEngine_InputSystem_InputAction__add_performed
                                                  (pUVar12,pSVar17);
                                        if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                          pUVar12 = *(UnityEngine_InputSystem_InputAction_o **)
                                                     (*(longlong *)__this.fields.m_Wrapper + 0x1d8);
                                          pSVar17 = (System_Action_InputAction_CallbackContext__o *)
                                                    func_0x00018044fd60();
                                          pUVar13 = instance->klass;
                                          uVar8._0_1_ = (pUVar13->_2).rank;
                                          uVar8._1_1_ = (pUVar13->_2).minimumAlignment;
                                          if (uVar8 != 0) {
                                            uVar19 = 0;
                                            do {
                                              if ((pUVar13->_1).interfaceOffsets[uVar19].
                                                  interfaceType ==
                                                  (Il2CppClass *)
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                                 ) goto code_r0x00018074040a;
                                              uVar19 = uVar19 + 1;
                                            } while (uVar19 < uVar8);
                                          }
                                          FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                                  ,2);
code_r0x00018074040a:
                                          System_Action<DataPoint<object>>___ctor();
                                          if (pUVar12 !=
                                              (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                            UnityEngine_InputSystem_InputAction__add_canceled
                                                      (pUVar12,pSVar17);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x740810


void UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__UnregisterCallbacks
               (UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o __this,
               UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_o *instance,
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
  UnityEngine_InputSystem_InputAction_o *pUVar9;
  UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_c *pUVar10;
  System_Object_array *pSVar11;
  longlong lVar12;
  code *pcVar13;
  Il2CppObject *pIVar14;
  ushort uVar21;
  bool bVar15;
  int32_t iVar16;
  System_Action_InputAction_CallbackContext__o *pSVar17;
  Il2CppObject *value;
  longlong lVar18;
  longlong lVar19;
  undefined8 uVar20;
  System_ArgumentOutOfRangeException_o *__this_00;
  System_String_o *paramName;
  ushort uVar22;
  int aiStackX_20 [2];
  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__Fields UStack_48;
  undefined *puStack_30;
  
  if (cRam0000000184bdea9d == '\0') {
    puStack_30 = &UNK_180740836;
    il2cpp_init_metadata(&System_Action<InputAction_CallbackContext>_TypeInfo);
    puStack_30 = &UNK_180740842;
    il2cpp_init_metadata(&UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                 );
    cRam0000000184bdea9d = '\x01';
  }
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    pUVar9 = *(UnityEngine_InputSystem_InputAction_o **)
              (*(longlong *)__this.fields.m_Wrapper + 0x1c8);
    puStack_30 = &UNK_180740872;
    pSVar17 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
    if (instance !=
        (UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_o *)0x0) {
      pUVar10 = instance->klass;
      uVar22._0_1_ = (pUVar10->_2).rank;
      uVar22._1_1_ = (pUVar10->_2).minimumAlignment;
      if (uVar22 != 0) {
        uVar21 = 0;
        do {
          if ((pUVar10->_1).interfaceOffsets[uVar21].interfaceType ==
              (Il2CppClass *)
              UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo)
          goto code_r0x0001807408c6;
          uVar21 = uVar21 + 1;
        } while (uVar21 < uVar22);
      }
      puStack_30 = &UNK_1807408c6;
      FUN_18044cf50(instance,
                    UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                    ,0);
code_r0x0001807408c6:
      puStack_30 = &UNK_1807408d8;
      System_Action<DataPoint<object>>___ctor();
      if (pUVar9 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
        puStack_30 = &UNK_1807408ef;
        UnityEngine_InputSystem_InputAction__remove_started(pUVar9,pSVar17);
        if (*(longlong *)__this.fields.m_Wrapper != 0) {
          pUVar9 = *(UnityEngine_InputSystem_InputAction_o **)
                    (*(longlong *)__this.fields.m_Wrapper + 0x1c8);
          puStack_30 = &UNK_18074090e;
          pSVar17 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
          pUVar10 = instance->klass;
          uVar21._0_1_ = (pUVar10->_2).rank;
          uVar21._1_1_ = (pUVar10->_2).minimumAlignment;
          if (uVar21 != 0) {
            uVar22 = 0;
            do {
              if ((pUVar10->_1).interfaceOffsets[uVar22].interfaceType ==
                  (Il2CppClass *)
                  UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo)
              goto code_r0x000180740967;
              uVar22 = uVar22 + 1;
            } while (uVar22 < uVar21);
          }
          puStack_30 = &UNK_180740967;
          FUN_18044cf50(instance,
                        UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                        ,0);
code_r0x000180740967:
          puStack_30 = &UNK_180740979;
          System_Action<DataPoint<object>>___ctor();
          if (pUVar9 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
            puStack_30 = &UNK_180740990;
            UnityEngine_InputSystem_InputAction__remove_performed(pUVar9,pSVar17);
            if (*(longlong *)__this.fields.m_Wrapper != 0) {
              pUVar9 = *(UnityEngine_InputSystem_InputAction_o **)
                        (*(longlong *)__this.fields.m_Wrapper + 0x1c8);
              puStack_30 = &UNK_1807409af;
              pSVar17 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
              pUVar10 = instance->klass;
              uVar2._0_1_ = (pUVar10->_2).rank;
              uVar2._1_1_ = (pUVar10->_2).minimumAlignment;
              if (uVar2 != 0) {
                uVar22 = 0;
                do {
                  if ((pUVar10->_1).interfaceOffsets[uVar22].interfaceType ==
                      (Il2CppClass *)
                      UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                     ) goto code_r0x000180740a07;
                  uVar22 = uVar22 + 1;
                } while (uVar22 < uVar2);
              }
              puStack_30 = &UNK_180740a07;
              FUN_18044cf50(instance,
                            UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                            ,0);
code_r0x000180740a07:
              puStack_30 = &UNK_180740a19;
              System_Action<DataPoint<object>>___ctor();
              if (pUVar9 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                puStack_30 = &UNK_180740a30;
                UnityEngine_InputSystem_InputAction__remove_canceled
                          (pUVar9,pSVar17);
                if (*(longlong *)__this.fields.m_Wrapper != 0) {
                  pUVar9 = *(UnityEngine_InputSystem_InputAction_o **)
                            (*(longlong *)__this.fields.m_Wrapper + 0x1d0);
                  puStack_30 = &UNK_180740a4f;
                  pSVar17 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
                  pUVar10 = instance->klass;
                  uVar22 = 0;
                  uVar3._0_1_ = (pUVar10->_2).rank;
                  uVar3._1_1_ = (pUVar10->_2).minimumAlignment;
                  if (uVar3 != 0) {
                    do {
                      if ((pUVar10->_1).interfaceOffsets[uVar22].interfaceType ==
                          (Il2CppClass *)
                          UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                         ) goto code_r0x000180740aa9;
                      uVar22 = uVar22 + 1;
                    } while (uVar22 < uVar3);
                  }
                  puStack_30 = &UNK_180740aa9;
                  FUN_18044cf50(instance,
                                UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                ,1);
code_r0x000180740aa9:
                  puStack_30 = &UNK_180740abb;
                  System_Action<DataPoint<object>>___ctor();
                  if (pUVar9 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                    puStack_30 = &UNK_180740ad2;
                    UnityEngine_InputSystem_InputAction__remove_started
                              (pUVar9,pSVar17);
                    if (*(longlong *)__this.fields.m_Wrapper != 0) {
                      pUVar9 = *(UnityEngine_InputSystem_InputAction_o **)
                                (*(longlong *)__this.fields.m_Wrapper + 0x1d0);
                      puStack_30 = &UNK_180740af1;
                      pSVar17 = (System_Action_InputAction_CallbackContext__o *)
                                func_0x00018044fd60();
                      pUVar10 = instance->klass;
                      uVar4._0_1_ = (pUVar10->_2).rank;
                      uVar4._1_1_ = (pUVar10->_2).minimumAlignment;
                      if (uVar4 != 0) {
                        uVar22 = 0;
                        do {
                          if ((pUVar10->_1).interfaceOffsets[uVar22].interfaceType ==
                              (Il2CppClass *)
                              UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                             ) goto code_r0x000180740b4a;
                          uVar22 = uVar22 + 1;
                        } while (uVar22 < uVar4);
                      }
                      puStack_30 = &UNK_180740b4a;
                      FUN_18044cf50(instance,
                                    UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                    ,1);
code_r0x000180740b4a:
                      puStack_30 = &UNK_180740b5c;
                      System_Action<DataPoint<object>>___ctor();
                      if (pUVar9 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                        puStack_30 = &UNK_180740b73;
                        UnityEngine_InputSystem_InputAction__remove_performed
                                  (pUVar9,pSVar17);
                        if (*(longlong *)__this.fields.m_Wrapper != 0) {
                          pUVar9 = *(UnityEngine_InputSystem_InputAction_o **)
                                    (*(longlong *)__this.fields.m_Wrapper + 0x1d0);
                          puStack_30 = &UNK_180740b92;
                          pSVar17 = (System_Action_InputAction_CallbackContext__o *)
                                    func_0x00018044fd60();
                          pUVar10 = instance->klass;
                          uVar5._0_1_ = (pUVar10->_2).rank;
                          uVar5._1_1_ = (pUVar10->_2).minimumAlignment;
                          if (uVar5 != 0) {
                            uVar22 = 0;
                            do {
                              if ((pUVar10->_1).interfaceOffsets[uVar22].interfaceType ==
                                  (Il2CppClass *)
                                  UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                 ) goto code_r0x000180740bea;
                              uVar22 = uVar22 + 1;
                            } while (uVar22 < uVar5);
                          }
                          puStack_30 = &UNK_180740bea;
                          FUN_18044cf50(instance,
                                        UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                        ,1);
code_r0x000180740bea:
                          puStack_30 = &UNK_180740bfc;
                          System_Action<DataPoint<object>>___ctor();
                          if (pUVar9 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                            puStack_30 = &UNK_180740c13;
                            UnityEngine_InputSystem_InputAction__remove_canceled
                                      (pUVar9,pSVar17);
                            if (*(longlong *)__this.fields.m_Wrapper != 0) {
                              pUVar9 = *(UnityEngine_InputSystem_InputAction_o **)
                                        (*(longlong *)__this.fields.m_Wrapper + 0x1d8);
                              puStack_30 = &UNK_180740c32;
                              pSVar17 = (System_Action_InputAction_CallbackContext__o *)
                                        func_0x00018044fd60();
                              pUVar10 = instance->klass;
                              uVar22 = 0;
                              uVar6._0_1_ = (pUVar10->_2).rank;
                              uVar6._1_1_ = (pUVar10->_2).minimumAlignment;
                              if (uVar6 != 0) {
                                do {
                                  if ((pUVar10->_1).interfaceOffsets[uVar22].interfaceType ==
                                      (Il2CppClass *)
                                      UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                     ) goto code_r0x000180740c89;
                                  uVar22 = uVar22 + 1;
                                } while (uVar22 < uVar6);
                              }
                              puStack_30 = &UNK_180740c89;
                              FUN_18044cf50(instance,
                                            UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                            ,2);
code_r0x000180740c89:
                              puStack_30 = &UNK_180740c9b;
                              System_Action<DataPoint<object>>___ctor();
                              if (pUVar9 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                puStack_30 = &UNK_180740cb2;
                                UnityEngine_InputSystem_InputAction__remove_started
                                          (pUVar9,pSVar17);
                                if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                  pUVar9 = *(UnityEngine_InputSystem_InputAction_o **)
                                            (*(longlong *)__this.fields.m_Wrapper + 0x1d8);
                                  puStack_30 = &UNK_180740cd1;
                                  pSVar17 = (System_Action_InputAction_CallbackContext__o *)
                                            func_0x00018044fd60();
                                  pUVar10 = instance->klass;
                                  uVar7._0_1_ = (pUVar10->_2).rank;
                                  uVar7._1_1_ = (pUVar10->_2).minimumAlignment;
                                  if (uVar7 != 0) {
                                    uVar22 = 0;
                                    do {
                                      if ((pUVar10->_1).interfaceOffsets[uVar22].interfaceType ==
                                          (Il2CppClass *)
                                          UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                         ) goto code_r0x000180740d2a;
                                      uVar22 = uVar22 + 1;
                                    } while (uVar22 < uVar7);
                                  }
                                  puStack_30 = &UNK_180740d2a;
                                  FUN_18044cf50(instance,
                                                UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                                ,2);
code_r0x000180740d2a:
                                  puStack_30 = &UNK_180740d3c;
                                  System_Action<DataPoint<object>>___ctor();
                                  if (pUVar9 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                    puStack_30 = &UNK_180740d53;
                                    UnityEngine_InputSystem_InputAction__remove_performed
                                              (pUVar9,pSVar17);
                                    if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                      lVar19 = *(longlong *)
                                                (*(longlong *)__this.fields.m_Wrapper + 0x1d8);
                                      puStack_30 = &UNK_180740d72;
                                      value = (Il2CppObject *)func_0x00018044fd60();
                                      pUVar10 = instance->klass;
                                      uVar8._0_1_ = (pUVar10->_2).rank;
                                      uVar8._1_1_ = (pUVar10->_2).minimumAlignment;
                                      if (uVar8 != 0) {
                                        uVar22 = 0;
                                        do {
                                          if ((pUVar10->_1).interfaceOffsets[uVar22].interfaceType
                                              == (Il2CppClass *)
                                                 UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                             ) goto code_r0x000180740dca;
                                          uVar22 = uVar22 + 1;
                                        } while (uVar22 < uVar8);
                                      }
                                      puStack_30 = &UNK_180740dca;
                                      FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_TypeInfo
                                                  ,2);
code_r0x000180740dca:
                                      puStack_30 = &UNK_180740ddc;
                                      System_Action<DataPoint<object>>___ctor();
                                      if (lVar19 != 0) {
                                        if (cRam0000000184becca5 == '\0') {
                                          puStack_30 = &UNK_182c0c285;
                                          il2cpp_init_metadata(&
                                                  Method_UnityEngine_InputSystem_Utilities_CallbackArray<Action<InputAction_CallbackContext>>_RemoveCallback__
                                                  ,value,0);
                                          cRam0000000184becca5 = '\x01';
                                        }
                                        lVar12 = 
                                        _Method_UnityEngine_InputSystem_Utilities_CallbackArray<Action<InputAction_CallbackContext>>_RemoveCallback__
                                        ;
                                        lVar18 = *(longlong *)
                                                  (
                                                  _Method_UnityEngine_InputSystem_Utilities_CallbackArray<Action<InputAction_CallbackContext>>_RemoveCallback__
                                                  + 0x20);
                                        if (*(char *)(lVar19 + 0x120) == '\0') {
                                          if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
                                            lVar18 = FUN_18044d630(lVar18);
                                          }
                                          iVar16 = 
                                                  UnityEngine_InputSystem_Utilities_InlinedArray<object>__IndexOf
                                                            ((
                                                  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o
                                                  *)(lVar19 + 0x128),value,
                                                  *(MethodInfo_1C4F230 **)
                                                   (*(longlong *)(lVar18 + 0xc0) + 0x38));
                                          if (-1 < iVar16) {
                                            lVar18 = *(longlong *)(lVar12 + 0x20);
                                            if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
                                              lVar18 = FUN_18044d630(lVar18);
                                            }
                                            piVar1 = (int *)(lVar19 + 0x128);
                                            lVar18 = *(longlong *)
                                                      (*(longlong *)(lVar18 + 0xc0) + 0x50);
                                            if ((iVar16 < 0) || (*piVar1 <= iVar16)) {
                                              UStack_48.firstValue = (Il2CppObject *)0x181c53d47;
                                              uVar20 = func_0x00018044faf0(&
                                                  System_ArgumentOutOfRangeException_TypeInfo);
                                              UStack_48.firstValue = (Il2CppObject *)0x181c53d4f;
                                              __this_00 = (System_ArgumentOutOfRangeException_o *)
                                                          func_0x00018044fd60(uVar20);
                                              UStack_48.firstValue = (Il2CppObject *)0x181c53d5e;
                                              paramName = (System_String_o *)
                                                          func_0x00018044faf0(&Str_index);
                                              UStack_48.firstValue = (Il2CppObject *)0x181c53d6c;
                                              System_ArgumentOutOfRangeException___ctor
                                                        (__this_00,paramName);
                                              UStack_48.firstValue = (Il2CppObject *)0x181c53d77;
                                              FUN_18044fd80(__this_00,lVar18);
                                              pcVar13 = (code *)swi(3);
                                              (*pcVar13)();
                                              return;
                                            }
                                            aiStackX_20[0] = *piVar1;
                                            if (iVar16 != 0) {
                                              pSVar11 = *(System_Object_array **)(lVar19 + 0x138);
                                              aiStackX_20[0] = aiStackX_20[0] + -1;
                                              lVar19 = *(longlong *)(lVar18 + 0x20);
                                              if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
                                                UStack_48.firstValue =
                                                     (Il2CppObject *)&LAB_181c53c2f;
                                                lVar19 = FUN_18044d630(lVar19);
                                              }
                                              UStack_48.firstValue = (Il2CppObject *)0x181c53c4e;
                                              UnityEngine_InputSystem_Utilities_ArrayHelpers__EraseAtWithCapacity<object>
                                                        (pSVar11,aiStackX_20,iVar16 + -1,
                                                         *(MethodInfo_9C93B0 **)
                                                          (*(longlong *)(lVar19 + 0xc0) + 0xc0));
                                              *piVar1 = *piVar1 + -1;
                                              return;
                                            }
                                            if (aiStackX_20[0] == 1) {
                                              *(undefined8 *)(lVar19 + 0x130) = 0;
                                              *piVar1 = *piVar1 + -1;
                                              return;
                                            }
                                            lVar12 = *(longlong *)(lVar19 + 0x138);
                                            if (lVar12 == 0) {
LAB_181c53d7e:
                                              UStack_48.firstValue = (Il2CppObject *)0x181c53d83;
                                              /*NullRef*/ THROW();
                                              return;
                                            }
                                            if (aiStackX_20[0] == 2) {
                                              if (*(int *)(lVar12 + 0x18) != 0) {
                                                *(undefined8 *)(lVar19 + 0x130) =
                                                     *(undefined8 *)(lVar12 + 0x20);
                                                UStack_48.firstValue = (Il2CppObject *)0x181c53cfa;
                                                func_0x00018044ee10(lVar19 + 0x130);
                                                lVar19 = *(longlong *)(lVar19 + 0x138);
                                                if (lVar19 == 0) goto LAB_181c53d7e;
                                                if (*(int *)(lVar19 + 0x18) != 0) {
                                                  *(undefined8 *)(lVar19 + 0x20) = 0;
                                                  UStack_48.firstValue = (Il2CppObject *)0x181c53d17
                                                  ;
                                                  func_0x00018044ee10(lVar19 + 0x20,0);
                                                  *piVar1 = *piVar1 + -1;
                                                  return;
                                                }
                                              }
                                            }
                                            else if (*(int *)(lVar12 + 0x18) != 0) {
                                              *(undefined8 *)(lVar19 + 0x130) =
                                                   *(undefined8 *)(lVar12 + 0x20);
                                              UStack_48.firstValue = (Il2CppObject *)0x181c53c92;
                                              func_0x00018044ee10(lVar19 + 0x130);
                                              pSVar11 = *(System_Object_array **)(lVar19 + 0x138);
                                              lVar19 = *(longlong *)(lVar18 + 0x20);
                                              if ((*(byte *)(lVar19 + 0x135) & 1) == 0) {
                                                UStack_48.firstValue =
                                                     (Il2CppObject *)&LAB_181c53cb3;
                                                lVar19 = FUN_18044d630(lVar19);
                                              }
                                              UStack_48.firstValue = (Il2CppObject *)0x181c53cd1;
                                              UnityEngine_InputSystem_Utilities_ArrayHelpers__EraseAtWithCapacity<object>
                                                        (pSVar11,(int32_t *)&stack0x00000010,0,
                                                         *(MethodInfo_9C93B0 **)
                                                          (*(longlong *)(lVar19 + 0xc0) + 0xc0));
                                              *piVar1 = *piVar1 + -1;
                                              return;
                                            }
                                            UStack_48.firstValue = (Il2CppObject *)0x181c53d7d;
                                            /*IndexOutOfRange*/ THROW();
                                            return;
                                          }
                                        }
                                        else {
                                          uVar20 = *(undefined8 *)(lVar19 + 0x158);
                                          pIVar14 = *(Il2CppObject **)(lVar19 + 0x160);
                                          pSVar11 = *(System_Object_array **)(lVar19 + 0x168);
                                          if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
                                            lVar18 = FUN_18044d630(lVar18);
                                          }
                                          UStack_48._0_8_ = uVar20;
                                          UStack_48.firstValue = pIVar14;
                                          UStack_48.additionalValues = pSVar11;
                                          bVar15 = 
                                                  UnityEngine_InputSystem_Utilities_InputArrayExtensions__Contains<object>
                                                            ((
                                                  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o
                                                  *)&UStack_48,value,
                                                  *(MethodInfo_B0C4D0 **)
                                                   (*(longlong *)(lVar18 + 0xc0) + 0x30));
                                          if (!bVar15) {
                                            lVar18 = *(longlong *)(lVar12 + 0x20);
                                            if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
                                              lVar18 = FUN_18044d630(lVar18);
                                            }
                                            iVar16 = 
                                                  UnityEngine_InputSystem_Utilities_InlinedArray<object>__IndexOf
                                                            ((
                                                  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o
                                                  *)(lVar19 + 0x140),value,
                                                  *(MethodInfo_1C4F230 **)
                                                   (*(longlong *)(lVar18 + 0xc0) + 0x38));
                                            if (iVar16 != -1) {
                                              lVar18 = *(longlong *)(lVar12 + 0x20);
                                              if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
                                                lVar18 = FUN_18044d630(lVar18);
                                              }
                                              UnityEngine_InputSystem_Utilities_InlinedArray<object>__RemoveAtByMovingTailWithCapacity
                                                        ((
                                                  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o
                                                  *)(lVar19 + 0x140),iVar16,
                                                  *(MethodInfo_1C51AC0 **)
                                                   (*(longlong *)(lVar18 + 0xc0) + 0x40));
                                            }
                                            lVar18 = *(longlong *)(lVar12 + 0x20);
                                            if ((*(byte *)(lVar18 + 0x135) & 1) == 0) {
                                              lVar18 = FUN_18044d630(lVar18);
                                            }
                                            UnityEngine_InputSystem_Utilities_InlinedArray<object>__AppendWithCapacity
                                                      ((
                                                  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o
                                                  *)(lVar19 + 0x158),value,10,
                                                  *(MethodInfo_1C47280 **)
                                                   (*(longlong *)(lVar18 + 0xc0) + 0x48));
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
  puStack_30 = &UNK_180740f2d;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x740600


void UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__RemoveCallbacks
               (UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o __this,
               UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_o *instance,
               MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (cRam0000000184bdea9e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IEndScreenShortcutsActions>_Remove__
                 );
    cRam0000000184bdea9e = '\x01';
  }
  if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
     (__this_00 = *(System_Collections_Generic_List_object__o **)
                   (*(longlong *)__this.fields.m_Wrapper + 0x1c0),
     __this_00 != (System_Collections_Generic_List_object__o *)0x0)) {
    bVar2 = System_Collections_Generic_List<object>__Remove
                      (__this_00,(Il2CppObject *)instance,
                       _Method_System_Collections_Generic_List<UIDefaultInputActions_IEndScreenShortcutsActions>_Remove__
                      );
    if (bVar2) {
      UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__UnregisterCallbacks
                (__this,instance);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x740680


void UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__SetCallbacks
               (UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions_o __this,
               UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_o *instance,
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
  
  if (cRam0000000184bdea9f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_IEndScreenShortcutsActions>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_IEndScreenShortcutsActions>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_IEndScreenShortcutsActions>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IEndScreenShortcutsActions>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IEndScreenShortcutsActions>_GetEnumerator__
                 );
    cRam0000000184bdea9f = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
     (__this_00 = *(System_Collections_Generic_List_TextSection_Relocation__o **)
                   (*(longlong *)__this.fields.m_Wrapper + 0x1c0),
     __this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)) {
    method_00 = 
    _Method_System_Collections_Generic_List<UIDefaultInputActions_IEndScreenShortcutsActions>_GetEnumerator__
    ;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<UIDefaultInputActions_IEndScreenShortcutsActions>_GetEnumerator__
              );
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_IEndScreenShortcutsActions>_MoveNext__
                        );
      if (!bVar3) break;
      method_00 = (MethodInfo *)0x0;
      UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__UnregisterCallbacks
                (__this,(UnityEngine_InputSystem_UIDefaultInputActions_IEndScreenShortcutsActions_o
                         *)pIStack_18);
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
               _Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_IEndScreenShortcutsActions>_Dispose__
               ,method_00);
    if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
       (lVar1 = *(longlong *)(*(longlong *)__this.fields.m_Wrapper + 0x1c0), lVar1 != 0)) {
      *(int *)(lVar1 + 0x1c) = *(int *)(lVar1 + 0x1c) + 1;
      length = *(int *)(lVar1 + 0x18);
      *(undefined4 *)(lVar1 + 0x18) = 0;
      if (0 < length) {
        System_Array__Clear(*(System_Array_o **)(lVar1 + 0x10),0,length);
      }
      UnityEngine_InputSystem_UIDefaultInputActions_EndScreenShortcutsActions__AddCallbacks
                (__this,instance);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


