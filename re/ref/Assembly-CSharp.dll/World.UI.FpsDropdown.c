// RVA 0x82a1c0


void World_UI_FpsDropdown__Awake(World_UI_FpsDropdown_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  General_EFps_array *pGVar2;
  TMPro_TMP_Dropdown_o *pTVar3;
  TMPro_TMP_Dropdown_DropdownEvent_o *pTVar4;
  UnityEngine_Events_InvokableCallList_o *pUVar5;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar6;
  code *pcVar7;
  World_UI_SettingsPanel_o *pWVar8;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_01;
  longlong lVar9;
  UnityEngine_Events_InvokableCall_T1__o *__this_02;
  longlong lVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  uint input;
  
  pWVar8 = (World_UI_SettingsPanel_o *)
           UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<SettingsPanel>__);
  this->super._settingsPanel = pWVar8;
  func_0x00018044ee10(&this->super._settingsPanel,pWVar8);
  pGVar2 = this->_fpsOptions;
  if (pGVar2 != (General_EFps_array *)0x0) {
    for (uVar11 = 0; input = 0, (int)uVar11 < (int)pGVar2->max_length; uVar11 = uVar11 + 1) {
      if ((uint)pGVar2->max_length <= uVar11) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      input = uVar11;
      if (pGVar2->m_Items[(int)uVar11] == General_FpsManager_TypeInfo->static_fields->__fps) break;
    }
    pTVar3 = this->super._dropdown;
    if (pTVar3 != (TMPro_TMP_Dropdown_o *)0x0) {
      TMPro_TMP_Dropdown__SetValueWithoutNotify(pTVar3,input);
      pTVar3 = this->super._dropdown;
      if (pTVar3 != (TMPro_TMP_Dropdown_o *)0x0) {
        TMPro_TMP_Dropdown__RefreshShownValue(pTVar3);
        World_UI_FpsDropdown__RefreshUnlimitedFpsTitle(__this);
        pTVar3 = this->super._dropdown;
        if (pTVar3 != (TMPro_TMP_Dropdown_o *)0x0) {
          pTVar4 = (pTVar3->fields).m_OnValueChanged;
          __this_01 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o
                       *)func_0x00018044fd60(UnityEngine_Events_UnityAction<int>_TypeInfo);
          System_Action<int>___ctor
                    (__this_01,(Il2CppObject *)__this,
                     _Method_World_UI_FpsDropdown_DropdownValueChanged__);
          if (pTVar4 != (TMPro_TMP_Dropdown_DropdownEvent_o *)0x0) {
            lVar10 = *(longlong *)
                      (*(longlong *)
                        (*(longlong *)
                          (_Method_UnityEngine_Events_UnityEvent<int>_AddListener__ + 0x20) + 0xc0)
                      + 0x10);
            lVar9 = *(longlong *)(lVar10 + 0x20);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_18044d630(lVar9);
            }
            lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x28);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_18044d630(lVar9);
            }
            __this_02 = (UnityEngine_Events_InvokableCall_T1__o *)func_0x00018044fd60(lVar9);
            lVar10 = *(longlong *)(lVar10 + 0x20);
            if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
              lVar10 = FUN_18044d630(lVar10);
            }
            UnityEngine_Events_InvokableCall<bool>___ctor
                      (__this_02,(UnityEngine_Events_UnityAction_T1__o *)__this_01,
                       *(MethodInfo_D73150 **)(*(longlong *)(lVar10 + 0xc0) + 0x38));
            if (pTVar4 == (TMPro_TMP_Dropdown_DropdownEvent_o *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
            pUVar5 = (pTVar4->fields).super.super.m_Calls;
            if (pUVar5 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
              if (cRam0000000184bf3aad == '\0') {
                il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__,
                              __this_02,0);
                cRam0000000184bf3aad = '\x01';
              }
              lVar10 = _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__;
              __this_00 = (System_Collections_Generic_List_object__o *)
                          (pUVar5->fields).m_RuntimeCalls;
              if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
                piVar1 = &(__this_00->fields)._version;
                *piVar1 = *piVar1 + 1;
                pSVar6 = (__this_00->fields)._items;
                if (pSVar6 != (System_Object_array *)0x0) {
                  uVar11 = (__this_00->fields)._size;
                  lVar9 = (longlong)(int)uVar11;
                  if ((uint)pSVar6->max_length <= uVar11) {
                    System_Collections_Generic_List<object>__AddWithResize
                              (__this_00,(Il2CppObject *)__this_02,
                               *(MethodInfo_E9F6C0 **)
                                (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
                    (pUVar5->fields).m_NeedsUpdate = true;
                    return;
                  }
                  (__this_00->fields)._size = uVar11 + 1;
                  if ((uint)pSVar6->max_length <= uVar11) {
                    /*IndexOutOfRange*/ THROW();
                    return;
                  }
                  pSVar6->m_Items[lVar9] = (Il2CppObject *)__this_02;
                  func_0x00018044ee10(pSVar6->m_Items + lVar9,__this_02,lVar9,lVar10,unaff_RDI);
                  (pUVar5->fields).m_NeedsUpdate = true;
                  return;
                }
              }
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82a650


void World_UI_FpsDropdown__OnEnable(World_UI_FpsDropdown_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  World_UI_GenericTooltip_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  System_Action_Locale__o *pSVar7;
  longlong lVar8;
  System_Action_Locale__array *pSVar9;
  longlong lVar10;
  System_Collections_Generic_List_TDelegate__o *pSVar11;
  UnityEngine_Localization_Settings_LocalizationSettings_o *pUVar12;
  UnityEngine_Localization_CallbackArray_Action_Locale___o *pUVar13;
  
  World_UI_FpsDropdown__RefreshUnlimitedFpsTitle(__this);
  pWVar4 = this->_tooltip;
  if (pWVar4 == (World_UI_GenericTooltip_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  (*(pWVar4->klass->vtable)._12_Hide.methodPtr)(pWVar4,(pWVar4->klass->vtable)._12_Hide.method);
  pSVar7 = (System_Action_Locale__o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
  System_Action<object>___ctor();
  UnityEngine_Localization_Settings_LocalizationSettings__remove_SelectedLocaleChanged
            (pSVar7);
  pSVar7 = (System_Action_Locale__o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
  System_Action<object>___ctor();
  pUVar12 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance();
  if (pUVar12 == (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar8 = _Method_UnityEngine_Localization_CallbackArray<Action<Locale>>_Add__;
  pUVar13 = &(pUVar12->fields).m_SelectedLocaleChanged;
  bVar6 = System_Delegate__op_Equality
                    ((System_Delegate_o *)pSVar7,(System_Delegate_o *)0x0);
  if (!bVar6) {
    if ((pUVar12->fields).m_SelectedLocaleChanged.fields.m_CannotMutateCallbacksArray != bVar6) {
      if ((pUVar12->fields).m_SelectedLocaleChanged.fields.m_AddCallbacks ==
          (System_Collections_Generic_List_TDelegate__o *)0x0) {
        lVar10 = *(longlong *)(lVar8 + 0x20);
        if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = FUN_18044d630(lVar10);
        }
        lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x28);
        if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = FUN_18044d630(lVar10);
        }
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x00018044fe60(lVar10);
        }
        lVar10 = *(longlong *)(lVar8 + 0x20);
        if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = FUN_18044d630(lVar10);
        }
        pSVar11 = (System_Collections_Generic_List_TDelegate__o *)
                  UnityEngine_Pool_CollectionPool<object__KeyValuePair<BindingId__object>>__Get
                            (*(MethodInfo_1640E00 **)(*(longlong *)(lVar10 + 0xc0) + 0x20));
        (pUVar12->fields).m_SelectedLocaleChanged.fields.m_AddCallbacks = pSVar11;
        func_0x00018044ee10(&(pUVar12->fields).m_SelectedLocaleChanged.fields.m_AddCallbacks,pSVar11
                           );
      }
      pSVar11 = (pUVar12->fields).m_SelectedLocaleChanged.fields.m_AddCallbacks;
      if (pSVar11 != (System_Collections_Generic_List_TDelegate__o *)0x0) {
        lVar8 = *(longlong *)(lVar8 + 0x20);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        FUN_1800036f0(pSVar11,pSVar7,*(undefined8 *)(*(longlong *)(lVar8 + 0xc0) + 0x30));
        (pUVar12->fields).m_SelectedLocaleChanged.fields.m_MutatedDuringCallback = true;
        return;
      }
      goto code_r0x000181596af1;
    }
    if ((pUVar12->fields).m_SelectedLocaleChanged.fields.m_Length == 0) {
      (pUVar13->fields).m_SingleDelegate = pSVar7;
    }
    else {
      if ((pUVar12->fields).m_SelectedLocaleChanged.fields.m_Length == 1) {
        lVar8 = *(longlong *)(lVar8 + 0x20);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x38);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        pSVar9 = (System_Action_Locale__array *)func_0x00018044ee90(lVar8,5);
        (pUVar12->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates = pSVar9;
        func_0x00018044ee10(&(pUVar12->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates,
                            pSVar9);
        pSVar9 = (pUVar12->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
        if (pSVar9 != (System_Action_Locale__array *)0x0) {
          if ((int)pSVar9->max_length != 0) {
            pSVar9->m_Items[0] = (pUVar13->fields).m_SingleDelegate;
            func_0x00018044ee10(pSVar9->m_Items);
            pSVar9 = (pUVar12->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
            if (pSVar9 == (System_Action_Locale__array *)0x0) goto code_r0x000181596af1;
            if (1 < (uint)pSVar9->max_length) {
              pSVar9->m_Items[1] = pSVar7;
              func_0x00018044ee10(pSVar9->m_Items + 1,pSVar7);
              (pUVar13->fields).m_SingleDelegate = (System_Action_Locale__o *)0x0;
              piVar1 = &(pUVar12->fields).m_SelectedLocaleChanged.fields.m_Length;
              *piVar1 = *piVar1 + 1;
              return;
            }
          }
code_r0x000181596af7:
          /*IndexOutOfRange*/ THROW();
          return;
        }
code_r0x000181596af1:
        /*NullRef*/ THROW();
        return;
      }
      pSVar9 = (pUVar12->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
      if (pSVar9 == (System_Action_Locale__array *)0x0) goto code_r0x000181596af1;
      iVar2 = (pUVar12->fields).m_SelectedLocaleChanged.fields.m_Length;
      if ((int)pSVar9->max_length == iVar2) {
        lVar8 = *(longlong *)(lVar8 + 0x20);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<Background>>
                  ((UnityEngine_InputSystem_Layouts_InputDeviceMatcher_MatcherJson_Capability_array
                    **)&(pUVar12->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates,
                   iVar2 + 5,*(MethodInfo_98CC10 **)(*(longlong *)(lVar8 + 0xc0) + 0x40));
      }
      pSVar9 = (pUVar12->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
      if (pSVar9 == (System_Action_Locale__array *)0x0) goto code_r0x000181596af1;
      uVar3 = (pUVar12->fields).m_SelectedLocaleChanged.fields.m_Length;
      if ((uint)pSVar9->max_length <= uVar3) goto code_r0x000181596af7;
      pSVar9->m_Items[(int)uVar3] = pSVar7;
      pUVar13 = (UnityEngine_Localization_CallbackArray_Action_Locale___o *)
                (pSVar9->m_Items + (int)uVar3);
    }
    func_0x00018044ee10(pUVar13,pSVar7);
    piVar1 = &(pUVar12->fields).m_SelectedLocaleChanged.fields.m_Length;
    *piVar1 = *piVar1 + 1;
  }
  return;
}


// RVA 0x82a5e0


void World_UI_FpsDropdown__OnDisable(World_UI_FpsDropdown_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Localization_CallbackArray_Action_Locale___o *pUVar2;
  int iVar3;
  System_Action_Locale__array *pSVar4;
  code *pcVar5;
  bool bVar6;
  System_Delegate_o *d1;
  longlong lVar7;
  System_Collections_Generic_List_TDelegate__o *pSVar8;
  longlong lVar9;
  UnityEngine_Localization_Settings_LocalizationSettings_o *pUVar10;
  uint uVar11;
  
  d1 = (System_Delegate_o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
  System_Action<object>___ctor();
  pUVar10 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance();
  if (pUVar10 == (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bed6fb == '\0') {
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_CallbackArray<Action<Locale>>_RemoveByMovingTail__
                 );
    cRam0000000184bed6fb = '\x01';
  }
  lVar9 = _Method_UnityEngine_Localization_CallbackArray<Action<Locale>>_RemoveByMovingTail__;
  pUVar2 = &(pUVar10->fields).m_SelectedLocaleChanged;
  bVar6 = System_Delegate__op_Equality(d1,(System_Delegate_o *)0x0);
  if (!bVar6) {
    if ((pUVar10->fields).m_SelectedLocaleChanged.fields.m_CannotMutateCallbacksArray == bVar6) {
      if ((pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length < 2) {
        bVar6 = System_Object__Equals
                          ((Unity_VisualScripting_Namespace_o *)(pUVar2->fields).m_SingleDelegate,
                           (Unity_VisualScripting_Namespace_o *)d1);
        if (bVar6) {
          (pUVar2->fields).m_SingleDelegate = (System_Action_Locale__o *)0x0;
          (pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length = 0;
        }
      }
      else {
        uVar11 = 0;
        do {
          pSVar4 = (pUVar10->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
          if (pSVar4 == (System_Action_Locale__array *)0x0) goto code_r0x000181596de7;
          if ((uint)pSVar4->max_length <= uVar11) goto code_r0x000181596ded;
          bVar6 = System_Object__Equals
                            ((Unity_VisualScripting_Namespace_o *)pSVar4->m_Items[(int)uVar11],
                             (Unity_VisualScripting_Namespace_o *)d1);
          if (bVar6) {
            pSVar4 = (pUVar10->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
            if (pSVar4 == (System_Action_Locale__array *)0x0) goto code_r0x000181596de7;
            iVar3 = (pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length;
            if (((uint)pSVar4->max_length <= iVar3 - 1U) || ((uint)pSVar4->max_length <= uVar11))
            goto code_r0x000181596ded;
            pSVar4->m_Items[(int)uVar11] = pSVar4->m_Items[(longlong)iVar3 + -1];
            func_0x00018044ee10(pSVar4->m_Items + (int)uVar11);
            piVar1 = &(pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length;
            *piVar1 = *piVar1 + -1;
            break;
          }
          uVar11 = uVar11 + 1;
        } while ((int)uVar11 < (pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length);
        if ((pUVar10->fields).m_SelectedLocaleChanged.fields.m_Length == 1) {
          pSVar4 = (pUVar10->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
          if (pSVar4 == (System_Action_Locale__array *)0x0) goto code_r0x000181596de7;
          if ((int)pSVar4->max_length == 0) {
code_r0x000181596ded:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          (pUVar2->fields).m_SingleDelegate = pSVar4->m_Items[0];
          func_0x00018044ee10(pUVar2);
          (pUVar10->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates =
               (System_Action_Locale__array *)0x0;
          func_0x00018044ee10(&(pUVar10->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates,
                              0);
        }
      }
    }
    else {
      if ((pUVar10->fields).m_SelectedLocaleChanged.fields.m_RemoveCallbacks ==
          (System_Collections_Generic_List_TDelegate__o *)0x0) {
        lVar7 = *(longlong *)(lVar9 + 0x20);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x28);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x00018044fe60(lVar7);
        }
        lVar7 = *(longlong *)(lVar9 + 0x20);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        pSVar8 = (System_Collections_Generic_List_TDelegate__o *)
                 UnityEngine_Pool_CollectionPool<object__KeyValuePair<BindingId__object>>__Get
                           (*(MethodInfo_1640E00 **)(*(longlong *)(lVar7 + 0xc0) + 0x20));
        (pUVar10->fields).m_SelectedLocaleChanged.fields.m_RemoveCallbacks = pSVar8;
        func_0x00018044ee10(&(pUVar10->fields).m_SelectedLocaleChanged.fields.m_RemoveCallbacks,
                            pSVar8);
      }
      pSVar8 = (pUVar10->fields).m_SelectedLocaleChanged.fields.m_RemoveCallbacks;
      if (pSVar8 == (System_Collections_Generic_List_TDelegate__o *)0x0) {
code_r0x000181596de7:
        /*NullRef*/ THROW();
        return;
      }
      lVar9 = *(longlong *)(lVar9 + 0x20);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      FUN_1800036f0(pSVar8,d1,*(undefined8 *)(*(longlong *)(lVar9 + 0xc0) + 0x30));
      (pUVar10->fields).m_SelectedLocaleChanged.fields.m_MutatedDuringCallback = true;
    }
  }
  return;
}


// RVA 0x82a530


void World_UI_FpsDropdown__OnDestroy(World_UI_FpsDropdown_o *__this,MethodInfo *method)

{
  int iVar1;
  TMPro_TMP_Dropdown_o *pTVar2;
  TMPro_TMP_Dropdown_DropdownEvent_o *pTVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar6;
  UnityEngine_Events_InvokableCallList_o *pUVar7;
  code *pcVar8;
  char cVar9;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_00;
  System_String_o *pSVar10;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  Il2CppObject *pIVar11;
  System_Predicate_T__o *match;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_02;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar12;
  int iVar13;
  
  pTVar2 = this->super._dropdown;
  if (pTVar2 != (TMPro_TMP_Dropdown_o *)0x0) {
    pTVar3 = (pTVar2->fields).m_OnValueChanged;
    __this_00 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                func_0x00018044fd60(UnityEngine_Events_UnityAction<int>_TypeInfo);
    System_Action<int>___ctor
              (__this_00,(Il2CppObject *)__this,_Method_World_UI_FpsDropdown_DropdownValueChanged__);
    if (pTVar3 != (TMPro_TMP_Dropdown_DropdownEvent_o *)0x0) {
      if (__this_00 !=
          (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)0x0) {
        pIVar4 = (__this_00->fields).super.super.m_target;
        pSVar10 = System_Type__InternalGetNameIfAvailable
                            ((UnityEngine_Networking_DownloadHandler_o *)__this_00,(MethodInfo *)0x0
                            );
        if (pTVar3 != (TMPro_TMP_Dropdown_DropdownEvent_o *)0x0) {
          pUVar7 = (pTVar3->fields).super.super.m_Calls;
          if (pUVar7 == (UnityEngine_Events_InvokableCallList_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          if (DAT_184bf3aae == '\0') {
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__,
                          pIVar4,pSVar10,0);
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Count__);
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
            il2cpp_init_metadata(&System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
            il2cpp_init_metadata(&System_Predicate<BaseInvokableCall>_TypeInfo);
            DAT_184bf3aae = '\x01';
          }
          __this_01 = (System_Collections_Generic_LowLevelList_T__o *)
                      func_0x00018044fd60(
                                         System_Collections_Generic_List<BaseInvokableCall>_TypeInfo
                                         );
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    (__this_01,_Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
          pSVar12 = (pUVar7->fields).m_RuntimeCalls;
          iVar13 = 0;
          if (pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) {
            while (pSVar5 = (System_Collections_Generic_List_object__o *)
                            (pUVar7->fields).m_RuntimeCalls, iVar13 < (pSVar12->fields)._size) {
              if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
                 (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      (pSVar5,iVar13,
                                       _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                      ), pIVar11 == (Il2CppObject *)0x0)) goto LAB_1834a61ea;
              cVar9 = (*pIVar11->klass->vtable[5].methodPtr)
                                (pIVar11,pIVar4,pSVar10,pIVar11->klass->vtable[5].method);
              if (cVar9 != '\0') {
                pSVar5 = (System_Collections_Generic_List_object__o *)
                         (pUVar7->fields).m_RuntimeCalls;
                if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
                   (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        (pSVar5,iVar13,
                                         _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                        ),
                   __this_01 == (System_Collections_Generic_LowLevelList_T__o *)0x0))
                goto LAB_1834a61ea;
                FUN_1800036f0(__this_01,pIVar11,
                              _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
              }
              pSVar12 = (pUVar7->fields).m_RuntimeCalls;
              iVar13 = iVar13 + 1;
              if (pSVar12 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)
              goto LAB_1834a61ea;
            }
            match = (System_Predicate_T__o *)
                    func_0x00018044fd60(System_Predicate<BaseInvokableCall>_TypeInfo);
            if ((__this_01 != (System_Collections_Generic_LowLevelList_T__o *)0x0) &&
               (System_Predicate<object>___ctor(),
               pSVar5 != (System_Collections_Generic_List_object__o *)0x0)) {
              System_Collections_Generic_List<object>__RemoveAll
                        (pSVar5,match,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
              pSVar12 = (pUVar7->fields).m_PersistentCalls;
              if ((pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) &&
                 (pSVar6 = (pUVar7->fields).m_RuntimeCalls,
                 pSVar6 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)) {
                iVar13 = (pSVar12->fields)._size;
                iVar1 = (pSVar6->fields)._size;
                __this_02 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                             *)func_0x00018044fd60(
                                                  System_Collections_Generic_List<BaseInvokableCall>_TypeInfo
                                                  );
                System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                          (__this_02,iVar1 + iVar13,
                           _Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
                if (__this_02 !=
                    (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                     *)0x0) {
                  System_Collections_Generic_List<object>__AddRange
                            ((System_Collections_Generic_List_object__o *)__this_02,
                             (System_Collections_Generic_IEnumerable_T__o *)
                             (pUVar7->fields).m_PersistentCalls,
                             _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
                  System_Collections_Generic_List<object>__AddRange
                            ((System_Collections_Generic_List_object__o *)__this_02,
                             (System_Collections_Generic_IEnumerable_T__o *)
                             (pUVar7->fields).m_RuntimeCalls,
                             _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
                  (pUVar7->fields).m_ExecutingCalls =
                       (System_Collections_Generic_List_BaseInvokableCall__o *)__this_02;
                  func_0x00018044ee10(&(pUVar7->fields).m_ExecutingCalls,__this_02);
                  (pUVar7->fields).m_NeedsUpdate = false;
                  return;
                }
              }
            }
          }
LAB_1834a61ea:
          /*NullRef*/ THROW();
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82a390


void World_UI_FpsDropdown__DropdownValueChanged
               (World_UI_FpsDropdown_o *__this,int32_t selectedIndex,MethodInfo *method)

{
  int value;
  General_EFps_array *pGVar1;
  World_UI_GenericTooltip_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  
  pGVar1 = this->_fpsOptions;
  if (pGVar1 == (General_EFps_array *)0x0) {
code_r0x00018082a446:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pGVar1->max_length <= (uint)selectedIndex) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  value = pGVar1->m_Items[selectedIndex];
  General_FpsManager__set_FPS(value);
  World_UI_FpsDropdown__RefreshUnlimitedFpsTitle(__this);
  if (value == -1) {
    if (this->_isShowingUnlimitedFpsDescriptionTooltip == true) {
      pWVar2 = this->_tooltip;
      if (pWVar2 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x00018082a446;
      bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)pWVar2);
      if (bVar4) {
        return;
      }
    }
    pWVar2 = this->_tooltip;
    this->_isShowingUnlimitedFpsDescriptionTooltip = true;
    if (pWVar2 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x00018082a446;
    World_UI_GenericTooltip__Show
              (pWVar2,this->_fpsInfoTitleLocKey,
               this->_fpsUnlimitedInfoDescriptionLocKey);
  }
  return;
}


// RVA 0x82a460


void World_UI_FpsDropdown__EXT_DropdownValueHovered
               (World_UI_FpsDropdown_o *__this,World_UI_ReactToHoverUI_o *owningDropdownItem,
               MethodInfo *method)

{
  int iVar1;
  General_EFps_array *pGVar2;
  World_UI_GenericTooltip_o *pWVar3;
  UnityEngine_Localization_LocalizedString_o *descriptionLocKey;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_Transform_o *__this_00;
  longlong lVar7;
  
  if ((owningDropdownItem != (World_UI_ReactToHoverUI_o *)0x0) &&
     (__this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)owningDropdownItem),
     __this_00 != (UnityEngine_Transform_o *)0x0)) {
    iVar6 = UnityEngine_Transform__GetSiblingIndex(__this_00);
    pGVar2 = this->_fpsOptions;
    if (pGVar2 != (General_EFps_array *)0x0) {
      if ((uint)pGVar2->max_length <= iVar6 - 1U) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      iVar1 = pGVar2->m_Items[(longlong)iVar6 + -1];
      if ((iVar1 == -1) == this->_isShowingUnlimitedFpsDescriptionTooltip) {
        pWVar3 = this->_tooltip;
        if (pWVar3 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x00018082a519;
        bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)pWVar3);
        if (bVar5) {
          return;
        }
      }
      lVar7 = 0x78;
      if (iVar1 != -1) {
        lVar7 = 0x70;
      }
      pWVar3 = this->_tooltip;
      descriptionLocKey =
           *(UnityEngine_Localization_LocalizedString_o **)((longlong)&__this->klass + lVar7);
      this->_isShowingUnlimitedFpsDescriptionTooltip = iVar1 == -1;
      if (pWVar3 != (World_UI_GenericTooltip_o *)0x0) {
        World_UI_GenericTooltip__Show
                  (pWVar3,this->_fpsInfoTitleLocKey,descriptionLocKey);
        return;
      }
    }
  }
code_r0x00018082a519:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82aa70


void World_UI_FpsDropdown__SetCanEdit
               (World_UI_FpsDropdown_o *__this,bool canEdit,MethodInfo *method)

{
  TMPro_TMP_Dropdown_o *__this_00;
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  UnityEngine_EventSystems_EventSystem_o *pUVar3;
  UnityEngine_Object_o *y;
  undefined7 in_register_00000011;
  
  __this_00 = this->super._dropdown;
  if (__this_00 == (TMPro_TMP_Dropdown_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf804e == '\0') {
    il2cpp_init_metadata(&UnityEngine_EventSystems_EventSystem_TypeInfo,
                  CONCAT71(in_register_00000011,canEdit),0);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_UI_SetPropertyUtility_SetStruct<bool>__);
    DAT_184bf804e = '\x01';
  }
  bVar2 = UnityEngine_UI_SetPropertyUtility__SetStruct<bool>
                    (&(__this_00->fields).super.m_Interactable,canEdit,
                     _Method_UnityEngine_UI_SetPropertyUtility_SetStruct<bool>__);
  if (bVar2) {
    if ((__this_00->fields).super.m_Interactable == false) {
      pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
        pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
        if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
LAB_183814eb3:
          /*NullRef*/ THROW();
          return;
        }
        x = (UnityEngine_Object_o *)(pUVar3->fields).m_CurrentSelected;
        y = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this_00);
        bVar2 = UnityEngine_Object__op_Equality(x,y);
        if (bVar2) {
          pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
          if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_183814eb3;
          UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                    (pUVar3,(UnityEngine_GameObject_o *)0x0);
        }
      }
    }
    UnityEngine_UI_Selectable__OnDidApplyAnimationProperties
              ((UnityEngine_UI_Selectable_o *)__this_00);
  }
  return;
}


// RVA 0x82a8d0


void World_UI_FpsDropdown__RefreshChoice(World_UI_FpsDropdown_o *__this,MethodInfo *method)

{
  General_EFps_array *pGVar1;
  TMPro_TMP_Dropdown_o *pTVar2;
  TMPro_TMP_Dropdown_OptionDataList_o *pTVar3;
  System_Collections_Generic_List_TMP_Dropdown_OptionData__o *pSVar4;
  TMPro_TMP_Text_o *pTVar5;
  UnityEngine_UI_Image_o *pUVar6;
  UnityEngine_Object_o *x;
  UnityEngine_UI_Image_o *pUVar7;
  UnityEngine_UI_Graphic_o *pUVar8;
  code *pcVar9;
  bool bVar10;
  bool bVar11;
  TMPro_TMP_Dropdown_OptionData_o *pTVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int32_t index;
  bool value;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  pGVar1 = this->_fpsOptions;
  if (pGVar1 == (General_EFps_array *)0x0) {
code_r0x00018082a9a8:
    /*NullRef*/ THROW();
    return;
  }
  for (uVar14 = 0; uVar15 = 0, (int)uVar14 < (int)pGVar1->max_length; uVar14 = uVar14 + 1) {
    if ((uint)pGVar1->max_length <= uVar14) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    uVar15 = uVar14;
    if (pGVar1->m_Items[(int)uVar14] == General_FpsManager_TypeInfo->static_fields->__fps) break;
  }
  pTVar2 = this->super._dropdown;
  if (pTVar2 == (TMPro_TMP_Dropdown_o *)0x0) goto code_r0x00018082a9a8;
  TMPro_TMP_Dropdown__SetValueWithoutNotify(pTVar2,uVar15);
  pTVar2 = this->super._dropdown;
  if (pTVar2 == (TMPro_TMP_Dropdown_o *)0x0) goto code_r0x00018082a9a8;
  if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
  }
  pTVar3 = (pTVar2->fields).m_Options;
  if ((pTVar3 == (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) ||
     (pSVar4 = (pTVar3->fields).m_Options,
     pSVar4 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0))
  goto LAB_183263b44;
  value = true;
  pTVar12 = TMPro_TMP_Dropdown_TypeInfo->static_fields->s_NoOptionData;
  if (0 < (pSVar4->fields)._size) {
    uVar14 = (pTVar2->fields).m_Value;
    if ((pTVar2->fields).m_MultiSelect == false) {
      if (-1 < (int)uVar14) {
        pSVar4 = (((pTVar2->fields).m_Options)->fields).m_Options;
        uVar15 = (pSVar4->fields)._size - 1;
        if ((int)uVar14 <= (int)uVar15) {
          uVar15 = uVar14;
        }
        pTVar12 = (TMPro_TMP_Dropdown_OptionData_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar4,uVar15,
                             _Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                            );
      }
    }
    else {
      if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
      }
      index = 0;
      if (uVar14 != 0) {
        uVar15 = 1;
        do {
          if ((uVar14 & uVar15) != 0) goto LAB_183263810;
          index = index + 1;
          uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
        } while (index < 0x20);
        index = 0;
      }
LAB_183263810:
      if ((pTVar2->fields).m_Value != 0) {
        pTVar3 = (pTVar2->fields).m_Options;
        if ((pTVar3 == (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) ||
           (pSVar4 = (pTVar3->fields).m_Options,
           pSVar4 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0))
        goto LAB_183263b44;
        if (index < (pSVar4->fields)._size) {
          iVar16 = (pSVar4->fields)._size;
          uVar14 = (pTVar2->fields).m_Value;
          if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
          }
          if (0 < iVar16) {
            uVar15 = 1;
            bVar11 = true;
            do {
              bVar10 = false;
              if ((uVar14 & uVar15) != 0) {
                bVar10 = bVar11;
              }
              uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
              iVar16 = iVar16 + -1;
              bVar11 = bVar10;
            } while (iVar16 != 0);
            if (!bVar10) {
              uVar14 = (pTVar2->fields).m_Value;
              if (((uVar14 & uVar14 - 1) == 0) && (0 < (int)uVar14)) {
                pTVar3 = (pTVar2->fields).m_Options;
                if ((pTVar3 == (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) ||
                   (pSVar4 = (pTVar3->fields).m_Options,
                   pSVar4 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0))
                goto LAB_183263b44;
                pTVar12 = (TMPro_TMP_Dropdown_OptionData_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                     _Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                                    );
              }
              else {
                if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
                }
                pTVar12 = TMPro_TMP_Dropdown_TypeInfo->static_fields->k_MixedOption;
              }
              goto LAB_18326394c;
            }
          }
          if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
          }
          pTVar12 = TMPro_TMP_Dropdown_TypeInfo->static_fields->k_EverythingOption;
          goto LAB_18326394c;
        }
      }
      if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
      }
      pTVar12 = TMPro_TMP_Dropdown_TypeInfo->static_fields->k_NothingOption;
    }
  }
LAB_18326394c:
  pTVar5 = (pTVar2->fields).m_CaptionText;
  bVar11 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pTVar5);
  if (bVar11) {
    if ((pTVar12 == (TMPro_TMP_Dropdown_OptionData_o *)0x0) ||
       ((pTVar12->fields).m_Text == (System_String_o *)0x0)) {
      pTVar5 = (pTVar2->fields).m_CaptionText;
    }
    else {
      pTVar5 = (pTVar2->fields).m_CaptionText;
    }
    if (pTVar5 == (TMPro_TMP_Text_o *)0x0) goto LAB_183263b44;
    (*(pTVar5->klass->vtable)._66_set_text.methodPtr)();
  }
  pUVar6 = (pTVar2->fields).m_CaptionImage;
  bVar11 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar6);
  if (bVar11) {
    if ((pTVar12 == (TMPro_TMP_Dropdown_OptionData_o *)0x0) ||
       (pUVar6 = (pTVar2->fields).m_CaptionImage, pUVar6 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_183263b44;
    UnityEngine_UI_Image__set_sprite(pUVar6,(pTVar12->fields).m_Image);
    pUVar6 = (pTVar2->fields).m_CaptionImage;
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_183263b44;
    fStack_18 = (pTVar12->fields).m_Color.fields.r;
    fStack_14 = (pTVar12->fields).m_Color.fields.g;
    fStack_10 = (pTVar12->fields).m_Color.fields.b;
    fStack_c = (pTVar12->fields).m_Color.fields.a;
    (*(pUVar6->klass->vtable)._23_set_color.methodPtr)();
    pUVar6 = (pTVar2->fields).m_CaptionImage;
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_183263b44;
    x = (UnityEngine_Object_o *)(pUVar6->fields).m_Sprite;
    bVar11 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar11) {
      pUVar7 = (pTVar2->fields).m_CaptionImage;
      if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_183263b44;
      lVar13 = (*(pUVar7->klass->vtable)._22_get_color.methodPtr)(&fStack_18);
      bVar11 = 0.0 < *(float *)(lVar13 + 0xc);
    }
    else {
      bVar11 = false;
    }
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,bVar11);
  }
  pUVar8 = (pTVar2->fields).m_Placeholder;
  bVar11 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar8);
  if (!bVar11) {
    return;
  }
  pTVar3 = (pTVar2->fields).m_Options;
  if ((pTVar3 != (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) &&
     (pSVar4 = (pTVar3->fields).m_Options,
     pSVar4 != (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)) {
    if ((pSVar4->fields)._size != 0) {
      value = (pTVar2->fields).m_Value == -1;
    }
    pUVar8 = (pTVar2->fields).m_Placeholder;
    if (pUVar8 != (UnityEngine_UI_Graphic_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar8,value);
      return;
    }
  }
LAB_183263b44:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82a9c0


void World_UI_FpsDropdown__RefreshUnlimitedFpsTitle
               (World_UI_FpsDropdown_o *__this,MethodInfo *method)

{
  uint uVar1;
  General_EFps_array *pGVar2;
  TMPro_TMP_Dropdown_o *pTVar3;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  TMPro_TMP_Dropdown_OptionDataList_o *pTVar4;
  TMPro_TMP_Text_o *pTVar5;
  UnityEngine_UI_Image_o *pUVar6;
  UnityEngine_Object_o *x;
  UnityEngine_UI_Image_o *pUVar7;
  UnityEngine_UI_Graphic_o *pUVar8;
  code *pcVar9;
  bool bVar10;
  il2cpp_array_size_t iVar11;
  bool bVar12;
  System_Collections_Generic_List_TMP_Dropdown_OptionData__o *pSVar13;
  Il2CppObject *pIVar14;
  Il2CppClass *pIVar15;
  TMPro_TMP_Dropdown_OptionData_o *pTVar16;
  longlong lVar17;
  uint uVar18;
  int iVar19;
  int32_t index;
  bool value;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  pGVar2 = this->_fpsOptions;
  if ((pGVar2 == (General_EFps_array *)0x0) ||
     (pTVar3 = this->super._dropdown, pTVar3 == (TMPro_TMP_Dropdown_o *)0x0)) {
LAB_18082aa62:
    /*NullRef*/ THROW();
    return;
  }
  iVar11 = pGVar2->max_length;
  pSVar13 = TMPro_TMP_Dropdown__get_options(pTVar3);
  if (pSVar13 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)
  goto LAB_18082aa62;
  pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                      ((System_Collections_Generic_List_object__o *)pSVar13,(int)iVar11 + -1,
                       _Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__);
  __this_00 = this->_unlimitedFpsLocKey;
  if ((__this_00 == (UnityEngine_Localization_LocalizedString_o *)0x0) ||
     (pIVar15 = (Il2CppClass *)
                UnityEngine_Localization_LocalizedString__GetLocalizedString
                          (__this_00), pIVar14 == (Il2CppObject *)0x0))
  goto LAB_18082aa62;
  pIVar14[1].klass = pIVar15;
  func_0x00018044ee10(pIVar14 + 1,pIVar15);
  pTVar3 = this->super._dropdown;
  if (pTVar3 == (TMPro_TMP_Dropdown_o *)0x0) goto LAB_18082aa62;
  if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
  }
  pTVar4 = (pTVar3->fields).m_Options;
  if ((pTVar4 == (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) ||
     (pSVar13 = (pTVar4->fields).m_Options,
     pSVar13 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0))
  goto LAB_183263b44;
  value = true;
  pTVar16 = TMPro_TMP_Dropdown_TypeInfo->static_fields->s_NoOptionData;
  if (0 < (pSVar13->fields)._size) {
    uVar1 = (pTVar3->fields).m_Value;
    if ((pTVar3->fields).m_MultiSelect == false) {
      if (-1 < (int)uVar1) {
        pSVar13 = (((pTVar3->fields).m_Options)->fields).m_Options;
        uVar18 = (pSVar13->fields)._size - 1;
        if ((int)uVar1 <= (int)uVar18) {
          uVar18 = uVar1;
        }
        pTVar16 = (TMPro_TMP_Dropdown_OptionData_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar13,uVar18,
                             _Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                            );
      }
    }
    else {
      if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
      }
      index = 0;
      if (uVar1 != 0) {
        uVar18 = 1;
        do {
          if ((uVar1 & uVar18) != 0) goto LAB_183263810;
          index = index + 1;
          uVar18 = uVar18 << 1 | (uint)((int)uVar18 < 0);
        } while (index < 0x20);
        index = 0;
      }
LAB_183263810:
      if ((pTVar3->fields).m_Value != 0) {
        pTVar4 = (pTVar3->fields).m_Options;
        if ((pTVar4 == (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) ||
           (pSVar13 = (pTVar4->fields).m_Options,
           pSVar13 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0))
        goto LAB_183263b44;
        if (index < (pSVar13->fields)._size) {
          iVar19 = (pSVar13->fields)._size;
          uVar1 = (pTVar3->fields).m_Value;
          if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
          }
          if (0 < iVar19) {
            uVar18 = 1;
            bVar12 = true;
            do {
              bVar10 = false;
              if ((uVar1 & uVar18) != 0) {
                bVar10 = bVar12;
              }
              uVar18 = uVar18 << 1 | (uint)((int)uVar18 < 0);
              iVar19 = iVar19 + -1;
              bVar12 = bVar10;
            } while (iVar19 != 0);
            if (!bVar10) {
              uVar1 = (pTVar3->fields).m_Value;
              if (((uVar1 & uVar1 - 1) == 0) && (0 < (int)uVar1)) {
                pTVar4 = (pTVar3->fields).m_Options;
                if ((pTVar4 == (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) ||
                   (pSVar13 = (pTVar4->fields).m_Options,
                   pSVar13 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0))
                goto LAB_183263b44;
                pTVar16 = (TMPro_TMP_Dropdown_OptionData_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar13,index,
                                     _Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                                    );
              }
              else {
                if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
                }
                pTVar16 = TMPro_TMP_Dropdown_TypeInfo->static_fields->k_MixedOption;
              }
              goto LAB_18326394c;
            }
          }
          if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
          }
          pTVar16 = TMPro_TMP_Dropdown_TypeInfo->static_fields->k_EverythingOption;
          goto LAB_18326394c;
        }
      }
      if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
      }
      pTVar16 = TMPro_TMP_Dropdown_TypeInfo->static_fields->k_NothingOption;
    }
  }
LAB_18326394c:
  pTVar5 = (pTVar3->fields).m_CaptionText;
  bVar12 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pTVar5);
  if (bVar12) {
    if ((pTVar16 == (TMPro_TMP_Dropdown_OptionData_o *)0x0) ||
       ((pTVar16->fields).m_Text == (System_String_o *)0x0)) {
      pTVar5 = (pTVar3->fields).m_CaptionText;
    }
    else {
      pTVar5 = (pTVar3->fields).m_CaptionText;
    }
    if (pTVar5 == (TMPro_TMP_Text_o *)0x0) goto LAB_183263b44;
    (*(pTVar5->klass->vtable)._66_set_text.methodPtr)();
  }
  pUVar6 = (pTVar3->fields).m_CaptionImage;
  bVar12 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar6);
  if (bVar12) {
    if ((pTVar16 == (TMPro_TMP_Dropdown_OptionData_o *)0x0) ||
       (pUVar6 = (pTVar3->fields).m_CaptionImage, pUVar6 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_183263b44;
    UnityEngine_UI_Image__set_sprite(pUVar6,(pTVar16->fields).m_Image);
    pUVar6 = (pTVar3->fields).m_CaptionImage;
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_183263b44;
    fStack_18 = (pTVar16->fields).m_Color.fields.r;
    fStack_14 = (pTVar16->fields).m_Color.fields.g;
    fStack_10 = (pTVar16->fields).m_Color.fields.b;
    fStack_c = (pTVar16->fields).m_Color.fields.a;
    (*(pUVar6->klass->vtable)._23_set_color.methodPtr)();
    pUVar6 = (pTVar3->fields).m_CaptionImage;
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_183263b44;
    x = (UnityEngine_Object_o *)(pUVar6->fields).m_Sprite;
    bVar12 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar12) {
      pUVar7 = (pTVar3->fields).m_CaptionImage;
      if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_183263b44;
      lVar17 = (*(pUVar7->klass->vtable)._22_get_color.methodPtr)(&fStack_18);
      bVar12 = 0.0 < *(float *)(lVar17 + 0xc);
    }
    else {
      bVar12 = false;
    }
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,bVar12);
  }
  pUVar8 = (pTVar3->fields).m_Placeholder;
  bVar12 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar8);
  if (!bVar12) {
    return;
  }
  pTVar4 = (pTVar3->fields).m_Options;
  if ((pTVar4 != (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) &&
     (pSVar13 = (pTVar4->fields).m_Options,
     pSVar13 != (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)) {
    if ((pSVar13->fields)._size != 0) {
      value = (pTVar3->fields).m_Value == -1;
    }
    pUVar8 = (pTVar3->fields).m_Placeholder;
    if (pUVar8 != (UnityEngine_UI_Graphic_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar8,value);
      return;
    }
  }
LAB_183263b44:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82a720


void World_UI_FpsDropdown__OnLocalisationChanged
               (World_UI_FpsDropdown_o *__this,UnityEngine_Localization_Locale_o *obj,
               MethodInfo *method)

{
  uint uVar1;
  General_EFps_array *pGVar2;
  TMPro_TMP_Dropdown_o *pTVar3;
  UnityEngine_Localization_LocalizedString_o *__this_00;
  TMPro_TMP_Dropdown_OptionDataList_o *pTVar4;
  TMPro_TMP_Text_o *pTVar5;
  UnityEngine_UI_Image_o *pUVar6;
  UnityEngine_Object_o *x;
  UnityEngine_UI_Image_o *pUVar7;
  UnityEngine_UI_Graphic_o *pUVar8;
  code *pcVar9;
  bool bVar10;
  il2cpp_array_size_t iVar11;
  bool bVar12;
  System_Collections_Generic_List_TMP_Dropdown_OptionData__o *pSVar13;
  Il2CppObject *pIVar14;
  Il2CppClass *pIVar15;
  TMPro_TMP_Dropdown_OptionData_o *pTVar16;
  longlong lVar17;
  uint uVar18;
  int iVar19;
  int32_t index;
  bool value;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  pGVar2 = this->_fpsOptions;
  if ((pGVar2 == (General_EFps_array *)0x0) ||
     (pTVar3 = this->super._dropdown, pTVar3 == (TMPro_TMP_Dropdown_o *)0x0)) {
LAB_18082aa62:
    /*NullRef*/ THROW();
    return;
  }
  iVar11 = pGVar2->max_length;
  pSVar13 = TMPro_TMP_Dropdown__get_options(pTVar3);
  if (pSVar13 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)
  goto LAB_18082aa62;
  pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                      ((System_Collections_Generic_List_object__o *)pSVar13,(int)iVar11 + -1,
                       _Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__);
  __this_00 = this->_unlimitedFpsLocKey;
  if ((__this_00 == (UnityEngine_Localization_LocalizedString_o *)0x0) ||
     (pIVar15 = (Il2CppClass *)
                UnityEngine_Localization_LocalizedString__GetLocalizedString
                          (__this_00), pIVar14 == (Il2CppObject *)0x0))
  goto LAB_18082aa62;
  pIVar14[1].klass = pIVar15;
  func_0x00018044ee10(pIVar14 + 1,pIVar15);
  pTVar3 = this->super._dropdown;
  if (pTVar3 == (TMPro_TMP_Dropdown_o *)0x0) goto LAB_18082aa62;
  if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
  }
  pTVar4 = (pTVar3->fields).m_Options;
  if ((pTVar4 == (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) ||
     (pSVar13 = (pTVar4->fields).m_Options,
     pSVar13 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0))
  goto LAB_183263b44;
  value = true;
  pTVar16 = TMPro_TMP_Dropdown_TypeInfo->static_fields->s_NoOptionData;
  if (0 < (pSVar13->fields)._size) {
    uVar1 = (pTVar3->fields).m_Value;
    if ((pTVar3->fields).m_MultiSelect == false) {
      if (-1 < (int)uVar1) {
        pSVar13 = (((pTVar3->fields).m_Options)->fields).m_Options;
        uVar18 = (pSVar13->fields)._size - 1;
        if ((int)uVar1 <= (int)uVar18) {
          uVar18 = uVar1;
        }
        pTVar16 = (TMPro_TMP_Dropdown_OptionData_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar13,uVar18,
                             _Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                            );
      }
    }
    else {
      if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
      }
      index = 0;
      if (uVar1 != 0) {
        uVar18 = 1;
        do {
          if ((uVar1 & uVar18) != 0) goto LAB_183263810;
          index = index + 1;
          uVar18 = uVar18 << 1 | (uint)((int)uVar18 < 0);
        } while (index < 0x20);
        index = 0;
      }
LAB_183263810:
      if ((pTVar3->fields).m_Value != 0) {
        pTVar4 = (pTVar3->fields).m_Options;
        if ((pTVar4 == (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) ||
           (pSVar13 = (pTVar4->fields).m_Options,
           pSVar13 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0))
        goto LAB_183263b44;
        if (index < (pSVar13->fields)._size) {
          iVar19 = (pSVar13->fields)._size;
          uVar1 = (pTVar3->fields).m_Value;
          if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
          }
          if (0 < iVar19) {
            uVar18 = 1;
            bVar12 = true;
            do {
              bVar10 = false;
              if ((uVar1 & uVar18) != 0) {
                bVar10 = bVar12;
              }
              uVar18 = uVar18 << 1 | (uint)((int)uVar18 < 0);
              iVar19 = iVar19 + -1;
              bVar12 = bVar10;
            } while (iVar19 != 0);
            if (!bVar10) {
              uVar1 = (pTVar3->fields).m_Value;
              if (((uVar1 & uVar1 - 1) == 0) && (0 < (int)uVar1)) {
                pTVar4 = (pTVar3->fields).m_Options;
                if ((pTVar4 == (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) ||
                   (pSVar13 = (pTVar4->fields).m_Options,
                   pSVar13 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0))
                goto LAB_183263b44;
                pTVar16 = (TMPro_TMP_Dropdown_OptionData_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar13,index,
                                     _Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                                    );
              }
              else {
                if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
                }
                pTVar16 = TMPro_TMP_Dropdown_TypeInfo->static_fields->k_MixedOption;
              }
              goto LAB_18326394c;
            }
          }
          if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
          }
          pTVar16 = TMPro_TMP_Dropdown_TypeInfo->static_fields->k_EverythingOption;
          goto LAB_18326394c;
        }
      }
      if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
      }
      pTVar16 = TMPro_TMP_Dropdown_TypeInfo->static_fields->k_NothingOption;
    }
  }
LAB_18326394c:
  pTVar5 = (pTVar3->fields).m_CaptionText;
  bVar12 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pTVar5);
  if (bVar12) {
    if ((pTVar16 == (TMPro_TMP_Dropdown_OptionData_o *)0x0) ||
       ((pTVar16->fields).m_Text == (System_String_o *)0x0)) {
      pTVar5 = (pTVar3->fields).m_CaptionText;
    }
    else {
      pTVar5 = (pTVar3->fields).m_CaptionText;
    }
    if (pTVar5 == (TMPro_TMP_Text_o *)0x0) goto LAB_183263b44;
    (*(pTVar5->klass->vtable)._66_set_text.methodPtr)();
  }
  pUVar6 = (pTVar3->fields).m_CaptionImage;
  bVar12 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar6);
  if (bVar12) {
    if ((pTVar16 == (TMPro_TMP_Dropdown_OptionData_o *)0x0) ||
       (pUVar6 = (pTVar3->fields).m_CaptionImage, pUVar6 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_183263b44;
    UnityEngine_UI_Image__set_sprite(pUVar6,(pTVar16->fields).m_Image);
    pUVar6 = (pTVar3->fields).m_CaptionImage;
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_183263b44;
    fStack_18 = (pTVar16->fields).m_Color.fields.r;
    fStack_14 = (pTVar16->fields).m_Color.fields.g;
    fStack_10 = (pTVar16->fields).m_Color.fields.b;
    fStack_c = (pTVar16->fields).m_Color.fields.a;
    (*(pUVar6->klass->vtable)._23_set_color.methodPtr)();
    pUVar6 = (pTVar3->fields).m_CaptionImage;
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_183263b44;
    x = (UnityEngine_Object_o *)(pUVar6->fields).m_Sprite;
    bVar12 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar12) {
      pUVar7 = (pTVar3->fields).m_CaptionImage;
      if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_183263b44;
      lVar17 = (*(pUVar7->klass->vtable)._22_get_color.methodPtr)(&fStack_18);
      bVar12 = 0.0 < *(float *)(lVar17 + 0xc);
    }
    else {
      bVar12 = false;
    }
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,bVar12);
  }
  pUVar8 = (pTVar3->fields).m_Placeholder;
  bVar12 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar8);
  if (!bVar12) {
    return;
  }
  pTVar4 = (pTVar3->fields).m_Options;
  if ((pTVar4 != (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) &&
     (pSVar13 = (pTVar4->fields).m_Options,
     pSVar13 != (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)) {
    if ((pSVar13->fields)._size != 0) {
      value = (pTVar3->fields).m_Value == -1;
    }
    pUVar8 = (pTVar3->fields).m_Placeholder;
    if (pUVar8 != (UnityEngine_UI_Graphic_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar8,value);
      return;
    }
  }
LAB_183263b44:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82a730


void World_UI_FpsDropdown__OnPointerEnter
               (World_UI_FpsDropdown_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  TMPro_TMP_Dropdown_o *pTVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Localization_LocalizedString_o *titleLocKey;
  UnityEngine_Localization_LocalizedString_o *descriptionLocKey;
  bool bVar4;
  
  pTVar1 = this->super._dropdown;
  if (pTVar1 != (TMPro_TMP_Dropdown_o *)0x0) {
    if ((pTVar1->fields).super.m_Interactable == false) {
      if (this->_tooltip == (World_UI_GenericTooltip_o *)0x0) goto code_r0x00018082a897;
      titleLocKey = this->_vSyncBlockingTitleLocKey;
      descriptionLocKey = this->_vSyncBlockingDescriptionLocKey;
    }
    else {
      bVar4 = General_FpsManager_TypeInfo->static_fields->__fps == -1;
      lVar3 = 0x78;
      if (!bVar4) {
        lVar3 = 0x70;
      }
      descriptionLocKey =
           *(UnityEngine_Localization_LocalizedString_o **)((longlong)&__this->klass + lVar3);
      this->_isShowingUnlimitedFpsDescriptionTooltip = bVar4;
      if (this->_tooltip == (World_UI_GenericTooltip_o *)0x0) goto code_r0x00018082a897;
      titleLocKey = this->_fpsInfoTitleLocKey;
    }
    World_UI_GenericTooltip__Show
              (this->_tooltip,titleLocKey,descriptionLocKey);
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<TooltipManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar3 + 0xb8) !=
        (World_UI_TooltipManager_o *)0x0) {
      World_UI_TooltipManager__SetTooltipAtBestPosition
                ((World_UI_TooltipManager_o *)**(undefined8 **)(lVar3 + 0xb8),
                 (World_UI_ATooltip_o *)this->_tooltip,this->_rectTransform,
                 this->_tooltipPosition,
                 (UnityEngine_Vector2_o)this->_tooltipPadding.fields);
      return;
    }
  }
code_r0x00018082a897:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82a8a0


void World_UI_FpsDropdown__OnPointerExit
               (World_UI_FpsDropdown_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  
  pWVar1 = this->_tooltip;
  if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
                                            (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82aa90


void World_UI_FpsDropdown__ShowTooltipWithRelevantFpsInfo
               (World_UI_FpsDropdown_o *__this,int32_t relevantFps,bool force,MethodInfo *method)

{
  World_UI_GenericTooltip_o *pWVar1;
  UnityEngine_Localization_LocalizedString_o *descriptionLocKey;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  
  if ((!force) && ((relevantFps == -1) == this->_isShowingUnlimitedFpsDescriptionTooltip)
     ) {
    pWVar1 = this->_tooltip;
    if (pWVar1 == (World_UI_GenericTooltip_o *)0x0) goto code_r0x00018082ab0d;
    bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)pWVar1);
    if (bVar3) {
      return;
    }
  }
  lVar4 = 0x78;
  if (relevantFps != -1) {
    lVar4 = 0x70;
  }
  pWVar1 = this->_tooltip;
  descriptionLocKey =
       *(UnityEngine_Localization_LocalizedString_o **)((longlong)&__this->klass + lVar4);
  this->_isShowingUnlimitedFpsDescriptionTooltip = relevantFps == -1;
  if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
    World_UI_GenericTooltip__Show
              (pWVar1,this->_fpsInfoTitleLocKey,descriptionLocKey);
    return;
  }
code_r0x00018082ab0d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82ab20


void World_UI_FpsDropdown___ctor(World_UI_FpsDropdown_o *__this,MethodInfo *method)

{
  Il2CppType *handle;
  System_Type_o *enumType;
  System_Array_o *pSVar1;
  General_EFps_array *pGVar2;
  undefined8 uVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  handle = General_EFps_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar1 = System_Enum__GetValues(enumType);
  pGVar2 = (General_EFps_array *)func_0x00018044ee30(pSVar1,General_EFps___TypeInfo);
  this->_fpsOptions = pGVar2;
  uVar3 = func_0x00018044ee30(pSVar1,General_EFps___TypeInfo);
  func_0x00018044ee10(&this->_fpsOptions,uVar3);
  return;
}


