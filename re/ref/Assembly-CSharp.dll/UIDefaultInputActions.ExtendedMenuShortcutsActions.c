// RVA 0x743be0


UnityEngine_InputSystem_InputAction_o *
UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__get_ButtonNorth
          (UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o __this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    return *(UnityEngine_InputSystem_InputAction_o **)(*(longlong *)__this.fields.m_Wrapper + 0x210)
    ;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x743c00


UnityEngine_InputSystem_InputAction_o *
UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__get_LeftShoulder
          (UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o __this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    return *(UnityEngine_InputSystem_InputAction_o **)(*(longlong *)__this.fields.m_Wrapper + 0x218)
    ;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x743c40


UnityEngine_InputSystem_InputAction_o *
UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__get_RightShoulder
          (UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o __this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    return *(UnityEngine_InputSystem_InputAction_o **)(*(longlong *)__this.fields.m_Wrapper + 0x220)
    ;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x743c20


UnityEngine_InputSystem_InputAction_o *
UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__get_LeftTrigger
          (UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o __this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    return *(UnityEngine_InputSystem_InputAction_o **)(*(longlong *)__this.fields.m_Wrapper + 0x228)
    ;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x743c60


UnityEngine_InputSystem_InputAction_o *
UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__get_RightTrigger
          (UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o __this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputAction_o *pUVar2;
  
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    return *(UnityEngine_InputSystem_InputAction_o **)(*(longlong *)__this.fields.m_Wrapper + 0x230)
    ;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x742e00


UnityEngine_InputSystem_InputActionMap_o *
UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__Get
          (UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o __this,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputActionMap_o *pUVar2;
  
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    return *(UnityEngine_InputSystem_InputActionMap_o **)
            (*(longlong *)__this.fields.m_Wrapper + 0x200);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputActionMap_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x742dd0


void UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__Enable
               (UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o __this,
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
                   (*(longlong *)__this.fields.m_Wrapper + 0x200),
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


// RVA 0x742da0


void UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__Disable
               (UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o __this,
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
     (argument1 = *(Il2CppClass **)(*(longlong *)__this.fields.m_Wrapper + 0x200),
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


// RVA 0x743c80


bool UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__get_enabled
               (UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o __this,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  
  if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
     (lVar1 = *(longlong *)(*(longlong *)__this.fields.m_Wrapper + 0x200), lVar1 != 0)) {
    return 0 < *(int *)(lVar1 + 0x48);
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}


// RVA 0x743cb0


UnityEngine_InputSystem_InputActionMap_o *
UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__op_Implicit
          (UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o set,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_InputSystem_InputActionMap_o *pUVar2;
  
  if (set.fields.m_Wrapper != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    return *(UnityEngine_InputSystem_InputActionMap_o **)((longlong)set.fields.m_Wrapper + 0x200);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_InputSystem_InputActionMap_o *)(*pcVar1)();
  return pUVar2;
}


// RVA 0x742110


void UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__AddCallbacks
               (UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o __this,
               UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_o
               *instance,MethodInfo *method)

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
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  uint uVar15;
  System_Collections_Generic_List_object__o *pSVar16;
  System_Object_array *pSVar17;
  UnityEngine_InputSystem_InputAction_o *pUVar18;
  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_c *pUVar19;
  code *pcVar20;
  longlong lVar21;
  ushort uVar24;
  bool bVar22;
  System_Action_InputAction_CallbackContext__o *pSVar23;
  ushort uVar25;
  
  if (cRam0000000184bdeaa8 == '\0') {
    il2cpp_init_metadata(&System_Action<InputAction_CallbackContext>_TypeInfo);
    il2cpp_init_metadata(&
                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IExtendedMenuShortcutsActions>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IExtendedMenuShortcutsActions>_Contains__
                 );
    cRam0000000184bdeaa8 = '\x01';
  }
  if (instance ==
      (UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_o *)0x0) {
    return;
  }
  if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
     (pSVar16 = *(System_Collections_Generic_List_object__o **)
                 (*(longlong *)__this.fields.m_Wrapper + 0x208),
     pSVar16 != (System_Collections_Generic_List_object__o *)0x0)) {
    bVar22 = System_Collections_Generic_List<object>__Contains
                       (pSVar16,(Il2CppObject *)instance,
                        _Method_System_Collections_Generic_List<UIDefaultInputActions_IExtendedMenuShortcutsActions>_Contains__
                       );
    lVar21 = 
    _Method_System_Collections_Generic_List<UIDefaultInputActions_IExtendedMenuShortcutsActions>_Add__
    ;
    if (bVar22) {
      return;
    }
    if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
       (pSVar16 = *(System_Collections_Generic_List_object__o **)
                   (*(longlong *)__this.fields.m_Wrapper + 0x208),
       pSVar16 != (System_Collections_Generic_List_object__o *)0x0)) {
      piVar1 = &(pSVar16->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar17 = (pSVar16->fields)._items;
      if (pSVar17 != (System_Object_array *)0x0) {
        uVar15 = (pSVar16->fields)._size;
        if (uVar15 < (uint)pSVar17->max_length) {
          (pSVar16->fields)._size = uVar15 + 1;
          if ((uint)pSVar17->max_length <= uVar15) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pSVar17->m_Items[(int)uVar15] = (Il2CppObject *)instance;
          func_0x00018044ee10(pSVar17->m_Items + (int)uVar15,instance);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    (pSVar16,(Il2CppObject *)instance,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar21 + 0x20) + 0xc0) + 0x70));
        }
        if (*(longlong *)__this.fields.m_Wrapper != 0) {
          pUVar18 = *(UnityEngine_InputSystem_InputAction_o **)
                     (*(longlong *)__this.fields.m_Wrapper + 0x210);
          pSVar23 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
          pUVar19 = instance->klass;
          uVar24 = 0;
          uVar25._0_1_ = (pUVar19->_2).rank;
          uVar25._1_1_ = (pUVar19->_2).minimumAlignment;
          if (uVar25 != 0) {
            do {
              if ((pUVar19->_1).interfaceOffsets[uVar24].interfaceType ==
                  (Il2CppClass *)
                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                 ) goto code_r0x000180742296;
              uVar24 = uVar24 + 1;
            } while (uVar24 < uVar25);
          }
          FUN_18044cf50(instance,
                        UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                        ,0);
code_r0x000180742296:
          System_Action<DataPoint<object>>___ctor();
          if (pUVar18 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
            UnityEngine_InputSystem_InputAction__add_started(pUVar18,pSVar23);
            if (*(longlong *)__this.fields.m_Wrapper != 0) {
              pUVar18 = *(UnityEngine_InputSystem_InputAction_o **)
                         (*(longlong *)__this.fields.m_Wrapper + 0x210);
              pSVar23 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
              pUVar19 = instance->klass;
              uVar24._0_1_ = (pUVar19->_2).rank;
              uVar24._1_1_ = (pUVar19->_2).minimumAlignment;
              if (uVar24 != 0) {
                uVar25 = 0;
                do {
                  if ((pUVar19->_1).interfaceOffsets[uVar25].interfaceType ==
                      (Il2CppClass *)
                      UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                     ) goto code_r0x000180742337;
                  uVar25 = uVar25 + 1;
                } while (uVar25 < uVar24);
              }
              FUN_18044cf50(instance,
                            UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                            ,0);
code_r0x000180742337:
              System_Action<DataPoint<object>>___ctor();
              if (pUVar18 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                UnityEngine_InputSystem_InputAction__add_performed
                          (pUVar18,pSVar23);
                if (*(longlong *)__this.fields.m_Wrapper != 0) {
                  pUVar18 = *(UnityEngine_InputSystem_InputAction_o **)
                             (*(longlong *)__this.fields.m_Wrapper + 0x210);
                  pSVar23 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
                  pUVar19 = instance->klass;
                  uVar2._0_1_ = (pUVar19->_2).rank;
                  uVar2._1_1_ = (pUVar19->_2).minimumAlignment;
                  if (uVar2 != 0) {
                    uVar25 = 0;
                    do {
                      if ((pUVar19->_1).interfaceOffsets[uVar25].interfaceType ==
                          (Il2CppClass *)
                          UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                         ) goto code_r0x0001807423d7;
                      uVar25 = uVar25 + 1;
                    } while (uVar25 < uVar2);
                  }
                  FUN_18044cf50(instance,
                                UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                ,0);
code_r0x0001807423d7:
                  System_Action<DataPoint<object>>___ctor();
                  if (pUVar18 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                    UnityEngine_InputSystem_InputAction__add_canceled
                              (pUVar18,pSVar23);
                    if (*(longlong *)__this.fields.m_Wrapper != 0) {
                      pUVar18 = *(UnityEngine_InputSystem_InputAction_o **)
                                 (*(longlong *)__this.fields.m_Wrapper + 0x218);
                      pSVar23 = (System_Action_InputAction_CallbackContext__o *)
                                func_0x00018044fd60();
                      pUVar19 = instance->klass;
                      uVar25 = 0;
                      uVar3._0_1_ = (pUVar19->_2).rank;
                      uVar3._1_1_ = (pUVar19->_2).minimumAlignment;
                      if (uVar3 != 0) {
                        do {
                          if ((pUVar19->_1).interfaceOffsets[uVar25].interfaceType ==
                              (Il2CppClass *)
                              UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                             ) goto code_r0x000180742479;
                          uVar25 = uVar25 + 1;
                        } while (uVar25 < uVar3);
                      }
                      FUN_18044cf50(instance,
                                    UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                    ,1);
code_r0x000180742479:
                      System_Action<DataPoint<object>>___ctor();
                      if (pUVar18 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                        UnityEngine_InputSystem_InputAction__add_started
                                  (pUVar18,pSVar23);
                        if (*(longlong *)__this.fields.m_Wrapper != 0) {
                          pUVar18 = *(UnityEngine_InputSystem_InputAction_o **)
                                     (*(longlong *)__this.fields.m_Wrapper + 0x218);
                          pSVar23 = (System_Action_InputAction_CallbackContext__o *)
                                    func_0x00018044fd60();
                          pUVar19 = instance->klass;
                          uVar4._0_1_ = (pUVar19->_2).rank;
                          uVar4._1_1_ = (pUVar19->_2).minimumAlignment;
                          if (uVar4 != 0) {
                            uVar25 = 0;
                            do {
                              if ((pUVar19->_1).interfaceOffsets[uVar25].interfaceType ==
                                  (Il2CppClass *)
                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                 ) goto code_r0x00018074251a;
                              uVar25 = uVar25 + 1;
                            } while (uVar25 < uVar4);
                          }
                          FUN_18044cf50(instance,
                                        UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                        ,1);
code_r0x00018074251a:
                          System_Action<DataPoint<object>>___ctor();
                          if (pUVar18 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                            UnityEngine_InputSystem_InputAction__add_performed
                                      (pUVar18,pSVar23);
                            if (*(longlong *)__this.fields.m_Wrapper != 0) {
                              pUVar18 = *(UnityEngine_InputSystem_InputAction_o **)
                                         (*(longlong *)__this.fields.m_Wrapper + 0x218);
                              pSVar23 = (System_Action_InputAction_CallbackContext__o *)
                                        func_0x00018044fd60();
                              pUVar19 = instance->klass;
                              uVar5._0_1_ = (pUVar19->_2).rank;
                              uVar5._1_1_ = (pUVar19->_2).minimumAlignment;
                              if (uVar5 != 0) {
                                uVar25 = 0;
                                do {
                                  if ((pUVar19->_1).interfaceOffsets[uVar25].interfaceType ==
                                      (Il2CppClass *)
                                      UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                     ) goto code_r0x0001807425ba;
                                  uVar25 = uVar25 + 1;
                                } while (uVar25 < uVar5);
                              }
                              FUN_18044cf50(instance,
                                            UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                            ,1);
code_r0x0001807425ba:
                              System_Action<DataPoint<object>>___ctor();
                              if (pUVar18 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                UnityEngine_InputSystem_InputAction__add_canceled
                                          (pUVar18,pSVar23);
                                if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                  pUVar18 = *(UnityEngine_InputSystem_InputAction_o **)
                                             (*(longlong *)__this.fields.m_Wrapper + 0x220);
                                  pSVar23 = (System_Action_InputAction_CallbackContext__o *)
                                            func_0x00018044fd60();
                                  pUVar19 = instance->klass;
                                  uVar25 = 0;
                                  uVar6._0_1_ = (pUVar19->_2).rank;
                                  uVar6._1_1_ = (pUVar19->_2).minimumAlignment;
                                  if (uVar6 != 0) {
                                    do {
                                      if ((pUVar19->_1).interfaceOffsets[uVar25].interfaceType ==
                                          (Il2CppClass *)
                                          UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                         ) goto code_r0x000180742659;
                                      uVar25 = uVar25 + 1;
                                    } while (uVar25 < uVar6);
                                  }
                                  FUN_18044cf50(instance,
                                                UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                ,2);
code_r0x000180742659:
                                  System_Action<DataPoint<object>>___ctor();
                                  if (pUVar18 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                    UnityEngine_InputSystem_InputAction__add_started
                                              (pUVar18,pSVar23);
                                    if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                      pUVar18 = *(UnityEngine_InputSystem_InputAction_o **)
                                                 (*(longlong *)__this.fields.m_Wrapper + 0x220);
                                      pSVar23 = (System_Action_InputAction_CallbackContext__o *)
                                                func_0x00018044fd60();
                                      pUVar19 = instance->klass;
                                      uVar7._0_1_ = (pUVar19->_2).rank;
                                      uVar7._1_1_ = (pUVar19->_2).minimumAlignment;
                                      if (uVar7 != 0) {
                                        uVar25 = 0;
                                        do {
                                          if ((pUVar19->_1).interfaceOffsets[uVar25].interfaceType
                                              == (Il2CppClass *)
                                                 UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                             ) goto code_r0x0001807426fa;
                                          uVar25 = uVar25 + 1;
                                        } while (uVar25 < uVar7);
                                      }
                                      FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ,2);
code_r0x0001807426fa:
                                      System_Action<DataPoint<object>>___ctor();
                                      if (pUVar18 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                        UnityEngine_InputSystem_InputAction__add_performed
                                                  (pUVar18,pSVar23);
                                        if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                          pUVar18 = *(UnityEngine_InputSystem_InputAction_o **)
                                                     (*(longlong *)__this.fields.m_Wrapper + 0x220);
                                          pSVar23 = (System_Action_InputAction_CallbackContext__o *)
                                                    func_0x00018044fd60();
                                          pUVar19 = instance->klass;
                                          uVar8._0_1_ = (pUVar19->_2).rank;
                                          uVar8._1_1_ = (pUVar19->_2).minimumAlignment;
                                          if (uVar8 != 0) {
                                            uVar25 = 0;
                                            do {
                                              if ((pUVar19->_1).interfaceOffsets[uVar25].
                                                  interfaceType ==
                                                  (Il2CppClass *)
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                 ) goto code_r0x00018074279a;
                                              uVar25 = uVar25 + 1;
                                            } while (uVar25 < uVar8);
                                          }
                                          FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ,2);
code_r0x00018074279a:
                                          System_Action<DataPoint<object>>___ctor();
                                          if (pUVar18 !=
                                              (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                            UnityEngine_InputSystem_InputAction__add_canceled
                                                      (pUVar18,pSVar23);
                                            if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                              pUVar18 = *(UnityEngine_InputSystem_InputAction_o **)
                                                         (*(longlong *)__this.fields.m_Wrapper +
                                                         0x228);
                                              pSVar23 = (
                                                  System_Action_InputAction_CallbackContext__o *)
                                                  func_0x00018044fd60();
                                              pUVar19 = instance->klass;
                                              uVar25 = 0;
                                              uVar9._0_1_ = (pUVar19->_2).rank;
                                              uVar9._1_1_ = (pUVar19->_2).minimumAlignment;
                                              if (uVar9 != 0) {
                                                do {
                                                  if ((pUVar19->_1).interfaceOffsets[uVar25].
                                                      interfaceType ==
                                                      (Il2CppClass *)
                                                                                                            
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ) goto code_r0x000180742839;
                                                  uVar25 = uVar25 + 1;
                                                } while (uVar25 < uVar9);
                                              }
                                              FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ,3);
code_r0x000180742839:
                                              System_Action<DataPoint<object>>___ctor();
                                              if (pUVar18 !=
                                                  (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                                UnityEngine_InputSystem_InputAction__add_started
                                                          (pUVar18,pSVar23);
                                                if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                                  pUVar18 = *(UnityEngine_InputSystem_InputAction_o
                                                              **)(*(longlong *)
                                                                   __this.fields.m_Wrapper + 0x228);
                                                  pSVar23 = (
                                                  System_Action_InputAction_CallbackContext__o *)
                                                  func_0x00018044fd60();
                                                  pUVar19 = instance->klass;
                                                  uVar10._0_1_ = (pUVar19->_2).rank;
                                                  uVar10._1_1_ = (pUVar19->_2).minimumAlignment;
                                                  if (uVar10 != 0) {
                                                    uVar25 = 0;
                                                    do {
                                                      if ((pUVar19->_1).interfaceOffsets[uVar25].
                                                          interfaceType ==
                                                          (Il2CppClass *)
                                                                                                                    
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ) goto code_r0x0001807428da;
                                                  uVar25 = uVar25 + 1;
                                                  } while (uVar25 < uVar10);
                                                  }
                                                  FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ,3);
code_r0x0001807428da:
                                                  System_Action<DataPoint<object>>___ctor();
                                                  if (pUVar18 !=
                                                      (UnityEngine_InputSystem_InputAction_o *)0x0)
                                                  {
                                                                                                        
                                                  UnityEngine_InputSystem_InputAction__add_performed
                                                            (pUVar18,pSVar23);
                                                  if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                                    pUVar18 = *(
                                                  UnityEngine_InputSystem_InputAction_o **)
                                                  (*(longlong *)__this.fields.m_Wrapper + 0x228);
                                                  pSVar23 = (
                                                  System_Action_InputAction_CallbackContext__o *)
                                                  func_0x00018044fd60();
                                                  pUVar19 = instance->klass;
                                                  uVar11._0_1_ = (pUVar19->_2).rank;
                                                  uVar11._1_1_ = (pUVar19->_2).minimumAlignment;
                                                  if (uVar11 != 0) {
                                                    uVar25 = 0;
                                                    do {
                                                      if ((pUVar19->_1).interfaceOffsets[uVar25].
                                                          interfaceType ==
                                                          (Il2CppClass *)
                                                                                                                    
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ) goto code_r0x00018074297a;
                                                  uVar25 = uVar25 + 1;
                                                  } while (uVar25 < uVar11);
                                                  }
                                                  FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ,3);
code_r0x00018074297a:
                                                  System_Action<DataPoint<object>>___ctor();
                                                  if (pUVar18 !=
                                                      (UnityEngine_InputSystem_InputAction_o *)0x0)
                                                  {
                                                                                                        
                                                  UnityEngine_InputSystem_InputAction__add_canceled
                                                            (pUVar18,pSVar23);
                                                  if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                                    pUVar18 = *(
                                                  UnityEngine_InputSystem_InputAction_o **)
                                                  (*(longlong *)__this.fields.m_Wrapper + 0x230);
                                                  pSVar23 = (
                                                  System_Action_InputAction_CallbackContext__o *)
                                                  func_0x00018044fd60();
                                                  pUVar19 = instance->klass;
                                                  uVar25 = 0;
                                                  uVar12._0_1_ = (pUVar19->_2).rank;
                                                  uVar12._1_1_ = (pUVar19->_2).minimumAlignment;
                                                  if (uVar12 != 0) {
                                                    do {
                                                      if ((pUVar19->_1).interfaceOffsets[uVar25].
                                                          interfaceType ==
                                                          (Il2CppClass *)
                                                                                                                    
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ) goto code_r0x000180742a19;
                                                  uVar25 = uVar25 + 1;
                                                  } while (uVar25 < uVar12);
                                                  }
                                                  FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ,4);
code_r0x000180742a19:
                                                  System_Action<DataPoint<object>>___ctor();
                                                  if (pUVar18 !=
                                                      (UnityEngine_InputSystem_InputAction_o *)0x0)
                                                  {
                                                    UnityEngine_InputSystem_InputAction__add_started
                                                              (pUVar18,pSVar23);
                                                    if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                                      pUVar18 = *(
                                                  UnityEngine_InputSystem_InputAction_o **)
                                                  (*(longlong *)__this.fields.m_Wrapper + 0x230);
                                                  pSVar23 = (
                                                  System_Action_InputAction_CallbackContext__o *)
                                                  func_0x00018044fd60();
                                                  pUVar19 = instance->klass;
                                                  uVar13._0_1_ = (pUVar19->_2).rank;
                                                  uVar13._1_1_ = (pUVar19->_2).minimumAlignment;
                                                  if (uVar13 != 0) {
                                                    uVar25 = 0;
                                                    do {
                                                      if ((pUVar19->_1).interfaceOffsets[uVar25].
                                                          interfaceType ==
                                                          (Il2CppClass *)
                                                                                                                    
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ) goto code_r0x000180742aba;
                                                  uVar25 = uVar25 + 1;
                                                  } while (uVar25 < uVar13);
                                                  }
                                                  FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ,4);
code_r0x000180742aba:
                                                  System_Action<DataPoint<object>>___ctor();
                                                  if (pUVar18 !=
                                                      (UnityEngine_InputSystem_InputAction_o *)0x0)
                                                  {
                                                                                                        
                                                  UnityEngine_InputSystem_InputAction__add_performed
                                                            (pUVar18,pSVar23);
                                                  if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                                    pUVar18 = *(
                                                  UnityEngine_InputSystem_InputAction_o **)
                                                  (*(longlong *)__this.fields.m_Wrapper + 0x230);
                                                  pSVar23 = (
                                                  System_Action_InputAction_CallbackContext__o *)
                                                  func_0x00018044fd60();
                                                  pUVar19 = instance->klass;
                                                  uVar14._0_1_ = (pUVar19->_2).rank;
                                                  uVar14._1_1_ = (pUVar19->_2).minimumAlignment;
                                                  if (uVar14 != 0) {
                                                    uVar25 = 0;
                                                    do {
                                                      if ((pUVar19->_1).interfaceOffsets[uVar25].
                                                          interfaceType ==
                                                          (Il2CppClass *)
                                                                                                                    
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ) goto code_r0x000180742b5a;
                                                  uVar25 = uVar25 + 1;
                                                  } while (uVar25 < uVar14);
                                                  }
                                                  FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ,4);
code_r0x000180742b5a:
                                                  System_Action<DataPoint<object>>___ctor();
                                                  if (pUVar18 !=
                                                      (UnityEngine_InputSystem_InputAction_o *)0x0)
                                                  {
                                                                                                        
                                                  UnityEngine_InputSystem_InputAction__add_canceled
                                                            (pUVar18,pSVar23);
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
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x743030


void UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__UnregisterCallbacks
               (UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o __this,
               UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_o
               *instance,MethodInfo *method)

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
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  UnityEngine_InputSystem_InputAction_o *pUVar15;
  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_c *pUVar16;
  System_Object_array *pSVar17;
  longlong lVar18;
  code *pcVar19;
  Il2CppObject *pIVar20;
  ushort uVar27;
  bool bVar21;
  int32_t iVar22;
  System_Action_InputAction_CallbackContext__o *pSVar23;
  Il2CppObject *value;
  longlong lVar24;
  longlong lVar25;
  undefined8 uVar26;
  System_ArgumentOutOfRangeException_o *__this_00;
  System_String_o *paramName;
  ushort uVar28;
  int aiStackX_20 [2];
  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__Fields UStack_48;
  undefined *puStack_30;
  
  if (cRam0000000184bdeaa9 == '\0') {
    puStack_30 = &UNK_180743056;
    il2cpp_init_metadata(&System_Action<InputAction_CallbackContext>_TypeInfo);
    puStack_30 = &UNK_180743062;
    il2cpp_init_metadata(&
                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                 );
    cRam0000000184bdeaa9 = '\x01';
  }
  if (*(longlong *)__this.fields.m_Wrapper != 0) {
    pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
               (*(longlong *)__this.fields.m_Wrapper + 0x210);
    puStack_30 = &UNK_180743092;
    pSVar23 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
    if (instance !=
        (UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_o *)0x0) {
      pUVar16 = instance->klass;
      uVar28._0_1_ = (pUVar16->_2).rank;
      uVar28._1_1_ = (pUVar16->_2).minimumAlignment;
      if (uVar28 != 0) {
        uVar27 = 0;
        do {
          if ((pUVar16->_1).interfaceOffsets[uVar27].interfaceType ==
              (Il2CppClass *)
              UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo)
          goto code_r0x0001807430e6;
          uVar27 = uVar27 + 1;
        } while (uVar27 < uVar28);
      }
      puStack_30 = &UNK_1807430e6;
      FUN_18044cf50(instance,
                    UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                    ,0);
code_r0x0001807430e6:
      puStack_30 = &UNK_1807430f8;
      System_Action<DataPoint<object>>___ctor();
      if (pUVar15 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
        puStack_30 = &UNK_18074310f;
        UnityEngine_InputSystem_InputAction__remove_started(pUVar15,pSVar23);
        if (*(longlong *)__this.fields.m_Wrapper != 0) {
          pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                     (*(longlong *)__this.fields.m_Wrapper + 0x210);
          puStack_30 = &UNK_18074312e;
          pSVar23 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
          pUVar16 = instance->klass;
          uVar27._0_1_ = (pUVar16->_2).rank;
          uVar27._1_1_ = (pUVar16->_2).minimumAlignment;
          if (uVar27 != 0) {
            uVar28 = 0;
            do {
              if ((pUVar16->_1).interfaceOffsets[uVar28].interfaceType ==
                  (Il2CppClass *)
                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                 ) goto code_r0x000180743187;
              uVar28 = uVar28 + 1;
            } while (uVar28 < uVar27);
          }
          puStack_30 = &UNK_180743187;
          FUN_18044cf50(instance,
                        UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                        ,0);
code_r0x000180743187:
          puStack_30 = &UNK_180743199;
          System_Action<DataPoint<object>>___ctor();
          if (pUVar15 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
            puStack_30 = &UNK_1807431b0;
            UnityEngine_InputSystem_InputAction__remove_performed(pUVar15,pSVar23)
            ;
            if (*(longlong *)__this.fields.m_Wrapper != 0) {
              pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                         (*(longlong *)__this.fields.m_Wrapper + 0x210);
              puStack_30 = &UNK_1807431cf;
              pSVar23 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
              pUVar16 = instance->klass;
              uVar2._0_1_ = (pUVar16->_2).rank;
              uVar2._1_1_ = (pUVar16->_2).minimumAlignment;
              if (uVar2 != 0) {
                uVar28 = 0;
                do {
                  if ((pUVar16->_1).interfaceOffsets[uVar28].interfaceType ==
                      (Il2CppClass *)
                      UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                     ) goto code_r0x000180743227;
                  uVar28 = uVar28 + 1;
                } while (uVar28 < uVar2);
              }
              puStack_30 = &UNK_180743227;
              FUN_18044cf50(instance,
                            UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                            ,0);
code_r0x000180743227:
              puStack_30 = &UNK_180743239;
              System_Action<DataPoint<object>>___ctor();
              if (pUVar15 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                puStack_30 = &UNK_180743250;
                UnityEngine_InputSystem_InputAction__remove_canceled
                          (pUVar15,pSVar23);
                if (*(longlong *)__this.fields.m_Wrapper != 0) {
                  pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                             (*(longlong *)__this.fields.m_Wrapper + 0x218);
                  puStack_30 = &UNK_18074326f;
                  pSVar23 = (System_Action_InputAction_CallbackContext__o *)func_0x00018044fd60();
                  pUVar16 = instance->klass;
                  uVar28 = 0;
                  uVar3._0_1_ = (pUVar16->_2).rank;
                  uVar3._1_1_ = (pUVar16->_2).minimumAlignment;
                  if (uVar3 != 0) {
                    do {
                      if ((pUVar16->_1).interfaceOffsets[uVar28].interfaceType ==
                          (Il2CppClass *)
                          UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                         ) goto code_r0x0001807432c9;
                      uVar28 = uVar28 + 1;
                    } while (uVar28 < uVar3);
                  }
                  puStack_30 = &UNK_1807432c9;
                  FUN_18044cf50(instance,
                                UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                ,1);
code_r0x0001807432c9:
                  puStack_30 = &UNK_1807432db;
                  System_Action<DataPoint<object>>___ctor();
                  if (pUVar15 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                    puStack_30 = &UNK_1807432f2;
                    UnityEngine_InputSystem_InputAction__remove_started
                              (pUVar15,pSVar23);
                    if (*(longlong *)__this.fields.m_Wrapper != 0) {
                      pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                                 (*(longlong *)__this.fields.m_Wrapper + 0x218);
                      puStack_30 = &UNK_180743311;
                      pSVar23 = (System_Action_InputAction_CallbackContext__o *)
                                func_0x00018044fd60();
                      pUVar16 = instance->klass;
                      uVar4._0_1_ = (pUVar16->_2).rank;
                      uVar4._1_1_ = (pUVar16->_2).minimumAlignment;
                      if (uVar4 != 0) {
                        uVar28 = 0;
                        do {
                          if ((pUVar16->_1).interfaceOffsets[uVar28].interfaceType ==
                              (Il2CppClass *)
                              UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                             ) goto code_r0x00018074336a;
                          uVar28 = uVar28 + 1;
                        } while (uVar28 < uVar4);
                      }
                      puStack_30 = &UNK_18074336a;
                      FUN_18044cf50(instance,
                                    UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                    ,1);
code_r0x00018074336a:
                      puStack_30 = &UNK_18074337c;
                      System_Action<DataPoint<object>>___ctor();
                      if (pUVar15 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                        puStack_30 = &UNK_180743393;
                        UnityEngine_InputSystem_InputAction__remove_performed
                                  (pUVar15,pSVar23);
                        if (*(longlong *)__this.fields.m_Wrapper != 0) {
                          pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                                     (*(longlong *)__this.fields.m_Wrapper + 0x218);
                          puStack_30 = &UNK_1807433b2;
                          pSVar23 = (System_Action_InputAction_CallbackContext__o *)
                                    func_0x00018044fd60();
                          pUVar16 = instance->klass;
                          uVar5._0_1_ = (pUVar16->_2).rank;
                          uVar5._1_1_ = (pUVar16->_2).minimumAlignment;
                          if (uVar5 != 0) {
                            uVar28 = 0;
                            do {
                              if ((pUVar16->_1).interfaceOffsets[uVar28].interfaceType ==
                                  (Il2CppClass *)
                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                 ) goto code_r0x00018074340a;
                              uVar28 = uVar28 + 1;
                            } while (uVar28 < uVar5);
                          }
                          puStack_30 = &UNK_18074340a;
                          FUN_18044cf50(instance,
                                        UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                        ,1);
code_r0x00018074340a:
                          puStack_30 = &UNK_18074341c;
                          System_Action<DataPoint<object>>___ctor();
                          if (pUVar15 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                            puStack_30 = &UNK_180743433;
                            UnityEngine_InputSystem_InputAction__remove_canceled
                                      (pUVar15,pSVar23);
                            if (*(longlong *)__this.fields.m_Wrapper != 0) {
                              pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                                         (*(longlong *)__this.fields.m_Wrapper + 0x220);
                              puStack_30 = &UNK_180743452;
                              pSVar23 = (System_Action_InputAction_CallbackContext__o *)
                                        func_0x00018044fd60();
                              pUVar16 = instance->klass;
                              uVar28 = 0;
                              uVar6._0_1_ = (pUVar16->_2).rank;
                              uVar6._1_1_ = (pUVar16->_2).minimumAlignment;
                              if (uVar6 != 0) {
                                do {
                                  if ((pUVar16->_1).interfaceOffsets[uVar28].interfaceType ==
                                      (Il2CppClass *)
                                      UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                     ) goto code_r0x0001807434a9;
                                  uVar28 = uVar28 + 1;
                                } while (uVar28 < uVar6);
                              }
                              puStack_30 = &UNK_1807434a9;
                              FUN_18044cf50(instance,
                                            UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                            ,2);
code_r0x0001807434a9:
                              puStack_30 = &UNK_1807434bb;
                              System_Action<DataPoint<object>>___ctor();
                              if (pUVar15 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                puStack_30 = &UNK_1807434d2;
                                UnityEngine_InputSystem_InputAction__remove_started
                                          (pUVar15,pSVar23);
                                if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                  pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                                             (*(longlong *)__this.fields.m_Wrapper + 0x220);
                                  puStack_30 = &UNK_1807434f1;
                                  pSVar23 = (System_Action_InputAction_CallbackContext__o *)
                                            func_0x00018044fd60();
                                  pUVar16 = instance->klass;
                                  uVar7._0_1_ = (pUVar16->_2).rank;
                                  uVar7._1_1_ = (pUVar16->_2).minimumAlignment;
                                  if (uVar7 != 0) {
                                    uVar28 = 0;
                                    do {
                                      if ((pUVar16->_1).interfaceOffsets[uVar28].interfaceType ==
                                          (Il2CppClass *)
                                          UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                         ) goto code_r0x00018074354a;
                                      uVar28 = uVar28 + 1;
                                    } while (uVar28 < uVar7);
                                  }
                                  puStack_30 = &UNK_18074354a;
                                  FUN_18044cf50(instance,
                                                UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                ,2);
code_r0x00018074354a:
                                  puStack_30 = &UNK_18074355c;
                                  System_Action<DataPoint<object>>___ctor();
                                  if (pUVar15 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                    puStack_30 = &UNK_180743573;
                                    UnityEngine_InputSystem_InputAction__remove_performed
                                              (pUVar15,pSVar23);
                                    if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                      pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                                                 (*(longlong *)__this.fields.m_Wrapper + 0x220);
                                      puStack_30 = &UNK_180743592;
                                      pSVar23 = (System_Action_InputAction_CallbackContext__o *)
                                                func_0x00018044fd60();
                                      pUVar16 = instance->klass;
                                      uVar8._0_1_ = (pUVar16->_2).rank;
                                      uVar8._1_1_ = (pUVar16->_2).minimumAlignment;
                                      if (uVar8 != 0) {
                                        uVar28 = 0;
                                        do {
                                          if ((pUVar16->_1).interfaceOffsets[uVar28].interfaceType
                                              == (Il2CppClass *)
                                                 UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                             ) goto code_r0x0001807435ea;
                                          uVar28 = uVar28 + 1;
                                        } while (uVar28 < uVar8);
                                      }
                                      puStack_30 = &UNK_1807435ea;
                                      FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ,2);
code_r0x0001807435ea:
                                      puStack_30 = &UNK_1807435fc;
                                      System_Action<DataPoint<object>>___ctor();
                                      if (pUVar15 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                        puStack_30 = &UNK_180743613;
                                        UnityEngine_InputSystem_InputAction__remove_canceled
                                                  (pUVar15,pSVar23);
                                        if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                          pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                                                     (*(longlong *)__this.fields.m_Wrapper + 0x228);
                                          puStack_30 = &UNK_180743632;
                                          pSVar23 = (System_Action_InputAction_CallbackContext__o *)
                                                    func_0x00018044fd60();
                                          pUVar16 = instance->klass;
                                          uVar28 = 0;
                                          uVar9._0_1_ = (pUVar16->_2).rank;
                                          uVar9._1_1_ = (pUVar16->_2).minimumAlignment;
                                          if (uVar9 != 0) {
                                            do {
                                              if ((pUVar16->_1).interfaceOffsets[uVar28].
                                                  interfaceType ==
                                                  (Il2CppClass *)
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                 ) goto code_r0x000180743689;
                                              uVar28 = uVar28 + 1;
                                            } while (uVar28 < uVar9);
                                          }
                                          puStack_30 = &UNK_180743689;
                                          FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ,3);
code_r0x000180743689:
                                          puStack_30 = &UNK_18074369b;
                                          System_Action<DataPoint<object>>___ctor();
                                          if (pUVar15 !=
                                              (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                            puStack_30 = &UNK_1807436b2;
                                            UnityEngine_InputSystem_InputAction__remove_started
                                                      (pUVar15,pSVar23);
                                            if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                              pUVar15 = *(UnityEngine_InputSystem_InputAction_o **)
                                                         (*(longlong *)__this.fields.m_Wrapper +
                                                         0x228);
                                              puStack_30 = &UNK_1807436d1;
                                              pSVar23 = (
                                                  System_Action_InputAction_CallbackContext__o *)
                                                  func_0x00018044fd60();
                                              pUVar16 = instance->klass;
                                              uVar10._0_1_ = (pUVar16->_2).rank;
                                              uVar10._1_1_ = (pUVar16->_2).minimumAlignment;
                                              if (uVar10 != 0) {
                                                uVar28 = 0;
                                                do {
                                                  if ((pUVar16->_1).interfaceOffsets[uVar28].
                                                      interfaceType ==
                                                      (Il2CppClass *)
                                                                                                            
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ) goto code_r0x00018074372a;
                                                  uVar28 = uVar28 + 1;
                                                } while (uVar28 < uVar10);
                                              }
                                              puStack_30 = &UNK_18074372a;
                                              FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ,3);
code_r0x00018074372a:
                                              puStack_30 = &UNK_18074373c;
                                              System_Action<DataPoint<object>>___ctor();
                                              if (pUVar15 !=
                                                  (UnityEngine_InputSystem_InputAction_o *)0x0) {
                                                puStack_30 = &UNK_180743753;
                                                UnityEngine_InputSystem_InputAction__remove_performed
                                                          (pUVar15,pSVar23);
                                                if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                                  pUVar15 = *(UnityEngine_InputSystem_InputAction_o
                                                              **)(*(longlong *)
                                                                   __this.fields.m_Wrapper + 0x228);
                                                  puStack_30 = &UNK_180743772;
                                                  pSVar23 = (
                                                  System_Action_InputAction_CallbackContext__o *)
                                                  func_0x00018044fd60();
                                                  pUVar16 = instance->klass;
                                                  uVar11._0_1_ = (pUVar16->_2).rank;
                                                  uVar11._1_1_ = (pUVar16->_2).minimumAlignment;
                                                  if (uVar11 != 0) {
                                                    uVar28 = 0;
                                                    do {
                                                      if ((pUVar16->_1).interfaceOffsets[uVar28].
                                                          interfaceType ==
                                                          (Il2CppClass *)
                                                                                                                    
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ) goto code_r0x0001807437ca;
                                                  uVar28 = uVar28 + 1;
                                                  } while (uVar28 < uVar11);
                                                  }
                                                  puStack_30 = &UNK_1807437ca;
                                                  FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ,3);
code_r0x0001807437ca:
                                                  puStack_30 = &UNK_1807437dc;
                                                  System_Action<DataPoint<object>>___ctor();
                                                  if (pUVar15 !=
                                                      (UnityEngine_InputSystem_InputAction_o *)0x0)
                                                  {
                                                    puStack_30 = &UNK_1807437f3;
                                                                                                        
                                                  UnityEngine_InputSystem_InputAction__remove_canceled
                                                            (pUVar15,pSVar23);
                                                  if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                                    pUVar15 = *(
                                                  UnityEngine_InputSystem_InputAction_o **)
                                                  (*(longlong *)__this.fields.m_Wrapper + 0x230);
                                                  puStack_30 = &UNK_180743812;
                                                  pSVar23 = (
                                                  System_Action_InputAction_CallbackContext__o *)
                                                  func_0x00018044fd60();
                                                  pUVar16 = instance->klass;
                                                  uVar28 = 0;
                                                  uVar12._0_1_ = (pUVar16->_2).rank;
                                                  uVar12._1_1_ = (pUVar16->_2).minimumAlignment;
                                                  if (uVar12 != 0) {
                                                    do {
                                                      if ((pUVar16->_1).interfaceOffsets[uVar28].
                                                          interfaceType ==
                                                          (Il2CppClass *)
                                                                                                                    
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ) goto code_r0x000180743869;
                                                  uVar28 = uVar28 + 1;
                                                  } while (uVar28 < uVar12);
                                                  }
                                                  puStack_30 = &UNK_180743869;
                                                  FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ,4);
code_r0x000180743869:
                                                  puStack_30 = &UNK_18074387b;
                                                  System_Action<DataPoint<object>>___ctor();
                                                  if (pUVar15 !=
                                                      (UnityEngine_InputSystem_InputAction_o *)0x0)
                                                  {
                                                    puStack_30 = &UNK_180743892;
                                                                                                        
                                                  UnityEngine_InputSystem_InputAction__remove_started
                                                            (pUVar15,pSVar23);
                                                  if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                                    pUVar15 = *(
                                                  UnityEngine_InputSystem_InputAction_o **)
                                                  (*(longlong *)__this.fields.m_Wrapper + 0x230);
                                                  puStack_30 = &UNK_1807438b1;
                                                  pSVar23 = (
                                                  System_Action_InputAction_CallbackContext__o *)
                                                  func_0x00018044fd60();
                                                  pUVar16 = instance->klass;
                                                  uVar13._0_1_ = (pUVar16->_2).rank;
                                                  uVar13._1_1_ = (pUVar16->_2).minimumAlignment;
                                                  if (uVar13 != 0) {
                                                    uVar28 = 0;
                                                    do {
                                                      if ((pUVar16->_1).interfaceOffsets[uVar28].
                                                          interfaceType ==
                                                          (Il2CppClass *)
                                                                                                                    
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ) goto code_r0x00018074390a;
                                                  uVar28 = uVar28 + 1;
                                                  } while (uVar28 < uVar13);
                                                  }
                                                  puStack_30 = &UNK_18074390a;
                                                  FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ,4);
code_r0x00018074390a:
                                                  puStack_30 = &UNK_18074391c;
                                                  System_Action<DataPoint<object>>___ctor();
                                                  if (pUVar15 !=
                                                      (UnityEngine_InputSystem_InputAction_o *)0x0)
                                                  {
                                                    puStack_30 = &UNK_180743933;
                                                                                                        
                                                  UnityEngine_InputSystem_InputAction__remove_performed
                                                            (pUVar15,pSVar23);
                                                  if (*(longlong *)__this.fields.m_Wrapper != 0) {
                                                    lVar25 = *(longlong *)
                                                              (*(longlong *)__this.fields.m_Wrapper
                                                              + 0x230);
                                                    puStack_30 = &UNK_180743952;
                                                    value = (Il2CppObject *)func_0x00018044fd60();
                                                    pUVar16 = instance->klass;
                                                    uVar14._0_1_ = (pUVar16->_2).rank;
                                                    uVar14._1_1_ = (pUVar16->_2).minimumAlignment;
                                                    if (uVar14 != 0) {
                                                      uVar28 = 0;
                                                      do {
                                                        if ((pUVar16->_1).interfaceOffsets[uVar28].
                                                            interfaceType ==
                                                            (Il2CppClass *)
                                                                                                                        
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ) goto code_r0x0001807439aa;
                                                  uVar28 = uVar28 + 1;
                                                  } while (uVar28 < uVar14);
                                                  }
                                                  puStack_30 = &UNK_1807439aa;
                                                  FUN_18044cf50(instance,
                                                  UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_TypeInfo
                                                  ,4);
code_r0x0001807439aa:
                                                  puStack_30 = &UNK_1807439bc;
                                                  System_Action<DataPoint<object>>___ctor();
                                                  if (lVar25 != 0) {
                                                    if (cRam0000000184becca5 == '\0') {
                                                      puStack_30 = &UNK_182c0c285;
                                                      il2cpp_init_metadata(&
                                                  Method_UnityEngine_InputSystem_Utilities_CallbackArray<Action<InputAction_CallbackContext>>_RemoveCallback__
                                                  ,value,0);
                                                  cRam0000000184becca5 = '\x01';
                                                  }
                                                  lVar18 = 
                                                  _Method_UnityEngine_InputSystem_Utilities_CallbackArray<Action<InputAction_CallbackContext>>_RemoveCallback__
                                                  ;
                                                  lVar24 = *(longlong *)
                                                            (
                                                  _Method_UnityEngine_InputSystem_Utilities_CallbackArray<Action<InputAction_CallbackContext>>_RemoveCallback__
                                                  + 0x20);
                                                  if (*(char *)(lVar25 + 0x120) == '\0') {
                                                    if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
                                                      lVar24 = FUN_18044d630(lVar24);
                                                    }
                                                    iVar22 = 
                                                  UnityEngine_InputSystem_Utilities_InlinedArray<object>__IndexOf
                                                            ((
                                                  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o
                                                  *)(lVar25 + 0x128),value,
                                                  *(MethodInfo_1C4F230 **)
                                                   (*(longlong *)(lVar24 + 0xc0) + 0x38));
                                                  if (-1 < iVar22) {
                                                    lVar24 = *(longlong *)(lVar18 + 0x20);
                                                    if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
                                                      lVar24 = FUN_18044d630(lVar24);
                                                    }
                                                    piVar1 = (int *)(lVar25 + 0x128);
                                                    lVar24 = *(longlong *)
                                                              (*(longlong *)(lVar24 + 0xc0) + 0x50);
                                                    if ((iVar22 < 0) || (*piVar1 <= iVar22)) {
                                                      UStack_48.firstValue =
                                                           (Il2CppObject *)0x181c53d47;
                                                      uVar26 = func_0x00018044faf0(&
                                                  System_ArgumentOutOfRangeException_TypeInfo);
                                                  UStack_48.firstValue = (Il2CppObject *)0x181c53d4f
                                                  ;
                                                  __this_00 = (System_ArgumentOutOfRangeException_o
                                                               *)func_0x00018044fd60(uVar26);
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
                                                  FUN_18044fd80(__this_00,lVar24);
                                                  pcVar19 = (code *)swi(3);
                                                  (*pcVar19)();
                                                  return;
                                                  }
                                                  aiStackX_20[0] = *piVar1;
                                                  if (iVar22 != 0) {
                                                    pSVar17 = *(System_Object_array **)
                                                               (lVar25 + 0x138);
                                                    aiStackX_20[0] = aiStackX_20[0] + -1;
                                                    lVar25 = *(longlong *)(lVar24 + 0x20);
                                                    if ((*(byte *)(lVar25 + 0x135) & 1) == 0) {
                                                      UStack_48.firstValue =
                                                           (Il2CppObject *)&LAB_181c53c2f;
                                                      lVar25 = FUN_18044d630(lVar25);
                                                    }
                                                    UStack_48.firstValue =
                                                         (Il2CppObject *)0x181c53c4e;
                                                                                                        
                                                  UnityEngine_InputSystem_Utilities_ArrayHelpers__EraseAtWithCapacity<object>
                                                            (pSVar17,aiStackX_20,iVar22 + -1,
                                                             *(MethodInfo_9C93B0 **)
                                                              (*(longlong *)(lVar25 + 0xc0) + 0xc0))
                                                  ;
                                                  *piVar1 = *piVar1 + -1;
                                                  return;
                                                  }
                                                  if (aiStackX_20[0] == 1) {
                                                    *(undefined8 *)(lVar25 + 0x130) = 0;
                                                    *piVar1 = *piVar1 + -1;
                                                    return;
                                                  }
                                                  lVar18 = *(longlong *)(lVar25 + 0x138);
                                                  if (lVar18 == 0) {
LAB_181c53d7e:
                                                    UStack_48.firstValue =
                                                         (Il2CppObject *)0x181c53d83;
                                                    /*NullRef*/ THROW();
                                                    return;
                                                  }
                                                  if (aiStackX_20[0] == 2) {
                                                    if (*(int *)(lVar18 + 0x18) != 0) {
                                                      *(undefined8 *)(lVar25 + 0x130) =
                                                           *(undefined8 *)(lVar18 + 0x20);
                                                      UStack_48.firstValue =
                                                           (Il2CppObject *)0x181c53cfa;
                                                      func_0x00018044ee10(lVar25 + 0x130);
                                                      lVar25 = *(longlong *)(lVar25 + 0x138);
                                                      if (lVar25 == 0) goto LAB_181c53d7e;
                                                      if (*(int *)(lVar25 + 0x18) != 0) {
                                                        *(undefined8 *)(lVar25 + 0x20) = 0;
                                                        UStack_48.firstValue =
                                                             (Il2CppObject *)0x181c53d17;
                                                        func_0x00018044ee10(lVar25 + 0x20,0);
                                                        *piVar1 = *piVar1 + -1;
                                                        return;
                                                      }
                                                    }
                                                  }
                                                  else if (*(int *)(lVar18 + 0x18) != 0) {
                                                    *(undefined8 *)(lVar25 + 0x130) =
                                                         *(undefined8 *)(lVar18 + 0x20);
                                                    UStack_48.firstValue =
                                                         (Il2CppObject *)0x181c53c92;
                                                    func_0x00018044ee10(lVar25 + 0x130);
                                                    pSVar17 = *(System_Object_array **)
                                                               (lVar25 + 0x138);
                                                    lVar25 = *(longlong *)(lVar24 + 0x20);
                                                    if ((*(byte *)(lVar25 + 0x135) & 1) == 0) {
                                                      UStack_48.firstValue =
                                                           (Il2CppObject *)&LAB_181c53cb3;
                                                      lVar25 = FUN_18044d630(lVar25);
                                                    }
                                                    UStack_48.firstValue =
                                                         (Il2CppObject *)0x181c53cd1;
                                                                                                        
                                                  UnityEngine_InputSystem_Utilities_ArrayHelpers__EraseAtWithCapacity<object>
                                                            (pSVar17,(int32_t *)&stack0x00000010,0,
                                                             *(MethodInfo_9C93B0 **)
                                                              (*(longlong *)(lVar25 + 0xc0) + 0xc0))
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
                                                    uVar26 = *(undefined8 *)(lVar25 + 0x158);
                                                    pIVar20 = *(Il2CppObject **)(lVar25 + 0x160);
                                                    pSVar17 = *(System_Object_array **)
                                                               (lVar25 + 0x168);
                                                    if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
                                                      lVar24 = FUN_18044d630(lVar24);
                                                    }
                                                    UStack_48._0_8_ = uVar26;
                                                    UStack_48.firstValue = pIVar20;
                                                    UStack_48.additionalValues = pSVar17;
                                                    bVar21 = 
                                                  UnityEngine_InputSystem_Utilities_InputArrayExtensions__Contains<object>
                                                            ((
                                                  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o
                                                  *)&UStack_48,value,
                                                  *(MethodInfo_B0C4D0 **)
                                                   (*(longlong *)(lVar24 + 0xc0) + 0x30));
                                                  if (!bVar21) {
                                                    lVar24 = *(longlong *)(lVar18 + 0x20);
                                                    if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
                                                      lVar24 = FUN_18044d630(lVar24);
                                                    }
                                                    iVar22 = 
                                                  UnityEngine_InputSystem_Utilities_InlinedArray<object>__IndexOf
                                                            ((
                                                  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o
                                                  *)(lVar25 + 0x140),value,
                                                  *(MethodInfo_1C4F230 **)
                                                   (*(longlong *)(lVar24 + 0xc0) + 0x38));
                                                  if (iVar22 != -1) {
                                                    lVar24 = *(longlong *)(lVar18 + 0x20);
                                                    if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
                                                      lVar24 = FUN_18044d630(lVar24);
                                                    }
                                                                                                        
                                                  UnityEngine_InputSystem_Utilities_InlinedArray<object>__RemoveAtByMovingTailWithCapacity
                                                            ((
                                                  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o
                                                  *)(lVar25 + 0x140),iVar22,
                                                  *(MethodInfo_1C51AC0 **)
                                                   (*(longlong *)(lVar24 + 0xc0) + 0x40));
                                                  }
                                                  lVar24 = *(longlong *)(lVar18 + 0x20);
                                                  if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
                                                    lVar24 = FUN_18044d630(lVar24);
                                                  }
                                                  UnityEngine_InputSystem_Utilities_InlinedArray<object>__AppendWithCapacity
                                                            ((
                                                  UnityEngine_InputSystem_Utilities_InlinedArray_TValue__o
                                                  *)(lVar25 + 0x158),value,10,
                                                  *(MethodInfo_1C47280 **)
                                                   (*(longlong *)(lVar24 + 0xc0) + 0x48));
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
            }
          }
        }
      }
    }
  }
  puStack_30 = &UNK_180743bd9;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x742e20


void UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__RemoveCallbacks
               (UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o __this,
               UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_o
               *instance,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (cRam0000000184bdeaaa == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IExtendedMenuShortcutsActions>_Remove__
                 );
    cRam0000000184bdeaaa = '\x01';
  }
  if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
     (__this_00 = *(System_Collections_Generic_List_object__o **)
                   (*(longlong *)__this.fields.m_Wrapper + 0x208),
     __this_00 != (System_Collections_Generic_List_object__o *)0x0)) {
    bVar2 = System_Collections_Generic_List<object>__Remove
                      (__this_00,(Il2CppObject *)instance,
                       _Method_System_Collections_Generic_List<UIDefaultInputActions_IExtendedMenuShortcutsActions>_Remove__
                      );
    if (bVar2) {
      UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__UnregisterCallbacks
                (__this,instance);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x742ea0


void UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__SetCallbacks
               (UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions_o __this,
               UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_o
               *instance,MethodInfo *method)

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
  
  if (cRam0000000184bdeaab == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_IExtendedMenuShortcutsActions>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_IExtendedMenuShortcutsActions>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_IExtendedMenuShortcutsActions>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IExtendedMenuShortcutsActions>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IExtendedMenuShortcutsActions>_GetEnumerator__
                 );
    cRam0000000184bdeaab = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
     (__this_00 = *(System_Collections_Generic_List_TextSection_Relocation__o **)
                   (*(longlong *)__this.fields.m_Wrapper + 0x208),
     __this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)) {
    method_00 = 
    _Method_System_Collections_Generic_List<UIDefaultInputActions_IExtendedMenuShortcutsActions>_GetEnumerator__
    ;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<UIDefaultInputActions_IExtendedMenuShortcutsActions>_GetEnumerator__
              );
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_IExtendedMenuShortcutsActions>_MoveNext__
                        );
      if (!bVar3) break;
      method_00 = (MethodInfo *)0x0;
      UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__UnregisterCallbacks
                (__this,(UnityEngine_InputSystem_UIDefaultInputActions_IExtendedMenuShortcutsActions_o
                         *)pIStack_18);
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
               _Method_System_Collections_Generic_List_Enumerator<UIDefaultInputActions_IExtendedMenuShortcutsActions>_Dispose__
               ,method_00);
    if ((*(longlong *)__this.fields.m_Wrapper != 0) &&
       (lVar1 = *(longlong *)(*(longlong *)__this.fields.m_Wrapper + 0x208), lVar1 != 0)) {
      *(int *)(lVar1 + 0x1c) = *(int *)(lVar1 + 0x1c) + 1;
      length = *(int *)(lVar1 + 0x18);
      *(undefined4 *)(lVar1 + 0x18) = 0;
      if (0 < length) {
        System_Array__Clear(*(System_Array_o **)(lVar1 + 0x10),0,length);
      }
      UnityEngine_InputSystem_UIDefaultInputActions_ExtendedMenuShortcutsActions__AddCallbacks
                (__this,instance);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


