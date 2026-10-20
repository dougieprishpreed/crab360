// RVA 0x82abf0


void World_UI_FullScreenModeDropdown__Awake
               (World_UI_FullScreenModeDropdown_o *__this,MethodInfo *method)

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
               _Method_World_UI_FullScreenModeDropdown_DropdownValueChanged__);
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


// RVA 0x82b030


void World_UI_FullScreenModeDropdown__OnEnable
               (World_UI_FullScreenModeDropdown_o *__this,MethodInfo *method)

{
  UnityEngine_FullScreenMode_array *pUVar1;
  TMPro_TMP_Dropdown_o *pTVar2;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar3;
  int32_t iVar4;
  System_Action_Locale__o *pSVar5;
  System_Action_o *listener;
  uint uVar6;
  uint input;
  
  World_UI_FullScreenModeDropdown__GenerateLocKeys(__this);
  iVar4 = UnityEngine_Screen__get_fullScreenMode();
  pUVar1 = this->_supportedFullScreenModes;
  if (pUVar1 != (UnityEngine_FullScreenMode_array *)0x0) {
    for (uVar6 = 0; input = 0, (int)uVar6 < (int)pUVar1->max_length; uVar6 = uVar6 + 1) {
      if ((uint)pUVar1->max_length <= uVar6) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      input = uVar6;
      if (pUVar1->m_Items[(int)uVar6] == iVar4) break;
    }
    pTVar2 = this->super._dropdown;
    if (pTVar2 != (TMPro_TMP_Dropdown_o *)0x0) {
      TMPro_TMP_Dropdown__SetValueWithoutNotify(pTVar2,input);
      pTVar2 = this->super._dropdown;
      if (pTVar2 != (TMPro_TMP_Dropdown_o *)0x0) {
        TMPro_TMP_Dropdown__RefreshShownValue(pTVar2);
        pTVar2 = this->super._dropdown;
        if (pTVar2 != (TMPro_TMP_Dropdown_o *)0x0) {
          TMPro_TMP_Dropdown__RefreshShownValue(pTVar2);
          pSVar5 = (System_Action_Locale__o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
          System_Action<object>___ctor();
          UnityEngine_Localization_Settings_LocalizationSettings__remove_SelectedLocaleChanged
                    (pSVar5);
          pSVar5 = (System_Action_Locale__o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
          System_Action<object>___ctor();
          UnityEngine_Localization_Settings_LocalizationSettings__add_SelectedLocaleChanged
                    (pSVar5);
          __this_00 = this->_whileVisibleEventBinder;
          if (*(int *)&(GameSettings_Settings_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(GameSettings_Settings_TypeInfo);
          }
          source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                   GameSettings_Settings_TypeInfo->static_fields->
                   OnWindowSizeOrFullScreenModeChanged;
          listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<int>
                      (__this_00,source,listener,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<FullScreenMode>__);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82afa0


void World_UI_FullScreenModeDropdown__OnDisable
               (World_UI_FullScreenModeDropdown_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  System_Action_Locale__o *value;
  
  value = (System_Action_Locale__o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
  System_Action<object>___ctor();
  UnityEngine_Localization_Settings_LocalizationSettings__remove_SelectedLocaleChanged
            (value);
  pHVar3 = this->_whileVisibleEventBinder;
  if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) {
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
  pSVar2 = (pHVar3->fields).m_Listeners;
  if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar2->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar2 = (pHVar3->fields).m_Listeners;
      if ((pSVar2 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar2 = (pHVar3->fields).m_Listeners;
    if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar2->fields)._size;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar2->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82aef0


void World_UI_FullScreenModeDropdown__OnDestroy
               (World_UI_FullScreenModeDropdown_o *__this,MethodInfo *method)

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
              (__this_00,(Il2CppObject *)__this,
               _Method_World_UI_FullScreenModeDropdown_DropdownValueChanged__);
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


// RVA 0x82ace0


void World_UI_FullScreenModeDropdown__DropdownValueChanged
               (World_UI_FullScreenModeDropdown_o *__this,int32_t selectedIndex,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_FullScreenMode_array *pUVar2;
  TMPro_TMP_Dropdown_o *pTVar3;
  TMPro_TMP_Dropdown_OptionDataList_o *pTVar4;
  System_Collections_Generic_List_TMP_Dropdown_OptionData__o *pSVar5;
  TMPro_TMP_Text_o *pTVar6;
  UnityEngine_UI_Image_o *pUVar7;
  UnityEngine_Object_o *x;
  UnityEngine_UI_Image_o *pUVar8;
  UnityEngine_UI_Graphic_o *pUVar9;
  code *pcVar10;
  bool bVar11;
  bool bVar12;
  TMPro_TMP_Dropdown_OptionData_o *pTVar13;
  longlong lVar14;
  uint uVar15;
  int iVar16;
  int32_t iVar17;
  bool value;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  pUVar2 = this->_supportedFullScreenModes;
  if (pUVar2 == (UnityEngine_FullScreenMode_array *)0x0) {
code_r0x00018082ad58:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pUVar2->max_length <= (uint)selectedIndex) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  iVar17 = pUVar2->m_Items[selectedIndex];
  GameSettings_Settings__set_FullScreenMode(iVar17);
  pTVar3 = this->super._dropdown;
  if (pTVar3 == (TMPro_TMP_Dropdown_o *)0x0) goto code_r0x00018082ad58;
  if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
  }
  pTVar4 = (pTVar3->fields).m_Options;
  if ((pTVar4 == (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) ||
     (pSVar5 = (pTVar4->fields).m_Options,
     pSVar5 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0))
  goto LAB_183263b44;
  value = true;
  pTVar13 = TMPro_TMP_Dropdown_TypeInfo->static_fields->s_NoOptionData;
  if (0 < (pSVar5->fields)._size) {
    uVar1 = (pTVar3->fields).m_Value;
    if ((pTVar3->fields).m_MultiSelect == false) {
      if (-1 < (int)uVar1) {
        pSVar5 = (((pTVar3->fields).m_Options)->fields).m_Options;
        uVar15 = (pSVar5->fields)._size - 1;
        if ((int)uVar1 <= (int)uVar15) {
          uVar15 = uVar1;
        }
        pTVar13 = (TMPro_TMP_Dropdown_OptionData_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar5,uVar15,
                             _Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                            );
      }
    }
    else {
      if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
      }
      iVar17 = 0;
      if (uVar1 != 0) {
        uVar15 = 1;
        do {
          if ((uVar1 & uVar15) != 0) goto LAB_183263810;
          iVar17 = iVar17 + 1;
          uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
        } while (iVar17 < 0x20);
        iVar17 = 0;
      }
LAB_183263810:
      if ((pTVar3->fields).m_Value != 0) {
        pTVar4 = (pTVar3->fields).m_Options;
        if ((pTVar4 == (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) ||
           (pSVar5 = (pTVar4->fields).m_Options,
           pSVar5 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0))
        goto LAB_183263b44;
        if (iVar17 < (pSVar5->fields)._size) {
          iVar16 = (pSVar5->fields)._size;
          uVar1 = (pTVar3->fields).m_Value;
          if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
          }
          if (0 < iVar16) {
            uVar15 = 1;
            bVar12 = true;
            do {
              bVar11 = false;
              if ((uVar1 & uVar15) != 0) {
                bVar11 = bVar12;
              }
              uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
              iVar16 = iVar16 + -1;
              bVar12 = bVar11;
            } while (iVar16 != 0);
            if (!bVar11) {
              uVar1 = (pTVar3->fields).m_Value;
              if (((uVar1 & uVar1 - 1) == 0) && (0 < (int)uVar1)) {
                pTVar4 = (pTVar3->fields).m_Options;
                if ((pTVar4 == (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) ||
                   (pSVar5 = (pTVar4->fields).m_Options,
                   pSVar5 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0))
                goto LAB_183263b44;
                pTVar13 = (TMPro_TMP_Dropdown_OptionData_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar5,iVar17,
                                     _Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                                    );
              }
              else {
                if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
                }
                pTVar13 = TMPro_TMP_Dropdown_TypeInfo->static_fields->k_MixedOption;
              }
              goto LAB_18326394c;
            }
          }
          if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
          }
          pTVar13 = TMPro_TMP_Dropdown_TypeInfo->static_fields->k_EverythingOption;
          goto LAB_18326394c;
        }
      }
      if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
      }
      pTVar13 = TMPro_TMP_Dropdown_TypeInfo->static_fields->k_NothingOption;
    }
  }
LAB_18326394c:
  pTVar6 = (pTVar3->fields).m_CaptionText;
  bVar12 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pTVar6);
  if (bVar12) {
    if ((pTVar13 == (TMPro_TMP_Dropdown_OptionData_o *)0x0) ||
       ((pTVar13->fields).m_Text == (System_String_o *)0x0)) {
      pTVar6 = (pTVar3->fields).m_CaptionText;
    }
    else {
      pTVar6 = (pTVar3->fields).m_CaptionText;
    }
    if (pTVar6 == (TMPro_TMP_Text_o *)0x0) goto LAB_183263b44;
    (*(pTVar6->klass->vtable)._66_set_text.methodPtr)();
  }
  pUVar7 = (pTVar3->fields).m_CaptionImage;
  bVar12 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar7);
  if (bVar12) {
    if ((pTVar13 == (TMPro_TMP_Dropdown_OptionData_o *)0x0) ||
       (pUVar7 = (pTVar3->fields).m_CaptionImage, pUVar7 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_183263b44;
    UnityEngine_UI_Image__set_sprite(pUVar7,(pTVar13->fields).m_Image);
    pUVar7 = (pTVar3->fields).m_CaptionImage;
    if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_183263b44;
    fStack_18 = (pTVar13->fields).m_Color.fields.r;
    fStack_14 = (pTVar13->fields).m_Color.fields.g;
    fStack_10 = (pTVar13->fields).m_Color.fields.b;
    fStack_c = (pTVar13->fields).m_Color.fields.a;
    (*(pUVar7->klass->vtable)._23_set_color.methodPtr)();
    pUVar7 = (pTVar3->fields).m_CaptionImage;
    if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_183263b44;
    x = (UnityEngine_Object_o *)(pUVar7->fields).m_Sprite;
    bVar12 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar12) {
      pUVar8 = (pTVar3->fields).m_CaptionImage;
      if (pUVar8 == (UnityEngine_UI_Image_o *)0x0) goto LAB_183263b44;
      lVar14 = (*(pUVar8->klass->vtable)._22_get_color.methodPtr)(&fStack_18);
      bVar12 = 0.0 < *(float *)(lVar14 + 0xc);
    }
    else {
      bVar12 = false;
    }
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar7,bVar12);
  }
  pUVar9 = (pTVar3->fields).m_Placeholder;
  bVar12 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar9);
  if (!bVar12) {
    return;
  }
  pTVar4 = (pTVar3->fields).m_Options;
  if ((pTVar4 != (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) &&
     (pSVar5 = (pTVar4->fields).m_Options,
     pSVar5 != (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)) {
    if ((pSVar5->fields)._size != 0) {
      value = (pTVar3->fields).m_Value == -1;
    }
    pUVar9 = (pTVar3->fields).m_Placeholder;
    if (pUVar9 != (UnityEngine_UI_Graphic_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar9,value);
      return;
    }
  }
LAB_183263b44:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82b260


void World_UI_FullScreenModeDropdown__RefreshChoices
               (World_UI_FullScreenModeDropdown_o *__this,MethodInfo *method)

{
  UnityEngine_FullScreenMode_array *pUVar1;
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
  int32_t iVar12;
  TMPro_TMP_Dropdown_OptionData_o *pTVar13;
  longlong lVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  bool value;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  iVar12 = UnityEngine_Screen__get_fullScreenMode();
  pUVar1 = this->_supportedFullScreenModes;
  if (pUVar1 == (UnityEngine_FullScreenMode_array *)0x0) {
code_r0x00018082b2cb:
    /*NullRef*/ THROW();
    return;
  }
  for (uVar15 = 0; uVar16 = 0, (int)uVar15 < (int)pUVar1->max_length; uVar15 = uVar15 + 1) {
    if ((uint)pUVar1->max_length <= uVar15) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    uVar16 = uVar15;
    if (pUVar1->m_Items[(int)uVar15] == iVar12) break;
  }
  pTVar2 = this->super._dropdown;
  if (pTVar2 == (TMPro_TMP_Dropdown_o *)0x0) goto code_r0x00018082b2cb;
  TMPro_TMP_Dropdown__SetValueWithoutNotify(pTVar2,uVar16);
  pTVar2 = this->super._dropdown;
  if (pTVar2 == (TMPro_TMP_Dropdown_o *)0x0) goto code_r0x00018082b2cb;
  if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
  }
  pTVar3 = (pTVar2->fields).m_Options;
  if ((pTVar3 == (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) ||
     (pSVar4 = (pTVar3->fields).m_Options,
     pSVar4 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0))
  goto LAB_183263b44;
  value = true;
  pTVar13 = TMPro_TMP_Dropdown_TypeInfo->static_fields->s_NoOptionData;
  if (0 < (pSVar4->fields)._size) {
    uVar15 = (pTVar2->fields).m_Value;
    if ((pTVar2->fields).m_MultiSelect == false) {
      if (-1 < (int)uVar15) {
        pSVar4 = (((pTVar2->fields).m_Options)->fields).m_Options;
        uVar16 = (pSVar4->fields)._size - 1;
        if ((int)uVar15 <= (int)uVar16) {
          uVar16 = uVar15;
        }
        pTVar13 = (TMPro_TMP_Dropdown_OptionData_o *)
                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar4,uVar16,
                             _Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                            );
      }
    }
    else {
      if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
      }
      iVar12 = 0;
      if (uVar15 != 0) {
        uVar16 = 1;
        do {
          if ((uVar15 & uVar16) != 0) goto LAB_183263810;
          iVar12 = iVar12 + 1;
          uVar16 = uVar16 << 1 | (uint)((int)uVar16 < 0);
        } while (iVar12 < 0x20);
        iVar12 = 0;
      }
LAB_183263810:
      if ((pTVar2->fields).m_Value != 0) {
        pTVar3 = (pTVar2->fields).m_Options;
        if ((pTVar3 == (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) ||
           (pSVar4 = (pTVar3->fields).m_Options,
           pSVar4 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0))
        goto LAB_183263b44;
        if (iVar12 < (pSVar4->fields)._size) {
          iVar17 = (pSVar4->fields)._size;
          uVar15 = (pTVar2->fields).m_Value;
          if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
          }
          if (0 < iVar17) {
            uVar16 = 1;
            bVar11 = true;
            do {
              bVar10 = false;
              if ((uVar15 & uVar16) != 0) {
                bVar10 = bVar11;
              }
              uVar16 = uVar16 << 1 | (uint)((int)uVar16 < 0);
              iVar17 = iVar17 + -1;
              bVar11 = bVar10;
            } while (iVar17 != 0);
            if (!bVar10) {
              uVar15 = (pTVar2->fields).m_Value;
              if (((uVar15 & uVar15 - 1) == 0) && (0 < (int)uVar15)) {
                pTVar3 = (pTVar2->fields).m_Options;
                if ((pTVar3 == (TMPro_TMP_Dropdown_OptionDataList_o *)0x0) ||
                   (pSVar4 = (pTVar3->fields).m_Options,
                   pSVar4 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0))
                goto LAB_183263b44;
                pTVar13 = (TMPro_TMP_Dropdown_OptionData_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar4,iVar12,
                                     _Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                                    );
              }
              else {
                if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
                }
                pTVar13 = TMPro_TMP_Dropdown_TypeInfo->static_fields->k_MixedOption;
              }
              goto LAB_18326394c;
            }
          }
          if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
          }
          pTVar13 = TMPro_TMP_Dropdown_TypeInfo->static_fields->k_EverythingOption;
          goto LAB_18326394c;
        }
      }
      if (*(int *)&(TMPro_TMP_Dropdown_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(TMPro_TMP_Dropdown_TypeInfo);
      }
      pTVar13 = TMPro_TMP_Dropdown_TypeInfo->static_fields->k_NothingOption;
    }
  }
LAB_18326394c:
  pTVar5 = (pTVar2->fields).m_CaptionText;
  bVar11 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pTVar5);
  if (bVar11) {
    if ((pTVar13 == (TMPro_TMP_Dropdown_OptionData_o *)0x0) ||
       ((pTVar13->fields).m_Text == (System_String_o *)0x0)) {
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
    if ((pTVar13 == (TMPro_TMP_Dropdown_OptionData_o *)0x0) ||
       (pUVar6 = (pTVar2->fields).m_CaptionImage, pUVar6 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_183263b44;
    UnityEngine_UI_Image__set_sprite(pUVar6,(pTVar13->fields).m_Image);
    pUVar6 = (pTVar2->fields).m_CaptionImage;
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_183263b44;
    fStack_18 = (pTVar13->fields).m_Color.fields.r;
    fStack_14 = (pTVar13->fields).m_Color.fields.g;
    fStack_10 = (pTVar13->fields).m_Color.fields.b;
    fStack_c = (pTVar13->fields).m_Color.fields.a;
    (*(pUVar6->klass->vtable)._23_set_color.methodPtr)();
    pUVar6 = (pTVar2->fields).m_CaptionImage;
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_183263b44;
    x = (UnityEngine_Object_o *)(pUVar6->fields).m_Sprite;
    bVar11 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar11) {
      pUVar7 = (pTVar2->fields).m_CaptionImage;
      if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_183263b44;
      lVar14 = (*(pUVar7->klass->vtable)._22_get_color.methodPtr)(&fStack_18);
      bVar11 = 0.0 < *(float *)(lVar14 + 0xc);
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


// RVA 0x82ad70


void World_UI_FullScreenModeDropdown__GenerateLocKeys
               (World_UI_FullScreenModeDropdown_o *__this,MethodInfo *method)

{
  World_UI_FullScreenModeDropdown_FullScreenModeToLocKeyDictionary_o *pWVar1;
  TMPro_TMP_Dropdown_o *pTVar2;
  TMPro_TMP_Text_o *pTVar3;
  code *pcVar4;
  int32_t key;
  UnityEngine_FullScreenMode_array *pUVar5;
  UnityEngine_Localization_LocalizedString_o *pUVar6;
  System_Collections_Generic_List_TMP_Dropdown_OptionData__o *__this_00;
  Il2CppObject *pIVar7;
  Il2CppClass *pIVar8;
  System_String_o *pSVar9;
  uint index;
  
  if (cRam0000000184bdf4a4 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<FullScreenMode__LocalizedString>_get_Item__
                 );
    il2cpp_init_metadata();
    cRam0000000184bdf4a4 = '\x01';
  }
  pUVar5 = this->_supportedFullScreenModes;
  index = 0;
  if (pUVar5 != (UnityEngine_FullScreenMode_array *)0x0) {
    while ((int)index < (int)pUVar5->max_length) {
      pUVar5 = this->_supportedFullScreenModes;
      if (pUVar5 == (UnityEngine_FullScreenMode_array *)0x0) goto code_r0x00018082aede;
      if ((uint)pUVar5->max_length <= index) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pWVar1 = this->_fullScreenModeToLocKeyMappings;
      if (pWVar1 == (World_UI_FullScreenModeDropdown_FullScreenModeToLocKeyDictionary_o *)0x0)
      goto code_r0x00018082aede;
      pUVar6 = (UnityEngine_Localization_LocalizedString_o *)
               System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar1,
                          pUVar5->m_Items[(int)index],
                          _Method_System_Collections_Generic_Dictionary<FullScreenMode__LocalizedString>_get_Item__
                         );
      pTVar2 = this->super._dropdown;
      if ((((pTVar2 == (TMPro_TMP_Dropdown_o *)0x0) ||
           (__this_00 = TMPro_TMP_Dropdown__get_options(pTVar2),
           __this_00 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)) ||
          (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)__this_00,index,
                               _Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                              ), pUVar6 == (UnityEngine_Localization_LocalizedString_o *)0x0)) ||
         (pIVar8 = (Il2CppClass *)
                   UnityEngine_Localization_LocalizedString__GetLocalizedString
                             (pUVar6), pIVar7 == (Il2CppObject *)0x0))
      goto code_r0x00018082aede;
      pIVar7[1].klass = pIVar8;
      func_0x00018044ee10(pIVar7 + 1,pIVar8);
      pUVar5 = this->_supportedFullScreenModes;
      index = index + 1;
      if (pUVar5 == (UnityEngine_FullScreenMode_array *)0x0) goto code_r0x00018082aede;
    }
    key = UnityEngine_Screen__get_fullScreenMode();
    pWVar1 = this->_fullScreenModeToLocKeyMappings;
    if (pWVar1 != (World_UI_FullScreenModeDropdown_FullScreenModeToLocKeyDictionary_o *)0x0) {
      pUVar6 = (UnityEngine_Localization_LocalizedString_o *)
               System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar1,key,
                          _Method_System_Collections_Generic_Dictionary<FullScreenMode__LocalizedString>_get_Item__
                         );
      pTVar2 = this->super._dropdown;
      if ((pTVar2 != (TMPro_TMP_Dropdown_o *)0x0) &&
         (pUVar6 != (UnityEngine_Localization_LocalizedString_o *)0x0)) {
        pTVar3 = (pTVar2->fields).m_CaptionText;
        pSVar9 = UnityEngine_Localization_LocalizedString__GetLocalizedString
                           (pUVar6);
        if (pTVar3 != (TMPro_TMP_Text_o *)0x0) {
                                                  (*(pTVar3->klass->vtable)._66_set_text.methodPtr)
                    (pTVar3,pSVar9,(pTVar3->klass->vtable)._66_set_text.method);
          return;
        }
      }
    }
  }
code_r0x00018082aede:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82b230


void World_UI_FullScreenModeDropdown__OnLocalisationChanged
               (World_UI_FullScreenModeDropdown_o *__this,UnityEngine_Localization_Locale_o *obj,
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
  
  World_UI_FullScreenModeDropdown__GenerateLocKeys(__this);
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


// RVA 0x82b2e0


void World_UI_FullScreenModeDropdown___ctor
               (World_UI_FullScreenModeDropdown_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Helpers_Events_EventBinder_o *__this_00;
  UnityEngine_FullScreenMode_array *pUVar2;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_whileVisibleEventBinder = __this_00;
  func_0x00018044ee10(&this->_whileVisibleEventBinder,__this_00);
  pUVar2 = (UnityEngine_FullScreenMode_array *)
           func_0x00018044ee90(UnityEngine_FullScreenMode___TypeInfo,2);
  if (pUVar2 != (UnityEngine_FullScreenMode_array *)0x0) {
    if (((int)pUVar2->max_length != 0) && (pUVar2->m_Items[0] = 1, 1 < (uint)pUVar2->max_length)) {
      pUVar2->m_Items[1] = 3;
      this->_supportedFullScreenModes = pUVar2;
      func_0x00018044ee10(&this->_supportedFullScreenModes,pUVar2);
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


