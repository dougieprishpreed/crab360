// RVA 0x7df210


int32_t ODD_Localization_Localization__get_CurrentLocale(MethodInfo *method)

{
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(ODD_Localization_Localization_TypeInfo);
  }
  return ODD_Localization_Localization_TypeInfo->static_fields->__currentLocale;
}


// RVA 0x7df310


void ODD_Localization_Localization__set_CurrentLocale(int32_t value,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  TriggerWhenReadyEvent_o *pTVar3;
  UnityEngine_Localization_Metadata_MetadataCollection_o *__this;
  UnityEngine_ILogger_o *pUVar4;
  code *pcVar5;
  System_String_o *pSVar6;
  bool bVar7;
  char cVar8;
  UnityEngine_Localization_Settings_ILocalesProvider_o *pUVar9;
  longlong lVar10;
  System_Collections_Generic_List_object__o *__this_00;
  UnityEngine_Localization_Locale_o *locale;
  Il2CppObject *pIVar11;
  UnityEngine_Localization_Locale_o *pUVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  UnityEngine_Localization_AddressablesInterface_o *pUVar15;
  UnityEngine_ResourceManagement_ResourceManager_o *__this_01;
  UnityEngine_Localization_Settings_LocalizationSettings_o *__this_02;
  int index;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  System_String_o *pSStack_38;
  undefined *puStack_30;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o UStack_28;
  
  if (cRam0000000184bdf135 == '\0') {
    puStack_30 = &UNK_1807df32d;
    il2cpp_init_metadata(&Method_BetterPrefs_SetEnum<ESupportedLocales>__);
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
      pSVar6 = _Str__Localization__Unable_to_RefreshLocale___before_Localization;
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
      pUVar4 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
      if (pUVar4 == (UnityEngine_ILogger_o *)0x0) {
        uStack_40._0_4_ = -0x7cbdc52e;
        uStack_40._4_4_ = 1;
        /*NullRef*/ THROW();
        return;
      }
      UStack_28.fields.m_LocationName = pSVar6;
      uStack_40._0_4_ = -0x7cbdc539;
      uStack_40._4_4_ = 1;
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar4,0);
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
    pUVar9 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                       ();
    if (pUVar9 != (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) {
      while( true ) {
        puStack_30 = &UNK_1807dec12;
        lVar10 = FUN_180003600(0,UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo);
        if (lVar10 == 0) break;
        if (*(int *)(lVar10 + 0x18) <= index) {
          puStack_30 = &UNK_1807decd3;
          locale = UnityEngine_Localization_Settings_LocalizationSettings__get_ProjectLocale
                             ();
code_r0x0001807decd6:
          puStack_30 = &UNK_182d42270;
          __this_02 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance
                                ();
          if (__this_02 == (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) {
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
          bVar7 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__IsValid
                            ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                              *)&(__this_02->fields).m_SelectedLocaleAsync,
                             _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                            );
          if (bVar7) {
            pUVar12 = (UnityEngine_Localization_Locale_o *)
                      UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<long>__get_Result
                                ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                  *)&(__this_02->fields).m_SelectedLocaleAsync,
                                 _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_get_Result__
                                );
            if (pUVar12 == locale) {
              return;
            }
            bVar7 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pUVar12,(UnityEngine_Object_o *)0x0);
            if (bVar7) {
              bVar7 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)locale,(UnityEngine_Object_o *)0x0);
              if (bVar7) {
                if ((pUVar12 == (UnityEngine_Localization_Locale_o *)0x0) ||
                   (uVar13 = func_0x00018347d990(pUVar12,0),
                   locale == (UnityEngine_Localization_Locale_o *)0x0)) goto code_r0x000182d40eb8;
                uVar14 = func_0x00018347d990(locale,0);
                cVar8 = func_0x000182133030(uVar13,uVar14,0);
                if ((cVar8 != '\0') &&
                   (cVar8 = func_0x000182133030((pUVar12->fields).m_Identifier.fields.m_Code,
                                                (locale->fields).m_Identifier.fields.m_Code,0),
                   cVar8 != '\0')) {
                  return;
                }
              }
            }
          }
          (*(__this_02->klass->vtable)._7_GetInitializationOperation.methodPtr)(&UStack_28);
          bVar7 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)locale,(UnityEngine_Object_o *)0x0);
          if (!bVar7) {
            bVar7 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__IsValid
                              ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                *)&(__this_02->fields).m_SelectedLocaleAsync,
                               _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                              );
            if ((bVar7) &&
               (pUVar12 = (UnityEngine_Localization_Locale_o *)
                          UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<long>__get_Result
                                    ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                      *)&(__this_02->fields).m_SelectedLocaleAsync,
                                     _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_get_Result__
                                    ), pUVar12 == locale)) {
              return;
            }
            bVar7 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__IsValid
                              ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                *)&(__this_02->fields).m_SelectedLocaleAsync,
                               _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                              );
            if (bVar7) {
              auStack_48 = (undefined1  [8])
                           (__this_02->fields).m_SelectedLocaleAsync.fields.m_InternalOp;
              uStack_40._0_4_ = (__this_02->fields).m_SelectedLocaleAsync.fields.m_Version;
              uStack_40._4_4_ =
                   *(undefined4 *)&(__this_02->fields).m_SelectedLocaleAsync.fields.field_0xc;
              pSStack_38 = (__this_02->fields).m_SelectedLocaleAsync.fields.m_LocationName;
              UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<LocalizedDatabase_TableEntryResult<object__object>>__op_Implicit
                        ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_o *)
                         &UStack_28,
                         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o
                          *)auStack_48,
                         _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_op_Implicit__
                        );
              pUVar15 = UnityEngine_Localization_AddressablesInterface__get_Instance
                                  ();
              if (pUVar15 == (UnityEngine_Localization_AddressablesInterface_o *)0x0)
              goto code_r0x000182d40eb8;
              (*(pUVar15->klass->vtable)._5_ReleaseInternal.methodPtr)
                        (pUVar15,&UStack_28,(pUVar15->klass->vtable)._5_ReleaseInternal.method);
            }
            if (*(int *)&(UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).field_0x1c == 0)
            {
              func_0x00018044fe60();
            }
            __this_01 = UnityEngine_AddressableAssets_Addressables__get_ResourceManager
                                  ();
            if (__this_01 == (UnityEngine_ResourceManagement_ResourceManager_o *)0x0) {
code_r0x000182d40eb8:
              /*NullRef*/ THROW();
              return;
            }
            UnityEngine_ResourceManagement_ResourceManager__CreateCompletedOperation<object>
                      (&UStack_28,__this_01,(Il2CppObject *)locale,(System_String_o *)0x0,
                       _Method_UnityEngine_ResourceManagement_ResourceManager_CreateCompletedOperation<Locale>__
                      );
            *(undefined4 *)&(__this_02->fields).m_SelectedLocaleAsync.fields.m_InternalOp =
                 UStack_28.fields.m_InternalOp._0_4_;
            *(undefined4 *)
             ((longlong)&(__this_02->fields).m_SelectedLocaleAsync.fields.m_InternalOp + 4) =
                 UStack_28.fields.m_InternalOp._4_4_;
            (__this_02->fields).m_SelectedLocaleAsync.fields.m_Version = UStack_28.fields.m_Version;
            *(undefined4 *)&(__this_02->fields).m_SelectedLocaleAsync.fields.field_0xc =
                 UStack_28.fields._12_4_;
            (__this_02->fields).m_SelectedLocaleAsync.fields.m_LocationName =
                 UStack_28.fields.m_LocationName;
            func_0x00018044ee10(&(__this_02->fields).m_SelectedLocaleAsync,0);
            UnityEngine_Localization_Settings_LocalizationSettings__SendLocaleChangedEvents
                      (__this_02,locale);
          }
          return;
        }
        puStack_30 = &UNK_1807dec2b;
        pUVar9 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                           ();
        if (pUVar9 == (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) break;
        puStack_30 = &UNK_1807dec45;
        __this_00 = (System_Collections_Generic_List_object__o *)
                    FUN_180003600(0,UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo,
                                  pUVar9);
        if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
        puStack_30 = &UNK_1807dec5f;
        locale = (UnityEngine_Localization_Locale_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_00,index,
                            _Method_System_Collections_Generic_List<Locale>_get_Item__);
        if (locale == (UnityEngine_Localization_Locale_o *)0x0) break;
        bVar1 = (UnityEngine_Localization_Pseudo_PseudoLocale_TypeInfo->_2).naturalAligment;
        if (((((Il2CppClass *)locale->klass)->_2).naturalAligment < bVar1) ||
           ((((Il2CppClass *)locale->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)UnityEngine_Localization_Pseudo_PseudoLocale_TypeInfo)) {
          __this = (locale->fields).m_Metadata;
          if (__this == (UnityEngine_Localization_Metadata_MetadataCollection_o *)0x0) break;
          puStack_30 = &UNK_1807decaf;
          pIVar11 = UnityEngine_Localization_Metadata_MetadataCollection__GetMetadata<object>
                              (__this,
                               _Method_UnityEngine_Localization_Metadata_MetadataCollection_GetMetadata<SupportedLocale_Metadata>__
                              );
          if (pIVar11 == (Il2CppObject *)0x0) break;
          if (*(int *)&pIVar11[1].klass == iVar2) goto code_r0x0001807decd6;
        }
        puStack_30 = &UNK_1807decc0;
        pUVar9 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                           ();
        if (pUVar9 == (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) break;
        index = index + 1;
      }
    }
  }
  puStack_30 = &UNK_1807ded2e;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7df260


bool ODD_Localization_Localization__get_HasSetLocale(MethodInfo *method)

{
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(ODD_Localization_Localization_TypeInfo);
  }
  return ODD_Localization_Localization_TypeInfo->static_fields->_HasSetLocale_k__BackingField;
}


// RVA 0x7df400


void ODD_Localization_Localization__set_HasSetLocale(bool value,MethodInfo *method)

{
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(ODD_Localization_Localization_TypeInfo);
  }
  ODD_Localization_Localization_TypeInfo->static_fields->_HasSetLocale_k__BackingField = value;
  return;
}


// RVA 0x7df2b0


bool ODD_Localization_Localization__get_IsLocalizationLoaded(MethodInfo *method)

{
  TriggerWhenReadyEvent_o *pTVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(ODD_Localization_Localization_TypeInfo);
  }
  pTVar1 = ODD_Localization_Localization_TypeInfo->static_fields->TriggerWhenLocalisationReady;
  if (pTVar1 != (TriggerWhenReadyEvent_o *)0x0) {
    return (pTVar1->fields).super._IsReady_k__BackingField;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7df070


void ODD_Localization_Localization___cctor(MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  TriggerWhenReadyEvent_o *__this;
  System_Collections_Generic_List_AsyncOperationHandle_StringTable___o *__this_00;
  
  if (cRam0000000184bdf139 == '\0') {
    il2cpp_init_metadata(&Method_BetterPrefs_GetEnum<ESupportedLocales>__);
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<AsyncOperationHandle<StringTable>>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_List<AsyncOperationHandle<StringTable>>_TypeInfo);
    il2cpp_init_metadata(&ODD_Localization_Localization_TypeInfo);
    il2cpp_init_metadata(&TriggerWhenReadyEvent_TypeInfo);
    il2cpp_init_metadata(&Str_EIC_PrefsSettings_Locale);
    cRam0000000184bdf139 = '\x01';
  }
  __this = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this);
  ODD_Localization_Localization_TypeInfo->static_fields->TriggerWhenLocalisationReady = __this;
  func_0x00018044ee10(&ODD_Localization_Localization_TypeInfo->static_fields->
                       TriggerWhenLocalisationReady,__this);
  __this_00 = (System_Collections_Generic_List_AsyncOperationHandle_StringTable___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<AsyncOperationHandle<StringTable>>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<AsyncOperationHandle<StringTable>>__ctor__);
  ODD_Localization_Localization_TypeInfo->static_fields->_asyncLoadOperations = __this_00;
  func_0x00018044ee10(&ODD_Localization_Localization_TypeInfo->static_fields->_asyncLoadOperations);
  bVar1 = BetterPrefs__HasKey(_Str_EIC_PrefsSettings_Locale);
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(ODD_Localization_Localization_TypeInfo);
  }
  ODD_Localization_Localization_TypeInfo->static_fields->_HasSetLocale_k__BackingField = bVar1;
  iVar2 = BetterPrefs__GetEnum<Int32Enum>
                    (_Str_EIC_PrefsSettings_Locale,0,true,
                     _Method_BetterPrefs_GetEnum<ESupportedLocales>__);
  ODD_Localization_Localization_TypeInfo->static_fields->__currentLocale = iVar2;
  return;
}


// RVA 0x7deaa0


void ODD_Localization_Localization__RefreshLocale(MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  TriggerWhenReadyEvent_o *pTVar3;
  UnityEngine_Localization_Metadata_MetadataCollection_o *__this;
  UnityEngine_ILogger_o *pUVar4;
  code *pcVar5;
  System_String_o *pSVar6;
  bool bVar7;
  char cVar8;
  UnityEngine_Localization_Settings_ILocalesProvider_o *pUVar9;
  longlong lVar10;
  System_Collections_Generic_List_object__o *__this_00;
  UnityEngine_Localization_Locale_o *locale;
  Il2CppObject *pIVar11;
  UnityEngine_Localization_Locale_o *pUVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  UnityEngine_Localization_AddressablesInterface_o *pUVar15;
  UnityEngine_ResourceManagement_ResourceManager_o *__this_01;
  UnityEngine_Localization_Settings_LocalizationSettings_o *__this_02;
  int index;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  System_String_o *pSStack_38;
  undefined *puStack_30;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o UStack_28;
  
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
      pSVar6 = _Str__Localization__Unable_to_RefreshLocale___before_Localization;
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
      pUVar4 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
      if (pUVar4 == (UnityEngine_ILogger_o *)0x0) {
        uStack_40._0_4_ = -0x7cbdc52e;
        uStack_40._4_4_ = 1;
        /*NullRef*/ THROW();
        return;
      }
      UStack_28.fields.m_LocationName = pSVar6;
      uStack_40._0_4_ = -0x7cbdc539;
      uStack_40._4_4_ = 1;
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar4,0);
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
    pUVar9 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                       ();
    if (pUVar9 != (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) {
      while( true ) {
        puStack_30 = &UNK_1807dec12;
        lVar10 = FUN_180003600(0,UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo);
        if (lVar10 == 0) break;
        if (*(int *)(lVar10 + 0x18) <= index) {
          puStack_30 = &UNK_1807decd3;
          locale = UnityEngine_Localization_Settings_LocalizationSettings__get_ProjectLocale
                             ();
code_r0x0001807decd6:
          puStack_30 = &UNK_182d42270;
          __this_02 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance
                                ();
          if (__this_02 == (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) {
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
          bVar7 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__IsValid
                            ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                              *)&(__this_02->fields).m_SelectedLocaleAsync,
                             _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                            );
          if (bVar7) {
            pUVar12 = (UnityEngine_Localization_Locale_o *)
                      UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<long>__get_Result
                                ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                  *)&(__this_02->fields).m_SelectedLocaleAsync,
                                 _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_get_Result__
                                );
            if (pUVar12 == locale) {
              return;
            }
            bVar7 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pUVar12,(UnityEngine_Object_o *)0x0);
            if (bVar7) {
              bVar7 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)locale,(UnityEngine_Object_o *)0x0);
              if (bVar7) {
                if ((pUVar12 == (UnityEngine_Localization_Locale_o *)0x0) ||
                   (uVar13 = func_0x00018347d990(pUVar12,0),
                   locale == (UnityEngine_Localization_Locale_o *)0x0)) goto code_r0x000182d40eb8;
                uVar14 = func_0x00018347d990(locale,0);
                cVar8 = func_0x000182133030(uVar13,uVar14,0);
                if ((cVar8 != '\0') &&
                   (cVar8 = func_0x000182133030((pUVar12->fields).m_Identifier.fields.m_Code,
                                                (locale->fields).m_Identifier.fields.m_Code,0),
                   cVar8 != '\0')) {
                  return;
                }
              }
            }
          }
          (*(__this_02->klass->vtable)._7_GetInitializationOperation.methodPtr)(&UStack_28);
          bVar7 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)locale,(UnityEngine_Object_o *)0x0);
          if (!bVar7) {
            bVar7 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__IsValid
                              ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                *)&(__this_02->fields).m_SelectedLocaleAsync,
                               _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                              );
            if ((bVar7) &&
               (pUVar12 = (UnityEngine_Localization_Locale_o *)
                          UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<long>__get_Result
                                    ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                      *)&(__this_02->fields).m_SelectedLocaleAsync,
                                     _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_get_Result__
                                    ), pUVar12 == locale)) {
              return;
            }
            bVar7 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__IsValid
                              ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                *)&(__this_02->fields).m_SelectedLocaleAsync,
                               _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                              );
            if (bVar7) {
              auStack_48 = (undefined1  [8])
                           (__this_02->fields).m_SelectedLocaleAsync.fields.m_InternalOp;
              uStack_40._0_4_ = (__this_02->fields).m_SelectedLocaleAsync.fields.m_Version;
              uStack_40._4_4_ =
                   *(undefined4 *)&(__this_02->fields).m_SelectedLocaleAsync.fields.field_0xc;
              pSStack_38 = (__this_02->fields).m_SelectedLocaleAsync.fields.m_LocationName;
              UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<LocalizedDatabase_TableEntryResult<object__object>>__op_Implicit
                        ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_o *)
                         &UStack_28,
                         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o
                          *)auStack_48,
                         _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_op_Implicit__
                        );
              pUVar15 = UnityEngine_Localization_AddressablesInterface__get_Instance
                                  ();
              if (pUVar15 == (UnityEngine_Localization_AddressablesInterface_o *)0x0)
              goto code_r0x000182d40eb8;
              (*(pUVar15->klass->vtable)._5_ReleaseInternal.methodPtr)
                        (pUVar15,&UStack_28,(pUVar15->klass->vtable)._5_ReleaseInternal.method);
            }
            if (*(int *)&(UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).field_0x1c == 0)
            {
              func_0x00018044fe60();
            }
            __this_01 = UnityEngine_AddressableAssets_Addressables__get_ResourceManager
                                  ();
            if (__this_01 == (UnityEngine_ResourceManagement_ResourceManager_o *)0x0) {
code_r0x000182d40eb8:
              /*NullRef*/ THROW();
              return;
            }
            UnityEngine_ResourceManagement_ResourceManager__CreateCompletedOperation<object>
                      (&UStack_28,__this_01,(Il2CppObject *)locale,(System_String_o *)0x0,
                       _Method_UnityEngine_ResourceManagement_ResourceManager_CreateCompletedOperation<Locale>__
                      );
            *(undefined4 *)&(__this_02->fields).m_SelectedLocaleAsync.fields.m_InternalOp =
                 UStack_28.fields.m_InternalOp._0_4_;
            *(undefined4 *)
             ((longlong)&(__this_02->fields).m_SelectedLocaleAsync.fields.m_InternalOp + 4) =
                 UStack_28.fields.m_InternalOp._4_4_;
            (__this_02->fields).m_SelectedLocaleAsync.fields.m_Version = UStack_28.fields.m_Version;
            *(undefined4 *)&(__this_02->fields).m_SelectedLocaleAsync.fields.field_0xc =
                 UStack_28.fields._12_4_;
            (__this_02->fields).m_SelectedLocaleAsync.fields.m_LocationName =
                 UStack_28.fields.m_LocationName;
            func_0x00018044ee10(&(__this_02->fields).m_SelectedLocaleAsync,0);
            UnityEngine_Localization_Settings_LocalizationSettings__SendLocaleChangedEvents
                      (__this_02,locale);
          }
          return;
        }
        puStack_30 = &UNK_1807dec2b;
        pUVar9 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                           ();
        if (pUVar9 == (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) break;
        puStack_30 = &UNK_1807dec45;
        __this_00 = (System_Collections_Generic_List_object__o *)
                    FUN_180003600(0,UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo,
                                  pUVar9);
        if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
        puStack_30 = &UNK_1807dec5f;
        locale = (UnityEngine_Localization_Locale_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_00,index,
                            _Method_System_Collections_Generic_List<Locale>_get_Item__);
        if (locale == (UnityEngine_Localization_Locale_o *)0x0) break;
        bVar1 = (UnityEngine_Localization_Pseudo_PseudoLocale_TypeInfo->_2).naturalAligment;
        if (((((Il2CppClass *)locale->klass)->_2).naturalAligment < bVar1) ||
           ((((Il2CppClass *)locale->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)UnityEngine_Localization_Pseudo_PseudoLocale_TypeInfo)) {
          __this = (locale->fields).m_Metadata;
          if (__this == (UnityEngine_Localization_Metadata_MetadataCollection_o *)0x0) break;
          puStack_30 = &UNK_1807decaf;
          pIVar11 = UnityEngine_Localization_Metadata_MetadataCollection__GetMetadata<object>
                              (__this,
                               _Method_UnityEngine_Localization_Metadata_MetadataCollection_GetMetadata<SupportedLocale_Metadata>__
                              );
          if (pIVar11 == (Il2CppObject *)0x0) break;
          if (*(int *)&pIVar11[1].klass == iVar2) goto code_r0x0001807decd6;
        }
        puStack_30 = &UNK_1807decc0;
        pUVar9 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                           ();
        if (pUVar9 == (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) break;
        index = index + 1;
      }
    }
  }
  puStack_30 = &UNK_1807ded2e;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7de0b0


void ODD_Localization_Localization__ClearSelectedLocaleForNextLaunch(MethodInfo *method)

{
  BetterPrefs__DeleteKey(_Str_EIC_PrefsSettings_Locale);
  ODD_Localization_Localization_TypeInfo->static_fields->_HasSetLocale_k__BackingField = false;
  return;
}


// RVA 0x7de640


void ODD_Localization_Localization__PrintSupportedLocales(MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_Settings_ILocalesProvider_c *pUVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  UnityEngine_Localization_Metadata_MetadataCollection_o *pUVar4;
  code *pcVar5;
  ushort uVar6;
  ushort uVar12;
  System_Text_StringBuilder_o *__this;
  System_Text_StringBuilder_o *__this_00;
  UnityEngine_Localization_Settings_ILocalesProvider_o *pUVar7;
  VirtualInvokeData *pVVar8;
  longlong lVar9;
  System_Collections_Generic_List_object__o *__this_01;
  UnityEngine_Localization_Locale_o *__this_02;
  Il2CppObject *pIVar10;
  System_String_o *pSVar11;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_03;
  System_Text_StringBuilder_o *__this_04;
  int index;
  MethodInfo *method_00;
  System_Enum_o SStack_38;
  undefined4 uStack_28;
  System_Enum_o SStack_20;
  undefined4 uStack_10;
  
  if (cRam0000000184bdf13c == '\0') {
    il2cpp_init_metadata(&ODD_Localization_ESupportedLocales_TypeInfo);
    il2cpp_init_metadata(&ODD_Localization_ESupportedPseudoLocales_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Locale>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Locale>_get_Item__);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_Metadata_MetadataCollection_GetMetadata<SupportedLocale_Metadata>__
                 );
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_Metadata_MetadataCollection_GetMetadata<SupportedPseudoLocale_Metadata>__
                 );
    il2cpp_init_metadata(&UnityEngine_Localization_Pseudo_PseudoLocale_TypeInfo);
    il2cpp_init_metadata(&System_Text_StringBuilder_TypeInfo);
    il2cpp_init_metadata(&Str___);
    il2cpp_init_metadata(&Str_SupportedLocales_);
    il2cpp_init_metadata(&Str_PseudoLocales_);
    il2cpp_init_metadata(&Str___);
    cRam0000000184bdf13c = '\x01';
  }
  __this = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(__this);
  if (__this != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__AppendLine(__this,_Str_SupportedLocales_);
    __this_00 = (System_Text_StringBuilder_o *)
                func_0x00018044fd60(System_Text_StringBuilder_TypeInfo);
    System_Text_StringBuilder___ctor(__this_00);
    if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__AppendLine(__this_00,_Str_PseudoLocales_);
      index = 0;
      pUVar7 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                         ();
      if (pUVar7 != (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) {
        do {
          pUVar2 = pUVar7->klass;
          uVar12 = 0;
          uVar6._0_1_ = (pUVar2->_2).rank;
          uVar6._1_1_ = (pUVar2->_2).minimumAlignment;
          if (uVar6 != 0) {
            method_00 = (MethodInfo *)(pUVar2->_1).interfaceOffsets;
            do {
              if ((Il2CppClass *)(&method_00->methodPointer)[(ulonglong)uVar12 * 2] ==
                  (Il2CppClass *)UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo) {
                pVVar8 = pUVar2->vtable +
                         *(int *)(&method_00->virtualMethodPointer + (ulonglong)uVar12 * 2);
                goto code_r0x0001807de7d6;
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar6);
          }
          method_00 = (MethodInfo *)0x0;
          pVVar8 = (VirtualInvokeData *)
                   FUN_18044cf50(pUVar7,UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo)
          ;
code_r0x0001807de7d6:
          lVar9 = (*pVVar8->methodPtr)(pUVar7,pVVar8->method);
          if (lVar9 == 0) break;
          if (*(int *)(lVar9 + 0x18) <= index) {
            __this_03 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                        (*(__this->klass->vtable)._3_ToString.methodPtr)(__this);
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      (__this_03,(System_Type_o *)0x0,method_00);
            (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._3_ToString.method);
            return;
          }
          pUVar7 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                             ();
          if (pUVar7 == (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) break;
          pUVar2 = pUVar7->klass;
          uVar6 = 0;
          uVar12._0_1_ = (pUVar2->_2).rank;
          uVar12._1_1_ = (pUVar2->_2).minimumAlignment;
          if (uVar12 != 0) {
            pIVar3 = (pUVar2->_1).interfaceOffsets;
            do {
              if (pIVar3[uVar6].interfaceType ==
                  (Il2CppClass *)UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo) {
                pVVar8 = pUVar2->vtable + pIVar3[uVar6].offset;
                goto code_r0x0001807de856;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar12);
          }
          pVVar8 = (VirtualInvokeData *)
                   FUN_18044cf50(pUVar7,UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo,
                                 0);
code_r0x0001807de856:
          __this_01 = (System_Collections_Generic_List_object__o *)
                      (*pVVar8->methodPtr)(pUVar7,pVVar8->method);
          if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) break;
          __this_02 = (UnityEngine_Localization_Locale_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (__this_01,index,
                                 _Method_System_Collections_Generic_List<Locale>_get_Item__);
          if (__this_02 == (UnityEngine_Localization_Locale_o *)0x0) goto code_r0x0001807dea8c;
          bVar1 = (UnityEngine_Localization_Pseudo_PseudoLocale_TypeInfo->_2).naturalAligment;
          if (((__this_02->klass->_2).naturalAligment < bVar1) ||
             ((__this_02->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)UnityEngine_Localization_Pseudo_PseudoLocale_TypeInfo)) {
            pUVar4 = (__this_02->fields).m_Metadata;
            if (pUVar4 == (UnityEngine_Localization_Metadata_MetadataCollection_o *)0x0) {
code_r0x0001807dea8c:
              /*NullRef*/ THROW();
              return;
            }
            pIVar10 = UnityEngine_Localization_Metadata_MetadataCollection__GetMetadata<object>
                                (pUVar4,
                                 _Method_UnityEngine_Localization_Metadata_MetadataCollection_GetMetadata<SupportedLocale_Metadata>__
                                );
            System_Text_StringBuilder__Append(__this,_Str___);
            if (pIVar10 == (Il2CppObject *)0x0) goto code_r0x0001807dea8c;
            SStack_20.klass = (System_Enum_c *)ODD_Localization_ESupportedLocales_TypeInfo;
            SStack_20.monitor = (void *)0xffffffffffffffff;
            uStack_10 = *(undefined4 *)&pIVar10[1].klass;
            pSVar11 = System_Enum__ToString(&SStack_20);
            System_Text_StringBuilder__Append(__this,pSVar11);
            System_Text_StringBuilder__Append(__this,_Str___);
            pSVar11 = UnityEngine_Localization_Locale__get_LocaleName(__this_02);
            __this_04 = __this;
          }
          else {
            pUVar4 = (__this_02->fields).m_Metadata;
            if (pUVar4 == (UnityEngine_Localization_Metadata_MetadataCollection_o *)0x0) {
code_r0x0001807dea86:
              /*NullRef*/ THROW();
              return;
            }
            pIVar10 = UnityEngine_Localization_Metadata_MetadataCollection__GetMetadata<object>
                                (pUVar4,
                                 _Method_UnityEngine_Localization_Metadata_MetadataCollection_GetMetadata<SupportedPseudoLocale_Metadata>__
                                );
            System_Text_StringBuilder__Append(__this_00,_Str___);
            if (pIVar10 == (Il2CppObject *)0x0) goto code_r0x0001807dea86;
            SStack_38.klass = (System_Enum_c *)ODD_Localization_ESupportedPseudoLocales_TypeInfo;
            SStack_38.monitor = (void *)0xffffffffffffffff;
            uStack_28 = *(undefined4 *)&pIVar10[1].klass;
            pSVar11 = System_Enum__ToString(&SStack_38);
            System_Text_StringBuilder__Append(__this_00,pSVar11);
            System_Text_StringBuilder__Append(__this_00,_Str___);
            pSVar11 = (System_String_o *)pIVar10[1].monitor;
            __this_04 = __this_00;
          }
          System_Text_StringBuilder__AppendLine(__this_04,pSVar11);
          pUVar7 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                             ();
          if (pUVar7 == (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) break;
          index = index + 1;
        } while( true );
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7ded30


void ODD_Localization_Localization__SetCurrentLocale(int32_t supportedLocale,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  TriggerWhenReadyEvent_o *pTVar3;
  UnityEngine_Localization_Metadata_MetadataCollection_o *__this;
  UnityEngine_ILogger_o *pUVar4;
  code *pcVar5;
  System_String_o *pSVar6;
  bool bVar7;
  char cVar8;
  UnityEngine_Localization_Settings_ILocalesProvider_o *pUVar9;
  longlong lVar10;
  System_Collections_Generic_List_object__o *__this_00;
  UnityEngine_Localization_Locale_o *locale;
  Il2CppObject *pIVar11;
  UnityEngine_Localization_Locale_o *pUVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  UnityEngine_Localization_AddressablesInterface_o *pUVar15;
  UnityEngine_ResourceManagement_ResourceManager_o *__this_01;
  UnityEngine_Localization_Settings_LocalizationSettings_o *__this_02;
  int index;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  System_String_o *pSStack_38;
  undefined *puStack_30;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o UStack_28;
  
  if (cRam0000000184bdf13d == '\0') {
    puStack_30 = &UNK_1807ded4d;
    il2cpp_init_metadata(&ODD_Localization_Localization_TypeInfo);
    cRam0000000184bdf13d = '\x01';
  }
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1807ded69;
    func_0x00018044fe60();
  }
  if (cRam0000000184bdf135 == '\0') {
    puStack_30 = &UNK_1807ded7e;
    il2cpp_init_metadata(&Method_BetterPrefs_SetEnum<ESupportedLocales>__);
    puStack_30 = &UNK_1807ded8a;
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    puStack_30 = &UNK_1807ded96;
    il2cpp_init_metadata(&ODD_Localization_Localization_TypeInfo);
    puStack_30 = &UNK_1807deda2;
    il2cpp_init_metadata(&Str_EIC_PrefsSettings_Locale);
    cRam0000000184bdf135 = '\x01';
  }
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1807dedbe;
    func_0x00018044fe60();
  }
  ODD_Localization_Localization_TypeInfo->static_fields->__currentLocale = supportedLocale;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1807dede3;
    func_0x00018044fe60();
  }
  puStack_30 = &UNK_1807dedfb;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsSettings_Locale,supportedLocale,true,
             _Method_BetterPrefs_SetEnum<ESupportedLocales>__);
  if (cRam0000000184bdf211 == '\0') {
    puStack_30 = &UNK_1807dee10;
    il2cpp_init_metadata(&ODD_Localization_Localization_TypeInfo);
    cRam0000000184bdf211 = '\x01';
  }
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1807dee2f;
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
      pSVar6 = _Str__Localization__Unable_to_RefreshLocale___before_Localization;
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
      pUVar4 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
      if (pUVar4 == (UnityEngine_ILogger_o *)0x0) {
        uStack_40._0_4_ = -0x7cbdc52e;
        uStack_40._4_4_ = 1;
        /*NullRef*/ THROW();
        return;
      }
      UStack_28.fields.m_LocationName = pSVar6;
      uStack_40._0_4_ = -0x7cbdc539;
      uStack_40._4_4_ = 1;
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar4,0);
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
    pUVar9 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                       ();
    if (pUVar9 != (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) {
      while( true ) {
        puStack_30 = &UNK_1807dec12;
        lVar10 = FUN_180003600(0,UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo);
        if (lVar10 == 0) break;
        if (*(int *)(lVar10 + 0x18) <= index) {
          puStack_30 = &UNK_1807decd3;
          locale = UnityEngine_Localization_Settings_LocalizationSettings__get_ProjectLocale
                             ();
code_r0x0001807decd6:
          puStack_30 = &UNK_182d42270;
          __this_02 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance
                                ();
          if (__this_02 == (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) {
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
          bVar7 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__IsValid
                            ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                              *)&(__this_02->fields).m_SelectedLocaleAsync,
                             _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                            );
          if (bVar7) {
            pUVar12 = (UnityEngine_Localization_Locale_o *)
                      UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<long>__get_Result
                                ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                  *)&(__this_02->fields).m_SelectedLocaleAsync,
                                 _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_get_Result__
                                );
            if (pUVar12 == locale) {
              return;
            }
            bVar7 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pUVar12,(UnityEngine_Object_o *)0x0);
            if (bVar7) {
              bVar7 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)locale,(UnityEngine_Object_o *)0x0);
              if (bVar7) {
                if ((pUVar12 == (UnityEngine_Localization_Locale_o *)0x0) ||
                   (uVar13 = func_0x00018347d990(pUVar12,0),
                   locale == (UnityEngine_Localization_Locale_o *)0x0)) goto code_r0x000182d40eb8;
                uVar14 = func_0x00018347d990(locale,0);
                cVar8 = func_0x000182133030(uVar13,uVar14,0);
                if ((cVar8 != '\0') &&
                   (cVar8 = func_0x000182133030((pUVar12->fields).m_Identifier.fields.m_Code,
                                                (locale->fields).m_Identifier.fields.m_Code,0),
                   cVar8 != '\0')) {
                  return;
                }
              }
            }
          }
          (*(__this_02->klass->vtable)._7_GetInitializationOperation.methodPtr)(&UStack_28);
          bVar7 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)locale,(UnityEngine_Object_o *)0x0);
          if (!bVar7) {
            bVar7 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__IsValid
                              ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                *)&(__this_02->fields).m_SelectedLocaleAsync,
                               _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                              );
            if ((bVar7) &&
               (pUVar12 = (UnityEngine_Localization_Locale_o *)
                          UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<long>__get_Result
                                    ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                      *)&(__this_02->fields).m_SelectedLocaleAsync,
                                     _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_get_Result__
                                    ), pUVar12 == locale)) {
              return;
            }
            bVar7 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__IsValid
                              ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                *)&(__this_02->fields).m_SelectedLocaleAsync,
                               _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                              );
            if (bVar7) {
              auStack_48 = (undefined1  [8])
                           (__this_02->fields).m_SelectedLocaleAsync.fields.m_InternalOp;
              uStack_40._0_4_ = (__this_02->fields).m_SelectedLocaleAsync.fields.m_Version;
              uStack_40._4_4_ =
                   *(undefined4 *)&(__this_02->fields).m_SelectedLocaleAsync.fields.field_0xc;
              pSStack_38 = (__this_02->fields).m_SelectedLocaleAsync.fields.m_LocationName;
              UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<LocalizedDatabase_TableEntryResult<object__object>>__op_Implicit
                        ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_o *)
                         &UStack_28,
                         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o
                          *)auStack_48,
                         _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_op_Implicit__
                        );
              pUVar15 = UnityEngine_Localization_AddressablesInterface__get_Instance
                                  ();
              if (pUVar15 == (UnityEngine_Localization_AddressablesInterface_o *)0x0)
              goto code_r0x000182d40eb8;
              (*(pUVar15->klass->vtable)._5_ReleaseInternal.methodPtr)
                        (pUVar15,&UStack_28,(pUVar15->klass->vtable)._5_ReleaseInternal.method);
            }
            if (*(int *)&(UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).field_0x1c == 0)
            {
              func_0x00018044fe60();
            }
            __this_01 = UnityEngine_AddressableAssets_Addressables__get_ResourceManager
                                  ();
            if (__this_01 == (UnityEngine_ResourceManagement_ResourceManager_o *)0x0) {
code_r0x000182d40eb8:
              /*NullRef*/ THROW();
              return;
            }
            UnityEngine_ResourceManagement_ResourceManager__CreateCompletedOperation<object>
                      (&UStack_28,__this_01,(Il2CppObject *)locale,(System_String_o *)0x0,
                       _Method_UnityEngine_ResourceManagement_ResourceManager_CreateCompletedOperation<Locale>__
                      );
            *(undefined4 *)&(__this_02->fields).m_SelectedLocaleAsync.fields.m_InternalOp =
                 UStack_28.fields.m_InternalOp._0_4_;
            *(undefined4 *)
             ((longlong)&(__this_02->fields).m_SelectedLocaleAsync.fields.m_InternalOp + 4) =
                 UStack_28.fields.m_InternalOp._4_4_;
            (__this_02->fields).m_SelectedLocaleAsync.fields.m_Version = UStack_28.fields.m_Version;
            *(undefined4 *)&(__this_02->fields).m_SelectedLocaleAsync.fields.field_0xc =
                 UStack_28.fields._12_4_;
            (__this_02->fields).m_SelectedLocaleAsync.fields.m_LocationName =
                 UStack_28.fields.m_LocationName;
            func_0x00018044ee10(&(__this_02->fields).m_SelectedLocaleAsync,0);
            UnityEngine_Localization_Settings_LocalizationSettings__SendLocaleChangedEvents
                      (__this_02,locale);
          }
          return;
        }
        puStack_30 = &UNK_1807dec2b;
        pUVar9 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                           ();
        if (pUVar9 == (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) break;
        puStack_30 = &UNK_1807dec45;
        __this_00 = (System_Collections_Generic_List_object__o *)
                    FUN_180003600(0,UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo,
                                  pUVar9);
        if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
        puStack_30 = &UNK_1807dec5f;
        locale = (UnityEngine_Localization_Locale_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_00,index,
                            _Method_System_Collections_Generic_List<Locale>_get_Item__);
        if (locale == (UnityEngine_Localization_Locale_o *)0x0) break;
        bVar1 = (UnityEngine_Localization_Pseudo_PseudoLocale_TypeInfo->_2).naturalAligment;
        if (((((Il2CppClass *)locale->klass)->_2).naturalAligment < bVar1) ||
           ((((Il2CppClass *)locale->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)UnityEngine_Localization_Pseudo_PseudoLocale_TypeInfo)) {
          __this = (locale->fields).m_Metadata;
          if (__this == (UnityEngine_Localization_Metadata_MetadataCollection_o *)0x0) break;
          puStack_30 = &UNK_1807decaf;
          pIVar11 = UnityEngine_Localization_Metadata_MetadataCollection__GetMetadata<object>
                              (__this,
                               _Method_UnityEngine_Localization_Metadata_MetadataCollection_GetMetadata<SupportedLocale_Metadata>__
                              );
          if (pIVar11 == (Il2CppObject *)0x0) break;
          if (*(int *)&pIVar11[1].klass == iVar2) goto code_r0x0001807decd6;
        }
        puStack_30 = &UNK_1807decc0;
        pUVar9 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                           ();
        if (pUVar9 == (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) break;
        index = index + 1;
      }
    }
  }
  puStack_30 = &UNK_1807ded2e;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7de230


UnityEngine_Localization_Locale_o *
ODD_Localization_Localization__GetActualLocale(int32_t supportedLocale,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_Metadata_MetadataCollection_o *__this;
  System_String_o *pSVar2;
  System_String_o *value;
  UnityEngine_Localization_Locale_c *pUVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  System_Globalization_CultureInfo_o *pSVar6;
  ushort uVar18;
  bool bVar7;
  UnityEngine_Localization_Settings_ILocalesProvider_o *pUVar8;
  longlong lVar9;
  System_Collections_Generic_List_object__o *__this_00;
  UnityEngine_Localization_Locale_o *pUVar10;
  Il2CppObject *pIVar11;
  UnityEngine_Localization_Settings_LocalizationSettings_o *pUVar12;
  undefined8 uVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  UnityEngine_Localization_Settings_LocalizationSettings_o *pUVar16;
  VirtualInvokeData *pVVar17;
  ushort uVar19;
  int index;
  System_String_o *pSStack_58;
  System_Globalization_CultureInfo_o *pSStack_50;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  System_String_o *pSStack_28;
  
  if (cRam0000000184bdf13e == '\0') {
    uStack_30 = &UNK_1807de256;
    il2cpp_init_metadata(&UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo);
    uStack_30 = &UNK_1807de262;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Locale>_get_Count__);
    uStack_30 = &UNK_1807de26e;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Locale>_get_Item__);
    uStack_30 = &UNK_1807de27a;
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_Metadata_MetadataCollection_GetMetadata<SupportedLocale_Metadata>__
                 );
    uStack_30 = &UNK_1807de286;
    il2cpp_init_metadata();
    cRam0000000184bdf13e = '\x01';
  }
  index = 0;
  uStack_30 = &UNK_1807de298;
  pUVar8 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                     ();
  if (pUVar8 != (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) {
    while( true ) {
      uStack_30 = &UNK_1807de2b2;
      lVar9 = FUN_180003600();
      if (lVar9 == 0) break;
      if (*(int *)(lVar9 + 0x18) <= index) {
        pSStack_28 = (System_String_o *)0x0;
        auStack_38 = (undefined1  [8])0x0;
        uStack_30._0_4_ = 0;
        uStack_30._4_4_ = 0;
        pUVar12 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance
                            ();
        if (pUVar12 == (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0)
        goto code_r0x000182d41efc;
        pUVar10 = (pUVar12->fields).m_ProjectLocale;
        bVar7 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pUVar10,(UnityEngine_Object_o *)0x0);
        if (!bVar7) {
          pUVar12 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance
                              ();
          if ((pUVar12 == (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) ||
             (pUVar10 = (pUVar12->fields).m_ProjectLocale,
             pUVar10 == (UnityEngine_Localization_Locale_o *)0x0)) goto code_r0x000182d41efc;
          pSVar2 = (pUVar10->fields).m_Identifier.fields.m_Code;
          pUVar12 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance
                              ();
          if (pUVar12 == (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0)
          goto code_r0x000182d41efc;
          value = (pUVar12->fields).m_ProjectLocaleIdentifier.fields.m_Code;
          bVar7 = System_String__IsNullOrEmpty(value);
          if (bVar7) {
            bVar7 = System_String__IsNullOrEmpty(pSVar2);
            if (bVar7) goto code_r0x000182d41ed7;
          }
          bVar7 = System_String__Equals(pSVar2,value,5);
          if (bVar7) goto code_r0x000182d41ed7;
        }
        pUVar12 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance
                            ();
        if (pUVar12 == (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0)
        goto code_r0x000182d41efc;
        uVar13 = (*(pUVar12->klass->vtable)._9_GetAvailableLocales.methodPtr)
                           (pUVar12,(pUVar12->klass->vtable)._9_GetAvailableLocales.method);
        plVar14 = (longlong *)
                  func_0x00018044ee30(uVar13,UnityEngine_Localization_IPreloadRequired_TypeInfo);
        if (plVar14 == (longlong *)0x0) goto code_r0x000182d41dcc;
        lVar9 = *plVar14;
        if (*(ushort *)(lVar9 + 0x12e) == 0) goto code_r0x000182d41d58;
        uVar18 = 0;
        goto code_r0x000182d41d40;
      }
      uStack_30 = &UNK_1807de2cb;
      pUVar8 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                         ();
      if (pUVar8 == (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) break;
      uStack_30 = &UNK_1807de2e5;
      __this_00 = (System_Collections_Generic_List_object__o *)
                  FUN_180003600(0,UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo,pUVar8
                               );
      if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
      uStack_30 = &UNK_1807de2ff;
      pUVar10 = (UnityEngine_Localization_Locale_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (__this_00,index,
                           _Method_System_Collections_Generic_List<Locale>_get_Item__);
      if (pUVar10 == (UnityEngine_Localization_Locale_o *)0x0) break;
      bVar1 = (UnityEngine_Localization_Pseudo_PseudoLocale_TypeInfo->_2).naturalAligment;
      if (((((Il2CppClass *)pUVar10->klass)->_2).naturalAligment < bVar1) ||
         ((((Il2CppClass *)pUVar10->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)UnityEngine_Localization_Pseudo_PseudoLocale_TypeInfo)) {
        __this = (pUVar10->fields).m_Metadata;
        if (__this == (UnityEngine_Localization_Metadata_MetadataCollection_o *)0x0) break;
        uStack_30 = &UNK_1807de34b;
        pIVar11 = UnityEngine_Localization_Metadata_MetadataCollection__GetMetadata<object>
                            (__this,
                             _Method_UnityEngine_Localization_Metadata_MetadataCollection_GetMetadata<SupportedLocale_Metadata>__
                            );
        if (pIVar11 == (Il2CppObject *)0x0) break;
        if (*(int *)&pIVar11[1].klass == supportedLocale) {
          return pUVar10;
        }
      }
      uStack_30 = &UNK_1807de35c;
      pUVar8 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                         ();
      if (pUVar8 == (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) break;
      index = index + 1;
    }
  }
  uStack_30 = &UNK_1807de396;
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pUVar10 = (UnityEngine_Localization_Locale_o *)(*pcVar5)();
  return pUVar10;
  while (uVar18 = uVar18 + 1, uVar18 < *(ushort *)(lVar9 + 0x12e)) {
code_r0x000182d41d40:
    if (*(UnityEngine_Localization_IPreloadRequired_c **)
         (*(longlong *)(lVar9 + 0xb0) + (ulonglong)uVar18 * 0x10) ==
        UnityEngine_Localization_IPreloadRequired_TypeInfo) {
      puVar15 = (undefined8 *)
                ((longlong)*(int *)(*(longlong *)(lVar9 + 0xb0) + 8 + (ulonglong)uVar18 * 0x10) *
                 0x10 + 0x138 + lVar9);
      goto code_r0x000182d41d66;
    }
  }
code_r0x000182d41d58:
  puVar15 = (undefined8 *)
            FUN_18044cf50(plVar14,UnityEngine_Localization_IPreloadRequired_TypeInfo,0);
code_r0x000182d41d66:
  puVar15 = (undefined8 *)(*(code *)*puVar15)(&pSStack_58,plVar14,puVar15[1]);
  auStack_38 = (undefined1  [8])*puVar15;
  uStack_30 = (undefined *)puVar15[1];
  pSStack_28 = (System_String_o *)puVar15[2];
  bVar7 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle__get_IsDone
                    ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_o *)
                     auStack_38);
  if (!bVar7) {
    puVar15 = (undefined8 *)
              FUN_1800359d0(&pSStack_58,0,UnityEngine_Localization_IPreloadRequired_TypeInfo,plVar14
                           );
    auStack_38 = (undefined1  [8])*puVar15;
    uStack_30 = (undefined *)puVar15[1];
    pSStack_28 = (System_String_o *)puVar15[2];
    UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle__WaitForCompletion
              ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_o *)auStack_38);
  }
code_r0x000182d41dcc:
  pUVar12 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance();
  pUVar16 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance();
  if (pUVar16 != (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) {
    pUVar10 = (UnityEngine_Localization_Locale_o *)
              (*(pUVar16->klass->vtable)._9_GetAvailableLocales.methodPtr)
                        (pUVar16,(pUVar16->klass->vtable)._9_GetAvailableLocales.method);
    if (pUVar10 != (UnityEngine_Localization_Locale_o *)0x0) {
      pUVar16 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance
                          ();
      if (pUVar16 == (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0)
      goto code_r0x000182d41efc;
      pUVar3 = pUVar10->klass;
      pSVar2 = (pUVar16->fields).m_ProjectLocaleIdentifier.fields.m_Code;
      pSVar6 = (pUVar16->fields).m_ProjectLocaleIdentifier.fields.m_CultureInfo;
      uVar18._0_1_ = (pUVar3->_2).rank;
      uVar18._1_1_ = (pUVar3->_2).minimumAlignment;
      if (uVar18 != 0) {
        pIVar4 = (pUVar3->_1).interfaceOffsets;
        uVar19 = 0;
        do {
          if (pIVar4[uVar19].interfaceType ==
              (Il2CppClass *)UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo) {
            pVVar17 = &(pUVar3->vtable)._0_Equals + (pIVar4[uVar19].offset + 1);
            goto code_r0x000182d41e66;
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 < uVar18);
      }
      pVVar17 = (VirtualInvokeData *)
                FUN_18044cf50(pUVar10,UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo,1)
      ;
code_r0x000182d41e66:
      pSStack_58 = pSVar2;
      pSStack_50 = pSVar6;
      pUVar10 = (UnityEngine_Localization_Locale_o *)
                (*pVVar17->methodPtr)(pUVar10,&pSStack_58,pVVar17->method);
    }
    if (pUVar12 != (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) {
      (pUVar12->fields).m_ProjectLocale = pUVar10;
      func_0x00018044ee10(&(pUVar12->fields).m_ProjectLocale,pUVar10);
code_r0x000182d41ed7:
      pUVar12 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance
                          ();
      if (pUVar12 != (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) {
        return (pUVar12->fields).m_ProjectLocale;
      }
    }
  }
code_r0x000182d41efc:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pUVar10 = (UnityEngine_Localization_Locale_o *)(*pcVar5)();
  return pUVar10;
}


// RVA 0x7dee50


void ODD_Localization_Localization__SetCurrentPseudoLocale
               (int32_t supportedLocale,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Localization_Settings_ILocalesProvider_c *pUVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  UnityEngine_Localization_Metadata_MetadataCollection_o *__this;
  code *pcVar4;
  ushort uVar5;
  ushort uVar10;
  UnityEngine_Localization_Settings_ILocalesProvider_o *pUVar6;
  VirtualInvokeData *pVVar7;
  longlong lVar8;
  System_Collections_Generic_List_object__o *__this_00;
  UnityEngine_Localization_Locale_o *value;
  Il2CppObject *pIVar9;
  int index;
  
  if (cRam0000000184bdf13f == '\0') {
    il2cpp_init_metadata(&UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Locale>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Locale>_get_Item__);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Localization_Metadata_MetadataCollection_GetMetadata<SupportedPseudoLocale_Metadata>__
                 );
    il2cpp_init_metadata();
    cRam0000000184bdf13f = '\x01';
  }
  index = 0;
  pUVar6 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                     ();
  while (pUVar6 != (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) {
    pUVar2 = pUVar6->klass;
    uVar10 = 0;
    uVar5._0_1_ = (pUVar2->_2).rank;
    uVar5._1_1_ = (pUVar2->_2).minimumAlignment;
    if (uVar5 != 0) {
      pIVar3 = (pUVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar10].interfaceType ==
            (Il2CppClass *)UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo) {
          pVVar7 = pUVar2->vtable + pIVar3[uVar10].offset;
          goto code_r0x0001807def06;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar5);
    }
    pVVar7 = (VirtualInvokeData *)
             FUN_18044cf50(pUVar6,UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo,0);
code_r0x0001807def06:
    lVar8 = (*pVVar7->methodPtr)(pUVar6,pVVar7->method);
    if (lVar8 == 0) break;
    if (*(int *)(lVar8 + 0x18) <= index) {
      return;
    }
    pUVar6 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                       ();
    if (pUVar6 == (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) break;
    pUVar2 = pUVar6->klass;
    uVar5 = 0;
    uVar10._0_1_ = (pUVar2->_2).rank;
    uVar10._1_1_ = (pUVar2->_2).minimumAlignment;
    if (uVar10 != 0) {
      pIVar3 = (pUVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar5].interfaceType ==
            (Il2CppClass *)UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo) {
          pVVar7 = pUVar2->vtable + pIVar3[uVar5].offset;
          goto code_r0x0001807def86;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar10);
    }
    pVVar7 = (VirtualInvokeData *)
             FUN_18044cf50(pUVar6,UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo,0);
code_r0x0001807def86:
    __this_00 = (System_Collections_Generic_List_object__o *)
                (*pVVar7->methodPtr)(pUVar6,pVVar7->method);
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
    value = (UnityEngine_Localization_Locale_o *)
            System_Collections_Generic_List<DataPoint<int>>__get_Item
                      (__this_00,index,_Method_System_Collections_Generic_List<Locale>_get_Item__);
    if (value != (UnityEngine_Localization_Locale_o *)0x0) {
      bVar1 = (UnityEngine_Localization_Pseudo_PseudoLocale_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= (value->klass->_2).naturalAligment) &&
         ((value->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)UnityEngine_Localization_Pseudo_PseudoLocale_TypeInfo)) {
        __this = (value->fields).m_Metadata;
        if ((__this == (UnityEngine_Localization_Metadata_MetadataCollection_o *)0x0) ||
           (pIVar9 = UnityEngine_Localization_Metadata_MetadataCollection__GetMetadata<object>
                               (__this,
                                _Method_UnityEngine_Localization_Metadata_MetadataCollection_GetMetadata<SupportedPseudoLocale_Metadata>__
                               ), pIVar9 == (Il2CppObject *)0x0)) break;
        if (*(int *)&pIVar9[1].klass == supportedLocale) {
          UnityEngine_Localization_Settings_LocalizationSettings__set_SelectedLocale
                    (value);
        }
      }
    }
    index = index + 1;
    pUVar6 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                       ();
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7de510


UnityEngine_Coroutine_o * ODD_Localization_Localization__InitializeLocalization(MethodInfo *method)

{
  TriggerWhenReadyEvent_o *pTVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  Helpers_CoroutineRunner_o *obj;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  UnityEngine_Coroutine_o *pUVar5;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar6;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar7;
  MethodInfo *in_R8;
  
  pTVar1 = ODD_Localization_Localization_TypeInfo->static_fields->TriggerWhenLocalisationReady;
  if (pTVar1 != (TriggerWhenReadyEvent_o *)0x0) {
    if ((pTVar1->fields).super._IsReady_k__BackingField != false) {
      return (UnityEngine_Coroutine_o *)0x0;
    }
    obj = Helpers_CoroutineRunner__get_Instance();
    __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
             func_0x00018044fd60(
                                ODD_Localization_Localization_<DoInitializeLocalization>d__22_TypeInfo
                                );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              (__this,(System_Type_o *)0x0,in_R8);
    *(undefined4 *)&__this[1].klass = 0;
    if (obj != (Helpers_CoroutineRunner_o *)0x0) {
      if (__this == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
        uVar6 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
        __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar6);
        pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
        System_NullReferenceException___ctor(__this_00,pSVar7);
        uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_00,uVar6);
        pcVar3 = (code *)swi(3);
        pUVar5 = (UnityEngine_Coroutine_o *)(*pcVar3)();
        return pUVar5;
      }
      if (obj != (Helpers_CoroutineRunner_o *)0x0) {
        lVar2 = (obj->fields).super.super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                    ((Il2CppObject *)obj,_Str_obj);
        }
        if (_DAT_184bf3238 == (code *)0x0) {
          _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
        }
        cVar4 = (*_DAT_184bf3238)(lVar2);
        if (cVar4 != '\0') {
          if (DAT_184bf31d7 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                         );
            DAT_184bf31d7 = '\x01';
          }
          lVar2 = (obj->fields).super.super.super.super.m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf3248 == (code *)0x0) {
            _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
          }
                                                  pUVar5 = (UnityEngine_Coroutine_o *)(*_DAT_184bf3248)(lVar2,__this);
          return pUVar5;
        }
        uVar6 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
        __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar6);
        pSVar7 = (System_String_o *)
                 func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
        System_ArgumentException___ctor(__this_01,pSVar7);
        uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_01,uVar6);
        pcVar3 = (code *)swi(3);
        pUVar5 = (UnityEngine_Coroutine_o *)(*pcVar3)();
        return pUVar5;
      }
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)0x0,_Str_obj);
      FUN_18044fdc0();
      pcVar3 = (code *)swi(3);
      pUVar5 = (UnityEngine_Coroutine_o *)(*pcVar3)();
      return pUVar5;
    }
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pUVar5 = (UnityEngine_Coroutine_o *)(*pcVar3)();
  return pUVar5;
}


// RVA 0x7de1e0


System_Collections_IEnumerator_o *
ODD_Localization_Localization__DoInitializeLocalization(MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this;
  MethodInfo *in_R8;
  
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(
                              ODD_Localization_Localization_<DoInitializeLocalization>d__22_TypeInfo
                              );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  *(undefined4 *)&__this[1].klass = 0;
  return __this;
}


// RVA 0x7de190


System_Collections_IEnumerator_o *
ODD_Localization_Localization__DoFinaliseWaitingForLocalisation(MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this;
  MethodInfo *in_R8;
  
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(
                              ODD_Localization_Localization_<DoFinaliseWaitingForLocalisation>d__23_TypeInfo
                              );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  *(undefined4 *)&__this[1].klass = 0;
  return __this;
}


// RVA 0x7de3a0


UnityEngine_Localization_LocalizedString_o *
ODD_Localization_Localization__GetLocKey
          (int32_t tableName,System_String_o *locKey,MethodInfo *method)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int64_t iVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  UnityEngine_Localization_Tables_TableReference_o *pUVar9;
  UnityEngine_Localization_Tables_TableEntryReference_o *pUVar10;
  UnityEngine_Localization_LocalizedString_o *pUVar11;
  System_Enum_o SStack_a8;
  int32_t iStack_98;
  UnityEngine_Localization_Tables_TableEntryReference_o UStack_88;
  UnityEngine_Localization_Tables_TableReference_o aUStack_68 [3];
  
  if (locKey != (System_String_o *)0x0) {
    pSVar7 = System_String__ToUpperInvariant(locKey);
    SStack_a8.klass = (System_Enum_c *)ODD_Localization_ETableName_TypeInfo;
    SStack_a8.monitor = (void *)0xffffffffffffffff;
    iStack_98 = tableName;
    pSVar8 = System_Enum__ToString(&SStack_a8);
    pUVar9 = UnityEngine_Localization_Tables_TableReference__op_Implicit
                       (aUStack_68,pSVar8);
    pSVar8 = (pUVar9->fields).m_TableCollectionName;
    uVar3._0_1_ = (pUVar9->fields).m_Valid;
    uVar3._1_3_ = *(undefined3 *)&(pUVar9->fields).field_0x9;
    uVar3._4_4_ = (pUVar9->fields)._ReferenceType_k__BackingField;
    uVar4._0_4_ = (pUVar9->fields)._TableCollectionNameGuid_k__BackingField.fields._a;
    uVar4._4_2_ = (pUVar9->fields)._TableCollectionNameGuid_k__BackingField.fields._b;
    uVar4._6_2_ = (pUVar9->fields)._TableCollectionNameGuid_k__BackingField.fields._c;
    uVar5._0_1_ = (pUVar9->fields)._TableCollectionNameGuid_k__BackingField.fields._d;
    uVar5._1_1_ = (pUVar9->fields)._TableCollectionNameGuid_k__BackingField.fields._e;
    uVar5._2_1_ = (pUVar9->fields)._TableCollectionNameGuid_k__BackingField.fields._f;
    uVar5._3_1_ = (pUVar9->fields)._TableCollectionNameGuid_k__BackingField.fields._g;
    uVar5._4_1_ = (pUVar9->fields)._TableCollectionNameGuid_k__BackingField.fields._h;
    uVar5._5_1_ = (pUVar9->fields)._TableCollectionNameGuid_k__BackingField.fields._i;
    uVar5._6_1_ = (pUVar9->fields)._TableCollectionNameGuid_k__BackingField.fields._j;
    uVar5._7_1_ = (pUVar9->fields)._TableCollectionNameGuid_k__BackingField.fields._k;
    pUVar10 = UnityEngine_Localization_Tables_TableEntryReference__op_Implicit
                        (&UStack_88,pSVar7);
    iVar6 = (pUVar10->fields).m_KeyId;
    pSVar7 = (pUVar10->fields).m_Key;
    uVar1._0_1_ = (pUVar10->fields).m_Valid;
    uVar1._1_3_ = *(undefined3 *)&(pUVar10->fields).field_0x11;
    uVar1._4_4_ = (pUVar10->fields)._ReferenceType_k__BackingField;
    pUVar11 = (UnityEngine_Localization_LocalizedString_o *)
              func_0x00018044fd60(UnityEngine_Localization_LocalizedString_TypeInfo);
    UStack_88.fields.m_KeyId = iVar6;
    UStack_88.fields.m_Key = pSVar7;
    UStack_88.fields._16_8_ = uVar1;
    aUStack_68[0].fields.m_TableCollectionName = pSVar8;
    aUStack_68[0].fields._8_8_ = uVar3;
    aUStack_68[0].fields._TableCollectionNameGuid_k__BackingField.fields._0_8_ = uVar4;
    aUStack_68[0].fields._TableCollectionNameGuid_k__BackingField.fields._8_8_ = uVar5;
    UnityEngine_Localization_LocalizedString___ctor(pUVar11,aUStack_68,&UStack_88)
    ;
    return pUVar11;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar11 = (UnityEngine_Localization_LocalizedString_o *)(*pcVar2)();
  return pUVar11;
}


