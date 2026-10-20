// RVA 0x82f350


void World_UI_LanguageDropdown__Awake(World_UI_LanguageDropdown_o *__this,MethodInfo *method)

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
  func_0x00018044ee10(&this->super._settingsPanel);
  World_UI_LanguageDropdown__RefreshChoice(__this);
  pTVar3 = this->super._dropdown;
  if (pTVar3 != (TMPro_TMP_Dropdown_o *)0x0) {
    pTVar4 = (pTVar3->fields).m_OnValueChanged;
    __this_01 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                func_0x00018044fd60(UnityEngine_Events_UnityAction<int>_TypeInfo);
    System_Action<int>___ctor
              (__this_01,(Il2CppObject *)__this,
               _Method_World_UI_LanguageDropdown_DropdownValueChanged__);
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


// RVA 0x82f570


void World_UI_LanguageDropdown__OnEnable(World_UI_LanguageDropdown_o *__this,MethodInfo *method)

{
  TMPro_TMP_Dropdown_o *__this_00;
  World_UI_GenericTooltip_o *pWVar1;
  code *pcVar2;
  bool value;
  System_String_o *pSVar3;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_8 [8];
  
  aUStackX_8[0].m_Handle = 0;
  World_UI_LanguageDropdown__RefreshChoice(__this);
  aUStackX_8[0].m_Handle =
       (int32_t)UnityEngine_SceneManagement_SceneManager__GetActiveScene();
  pSVar3 = UnityEngine_SceneManagement_Scene__get_path
                     ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_8);
  value = (bool)func_0x000182133030(pSVar3,_Str_Assets_Scenes_MainMenu_unity);
  __this_00 = this->super._dropdown;
  if (__this_00 != (TMPro_TMP_Dropdown_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable
              ((UnityEngine_UI_Selectable_o *)__this_00,value);
    pWVar1 = this->_tooltip;
    if (pWVar1 != (World_UI_GenericTooltip_o *)0x0) {
      (*(pWVar1->klass->vtable)._12_Hide.methodPtr)(pWVar1,(pWVar1->klass->vtable)._12_Hide.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82f4c0


void World_UI_LanguageDropdown__OnDestroy(World_UI_LanguageDropdown_o *__this,MethodInfo *method)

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
               _Method_World_UI_LanguageDropdown_DropdownValueChanged__);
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


// RVA 0x82f440


void World_UI_LanguageDropdown__DropdownValueChanged
               (World_UI_LanguageDropdown_o *__this,int32_t selectedIndex,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  int32_t value;
  TriggerWhenReadyEvent_o *pTVar3;
  UnityEngine_Localization_Metadata_MetadataCollection_o *__this_00;
  ODD_Localization_ESupportedLocales_array *pOVar4;
  UnityEngine_ILogger_o *pUVar5;
  code *pcVar6;
  System_String_o *pSVar7;
  bool bVar8;
  char cVar9;
  UnityEngine_Localization_Settings_ILocalesProvider_o *pUVar10;
  longlong lVar11;
  System_Collections_Generic_List_object__o *__this_01;
  UnityEngine_Localization_Locale_o *locale;
  Il2CppObject *pIVar12;
  UnityEngine_Localization_Locale_o *pUVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  UnityEngine_Localization_AddressablesInterface_o *pUVar16;
  UnityEngine_ResourceManagement_ResourceManager_o *__this_02;
  UnityEngine_Localization_Settings_LocalizationSettings_o *__this_03;
  int index;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  System_String_o *pSStack_38;
  undefined *puStack_30;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o UStack_28;
  
  if (cRam0000000184bdf4b2 == '\0') {
    puStack_30 = &UNK_18082f465;
    il2cpp_init_metadata(&ODD_Localization_Localization_TypeInfo);
    cRam0000000184bdf4b2 = '\x01';
  }
  pOVar4 = this->_languageOptions;
  if (pOVar4 == (ODD_Localization_ESupportedLocales_array *)0x0) {
    puStack_30 = &UNK_18082f4ab;
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pOVar4->max_length <= (uint)selectedIndex) {
    puStack_30 = &UNK_18082f4b1;
    /*IndexOutOfRange*/ THROW();
    return;
  }
  value = pOVar4->m_Items[selectedIndex];
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_18082f493;
    func_0x00018044fe60();
  }
  if (cRam0000000184bdf135 == '\0') {
    puStack_30 = &UNK_1807df32d;
    il2cpp_init_metadata(&Method_BetterPrefs_SetEnum<ESupportedLocales>__,0);
    puStack_30 = &UNK_1807df339;
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    puStack_30 = &UNK_1807df345;
    il2cpp_init_metadata(&ODD_Localization_Localization_TypeInfo);
    puStack_30 = &UNK_1807df351;
    il2cpp_init_metadata(&Str_EIC_PrefsSettings_Locale);
    cRam0000000184bdf135 = '\x01';
  }
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1807df370;
    func_0x00018044fe60(ODD_Localization_Localization_TypeInfo);
  }
  ODD_Localization_Localization_TypeInfo->static_fields->__currentLocale = value;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1807df395;
    func_0x00018044fe60();
  }
  puStack_30 = &UNK_1807df3ad;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsSettings_Locale,value,true,
             _Method_BetterPrefs_SetEnum<ESupportedLocales>__);
  if (cRam0000000184bdf211 == '\0') {
    puStack_30 = &UNK_1807df3c2;
    il2cpp_init_metadata(&ODD_Localization_Localization_TypeInfo);
    cRam0000000184bdf211 = '\x01';
  }
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1807df3e1;
    func_0x00018044fe60(ODD_Localization_Localization_TypeInfo);
  }
  ODD_Localization_Localization_TypeInfo->static_fields->_HasSetLocale_k__BackingField = true;
  if (cRam0000000184bdf13a == '\0') {
    puStack_30 = &UNK_1807deab9;
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    puStack_30 = &UNK_1807deac5;
    il2cpp_init_metadata(&ODD_Localization_Localization_TypeInfo);
    puStack_30 = &UNK_1807dead1;
    il2cpp_init_metadata(&Str__Localization__Unable_to_RefreshLocale___before_Localization);
    cRam0000000184bdf13a = '\x01';
  }
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1807deaed;
    func_0x00018044fe60();
  }
  if (cRam0000000184bdf138 == '\0') {
    puStack_30 = &UNK_1807deb02;
    il2cpp_init_metadata(&ODD_Localization_Localization_TypeInfo);
    cRam0000000184bdf138 = '\x01';
  }
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1807deb1e;
    func_0x00018044fe60();
  }
  pTVar3 = ODD_Localization_Localization_TypeInfo->static_fields->TriggerWhenLocalisationReady;
  if (pTVar3 != (TriggerWhenReadyEvent_o *)0x0) {
    if ((pTVar3->fields).super._IsReady_k__BackingField == false) {
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        puStack_30 = &UNK_1807ded08;
        func_0x00018044fe60();
      }
      pSVar7 = _Str__Localization__Unable_to_RefreshLocale___before_Localization;
      if (DAT_184bf1ae5 == '\0') {
        uStack_40._0_4_ = -0x7cbdc5c2;
        uStack_40._4_4_ = 1;
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo,0);
        uStack_40._0_4_ = -0x7cbdc5b6;
        uStack_40._4_4_ = 1;
        il2cpp_init_metadata(&UnityEngine_ILogger_TypeInfo);
        DAT_184bf1ae5 = '\x01';
      }
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        uStack_40 = &LAB_183423a66;
        func_0x00018044fe60();
      }
      if (DAT_184bef1b1 == '\0') {
        uStack_40._0_4_ = -0x7cbdc585;
        uStack_40._4_4_ = 1;
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        DAT_184bef1b1 = '\x01';
      }
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        uStack_40 = &LAB_183423a97;
        func_0x00018044fe60();
      }
      pUVar5 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
      if (pUVar5 == (UnityEngine_ILogger_o *)0x0) {
        uStack_40._0_4_ = -0x7cbdc52e;
        uStack_40._4_4_ = 1;
        /*NullRef*/ THROW();
        return;
      }
      UStack_28.fields.m_LocationName = pSVar7;
      uStack_40._0_4_ = -0x7cbdc539;
      uStack_40._4_4_ = 1;
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar5,0);
      return;
    }
    if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
      puStack_30 = &UNK_1807deb60;
      func_0x00018044fe60();
    }
    if (DAT_184bddc95 == '\0') {
      puStack_30 = &UNK_1807deb75;
      il2cpp_init_metadata(&ODD_Localization_Localization_TypeInfo);
      DAT_184bddc95 = '\x01';
    }
    if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
      puStack_30 = &UNK_1807deb91;
      func_0x00018044fe60();
    }
    iVar2 = ODD_Localization_Localization_TypeInfo->static_fields->__currentLocale;
    if (cRam0000000184bdf13e == '\0') {
      puStack_30 = &UNK_1807debb6;
      il2cpp_init_metadata(&UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo);
      puStack_30 = &UNK_1807debc2;
      il2cpp_init_metadata(&Method_System_Collections_Generic_List<Locale>_get_Count__);
      puStack_30 = &UNK_1807debce;
      il2cpp_init_metadata(&Method_System_Collections_Generic_List<Locale>_get_Item__);
      puStack_30 = &UNK_1807debda;
      il2cpp_init_metadata(&
                    Method_UnityEngine_Localization_Metadata_MetadataCollection_GetMetadata<SupportedLocale_Metadata>__
                   );
      puStack_30 = &UNK_1807debe6;
      il2cpp_init_metadata();
      cRam0000000184bdf13e = '\x01';
    }
    index = 0;
    puStack_30 = &UNK_1807debf8;
    pUVar10 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                        ();
    if (pUVar10 != (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) {
      while( true ) {
        puStack_30 = &UNK_1807dec12;
        lVar11 = FUN_180003600(0,UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo);
        if (lVar11 == 0) break;
        if (*(int *)(lVar11 + 0x18) <= index) {
          puStack_30 = &UNK_1807decd3;
          locale = UnityEngine_Localization_Settings_LocalizationSettings__get_ProjectLocale
                             ();
code_r0x0001807decd6:
          puStack_30 = &UNK_182d42270;
          __this_03 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance
                                ();
          if (__this_03 == (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) {
            puStack_30 = &UNK_182d4228d;
            /*NullRef*/ THROW();
            return;
          }
          if (cRam0000000184bed709 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                         );
            il2cpp_init_metadata(&
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_get_Result__
                         );
            il2cpp_init_metadata(&
                          Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_op_Implicit__
                         );
            il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
            il2cpp_init_metadata(&
                          Method_UnityEngine_ResourceManagement_ResourceManager_CreateCompletedOperation<Locale>__
                         );
            cRam0000000184bed709 = '\x01';
          }
          bVar8 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__IsValid
                            ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                              *)&(__this_03->fields).m_SelectedLocaleAsync,
                             _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                            );
          if (bVar8) {
            pUVar13 = (UnityEngine_Localization_Locale_o *)
                      UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<long>__get_Result
                                ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                  *)&(__this_03->fields).m_SelectedLocaleAsync,
                                 _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_get_Result__
                                );
            if (pUVar13 == locale) {
              return;
            }
            bVar8 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pUVar13,(UnityEngine_Object_o *)0x0);
            if (bVar8) {
              bVar8 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)locale,(UnityEngine_Object_o *)0x0);
              if (bVar8) {
                if ((pUVar13 == (UnityEngine_Localization_Locale_o *)0x0) ||
                   (uVar14 = func_0x00018347d990(pUVar13,0),
                   locale == (UnityEngine_Localization_Locale_o *)0x0)) goto code_r0x000182d40eb8;
                uVar15 = func_0x00018347d990(locale,0);
                cVar9 = func_0x000182133030(uVar14,uVar15,0);
                if ((cVar9 != '\0') &&
                   (cVar9 = func_0x000182133030((pUVar13->fields).m_Identifier.fields.m_Code,
                                                (locale->fields).m_Identifier.fields.m_Code,0),
                   cVar9 != '\0')) {
                  return;
                }
              }
            }
          }
          (*(__this_03->klass->vtable)._7_GetInitializationOperation.methodPtr)(&UStack_28);
          bVar8 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)locale,(UnityEngine_Object_o *)0x0);
          if (!bVar8) {
            bVar8 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__IsValid
                              ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                *)&(__this_03->fields).m_SelectedLocaleAsync,
                               _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                              );
            if ((bVar8) &&
               (pUVar13 = (UnityEngine_Localization_Locale_o *)
                          UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<long>__get_Result
                                    ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                      *)&(__this_03->fields).m_SelectedLocaleAsync,
                                     _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_get_Result__
                                    ), pUVar13 == locale)) {
              return;
            }
            bVar8 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__IsValid
                              ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                *)&(__this_03->fields).m_SelectedLocaleAsync,
                               _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                              );
            if (bVar8) {
              auStack_48 = (undefined1  [8])
                           (__this_03->fields).m_SelectedLocaleAsync.fields.m_InternalOp;
              uStack_40._0_4_ = (__this_03->fields).m_SelectedLocaleAsync.fields.m_Version;
              uStack_40._4_4_ =
                   *(undefined4 *)&(__this_03->fields).m_SelectedLocaleAsync.fields.field_0xc;
              pSStack_38 = (__this_03->fields).m_SelectedLocaleAsync.fields.m_LocationName;
              UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<LocalizedDatabase_TableEntryResult<object__object>>__op_Implicit
                        ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_o *)
                         &UStack_28,
                         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o
                          *)auStack_48,
                         _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_op_Implicit__
                        );
              pUVar16 = UnityEngine_Localization_AddressablesInterface__get_Instance
                                  ();
              if (pUVar16 == (UnityEngine_Localization_AddressablesInterface_o *)0x0)
              goto code_r0x000182d40eb8;
              (*(pUVar16->klass->vtable)._5_ReleaseInternal.methodPtr)
                        (pUVar16,&UStack_28,(pUVar16->klass->vtable)._5_ReleaseInternal.method);
            }
            if (*(int *)&(UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).field_0x1c == 0)
            {
              func_0x00018044fe60();
            }
            __this_02 = UnityEngine_AddressableAssets_Addressables__get_ResourceManager
                                  ();
            if (__this_02 == (UnityEngine_ResourceManagement_ResourceManager_o *)0x0) {
code_r0x000182d40eb8:
              /*NullRef*/ THROW();
              return;
            }
            UnityEngine_ResourceManagement_ResourceManager__CreateCompletedOperation<object>
                      (&UStack_28,__this_02,(Il2CppObject *)locale,(System_String_o *)0x0,
                       _Method_UnityEngine_ResourceManagement_ResourceManager_CreateCompletedOperation<Locale>__
                      );
            *(undefined4 *)&(__this_03->fields).m_SelectedLocaleAsync.fields.m_InternalOp =
                 UStack_28.fields.m_InternalOp._0_4_;
            *(undefined4 *)
             ((longlong)&(__this_03->fields).m_SelectedLocaleAsync.fields.m_InternalOp + 4) =
                 UStack_28.fields.m_InternalOp._4_4_;
            (__this_03->fields).m_SelectedLocaleAsync.fields.m_Version = UStack_28.fields.m_Version;
            *(undefined4 *)&(__this_03->fields).m_SelectedLocaleAsync.fields.field_0xc =
                 UStack_28.fields._12_4_;
            (__this_03->fields).m_SelectedLocaleAsync.fields.m_LocationName =
                 UStack_28.fields.m_LocationName;
            func_0x00018044ee10(&(__this_03->fields).m_SelectedLocaleAsync,0);
            UnityEngine_Localization_Settings_LocalizationSettings__SendLocaleChangedEvents
                      (__this_03,locale);
          }
          return;
        }
        puStack_30 = &UNK_1807dec2b;
        pUVar10 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                            ();
        if (pUVar10 == (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) break;
        puStack_30 = &UNK_1807dec45;
        __this_01 = (System_Collections_Generic_List_object__o *)
                    FUN_180003600(0,UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo,
                                  pUVar10);
        if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) break;
        puStack_30 = &UNK_1807dec5f;
        locale = (UnityEngine_Localization_Locale_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_01,index,
                            _Method_System_Collections_Generic_List<Locale>_get_Item__);
        if (locale == (UnityEngine_Localization_Locale_o *)0x0) break;
        bVar1 = (UnityEngine_Localization_Pseudo_PseudoLocale_TypeInfo->_2).naturalAligment;
        if (((((Il2CppClass *)locale->klass)->_2).naturalAligment < bVar1) ||
           ((((Il2CppClass *)locale->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)UnityEngine_Localization_Pseudo_PseudoLocale_TypeInfo)) {
          __this_00 = (locale->fields).m_Metadata;
          if (__this_00 == (UnityEngine_Localization_Metadata_MetadataCollection_o *)0x0) break;
          puStack_30 = &UNK_1807decaf;
          pIVar12 = UnityEngine_Localization_Metadata_MetadataCollection__GetMetadata<object>
                              (__this_00,
                               _Method_UnityEngine_Localization_Metadata_MetadataCollection_GetMetadata<SupportedLocale_Metadata>__
                              );
          if (pIVar12 == (Il2CppObject *)0x0) break;
          if (*(int *)&pIVar12[1].klass == iVar2) goto code_r0x0001807decd6;
        }
        puStack_30 = &UNK_1807decc0;
        pUVar10 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                            ();
        if (pUVar10 == (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) break;
        index = index + 1;
      }
    }
  }
  puStack_30 = &UNK_1807ded2e;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82f750


void World_UI_LanguageDropdown__RefreshChoice
               (World_UI_LanguageDropdown_o *__this,MethodInfo *method)

{
  ODD_Localization_ESupportedLocales_array *pOVar1;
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
  
  pOVar1 = this->_languageOptions;
  if (pOVar1 == (ODD_Localization_ESupportedLocales_array *)0x0) {
code_r0x00018082f828:
    /*NullRef*/ THROW();
    return;
  }
  for (uVar14 = 0; uVar15 = 0, (int)uVar14 < (int)pOVar1->max_length; uVar14 = uVar14 + 1) {
    if ((uint)pOVar1->max_length <= uVar14) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    uVar15 = uVar14;
    if (pOVar1->m_Items[(int)uVar14] ==
        ODD_Localization_Localization_TypeInfo->static_fields->__currentLocale) break;
  }
  pTVar2 = this->super._dropdown;
  if (pTVar2 == (TMPro_TMP_Dropdown_o *)0x0) goto code_r0x00018082f828;
  TMPro_TMP_Dropdown__SetValueWithoutNotify(pTVar2,uVar15);
  pTVar2 = this->super._dropdown;
  if (pTVar2 == (TMPro_TMP_Dropdown_o *)0x0) goto code_r0x00018082f828;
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


// RVA 0x82f630


void World_UI_LanguageDropdown__OnPointerEnter
               (World_UI_LanguageDropdown_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  TMPro_TMP_Dropdown_o *pTVar1;
  World_UI_GenericTooltip_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Localization_LocalizedString_o *titleLocKey;
  UnityEngine_Localization_LocalizedString_o *descriptionLocKey;
  
  pTVar1 = this->super._dropdown;
  if ((pTVar1 != (TMPro_TMP_Dropdown_o *)0x0) &&
     (__this_00 = this->_tooltip, __this_00 != (World_UI_GenericTooltip_o *)0x0)) {
    if ((pTVar1->fields).super.m_Interactable == false) {
      titleLocKey = this->_languageChangeTitleLocKey;
      descriptionLocKey = this->_languageChangeDescriptionLocKey;
    }
    else {
      titleLocKey = this->_languageFeedbackTitleLocKey;
      descriptionLocKey = this->_languageFeedbackDescriptionLocKey;
    }
    World_UI_GenericTooltip__Show(__this_00,titleLocKey,descriptionLocKey);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x82f720


int64_t World_UI_LanguageDropdown__OnPointerExit
                  (Unity_SharpZipLib_Tar_TarOutputStream_o *__this,MethodInfo *method)

{
  System_IO_Stream_o *pSVar1;
  code *pcVar2;
  int64_t iVar3;
  
  pSVar1 = this->outputStream;
  if (pSVar1 != (System_IO_Stream_o *)0x0) {
                                            iVar3 = (*(pSVar1->klass->vtable)._12_unknown.methodPtr)
                      (pSVar1,(pSVar1->klass->vtable)._12_unknown.method);
    return iVar3;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x82f840


void World_UI_LanguageDropdown___ctor(World_UI_LanguageDropdown_o *__this,MethodInfo *method)

{
  Il2CppType *handle;
  System_Type_o *enumType;
  System_Array_o *pSVar1;
  ODD_Localization_ESupportedLocales_array *pOVar2;
  undefined8 uVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  handle = ODD_Localization_ESupportedLocales_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar1 = System_Enum__GetValues(enumType);
  pOVar2 = (ODD_Localization_ESupportedLocales_array *)
           func_0x00018044ee30(pSVar1,ODD_Localization_ESupportedLocales___TypeInfo);
  this->_languageOptions = pOVar2;
  uVar3 = func_0x00018044ee30(pSVar1,ODD_Localization_ESupportedLocales___TypeInfo);
  func_0x00018044ee10(&this->_languageOptions,uVar3);
  return;
}


