// RVA 0x751050


void UnityEngine_InputSystem_UIDefaultInputActions___ctor
               (UnityEngine_InputSystem_UIDefaultInputActions_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_UIDefaultInputActions_IUIActions__o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_UIDefaultInputActions_IUIActions__o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bdea6f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_ICheatHotkeysActions>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IMainMenuShortcutsActions>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IExtendedMenuShortcutsActions>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IChoiceSelectionPanelActions>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<UIDefaultInputActions_IUIActions>__ctor__)
    ;
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_ILoginScreenShortcutsActions>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IEndScreenShortcutsActions>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_IDifficultySelectorActions>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_ILanguageSelectionActions>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<UIDefaultInputActions_ICreditsActions>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<UIDefaultInputActions_IPanelShortcutsActions>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<UIDefaultInputActions_IMainMenuShortcutsActions>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<UIDefaultInputActions_IEndScreenShortcutsActions>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<UIDefaultInputActions_ILoginScreenShortcutsActions>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<UIDefaultInputActions_ILanguageSelectionActions>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_List<UIDefaultInputActions_IUIActions>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<UIDefaultInputActions_IDifficultySelectorActions>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_List<UIDefaultInputActions_ICreditsActions>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<UIDefaultInputActions_IExtendedMenuShortcutsActions>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<UIDefaultInputActions_IChoiceSelectionPanelActions>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<UIDefaultInputActions_ICheatHotkeysActions>_TypeInfo
                 );
    il2cpp_init_metadata(&Str_New_Run);
    il2cpp_init_metadata(&Str_DifficultySelector);
    il2cpp_init_metadata(&Str_Quick_Start);
    il2cpp_init_metadata(&Str_Screenshot);
    il2cpp_init_metadata(&Str_Navigate);
    il2cpp_init_metadata(&Str_F6_Hotkey);
    il2cpp_init_metadata(&Str_DebugKillEnemies);
    il2cpp_init_metadata(&Str_Select_3rd_Choice);
    il2cpp_init_metadata(&Str_Upgrade);
    il2cpp_init_metadata(&Str_F8_Hotkey);
    il2cpp_init_metadata(&Str_MainMenuShortcuts);
    il2cpp_init_metadata(&Str_SkipAndGoOffline);
    il2cpp_init_metadata(&Str_F7_Hotkey);
    il2cpp_init_metadata(&Str_ExtendedMenuShortcuts);
    il2cpp_init_metadata(&Str_F4_Hotkey);
    il2cpp_init_metadata(&Str_PanelShortcuts);
    il2cpp_init_metadata(&Str_ScrollGamepad);
    il2cpp_init_metadata(&Str_Click);
    il2cpp_init_metadata(&Str_RetryLogin);
    il2cpp_init_metadata(&Str_Toggle_Cosmetics_Panel);
    il2cpp_init_metadata(&Str_CharacterScreen);
    il2cpp_init_metadata(&Str_FlipCard);
    il2cpp_init_metadata(&Str_Credits);
    il2cpp_init_metadata(&Str_LanguageSelection);
    il2cpp_init_metadata(&Str_SecondaryEquip);
    il2cpp_init_metadata(&Str_ToggleLeftPanel);
    il2cpp_init_metadata(&Str_RightClick);
    il2cpp_init_metadata(&Str_Close);
    il2cpp_init_metadata(&Str_ChooseLanguage);
    il2cpp_init_metadata(&Str_StopScroll);
    il2cpp_init_metadata(&Str_UltimateEquip);
    il2cpp_init_metadata(&Str_RightTrigger);
    il2cpp_init_metadata(&Str_Toggle_Tutorial);
    il2cpp_init_metadata(&Str_Cancel);
    il2cpp_init_metadata(&Str_F5_Hotkey);
    il2cpp_init_metadata(&Str_ButtonNorth);
    il2cpp_init_metadata(&Str_Select_1st_Choice);
    il2cpp_init_metadata(&Str_TrackedDevicePosition);
    il2cpp_init_metadata(&Str_LeftTrigger);
    il2cpp_init_metadata(&Str_SpeedBoost);
    il2cpp_init_metadata(&Str_MiddleClick);
    il2cpp_init_metadata(&Str_Pause);
    il2cpp_init_metadata(&Str_Quick_Select);
    il2cpp_init_metadata(&Str_Main_Menu);
    il2cpp_init_metadata(&Str_ScrollWheel);
    il2cpp_init_metadata(&Str_MoreInformation);
    il2cpp_init_metadata(&Str_EndScreenShortcuts);
    il2cpp_init_metadata(&Str_Point);
    il2cpp_init_metadata(&Str________version___1_______name____UIDefaultInputActions______);
    il2cpp_init_metadata(&Str_UI);
    il2cpp_init_metadata(&Str_PreviousPage);
    il2cpp_init_metadata(&Str_ChoiceSelectionPanel);
    il2cpp_init_metadata(&Str_TrackedDeviceOrientation);
    il2cpp_init_metadata(&Str_Select_2nd_Choice);
    il2cpp_init_metadata(&Str_CheatHotkeys);
    il2cpp_init_metadata(&Str_ToggleRightPanel);
    il2cpp_init_metadata(&Str_F9_Hotkey);
    il2cpp_init_metadata(&Str_Continue);
    il2cpp_init_metadata(&Str_LeftShoulder);
    il2cpp_init_metadata(&Str_F10_Hotkey);
    il2cpp_init_metadata(&Str_Reroll);
    il2cpp_init_metadata(&Str_LoginScreenShortcuts);
    il2cpp_init_metadata(&Str_NextPage);
    il2cpp_init_metadata(&Str_RightShoulder);
    il2cpp_init_metadata(&Str_BugReport);
    cRam0000000184bdea6f = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_UIDefaultInputActions_IUIActions__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<UIDefaultInputActions_IUIActions>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<UIDefaultInputActions_IUIActions>__ctor__);
  ppSVar1 = &this->m_UIActionsCallbackInterfaces;
  this->m_UIActionsCallbackInterfaces = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x750f70


void UnityEngine_InputSystem_UIDefaultInputActions__Finalize
               (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  return;
}


// RVA 0x750f00


void UnityEngine_InputSystem_UIDefaultInputActions__Dispose
               (UnityEngine_InputSystem_UIDefaultInputActions_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  UnityEngine_InputSystem_InputActionAsset_o *pUVar1;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pUVar1 = this->_asset_k__BackingField;
  if (*(longlong *)(_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Object>__ + 0x38) == 0)
  {
    FUN_18044d6b0();
  }
  if (pUVar1 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
    pUVar1 = (UnityEngine_InputSystem_InputActionAsset_o *)(pUVar1->fields).super.super.m_CachedPtr;
  }
  if (_DAT_184bf3368 == (code *)0x0) {
    _DAT_184bf3368 = (code *)FUN_18044fe30(&UNK_183ad0af0);
  }
                                          (*_DAT_184bf3368)(pUVar1,0);
  return;
}


// RVA 0x7528b0


System_Nullable_InputBinding__o *
UnityEngine_InputSystem_UIDefaultInputActions__get_bindingMask
          (System_Nullable_InputBinding__o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_TopDownEngineInputActions_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *pUVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  undefined7 uVar7;
  int32_t iVar8;
  undefined4 uVar9;
  System_Nullable_InputBinding__o *pSVar10;
  
  pUVar1 = this->_asset_k__BackingField;
  if (pUVar1 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
    uVar7 = *(undefined7 *)&(pUVar1->fields).m_BindingMask.fields.field_0x1;
    pSVar3 = (pUVar1->fields).m_BindingMask.fields.value.fields.m_Name;
    pSVar4 = (pUVar1->fields).m_BindingMask.fields.value.fields.m_Id;
    pSVar5 = (pUVar1->fields).m_BindingMask.fields.value.fields.m_Path;
    (__return_storage_ptr__->fields).hasValue = (pUVar1->fields).m_BindingMask.fields.hasValue;
    *(undefined7 *)&(__return_storage_ptr__->fields).field_0x1 = uVar7;
    (__return_storage_ptr__->fields).value.fields.m_Name = pSVar3;
    pSVar3 = (pUVar1->fields).m_BindingMask.fields.value.fields.m_Interactions;
    pSVar6 = (pUVar1->fields).m_BindingMask.fields.value.fields.m_Processors;
    (__return_storage_ptr__->fields).value.fields.m_Id = pSVar4;
    (__return_storage_ptr__->fields).value.fields.m_Path = pSVar5;
    pSVar4 = (pUVar1->fields).m_BindingMask.fields.value.fields.m_Groups;
    pSVar5 = (pUVar1->fields).m_BindingMask.fields.value.fields.m_Action;
    (__return_storage_ptr__->fields).value.fields.m_Interactions = pSVar3;
    (__return_storage_ptr__->fields).value.fields.m_Processors = pSVar6;
    pSVar10 = &(pUVar1->fields).m_BindingMask;
    iVar8 = (pSVar10->fields).value.fields.m_Flags;
    uVar9 = *(undefined4 *)&(pSVar10->fields).value.fields.field_0x3c;
    pSVar3 = (pUVar1->fields).m_BindingMask.fields.value.fields.m_OverridePath;
    (__return_storage_ptr__->fields).value.fields.m_Groups = pSVar4;
    (__return_storage_ptr__->fields).value.fields.m_Action = pSVar5;
    pSVar4 = (pUVar1->fields).m_BindingMask.fields.value.fields.m_OverrideInteractions;
    pSVar5 = (pUVar1->fields).m_BindingMask.fields.value.fields.m_OverrideProcessors;
    (__return_storage_ptr__->fields).value.fields.m_Flags = iVar8;
    *(undefined4 *)&(__return_storage_ptr__->fields).value.fields.field_0x3c = uVar9;
    (__return_storage_ptr__->fields).value.fields.m_OverridePath = pSVar3;
    (__return_storage_ptr__->fields).value.fields.m_OverrideInteractions = pSVar4;
    (__return_storage_ptr__->fields).value.fields.m_OverrideProcessors = pSVar5;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar10 = (System_Nullable_InputBinding__o *)(*pcVar2)();
  return pSVar10;
}


// RVA 0x7529a0


void UnityEngine_InputSystem_UIDefaultInputActions__set_bindingMask
               (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *__this,
               System_Nullable_InputBinding__o *value,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *__this_00;
  code *pcVar1;
  System_Nullable_InputBinding__Fields SStack_68;
  
  __this_00 = this->_asset_k__BackingField;
  if (__this_00 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
    SStack_68.hasValue = (value->fields).hasValue;
    SStack_68._1_7_ = *(undefined7 *)&(value->fields).field_0x1;
    SStack_68.value.fields.m_Name = (value->fields).value.fields.m_Name;
    SStack_68.value.fields.m_Id = (value->fields).value.fields.m_Id;
    SStack_68.value.fields.m_Path = (value->fields).value.fields.m_Path;
    SStack_68.value.fields.m_Interactions = (value->fields).value.fields.m_Interactions;
    SStack_68.value.fields.m_Processors = (value->fields).value.fields.m_Processors;
    SStack_68.value.fields.m_Groups = (value->fields).value.fields.m_Groups;
    SStack_68.value.fields.m_Action = (value->fields).value.fields.m_Action;
    SStack_68.value.fields.m_Flags = (value->fields).value.fields.m_Flags;
    SStack_68.value.fields._60_4_ = *(undefined4 *)&(value->fields).value.fields.field_0x3c;
    SStack_68.value.fields.m_OverridePath = (value->fields).value.fields.m_OverridePath;
    SStack_68.value.fields.m_OverrideInteractions =
         (value->fields).value.fields.m_OverrideInteractions;
    SStack_68.value.fields.m_OverrideProcessors = (value->fields).value.fields.m_OverrideProcessors;
    UnityEngine_InputSystem_InputActionAsset__set_bindingMask
              (__this_00,(System_Nullable_InputBinding__o *)&SStack_68);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x752960


System_Nullable_ReadOnlyArray_InputDevice___o *
UnityEngine_InputSystem_UIDefaultInputActions__get_devices
          (System_Nullable_ReadOnlyArray_InputDevice___o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_TopDownEngineInputActions_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *__this_00;
  code *pcVar1;
  UnityEngine_InputSystem_InputDevice_array *pUVar2;
  undefined7 uVar3;
  int32_t iVar4;
  int32_t iVar5;
  System_Nullable_ReadOnlyArray_InputDevice___o *pSVar6;
  System_Nullable_ReadOnlyArray_InputDevice___o SStack_28;
  
  __this_00 = this->_asset_k__BackingField;
  if (__this_00 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
    pSVar6 = UnityEngine_InputSystem_InputActionAsset__get_devices
                       (&SStack_28,__this_00);
    uVar3 = *(undefined7 *)&(pSVar6->fields).field_0x1;
    pUVar2 = (pSVar6->fields).value.fields.m_Array;
    iVar4 = (pSVar6->fields).value.fields.m_StartIndex;
    iVar5 = (pSVar6->fields).value.fields.m_Length;
    (__return_storage_ptr__->fields).hasValue = (pSVar6->fields).hasValue;
    *(undefined7 *)&(__return_storage_ptr__->fields).field_0x1 = uVar3;
    (__return_storage_ptr__->fields).value.fields.m_Array = pUVar2;
    (__return_storage_ptr__->fields).value.fields.m_StartIndex = iVar4;
    (__return_storage_ptr__->fields).value.fields.m_Length = iVar5;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar6 = (System_Nullable_ReadOnlyArray_InputDevice___o *)(*pcVar1)();
  return pSVar6;
}


// RVA 0x752a00


void UnityEngine_InputSystem_UIDefaultInputActions__set_devices
               (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *__this,
               System_Nullable_ReadOnlyArray_InputDevice___o *value,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *__this_00;
  code *pcVar1;
  System_Nullable_ReadOnlyArray_InputDevice___Fields SStack_28;
  
  __this_00 = this->_asset_k__BackingField;
  if (__this_00 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
    SStack_28.hasValue = (value->fields).hasValue;
    SStack_28._1_7_ = *(undefined7 *)&(value->fields).field_0x1;
    SStack_28.value.fields.m_Array = (value->fields).value.fields.m_Array;
    SStack_28.value.fields.m_StartIndex = (value->fields).value.fields.m_StartIndex;
    SStack_28.value.fields.m_Length = (value->fields).value.fields.m_Length;
    UnityEngine_InputSystem_InputActionAsset__set_devices
              (__this_00,(System_Nullable_ReadOnlyArray_InputDevice___o *)&SStack_28);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x752920


UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputControlScheme__o *
UnityEngine_InputSystem_UIDefaultInputActions__get_controlSchemes
          (UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputControlScheme__o
           *__return_storage_ptr__,MoreMountains_TopDownEngine_TopDownEngineInputActions_o *__this,
          MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  int32_t iVar3;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputControlScheme__o *pUVar4;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputControlScheme__o UStack_18;
  
  __this_00 = this->_asset_k__BackingField;
  if (__this_00 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
    pUVar4 = UnityEngine_InputSystem_InputActionAsset__get_controlSchemes
                       (&UStack_18,__this_00);
    iVar2 = (pUVar4->fields).m_StartIndex;
    iVar3 = (pUVar4->fields).m_Length;
    (__return_storage_ptr__->fields).m_Array = (pUVar4->fields).m_Array;
    (__return_storage_ptr__->fields).m_StartIndex = iVar2;
    (__return_storage_ptr__->fields).m_Length = iVar3;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar4 = (UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputControlScheme__o *)(*pcVar1)();
  return pUVar4;
}


// RVA 0x750ec0


bool UnityEngine_InputSystem_UIDefaultInputActions__Contains
               (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *__this,
               UnityEngine_InputSystem_InputAction_o *action,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *pUVar1;
  UnityEngine_InputSystem_InputActionAsset_o *pUVar2;
  code *pcVar3;
  undefined1 uVar4;
  UnityEngine_InputSystem_InputActionMap_o *pUVar5;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  
  pUVar1 = this->_asset_k__BackingField;
  if (pUVar1 == (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  if (action != (UnityEngine_InputSystem_InputAction_o *)0x0) {
    if (((action->fields).m_ActionMap == (UnityEngine_InputSystem_InputActionMap_o *)0x0) ||
       (pUVar5 = (action->fields).m_ActionMap, (pUVar5->fields).m_SingletonAction == action)) {
      pUVar5 = (UnityEngine_InputSystem_InputActionMap_o *)0x0;
    }
    if (pUVar5 != (UnityEngine_InputSystem_InputActionMap_o *)0x0) {
      pUVar2 = (pUVar5->fields).m_Asset;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(UnityEngine_Object_TypeInfo);
      }
      if (pUVar1 == (UnityEngine_InputSystem_InputActionAsset_o *)0x0 &&
          pUVar2 == (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
        return true;
      }
      if (pUVar1 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
        if (pUVar2 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
          return pUVar2 == pUVar1;
        }
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(UnityEngine_Object_TypeInfo);
        }
        return (pUVar1->fields).super.super.m_CachedPtr == 0;
      }
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(UnityEngine_Object_TypeInfo);
      }
      if (pUVar2 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
        return (pUVar2->fields).super.super.m_CachedPtr == 0;
      }
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
  }
  return false;
}


// RVA 0x751030


System_Collections_IEnumerator_o *
UnityEngine_InputSystem_UIDefaultInputActions__GetEnumerator
          (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_c *pSVar1;
  code *pcVar2;
  System_Collections_IEnumerator_o *pSVar3;
  MethodInfo *in_R8;
  
  pSVar1 = (System_Collections_IEnumerator_c *)this->_asset_k__BackingField;
  if (pSVar1 != (System_Collections_IEnumerator_c *)0x0) {
    pSVar3 = (System_Collections_IEnumerator_o *)
             func_0x00018044fd60(
                                UnityEngine_InputSystem_InputActionAsset_<GetEnumerator>d__33_TypeInfo
                                );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)pSVar3,
               (System_Type_o *)0x0,in_R8);
    *(undefined4 *)&pSVar3[1].klass = 0;
    pSVar3[2].klass = pSVar1;
    func_0x00018044ee10(pSVar3 + 2,pSVar1);
    return pSVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_Collections_IEnumerator_o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x750f50


void UnityEngine_InputSystem_UIDefaultInputActions__Enable
               (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields __this_00;
  MethodInfo *method_00;
  undefined1 auStack_58 [8];
  void *pvStack_50;
  int32_t iStack_48;
  undefined4 uStack_44;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  undefined8 uStack_18;
  
  pUVar1 = this->_asset_k__BackingField;
  if (pUVar1 == (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
    uStack_30 = &UNK_180750f6d;
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184beccc5 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator<InputActionMap>_Dispose__
                  ,0);
    il2cpp_init_metadata(&
                  Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator<InputActionMap>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator<InputActionMap>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputActionMap>_GetEnumerator__
                 );
    cRam0000000184beccc5 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  uStack_18._0_4_ = 0;
  uStack_18._4_4_ = 0;
  auStack_38 = (undefined1  [8])0x0;
  uStack_30._0_4_ = 0;
  uStack_30._4_4_ = 0;
  auStack_58 = (undefined1  [8])0x0;
  pvStack_50 = (void *)0x0;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>___ctor
            ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputEventTrace_DeviceInfo__o *)
             auStack_58,
             (UnityEngine_InputSystem_LowLevel_InputEventTrace_DeviceInfo_array *)
             (pUVar1->fields).m_ActionMaps,
             _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputActionMap>__ctor__);
  auStack_38 = auStack_58;
  uStack_30 = (undefined *)pvStack_50;
  method_00 = 
  _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputActionMap>_GetEnumerator__;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>__GetEnumerator
            ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator_TValue__o *)auStack_58,
             (UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputEventTrace_DeviceInfo__o *)
             auStack_38,
             (MethodInfo_1165090 *)
             _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputActionMap>_GetEnumerator__
            );
  auStack_28 = auStack_58;
  pvStack_20 = pvStack_50;
  uStack_18._0_4_ = iStack_48;
  uStack_18._4_4_ = uStack_44;
  auStack_58 = (undefined1  [8])0x0;
  pvStack_50 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
  while( true ) {
    do {
      bVar3 = UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator<InputBinding>__MoveNext
                        ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator_TValue__o *)
                         auStack_28,
                         _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator<InputActionMap>_MoveNext__
                        );
      if (!bVar3) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator<InputActionMap>_Dispose__
                   ,method_00);
        return;
      }
      __this_00 = (UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields)
                  UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator<object>__get_Current
                            ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator_TValue__o *
                             )auStack_28,
                             _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator<InputActionMap>_get_Current__
                            );
      if (__this_00 == (UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields)0x0)
      goto code_r0x000182bfcfc8;
    } while ((*(longlong *)((longlong)__this_00 + 0x28) == 0) ||
            (*(int *)((longlong)__this_00 + 0x48) ==
             *(int *)(*(longlong *)((longlong)__this_00 + 0x28) + 0x18)));
    if ((*(longlong *)((longlong)__this_00 + 0x60) == 0) ||
       (((*(byte *)((longlong)__this_00 + 200) & 1) != 0 &&
        (*(char *)(*(longlong *)((longlong)__this_00 + 0x60) + 0xc2) == '\0')))) {
      UnityEngine_InputSystem_InputActionMap__ResolveBindings
                ((UnityEngine_InputSystem_InputActionMap_o *)__this_00);
    }
    if (*(UnityEngine_InputSystem_InputActionState_o **)((longlong)__this_00 + 0x60) ==
        (UnityEngine_InputSystem_InputActionState_o *)0x0) break;
    method_00 = (MethodInfo *)0x0;
    UnityEngine_InputSystem_InputActionState__EnableAllActions
              (*(UnityEngine_InputSystem_InputActionState_o **)((longlong)__this_00 + 0x60),
               (UnityEngine_InputSystem_InputActionMap_o *)__this_00);
  }
  FUN_18044fdc0();
code_r0x000182bfcfc8:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x750ee0


void UnityEngine_InputSystem_UIDefaultInputActions__Disable
               (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields map;
  MethodInfo *method_00;
  undefined1 auStack_58 [8];
  void *pvStack_50;
  int32_t iStack_48;
  undefined4 uStack_44;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  undefined8 uStack_18;
  
  pUVar1 = this->_asset_k__BackingField;
  if (pUVar1 == (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
    uStack_30 = &UNK_180750efd;
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184beccc6 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator<InputActionMap>_Dispose__
                  ,0);
    il2cpp_init_metadata(&
                  Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator<InputActionMap>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator<InputActionMap>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputActionMap>_GetEnumerator__
                 );
    cRam0000000184beccc6 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  uStack_18._0_4_ = 0;
  uStack_18._4_4_ = 0;
  auStack_38 = (undefined1  [8])0x0;
  uStack_30._0_4_ = 0;
  uStack_30._4_4_ = 0;
  auStack_58 = (undefined1  [8])0x0;
  pvStack_50 = (void *)0x0;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>___ctor
            ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputEventTrace_DeviceInfo__o *)
             auStack_58,
             (UnityEngine_InputSystem_LowLevel_InputEventTrace_DeviceInfo_array *)
             (pUVar1->fields).m_ActionMaps,
             _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputActionMap>__ctor__);
  auStack_38 = auStack_58;
  uStack_30 = (undefined *)pvStack_50;
  method_00 = 
  _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputActionMap>_GetEnumerator__;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputBinding>__GetEnumerator
            ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator_TValue__o *)auStack_58,
             (UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputEventTrace_DeviceInfo__o *)
             auStack_38,
             (MethodInfo_1165090 *)
             _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputActionMap>_GetEnumerator__
            );
  auStack_28 = auStack_58;
  pvStack_20 = pvStack_50;
  uStack_18._0_4_ = iStack_48;
  uStack_18._4_4_ = uStack_44;
  auStack_58 = (undefined1  [8])0x0;
  pvStack_50 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
  while( true ) {
    do {
      bVar3 = UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator<InputBinding>__MoveNext
                        ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator_TValue__o *)
                         auStack_28,
                         _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator<InputActionMap>_MoveNext__
                        );
      if (!bVar3) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator<InputActionMap>_Dispose__
                   ,method_00);
        return;
      }
      map = (UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields)
            UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator<object>__get_Current
                      ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator_TValue__o *)
                       auStack_28,
                       _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray_Enumerator<InputActionMap>_get_Current__
                      );
      if (map == (UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields)0x0)
      goto code_r0x000182bfce04;
    } while (*(int *)((longlong)map + 0x48) < 1);
    if (*(UnityEngine_InputSystem_InputActionState_o **)((longlong)map + 0x60) ==
        (UnityEngine_InputSystem_InputActionState_o *)0x0) break;
    method_00 = (MethodInfo *)0x0;
    UnityEngine_InputSystem_InputActionState__DisableAllActions
              (*(UnityEngine_InputSystem_InputActionState_o **)((longlong)map + 0x60),
               (UnityEngine_InputSystem_InputActionMap_o *)map);
  }
  FUN_18044fdc0();
code_r0x000182bfce04:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x752900


System_Collections_Generic_IEnumerable_InputBinding__o *
UnityEngine_InputSystem_UIDefaultInputActions__get_bindings
          (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  System_Collections_Generic_IEnumerable_InputBinding__o *pSVar4;
  MethodInfo *in_R8;
  
  pUVar1 = this->_asset_k__BackingField;
  if (pUVar1 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
    pSVar4 = (System_Collections_Generic_IEnumerable_InputBinding__o *)
             func_0x00018044fd60(
                                UnityEngine_InputSystem_InputActionAsset_<get_bindings>d__9_TypeInfo
                                );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)pSVar4,
               (System_Type_o *)0x0,in_R8);
    *(undefined4 *)&pSVar4[1].klass = 0xfffffffe;
    iVar3 = System_Environment__get_CurrentManagedThreadId();
    *(int32_t *)&pSVar4[7].klass = iVar3;
    pSVar4[7].monitor = pUVar1;
    func_0x00018044ee10(&pSVar4[7].monitor,pUVar1);
    return pSVar4;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_IEnumerable_InputBinding__o *)(*pcVar2)();
  return pSVar4;
}


// RVA 0x750fb0


UnityEngine_InputSystem_InputAction_o *
UnityEngine_InputSystem_UIDefaultInputActions__FindAction
          (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *__this,
          System_String_o *actionNameOrId,bool throwIfNotFound,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *arg1;
  UnityEngine_InputSystem_InputActionMap_array *pUVar1;
  UnityEngine_InputSystem_InputActionMap_o *pUVar2;
  UnityEngine_InputSystem_InputAction_array *pUVar3;
  UnityEngine_InputSystem_InputAction_o *__this_00;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int32_t iVar7;
  uint uVar8;
  UnityEngine_InputSystem_Utilities_Substring_o *pUVar9;
  System_ArgumentNullException_o *__this_01;
  UnityEngine_InputSystem_InputAction_o *pUVar10;
  System_String_o *paramName;
  System_String_o *pSVar11;
  undefined8 uVar12;
  System_ArgumentException_o *pSVar13;
  uint uVar14;
  UnityEngine_InputSystem_InputAction_o *pUVar15;
  UnityEngine_Localization_SmartFormat_Core_Parsing_FormatItem_PartialCharEnumerator_o UStack_68;
  UnityEngine_InputSystem_Utilities_Substring_o UStack_58;
  UnityEngine_InputSystem_Utilities_Substring_o UStack_48;
  undefined1 auStack_38 [16];
  UnityEngine_InputSystem_Utilities_Substring_o UStack_28;
  
  arg1 = this->_asset_k__BackingField;
  if (arg1 == (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
    auStack_38._8_8_ = &UNK_180750fce;
    FUN_18044fdc0();
    pcVar4 = (code *)swi(3);
    pUVar10 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar4)();
    return pUVar10;
  }
  UStack_68.fields.m_BaseString = (System_String_o *)0x0;
  UStack_68.fields.m_From = 0;
  UStack_68.fields.m_To = 0;
  UStack_58.fields.m_String = (System_String_o *)0x0;
  UStack_58.fields.m_Index = 0;
  UStack_58.fields.m_Length = 0;
  if (actionNameOrId == (System_String_o *)0x0) {
    uVar12 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
    __this_01 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar12);
    pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_actionNameOrId);
    System_ArgumentNullException___ctor(__this_01,pSVar11);
    uVar12 = func_0x00018044faf0(&Method_UnityEngine_InputSystem_InputActionAsset_FindAction__);
    FUN_18044fd80(__this_01,uVar12);
    pcVar4 = (code *)swi(3);
    pUVar10 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar4)();
    return pUVar10;
  }
  if ((arg1->fields).m_ActionMaps == (UnityEngine_InputSystem_InputActionMap_array *)0x0) {
code_r0x000182bfd758:
    if (!throwIfNotFound) {
      return (UnityEngine_InputSystem_InputAction_o *)0x0;
    }
    pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_No_action___0___in___1__);
    pSVar11 = System_String__Format
                        (pSVar11,(Il2CppObject *)actionNameOrId,(Il2CppObject *)arg1);
    uVar12 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    pSVar13 = (System_ArgumentException_o *)func_0x00018044fd60(uVar12);
    System_ArgumentException___ctor(pSVar13,pSVar11);
    uVar12 = func_0x00018044faf0(&Method_UnityEngine_InputSystem_InputActionAsset_FindAction__);
    FUN_18044fd80(pSVar13,uVar12);
    pcVar4 = (code *)swi(3);
    pUVar10 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar4)();
    return pUVar10;
  }
  iVar7 = System_String__IndexOf(actionNameOrId,0x2f);
  if (iVar7 < 0) {
DAT_182bfd688:
    uVar14 = 0;
    pUVar1 = (arg1->fields).m_ActionMaps;
    pUVar10 = (UnityEngine_InputSystem_InputAction_o *)0x0;
    while (pUVar1 != (UnityEngine_InputSystem_InputActionMap_array *)0x0) {
      if ((int)pUVar1->max_length <= (int)uVar14) {
        if (pUVar10 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
          return pUVar10;
        }
        goto code_r0x000182bfd758;
      }
      pUVar1 = (arg1->fields).m_ActionMaps;
      if (pUVar1 == (UnityEngine_InputSystem_InputActionMap_array *)0x0) break;
      if ((uint)pUVar1->max_length <= uVar14) {
code_r0x000182bfd820:
        FUN_18044fdb0();
        pcVar4 = (code *)swi(3);
        pUVar10 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar4)();
        return pUVar10;
      }
      pUVar2 = pUVar1->m_Items[(int)uVar14];
      if (pUVar2 == (UnityEngine_InputSystem_InputActionMap_o *)0x0) break;
      uVar8 = UnityEngine_InputSystem_InputActionMap__FindActionIndex
                        (pUVar2,actionNameOrId);
      pUVar15 = pUVar10;
      if (uVar8 != 0xffffffff) {
        pUVar3 = (pUVar2->fields).m_Actions;
        if (pUVar3 == (UnityEngine_InputSystem_InputAction_array *)0x0) break;
        if ((uint)pUVar3->max_length <= uVar8) goto code_r0x000182bfd820;
        __this_00 = pUVar3->m_Items[(int)uVar8];
        if (__this_00 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
          bVar5 = UnityEngine_InputSystem_InputAction__get_enabled(__this_00);
          if (bVar5) {
            return __this_00;
          }
          cVar6 = func_0x000182133030((__this_00->fields).m_Id,actionNameOrId);
          if (cVar6 != '\0') {
            return __this_00;
          }
          pUVar15 = __this_00;
          if (pUVar10 != (UnityEngine_InputSystem_InputAction_o *)0x0) {
            pUVar15 = pUVar10;
          }
        }
      }
      uVar14 = uVar14 + 1;
      pUVar10 = pUVar15;
      pUVar1 = (arg1->fields).m_ActionMaps;
    }
  }
  else {
    Twitch_DataBodies_GamePolls_Create_PollEventIdentifier___ctor
              (&UStack_68,actionNameOrId,0,iVar7);
    UnityEngine_InputSystem_Utilities_Substring___ctor
              (&UStack_58,actionNameOrId,iVar7 + 1);
    bVar5 = UnityEngine_InputSystem_Utilities_Substring__get_isEmpty
                      ((UnityEngine_InputSystem_Utilities_Substring_o *)&UStack_68,(MethodInfo *)0x0
                      );
    if ((bVar5) ||
       (bVar5 = UnityEngine_InputSystem_Utilities_Substring__get_isEmpty
                          (&UStack_58), bVar5)) {
      pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_Malformed_action_path__);
      pSVar11 = System_String__Concat(pSVar11,actionNameOrId);
      uVar12 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
      pSVar13 = (System_ArgumentException_o *)func_0x00018044fd60(uVar12);
      paramName = (System_String_o *)func_0x00018044faf0(&Str_actionNameOrId);
      System_ArgumentException___ctor(pSVar13,pSVar11,paramName);
      uVar12 = func_0x00018044faf0(&Method_UnityEngine_InputSystem_InputActionAsset_FindAction__);
      FUN_18044fd80(pSVar13,uVar12);
      pcVar4 = (code *)swi(3);
      pUVar10 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar4)();
      return pUVar10;
    }
    uVar14 = 0;
    pUVar1 = (arg1->fields).m_ActionMaps;
    while (pUVar1 != (UnityEngine_InputSystem_InputActionMap_array *)0x0) {
      if ((int)pUVar1->max_length <= (int)uVar14) goto DAT_182bfd688;
      pUVar1 = (arg1->fields).m_ActionMaps;
      if (pUVar1 == (UnityEngine_InputSystem_InputActionMap_array *)0x0) break;
      if ((uint)pUVar1->max_length <= uVar14) goto code_r0x000182bfd820;
      pUVar2 = pUVar1->m_Items[(int)uVar14];
      if (pUVar2 == (UnityEngine_InputSystem_InputActionMap_o *)0x0) break;
      pUVar9 = UnityEngine_InputSystem_Utilities_Substring__op_Implicit
                         (&UStack_28,(pUVar2->fields).m_Name);
      UStack_48.fields.m_String = UStack_68.fields.m_BaseString;
      UStack_48.fields.m_Index = UStack_68.fields.m_From;
      UStack_48.fields.m_Length = UStack_68.fields.m_To;
      auStack_38._0_8_ = (pUVar9->fields).m_String;
      auStack_38._8_4_ = (pUVar9->fields).m_Index;
      auStack_38._12_4_ = (pUVar9->fields).m_Length;
      iVar7 = UnityEngine_InputSystem_Utilities_Substring__Compare
                        ((UnityEngine_InputSystem_Utilities_Substring_o *)auStack_38,&UStack_48,3);
      if (iVar7 == 0) {
        pUVar3 = (pUVar2->fields).m_Actions;
        if (pUVar3 == (UnityEngine_InputSystem_InputAction_array *)0x0) goto DAT_182bfd688;
        uVar14 = 0;
        goto code_r0x000182bfd5f7;
      }
      uVar14 = uVar14 + 1;
      pUVar1 = (arg1->fields).m_ActionMaps;
    }
  }
DAT_182bfd7b1:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pUVar10 = (UnityEngine_InputSystem_InputAction_o *)(*pcVar4)();
  return pUVar10;
code_r0x000182bfd5f7:
  if ((int)pUVar3->max_length <= (int)uVar14) goto DAT_182bfd688;
  if ((uint)pUVar3->max_length <= uVar14) goto code_r0x000182bfd820;
  pUVar10 = pUVar3->m_Items[(int)uVar14];
  if (pUVar10 == (UnityEngine_InputSystem_InputAction_o *)0x0) goto DAT_182bfd7b1;
  pUVar9 = UnityEngine_InputSystem_Utilities_Substring__op_Implicit
                     (&UStack_28,(pUVar10->fields).m_Name);
  auStack_38._0_8_ = UStack_58.fields.m_String;
  auStack_38._8_4_ = UStack_58.fields.m_Index;
  auStack_38._12_4_ = UStack_58.fields.m_Length;
  UStack_48.fields.m_String = (pUVar9->fields).m_String;
  UStack_48.fields.m_Index = (pUVar9->fields).m_Index;
  UStack_48.fields.m_Length = (pUVar9->fields).m_Length;
  iVar7 = UnityEngine_InputSystem_Utilities_Substring__Compare
                    (&UStack_48,(UnityEngine_InputSystem_Utilities_Substring_o *)auStack_38,3);
  if (iVar7 == 0) {
    return pUVar10;
  }
  uVar14 = uVar14 + 1;
  goto code_r0x000182bfd5f7;
}


// RVA 0x750fd0


int32_t UnityEngine_InputSystem_UIDefaultInputActions__FindBinding
                  (MoreMountains_TopDownEngine_TopDownEngineInputActions_o *__this,
                  UnityEngine_InputSystem_InputBinding_o *bindingMask,
                  UnityEngine_InputSystem_InputAction_o **action,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_InputSystem_InputBinding_o UStack_68;
  
  __this_00 = this->_asset_k__BackingField;
  if (__this_00 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
    UStack_68.fields.m_Name = (bindingMask->fields).m_Name;
    UStack_68.fields.m_Id = (bindingMask->fields).m_Id;
    UStack_68.fields.m_Path = (bindingMask->fields).m_Path;
    UStack_68.fields.m_Interactions = (bindingMask->fields).m_Interactions;
    UStack_68.fields.m_Processors = (bindingMask->fields).m_Processors;
    UStack_68.fields.m_Groups = (bindingMask->fields).m_Groups;
    UStack_68.fields.m_Action = (bindingMask->fields).m_Action;
    UStack_68.fields.m_Flags = (bindingMask->fields).m_Flags;
    UStack_68.fields._60_4_ = *(undefined4 *)&(bindingMask->fields).field_0x3c;
    UStack_68.fields.m_OverridePath = (bindingMask->fields).m_OverridePath;
    UStack_68.fields.m_OverrideInteractions = (bindingMask->fields).m_OverrideInteractions;
    UStack_68.fields.m_OverrideProcessors = (bindingMask->fields).m_OverrideProcessors;
    iVar2 = UnityEngine_InputSystem_InputActionAsset__FindBinding
                      (__this_00,&UStack_68,action);
    return iVar2;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x752480


UnityEngine_ParticleSystem_SubEmittersModule_o
UnityEngine_InputSystem_UIDefaultInputActions__get_UI
          (UnityEngine_ParticleSystem_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_SubEmittersModule_Fields aUStackX_8 [4];
  
  aUStackX_8[0].m_ParticleSystem = __this;
  func_0x00018044ee10(aUStackX_8,__this);
  return (UnityEngine_ParticleSystem_SubEmittersModule_o)
         (UnityEngine_ParticleSystem_SubEmittersModule_Fields)aUStackX_8[0].m_ParticleSystem;
}


// RVA 0x752640


UnityEngine_InputSystem_InputControlScheme_o *
UnityEngine_InputSystem_UIDefaultInputActions__get_KeyboardMouseScheme
          (UnityEngine_InputSystem_InputControlScheme_o *__return_storage_ptr__,
          UnityEngine_InputSystem_UIDefaultInputActions_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputControlScheme__o *pUVar4;
  UnityEngine_InputSystem_InputControlScheme_o *pUVar5;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_Touch__o UStack_38;
  undefined1 auStack_28 [32];
  
  if (cRam0000000184bdea71 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>_get_Item__
                 );
    il2cpp_init_metadata(&Str_Keyboard_Mouse);
    cRam0000000184bdea71 = '\x01';
  }
  UStack_38.fields.m_Array = (UnityEngine_InputSystem_EnhancedTouch_Touch_array *)0x0;
  UStack_38.fields.m_StartIndex = 0;
  UStack_38.fields.m_Length = 0;
  if (this->m_KeyboardMouseSchemeIndex == -1) {
    pUVar1 = this->_asset_k__BackingField;
    if (pUVar1 == (UnityEngine_InputSystem_InputActionAsset_o *)0x0) goto code_r0x000180752703;
    iVar3 = UnityEngine_InputSystem_InputActionAsset__FindControlSchemeIndex
                      (pUVar1,_Str_Keyboard_Mouse);
    this->m_KeyboardMouseSchemeIndex = iVar3;
  }
  pUVar1 = this->_asset_k__BackingField;
  if (pUVar1 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
    pUVar4 = UnityEngine_InputSystem_InputActionAsset__get_controlSchemes
                       ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputControlScheme__o *)
                        auStack_28,pUVar1);
    UStack_38.fields.m_Array =
         (UnityEngine_InputSystem_EnhancedTouch_Touch_array *)(pUVar4->fields).m_Array;
    UStack_38.fields.m_StartIndex = (pUVar4->fields).m_StartIndex;
    UStack_38.fields.m_Length = (pUVar4->fields).m_Length;
    UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>__get_Item
              ((UnityEngine_InputSystem_EnhancedTouch_Touch_o *)auStack_28,&UStack_38,
               this->m_KeyboardMouseSchemeIndex,
               _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>_get_Item__
              );
    (__return_storage_ptr__->fields).m_Name = (System_String_o *)auStack_28._0_8_;
    (__return_storage_ptr__->fields).m_BindingGroup = (System_String_o *)auStack_28._8_8_;
    (__return_storage_ptr__->fields).m_DeviceRequirements =
         (UnityEngine_InputSystem_InputControlScheme_DeviceRequirement_array *)auStack_28._16_8_;
    return __return_storage_ptr__;
  }
code_r0x000180752703:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar5 = (UnityEngine_InputSystem_InputControlScheme_o *)(*pcVar2)();
  return pUVar5;
}


// RVA 0x7524a0


UnityEngine_InputSystem_InputControlScheme_o *
UnityEngine_InputSystem_UIDefaultInputActions__get_GamepadScheme
          (UnityEngine_InputSystem_InputControlScheme_o *__return_storage_ptr__,
          UnityEngine_InputSystem_UIDefaultInputActions_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputControlScheme__o *pUVar4;
  UnityEngine_InputSystem_InputControlScheme_o *pUVar5;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_Touch__o UStack_38;
  undefined1 auStack_28 [32];
  
  if (cRam0000000184bdea72 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>_get_Item__
                 );
    il2cpp_init_metadata(&Str_Gamepad);
    cRam0000000184bdea72 = '\x01';
  }
  UStack_38.fields.m_Array = (UnityEngine_InputSystem_EnhancedTouch_Touch_array *)0x0;
  UStack_38.fields.m_StartIndex = 0;
  UStack_38.fields.m_Length = 0;
  if (this->m_GamepadSchemeIndex == -1) {
    pUVar1 = this->_asset_k__BackingField;
    if (pUVar1 == (UnityEngine_InputSystem_InputActionAsset_o *)0x0) goto code_r0x000180752563;
    iVar3 = UnityEngine_InputSystem_InputActionAsset__FindControlSchemeIndex
                      (pUVar1,_Str_Gamepad);
    this->m_GamepadSchemeIndex = iVar3;
  }
  pUVar1 = this->_asset_k__BackingField;
  if (pUVar1 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
    pUVar4 = UnityEngine_InputSystem_InputActionAsset__get_controlSchemes
                       ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputControlScheme__o *)
                        auStack_28,pUVar1);
    UStack_38.fields.m_Array =
         (UnityEngine_InputSystem_EnhancedTouch_Touch_array *)(pUVar4->fields).m_Array;
    UStack_38.fields.m_StartIndex = (pUVar4->fields).m_StartIndex;
    UStack_38.fields.m_Length = (pUVar4->fields).m_Length;
    UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>__get_Item
              ((UnityEngine_InputSystem_EnhancedTouch_Touch_o *)auStack_28,&UStack_38,
               this->m_GamepadSchemeIndex,
               _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>_get_Item__
              );
    (__return_storage_ptr__->fields).m_Name = (System_String_o *)auStack_28._0_8_;
    (__return_storage_ptr__->fields).m_BindingGroup = (System_String_o *)auStack_28._8_8_;
    (__return_storage_ptr__->fields).m_DeviceRequirements =
         (UnityEngine_InputSystem_InputControlScheme_DeviceRequirement_array *)auStack_28._16_8_;
    return __return_storage_ptr__;
  }
code_r0x000180752563:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar5 = (UnityEngine_InputSystem_InputControlScheme_o *)(*pcVar2)();
  return pUVar5;
}


// RVA 0x752710


UnityEngine_InputSystem_InputControlScheme_o *
UnityEngine_InputSystem_UIDefaultInputActions__get_TouchScheme
          (UnityEngine_InputSystem_InputControlScheme_o *__return_storage_ptr__,
          UnityEngine_InputSystem_UIDefaultInputActions_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputControlScheme__o *pUVar4;
  UnityEngine_InputSystem_InputControlScheme_o *pUVar5;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_Touch__o UStack_38;
  undefined1 auStack_28 [32];
  
  if (cRam0000000184bdea73 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>_get_Item__
                 );
    il2cpp_init_metadata(&Str_Touch);
    cRam0000000184bdea73 = '\x01';
  }
  UStack_38.fields.m_Array = (UnityEngine_InputSystem_EnhancedTouch_Touch_array *)0x0;
  UStack_38.fields.m_StartIndex = 0;
  UStack_38.fields.m_Length = 0;
  if (this->m_TouchSchemeIndex == -1) {
    pUVar1 = this->_asset_k__BackingField;
    if (pUVar1 == (UnityEngine_InputSystem_InputActionAsset_o *)0x0) goto code_r0x0001807527d3;
    iVar3 = UnityEngine_InputSystem_InputActionAsset__FindControlSchemeIndex
                      (pUVar1,_Str_Touch);
    this->m_TouchSchemeIndex = iVar3;
  }
  pUVar1 = this->_asset_k__BackingField;
  if (pUVar1 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
    pUVar4 = UnityEngine_InputSystem_InputActionAsset__get_controlSchemes
                       ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputControlScheme__o *)
                        auStack_28,pUVar1);
    UStack_38.fields.m_Array =
         (UnityEngine_InputSystem_EnhancedTouch_Touch_array *)(pUVar4->fields).m_Array;
    UStack_38.fields.m_StartIndex = (pUVar4->fields).m_StartIndex;
    UStack_38.fields.m_Length = (pUVar4->fields).m_Length;
    UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>__get_Item
              ((UnityEngine_InputSystem_EnhancedTouch_Touch_o *)auStack_28,&UStack_38,
               this->m_TouchSchemeIndex,
               _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>_get_Item__
              );
    (__return_storage_ptr__->fields).m_Name = (System_String_o *)auStack_28._0_8_;
    (__return_storage_ptr__->fields).m_BindingGroup = (System_String_o *)auStack_28._8_8_;
    (__return_storage_ptr__->fields).m_DeviceRequirements =
         (UnityEngine_InputSystem_InputControlScheme_DeviceRequirement_array *)auStack_28._16_8_;
    return __return_storage_ptr__;
  }
code_r0x0001807527d3:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar5 = (UnityEngine_InputSystem_InputControlScheme_o *)(*pcVar2)();
  return pUVar5;
}


// RVA 0x752570


UnityEngine_InputSystem_InputControlScheme_o *
UnityEngine_InputSystem_UIDefaultInputActions__get_JoystickScheme
          (UnityEngine_InputSystem_InputControlScheme_o *__return_storage_ptr__,
          UnityEngine_InputSystem_UIDefaultInputActions_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputControlScheme__o *pUVar4;
  UnityEngine_InputSystem_InputControlScheme_o *pUVar5;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_Touch__o UStack_38;
  undefined1 auStack_28 [32];
  
  if (cRam0000000184bdea74 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>_get_Item__
                 );
    il2cpp_init_metadata(&Str_Joystick);
    cRam0000000184bdea74 = '\x01';
  }
  UStack_38.fields.m_Array = (UnityEngine_InputSystem_EnhancedTouch_Touch_array *)0x0;
  UStack_38.fields.m_StartIndex = 0;
  UStack_38.fields.m_Length = 0;
  if (this->m_JoystickSchemeIndex == -1) {
    pUVar1 = this->_asset_k__BackingField;
    if (pUVar1 == (UnityEngine_InputSystem_InputActionAsset_o *)0x0) goto code_r0x000180752633;
    iVar3 = UnityEngine_InputSystem_InputActionAsset__FindControlSchemeIndex
                      (pUVar1,_Str_Joystick);
    this->m_JoystickSchemeIndex = iVar3;
  }
  pUVar1 = this->_asset_k__BackingField;
  if (pUVar1 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
    pUVar4 = UnityEngine_InputSystem_InputActionAsset__get_controlSchemes
                       ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputControlScheme__o *)
                        auStack_28,pUVar1);
    UStack_38.fields.m_Array =
         (UnityEngine_InputSystem_EnhancedTouch_Touch_array *)(pUVar4->fields).m_Array;
    UStack_38.fields.m_StartIndex = (pUVar4->fields).m_StartIndex;
    UStack_38.fields.m_Length = (pUVar4->fields).m_Length;
    UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>__get_Item
              ((UnityEngine_InputSystem_EnhancedTouch_Touch_o *)auStack_28,&UStack_38,
               this->m_JoystickSchemeIndex,
               _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>_get_Item__
              );
    (__return_storage_ptr__->fields).m_Name = (System_String_o *)auStack_28._0_8_;
    (__return_storage_ptr__->fields).m_BindingGroup = (System_String_o *)auStack_28._8_8_;
    (__return_storage_ptr__->fields).m_DeviceRequirements =
         (UnityEngine_InputSystem_InputControlScheme_DeviceRequirement_array *)auStack_28._16_8_;
    return __return_storage_ptr__;
  }
code_r0x000180752633:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar5 = (UnityEngine_InputSystem_InputControlScheme_o *)(*pcVar2)();
  return pUVar5;
}


// RVA 0x7527e0


UnityEngine_InputSystem_InputControlScheme_o *
UnityEngine_InputSystem_UIDefaultInputActions__get_XRScheme
          (UnityEngine_InputSystem_InputControlScheme_o *__return_storage_ptr__,
          UnityEngine_InputSystem_UIDefaultInputActions_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_InputActionAsset_o *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputControlScheme__o *pUVar4;
  UnityEngine_InputSystem_InputControlScheme_o *pUVar5;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_Touch__o UStack_38;
  undefined1 auStack_28 [32];
  
  if (cRam0000000184bdea75 == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>_get_Item__
                 );
    il2cpp_init_metadata(&Str_XR);
    cRam0000000184bdea75 = '\x01';
  }
  UStack_38.fields.m_Array = (UnityEngine_InputSystem_EnhancedTouch_Touch_array *)0x0;
  UStack_38.fields.m_StartIndex = 0;
  UStack_38.fields.m_Length = 0;
  if (this->m_XRSchemeIndex == -1) {
    pUVar1 = this->_asset_k__BackingField;
    if (pUVar1 == (UnityEngine_InputSystem_InputActionAsset_o *)0x0) goto code_r0x0001807528a3;
    iVar3 = UnityEngine_InputSystem_InputActionAsset__FindControlSchemeIndex
                      (pUVar1,_Str_XR);
    this->m_XRSchemeIndex = iVar3;
  }
  pUVar1 = this->_asset_k__BackingField;
  if (pUVar1 != (UnityEngine_InputSystem_InputActionAsset_o *)0x0) {
    pUVar4 = UnityEngine_InputSystem_InputActionAsset__get_controlSchemes
                       ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputControlScheme__o *)
                        auStack_28,pUVar1);
    UStack_38.fields.m_Array =
         (UnityEngine_InputSystem_EnhancedTouch_Touch_array *)(pUVar4->fields).m_Array;
    UStack_38.fields.m_StartIndex = (pUVar4->fields).m_StartIndex;
    UStack_38.fields.m_Length = (pUVar4->fields).m_Length;
    UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>__get_Item
              ((UnityEngine_InputSystem_EnhancedTouch_Touch_o *)auStack_28,&UStack_38,
               this->m_XRSchemeIndex,
               _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputControlScheme>_get_Item__
              );
    (__return_storage_ptr__->fields).m_Name = (System_String_o *)auStack_28._0_8_;
    (__return_storage_ptr__->fields).m_BindingGroup = (System_String_o *)auStack_28._8_8_;
    (__return_storage_ptr__->fields).m_DeviceRequirements =
         (UnityEngine_InputSystem_InputControlScheme_DeviceRequirement_array *)auStack_28._16_8_;
    return __return_storage_ptr__;
  }
code_r0x0001807528a3:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar5 = (UnityEngine_InputSystem_InputControlScheme_o *)(*pcVar2)();
  return pUVar5;
}


