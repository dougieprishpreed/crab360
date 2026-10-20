// RVA 0x82cc90


void World_UI_HallucinogenicDropdown__Awake
               (World_UI_HallucinogenicDropdown_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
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
  undefined8 unaff_RDI;
  
  pWVar8 = (World_UI_SettingsPanel_o *)
           UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<SettingsPanel>__);
  this->super._settingsPanel = pWVar8;
  func_0x00018044ee10(&this->super._settingsPanel,pWVar8);
  pTVar3 = this->super._dropdown;
  if (pTVar3 != (TMPro_TMP_Dropdown_o *)0x0) {
    pTVar4 = (pTVar3->fields).m_OnValueChanged;
    __this_01 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                func_0x00018044fd60(UnityEngine_Events_UnityAction<int>_TypeInfo);
    System_Action<int>___ctor
              (__this_01,(Il2CppObject *)__this,
               _Method_World_UI_HallucinogenicDropdown_DropdownValueChanged__);
    if (pTVar4 != (TMPro_TMP_Dropdown_DropdownEvent_o *)0x0) {
      lVar10 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)(_Method_UnityEngine_Events_UnityEvent<int>_AddListener__ + 0x20) +
                  0xc0) + 0x10);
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
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__,__this_02,0
                       );
          cRam0000000184bf3aad = '\x01';
        }
        lVar10 = _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__;
        __this_00 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_RuntimeCalls;
        if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
          piVar1 = &(__this_00->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar6 = (__this_00->fields)._items;
          if (pSVar6 != (System_Object_array *)0x0) {
            uVar2 = (__this_00->fields)._size;
            lVar9 = (longlong)(int)uVar2;
            if ((uint)pSVar6->max_length <= uVar2) {
              System_Collections_Generic_List<object>__AddWithResize
                        (__this_00,(Il2CppObject *)__this_02,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
              (pUVar5->fields).m_NeedsUpdate = true;
              return;
            }
            (__this_00->fields)._size = uVar2 + 1;
            if (uVar2 < (uint)pSVar6->max_length) {
              pSVar6->m_Items[lVar9] = (Il2CppObject *)__this_02;
              func_0x00018044ee10(pSVar6->m_Items + lVar9,__this_02,lVar9,lVar10,unaff_RDI);
              (pUVar5->fields).m_NeedsUpdate = true;
              return;
            }
            /*IndexOutOfRange*/ THROW();
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82cef0


void World_UI_HallucinogenicDropdown__OnEnable
               (World_UI_HallucinogenicDropdown_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  GameSettings_EShimmerAndHallucinogenicIntensity_array *pGVar3;
  TMPro_TMP_Dropdown_o *pTVar4;
  code *pcVar5;
  bool bVar6;
  uint uVar7;
  System_Action_Locale__o *pSVar8;
  longlong lVar9;
  System_Action_Locale__array *pSVar10;
  longlong lVar11;
  System_Collections_Generic_List_TDelegate__o *pSVar12;
  UnityEngine_Localization_Settings_LocalizationSettings_o *pUVar13;
  UnityEngine_Localization_CallbackArray_Action_Locale___o *pUVar14;
  uint input;
  
  pGVar3 = this->_dropdownOptions;
  if (pGVar3 != (GameSettings_EShimmerAndHallucinogenicIntensity_array *)0x0) {
    for (uVar7 = 0; input = 0, (int)uVar7 < (int)pGVar3->max_length; uVar7 = uVar7 + 1) {
      if ((uint)pGVar3->max_length <= uVar7) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      input = uVar7;
      if (pGVar3->m_Items[(int)uVar7] ==
          GameSettings_Settings_TypeInfo->static_fields->__shimmerAndHallucinogenicIntensity) break;
    }
    pTVar4 = this->super._dropdown;
    if (pTVar4 != (TMPro_TMP_Dropdown_o *)0x0) {
      TMPro_TMP_Dropdown__SetValueWithoutNotify(pTVar4,input);
      pTVar4 = this->super._dropdown;
      if (pTVar4 != (TMPro_TMP_Dropdown_o *)0x0) {
        TMPro_TMP_Dropdown__RefreshShownValue(pTVar4);
        World_UI_HallucinogenicDropdown__RefreshLocKeys(__this);
        pSVar8 = (System_Action_Locale__o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
        System_Action<object>___ctor();
        UnityEngine_Localization_Settings_LocalizationSettings__remove_SelectedLocaleChanged
                  (pSVar8);
        pSVar8 = (System_Action_Locale__o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
        System_Action<object>___ctor();
        pUVar13 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance
                            ();
        if (pUVar13 == (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        lVar9 = _Method_UnityEngine_Localization_CallbackArray<Action<Locale>>_Add__;
        pUVar14 = &(pUVar13->fields).m_SelectedLocaleChanged;
        bVar6 = System_Delegate__op_Equality
                          ((System_Delegate_o *)pSVar8,(System_Delegate_o *)0x0);
        if (!bVar6) {
          if ((pUVar13->fields).m_SelectedLocaleChanged.fields.m_CannotMutateCallbacksArray != bVar6
             ) {
            if ((pUVar13->fields).m_SelectedLocaleChanged.fields.m_AddCallbacks ==
                (System_Collections_Generic_List_TDelegate__o *)0x0) {
              lVar11 = *(longlong *)(lVar9 + 0x20);
              if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                lVar11 = FUN_18044d630(lVar11);
              }
              lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x28);
              if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                lVar11 = FUN_18044d630(lVar11);
              }
              if (*(int *)(lVar11 + 0xe4) == 0) {
                func_0x00018044fe60(lVar11);
              }
              lVar11 = *(longlong *)(lVar9 + 0x20);
              if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                lVar11 = FUN_18044d630(lVar11);
              }
              pSVar12 = (System_Collections_Generic_List_TDelegate__o *)
                        UnityEngine_Pool_CollectionPool<object__KeyValuePair<BindingId__object>>__Get
                                  (*(MethodInfo_1640E00 **)(*(longlong *)(lVar11 + 0xc0) + 0x20));
              (pUVar13->fields).m_SelectedLocaleChanged.fields.m_AddCallbacks = pSVar12;
              func_0x00018044ee10(&(pUVar13->fields).m_SelectedLocaleChanged.fields.m_AddCallbacks,
                                  pSVar12);
            }
            pSVar12 = (pUVar13->fields).m_SelectedLocaleChanged.fields.m_AddCallbacks;
            if (pSVar12 != (System_Collections_Generic_List_TDelegate__o *)0x0) {
              lVar9 = *(longlong *)(lVar9 + 0x20);
              if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
                lVar9 = FUN_18044d630(lVar9);
              }
              FUN_1800036f0(pSVar12,pSVar8,*(undefined8 *)(*(longlong *)(lVar9 + 0xc0) + 0x30));
              (pUVar13->fields).m_SelectedLocaleChanged.fields.m_MutatedDuringCallback = true;
              return;
            }
            goto code_r0x000181596af1;
          }
          if ((pUVar13->fields).m_SelectedLocaleChanged.fields.m_Length == 0) {
            (pUVar14->fields).m_SingleDelegate = pSVar8;
          }
          else {
            if ((pUVar13->fields).m_SelectedLocaleChanged.fields.m_Length == 1) {
              lVar9 = *(longlong *)(lVar9 + 0x20);
              if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
                lVar9 = FUN_18044d630(lVar9);
              }
              lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x38);
              if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
                lVar9 = FUN_18044d630(lVar9);
              }
              pSVar10 = (System_Action_Locale__array *)func_0x00018044ee90(lVar9,5);
              (pUVar13->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates = pSVar10;
              func_0x00018044ee10(&(pUVar13->fields).m_SelectedLocaleChanged.fields.
                                   m_MultipleDelegates,pSVar10);
              pSVar10 = (pUVar13->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
              if (pSVar10 != (System_Action_Locale__array *)0x0) {
                if ((int)pSVar10->max_length != 0) {
                  pSVar10->m_Items[0] = (pUVar14->fields).m_SingleDelegate;
                  func_0x00018044ee10(pSVar10->m_Items);
                  pSVar10 = (pUVar13->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
                  if (pSVar10 == (System_Action_Locale__array *)0x0) goto code_r0x000181596af1;
                  if (1 < (uint)pSVar10->max_length) {
                    pSVar10->m_Items[1] = pSVar8;
                    func_0x00018044ee10(pSVar10->m_Items + 1,pSVar8);
                    (pUVar14->fields).m_SingleDelegate = (System_Action_Locale__o *)0x0;
                    piVar1 = &(pUVar13->fields).m_SelectedLocaleChanged.fields.m_Length;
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
            pSVar10 = (pUVar13->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
            if (pSVar10 == (System_Action_Locale__array *)0x0) goto code_r0x000181596af1;
            iVar2 = (pUVar13->fields).m_SelectedLocaleChanged.fields.m_Length;
            if ((int)pSVar10->max_length == iVar2) {
              lVar9 = *(longlong *)(lVar9 + 0x20);
              if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
                lVar9 = FUN_18044d630(lVar9);
              }
              System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<Background>>
                        ((UnityEngine_InputSystem_Layouts_InputDeviceMatcher_MatcherJson_Capability_array
                          **)&(pUVar13->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates,
                         iVar2 + 5,*(MethodInfo_98CC10 **)(*(longlong *)(lVar9 + 0xc0) + 0x40));
            }
            pSVar10 = (pUVar13->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
            if (pSVar10 == (System_Action_Locale__array *)0x0) goto code_r0x000181596af1;
            uVar7 = (pUVar13->fields).m_SelectedLocaleChanged.fields.m_Length;
            if ((uint)pSVar10->max_length <= uVar7) goto code_r0x000181596af7;
            pSVar10->m_Items[(int)uVar7] = pSVar8;
            pUVar14 = (UnityEngine_Localization_CallbackArray_Action_Locale___o *)
                      (pSVar10->m_Items + (int)uVar7);
          }
          func_0x00018044ee10(pUVar14,pSVar8);
          piVar1 = &(pUVar13->fields).m_SelectedLocaleChanged.fields.m_Length;
          *piVar1 = *piVar1 + 1;
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82ce00


void World_UI_HallucinogenicDropdown__OnDestroy
               (World_UI_HallucinogenicDropdown_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Localization_CallbackArray_Action_Locale___o *pUVar2;
  int iVar3;
  TMPro_TMP_Dropdown_o *pTVar4;
  TMPro_TMP_Dropdown_DropdownEvent_o *__this_00;
  System_Action_Locale__array *pSVar5;
  code *pcVar6;
  bool bVar7;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_01;
  System_Delegate_o *d1;
  longlong lVar8;
  System_Collections_Generic_List_TDelegate__o *pSVar9;
  longlong lVar10;
  UnityEngine_Localization_Settings_LocalizationSettings_o *pUVar11;
  uint uVar12;
  
  pTVar4 = this->super._dropdown;
  if (pTVar4 != (TMPro_TMP_Dropdown_o *)0x0) {
    __this_00 = (pTVar4->fields).m_OnValueChanged;
    __this_01 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                func_0x00018044fd60(UnityEngine_Events_UnityAction<int>_TypeInfo);
    System_Action<int>___ctor
              (__this_01,(Il2CppObject *)__this,
               _Method_World_UI_HallucinogenicDropdown_DropdownValueChanged__);
    if (__this_00 != (TMPro_TMP_Dropdown_DropdownEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent<bool>__RemoveListener
                ((UnityEngine_Events_UnityEvent_T0__T1__o *)__this_00,
                 (UnityEngine_Events_UnityAction_T0__T1__o *)__this_01,
                 _Method_UnityEngine_Events_UnityEvent<int>_RemoveListener__);
      d1 = (System_Delegate_o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
      System_Action<object>___ctor();
      pUVar11 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance
                          ();
      if (pUVar11 == (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if (cRam0000000184bed6fb == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Localization_CallbackArray<Action<Locale>>_RemoveByMovingTail__
                     );
        cRam0000000184bed6fb = '\x01';
      }
      lVar10 = _Method_UnityEngine_Localization_CallbackArray<Action<Locale>>_RemoveByMovingTail__;
      pUVar2 = &(pUVar11->fields).m_SelectedLocaleChanged;
      bVar7 = System_Delegate__op_Equality(d1,(System_Delegate_o *)0x0);
      if (!bVar7) {
        if ((pUVar11->fields).m_SelectedLocaleChanged.fields.m_CannotMutateCallbacksArray == bVar7)
        {
          if ((pUVar11->fields).m_SelectedLocaleChanged.fields.m_Length < 2) {
            bVar7 = System_Object__Equals
                              ((Unity_VisualScripting_Namespace_o *)
                               (pUVar2->fields).m_SingleDelegate,
                               (Unity_VisualScripting_Namespace_o *)d1);
            if (bVar7) {
              (pUVar2->fields).m_SingleDelegate = (System_Action_Locale__o *)0x0;
              (pUVar11->fields).m_SelectedLocaleChanged.fields.m_Length = 0;
            }
          }
          else {
            uVar12 = 0;
            do {
              pSVar5 = (pUVar11->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
              if (pSVar5 == (System_Action_Locale__array *)0x0) goto code_r0x000181596de7;
              if ((uint)pSVar5->max_length <= uVar12) goto code_r0x000181596ded;
              bVar7 = System_Object__Equals
                                ((Unity_VisualScripting_Namespace_o *)pSVar5->m_Items[(int)uVar12],
                                 (Unity_VisualScripting_Namespace_o *)d1);
              if (bVar7) {
                pSVar5 = (pUVar11->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
                if (pSVar5 == (System_Action_Locale__array *)0x0) goto code_r0x000181596de7;
                iVar3 = (pUVar11->fields).m_SelectedLocaleChanged.fields.m_Length;
                if (((uint)pSVar5->max_length <= iVar3 - 1U) || ((uint)pSVar5->max_length <= uVar12)
                   ) goto code_r0x000181596ded;
                pSVar5->m_Items[(int)uVar12] = pSVar5->m_Items[(longlong)iVar3 + -1];
                func_0x00018044ee10(pSVar5->m_Items + (int)uVar12);
                piVar1 = &(pUVar11->fields).m_SelectedLocaleChanged.fields.m_Length;
                *piVar1 = *piVar1 + -1;
                break;
              }
              uVar12 = uVar12 + 1;
            } while ((int)uVar12 < (pUVar11->fields).m_SelectedLocaleChanged.fields.m_Length);
            if ((pUVar11->fields).m_SelectedLocaleChanged.fields.m_Length == 1) {
              pSVar5 = (pUVar11->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates;
              if (pSVar5 == (System_Action_Locale__array *)0x0) goto code_r0x000181596de7;
              if ((int)pSVar5->max_length == 0) {
code_r0x000181596ded:
                /*IndexOutOfRange*/ THROW();
                return;
              }
              (pUVar2->fields).m_SingleDelegate = pSVar5->m_Items[0];
              func_0x00018044ee10(pUVar2);
              (pUVar11->fields).m_SelectedLocaleChanged.fields.m_MultipleDelegates =
                   (System_Action_Locale__array *)0x0;
              func_0x00018044ee10(&(pUVar11->fields).m_SelectedLocaleChanged.fields.
                                   m_MultipleDelegates,0);
            }
          }
        }
        else {
          if ((pUVar11->fields).m_SelectedLocaleChanged.fields.m_RemoveCallbacks ==
              (System_Collections_Generic_List_TDelegate__o *)0x0) {
            lVar8 = *(longlong *)(lVar10 + 0x20);
            if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
              lVar8 = FUN_18044d630(lVar8);
            }
            lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x28);
            if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
              lVar8 = FUN_18044d630(lVar8);
            }
            if (*(int *)(lVar8 + 0xe4) == 0) {
              func_0x00018044fe60(lVar8);
            }
            lVar8 = *(longlong *)(lVar10 + 0x20);
            if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
              lVar8 = FUN_18044d630(lVar8);
            }
            pSVar9 = (System_Collections_Generic_List_TDelegate__o *)
                     UnityEngine_Pool_CollectionPool<object__KeyValuePair<BindingId__object>>__Get
                               (*(MethodInfo_1640E00 **)(*(longlong *)(lVar8 + 0xc0) + 0x20));
            (pUVar11->fields).m_SelectedLocaleChanged.fields.m_RemoveCallbacks = pSVar9;
            func_0x00018044ee10(&(pUVar11->fields).m_SelectedLocaleChanged.fields.m_RemoveCallbacks,
                                pSVar9);
          }
          pSVar9 = (pUVar11->fields).m_SelectedLocaleChanged.fields.m_RemoveCallbacks;
          if (pSVar9 == (System_Collections_Generic_List_TDelegate__o *)0x0) {
code_r0x000181596de7:
            /*NullRef*/ THROW();
            return;
          }
          lVar10 = *(longlong *)(lVar10 + 0x20);
          if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
            lVar10 = FUN_18044d630(lVar10);
          }
          FUN_1800036f0(pSVar9,d1,*(undefined8 *)(*(longlong *)(lVar10 + 0xc0) + 0x30));
          (pUVar11->fields).m_SelectedLocaleChanged.fields.m_MutatedDuringCallback = true;
        }
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82cd80


void World_UI_HallucinogenicDropdown__DropdownValueChanged
               (World_UI_HallucinogenicDropdown_o *__this,int32_t selectedIndex,MethodInfo *method)

{
  int32_t value;
  Helpers_Events_Event_EShimmerAndHallucinogenicIntensity__o *__this_00;
  GameSettings_EShimmerAndHallucinogenicIntensity_array *pGVar1;
  code *pcVar2;
  
  pGVar1 = this->_dropdownOptions;
  if (pGVar1 == (GameSettings_EShimmerAndHallucinogenicIntensity_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pGVar1->max_length <= (uint)selectedIndex) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  value = pGVar1->m_Items[selectedIndex];
  if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(GameSettings_Settings_TypeInfo);
  }
  GameSettings_Settings_TypeInfo->static_fields->__shimmerAndHallucinogenicIntensity = value;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsShimmerAndHallucinogenicIntensity,value,true,
             _Method_BetterPrefs_SetEnum<EShimmerAndHallucinogenicIntensity>__);
  __this_00 = GameSettings_Settings_TypeInfo->static_fields->
              OnShimmerAndHallucinogenicIntensityChanged;
  if (__this_00 != (Helpers_Events_Event_EShimmerAndHallucinogenicIntensity__o *)0x0) {
    if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(GameSettings_Settings_TypeInfo);
    }
    (__this_00->fields)._arg0 =
         GameSettings_Settings_TypeInfo->static_fields->__shimmerAndHallucinogenicIntensity;
    Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
    (__this_00->fields)._arg0 = 0;
    return;
  }
  return;
}


// RVA 0x82d0b0


void World_UI_HallucinogenicDropdown__RefreshChoice
               (World_UI_HallucinogenicDropdown_o *__this,MethodInfo *method)

{
  GameSettings_EShimmerAndHallucinogenicIntensity_array *pGVar1;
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
  
  pGVar1 = this->_dropdownOptions;
  if (pGVar1 == (GameSettings_EShimmerAndHallucinogenicIntensity_array *)0x0) {
code_r0x00018082d188:
    /*NullRef*/ THROW();
    return;
  }
  for (uVar14 = 0; uVar15 = 0, (int)uVar14 < (int)pGVar1->max_length; uVar14 = uVar14 + 1) {
    if ((uint)pGVar1->max_length <= uVar14) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    uVar15 = uVar14;
    if (pGVar1->m_Items[(int)uVar14] ==
        GameSettings_Settings_TypeInfo->static_fields->__shimmerAndHallucinogenicIntensity) break;
  }
  pTVar2 = this->super._dropdown;
  if (pTVar2 == (TMPro_TMP_Dropdown_o *)0x0) goto code_r0x00018082d188;
  TMPro_TMP_Dropdown__SetValueWithoutNotify(pTVar2,uVar15);
  pTVar2 = this->super._dropdown;
  if (pTVar2 == (TMPro_TMP_Dropdown_o *)0x0) goto code_r0x00018082d188;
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


// RVA 0x82d1a0


void World_UI_HallucinogenicDropdown__RefreshLocKeys
               (World_UI_HallucinogenicDropdown_o *__this,MethodInfo *method)

{
  World_UI_HallucinogenicDropdown_OptionsToLocKeysDictionary_o *__this_00;
  TMPro_TMP_Dropdown_o *__this_01;
  code *pcVar1;
  GameSettings_EShimmerAndHallucinogenicIntensity_array *pGVar2;
  UnityEngine_Localization_LocalizedString_o *__this_02;
  Il2CppClass *pIVar3;
  System_Collections_Generic_List_TMP_Dropdown_OptionData__o *__this_03;
  Il2CppObject *pIVar4;
  int key;
  
  if (cRam0000000184bdf4ac == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EShimmerAndHallucinogenicIntensity__LocalizedString>_get_Item__
                 );
    il2cpp_init_metadata();
    cRam0000000184bdf4ac = '\x01';
  }
  pGVar2 = this->_dropdownOptions;
  key = 0;
  if (pGVar2 != (GameSettings_EShimmerAndHallucinogenicIntensity_array *)0x0) {
    while( true ) {
      if ((int)pGVar2->max_length <= key) {
        return;
      }
      __this_00 = this->_optionsToLocKeys;
      if ((__this_00 == (World_UI_HallucinogenicDropdown_OptionsToLocKeysDictionary_o *)0x0) ||
         (__this_02 = (UnityEngine_Localization_LocalizedString_o *)
                      System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                                 key,
                                 _Method_System_Collections_Generic_Dictionary<EShimmerAndHallucinogenicIntensity__LocalizedString>_get_Item__
                                ), __this_02 == (UnityEngine_Localization_LocalizedString_o *)0x0))
      break;
      pIVar3 = (Il2CppClass *)
               UnityEngine_Localization_LocalizedString__GetLocalizedString
                         (__this_02);
      __this_01 = this->super._dropdown;
      if ((__this_01 == (TMPro_TMP_Dropdown_o *)0x0) ||
         ((__this_03 = TMPro_TMP_Dropdown__get_options(__this_01),
          __this_03 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0 ||
          (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)__this_03,key,
                               _Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                              ), pIVar4 == (Il2CppObject *)0x0)))) break;
      pIVar4[1].klass = pIVar3;
      func_0x00018044ee10(pIVar4 + 1,pIVar3);
      pGVar2 = this->_dropdownOptions;
      key = key + 1;
      if (pGVar2 == (GameSettings_EShimmerAndHallucinogenicIntensity_array *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82d080


void World_UI_HallucinogenicDropdown__OnLocalisationChanged
               (World_UI_HallucinogenicDropdown_o *__this,UnityEngine_Localization_Locale_o *obj,
               MethodInfo *method)

{
  uint uVar1;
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
  int iVar15;
  int32_t index;
  bool value;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  World_UI_HallucinogenicDropdown__RefreshLocKeys(__this);
  pTVar2 = this->super._dropdown;
  if (pTVar2 == (TMPro_TMP_Dropdown_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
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
    uVar1 = (pTVar2->fields).m_Value;
    if ((pTVar2->fields).m_MultiSelect == false) {
      if (-1 < (int)uVar1) {
        pSVar4 = (((pTVar2->fields).m_Options)->fields).m_Options;
        uVar14 = (pSVar4->fields)._size - 1;
        if ((int)uVar1 <= (int)uVar14) {
          uVar14 = uVar1;
        }
        pTVar12 = (TMPro_TMP_Dropdown_OptionData_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar4,uVar14,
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
        uVar14 = 1;
        do {
          if ((uVar1 & uVar14) != 0) goto LAB_183263810;
          index = index + 1;
          uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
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
          iVar15 = (pSVar4->fields)._size;
          uVar1 = (pTVar2->fields).m_Value;
          if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
          }
          if (0 < iVar15) {
            uVar14 = 1;
            bVar11 = true;
            do {
              bVar10 = false;
              if ((uVar1 & uVar14) != 0) {
                bVar10 = bVar11;
              }
              uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
              iVar15 = iVar15 + -1;
              bVar11 = bVar10;
            } while (iVar15 != 0);
            if (!bVar10) {
              uVar1 = (pTVar2->fields).m_Value;
              if (((uVar1 & uVar1 - 1) == 0) && (0 < (int)uVar1)) {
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


// RVA 0x82d280


void World_UI_HallucinogenicDropdown___ctor
               (World_UI_HallucinogenicDropdown_o *__this,MethodInfo *method)

{
  Il2CppType *handle;
  System_Type_o *enumType;
  System_Array_o *pSVar1;
  GameSettings_EShimmerAndHallucinogenicIntensity_array *pGVar2;
  undefined8 uVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  handle = GameSettings_EShimmerAndHallucinogenicIntensity_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar1 = System_Enum__GetValues(enumType);
  pGVar2 = (GameSettings_EShimmerAndHallucinogenicIntensity_array *)
           func_0x00018044ee30(pSVar1,GameSettings_EShimmerAndHallucinogenicIntensity___TypeInfo);
  this->_dropdownOptions = pGVar2;
  uVar3 = func_0x00018044ee30(pSVar1,GameSettings_EShimmerAndHallucinogenicIntensity___TypeInfo);
  func_0x00018044ee10(&this->_dropdownOptions,uVar3);
  return;
}


