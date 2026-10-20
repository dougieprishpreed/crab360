// RVA 0x852f10


void World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager__OnEnable
               (World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager_o
                *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UIDefaultInputActions_o *pUVar1;
  Button_ODD_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager__DetermineStartingLanguage
            (__this);
  World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager__SetupLanguages
            (__this);
  if (this->_uiDefaultInputActions ==
      (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<GameInput>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if (**(longlong **)(lVar3 + 0xb8) == 0) goto code_r0x00018085301f;
    this->_uiDefaultInputActions =
         *(UnityEngine_InputSystem_UIDefaultInputActions_o **)(**(longlong **)(lVar3 + 0xb8) + 0x28)
    ;
    func_0x00018044ee10(&this->_uiDefaultInputActions);
    pUVar1 = this->_uiDefaultInputActions;
    if (pUVar1 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) goto code_r0x00018085301f;
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)pUVar1);
    UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions__SetCallbacks
              ((UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions_o)&UStackX_8,
               (UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_o *)__this);
  }
  pUVar1 = this->_uiDefaultInputActions;
  if (pUVar1 != (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
    UStackX_8.m_ParticleSystem =
         (UnityEngine_ParticleSystem_o *)
         UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                   ((UnityEngine_ParticleSystem_o *)pUVar1);
    UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions__Enable
              ((UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions_o)&UStackX_8);
    __this_00 = this->_continueButton;
    if (__this_00 != (Button_ODD_o *)0x0) {
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00);
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_01,false);
        return;
      }
    }
  }
code_r0x00018085301f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x852e80


void World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager__OnDisable
               (World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager_o
                *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  UnityEngine_InputSystem_UIDefaultInputActions_o *__this_01;
  code *pcVar1;
  UnityEngine_ParticleSystem_SubEmittersModule_Fields UStackX_8;
  
  UStackX_8.m_ParticleSystem = (UnityEngine_ParticleSystem_o *)0x0;
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    if (this->_uiDefaultInputActions !=
        (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0) {
      UStackX_8.m_ParticleSystem =
           (UnityEngine_ParticleSystem_o *)
           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                     ((UnityEngine_ParticleSystem_o *)this->_uiDefaultInputActions);
      UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions__Disable
                ((UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions_o)
                 &UStackX_8);
      __this_01 = this->_uiDefaultInputActions;
      if (__this_01 == (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0)
      goto code_r0x000180852f02;
      UStackX_8.m_ParticleSystem =
           (UnityEngine_ParticleSystem_o *)
           UnityEngine_InputSystem_UIDefaultInputActions__get_UI
                     ((UnityEngine_ParticleSystem_o *)__this_01);
      UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions__SetCallbacks
                ((UnityEngine_InputSystem_UIDefaultInputActions_LanguageSelectionActions_o)
                 &UStackX_8,
                 (UnityEngine_InputSystem_UIDefaultInputActions_ILanguageSelectionActions_o *)0x0);
      this->_uiDefaultInputActions =
           (UnityEngine_InputSystem_UIDefaultInputActions_o *)0x0;
      func_0x00018044ee10(&this->_uiDefaultInputActions,0);
    }
    return;
  }
code_r0x000180852f02:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x852b30


void World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager__DetermineStartingLanguage
               (World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager_o
                *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  TriggerWhenReadyEvent_o *pTVar3;
  UnityEngine_Localization_Metadata_MetadataCollection_o *__this_00;
  World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataMappings_o *pWVar4;
  World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataMappings_SystemLanguageToSupportedLanguageDictionary_o
  *__this_01;
  UnityEngine_ILogger_o *pUVar5;
  code *pcVar6;
  System_String_o *pSVar7;
  bool bVar8;
  char cVar9;
  int32_t key;
  UnityEngine_Localization_Settings_ILocalesProvider_o *pUVar10;
  longlong lVar11;
  System_Collections_Generic_List_object__o *__this_02;
  UnityEngine_Localization_Locale_o *locale;
  Il2CppObject *pIVar12;
  UnityEngine_Localization_Locale_o *pUVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  UnityEngine_Localization_AddressablesInterface_o *pUVar16;
  UnityEngine_ResourceManagement_ResourceManager_o *__this_03;
  UnityEngine_Localization_Settings_LocalizationSettings_o *__this_04;
  int index;
  float value;
  undefined8 uStackX_18;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  System_String_o *pSStack_38;
  undefined *puStack_30;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o UStack_28;
  
  key = UnityEngine_Application__get_systemLanguage();
  pWVar4 = this->_availableLanguagesData;
  if (pWVar4 == (World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataMappings_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bdf57c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<SystemLanguage__ESupportedLocales>_TryGetValue__
                 );
    cRam0000000184bdf57c = '\x01';
  }
  uStackX_18 = (ulonglong)uStackX_18._4_4_ << 0x20;
  if (key != 0x2b) {
    __this_01 = (pWVar4->fields)._systemLanguageToSupportedLanguageMappings;
    if (__this_01 ==
        (World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataMappings_SystemLanguageToSupportedLanguageDictionary_o
         *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    bVar8 = System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,key,
                       (float *)&uStackX_18,
                       _Method_System_Collections_Generic_Dictionary<SystemLanguage__ESupportedLocales>_TryGetValue__
                      );
    if (bVar8) {
      value = (float)uStackX_18;
      goto code_r0x000180852c20;
    }
  }
  value = 0.0;
code_r0x000180852c20:
  this->_defaultLocale = (int32_t)value;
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
  ODD_Localization_Localization_TypeInfo->static_fields->__currentLocale = (int32_t)value;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1807df395;
    func_0x00018044fe60();
  }
  puStack_30 = &UNK_1807df3ad;
  BetterPrefs__SetEnum<Int32Enum>
            (_Str_EIC_PrefsSettings_Locale,(int32_t)value,true,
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
          __this_04 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance
                                ();
          if (__this_04 == (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) {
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
                              *)&(__this_04->fields).m_SelectedLocaleAsync,
                             _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                            );
          if (bVar8) {
            pUVar13 = (UnityEngine_Localization_Locale_o *)
                      UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<long>__get_Result
                                ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                  *)&(__this_04->fields).m_SelectedLocaleAsync,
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
          (*(__this_04->klass->vtable)._7_GetInitializationOperation.methodPtr)(&UStack_28);
          bVar8 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)locale,(UnityEngine_Object_o *)0x0);
          if (!bVar8) {
            bVar8 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__IsValid
                              ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                *)&(__this_04->fields).m_SelectedLocaleAsync,
                               _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                              );
            if ((bVar8) &&
               (pUVar13 = (UnityEngine_Localization_Locale_o *)
                          UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<long>__get_Result
                                    ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                      *)&(__this_04->fields).m_SelectedLocaleAsync,
                                     _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_get_Result__
                                    ), pUVar13 == locale)) {
              return;
            }
            bVar8 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__IsValid
                              ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                *)&(__this_04->fields).m_SelectedLocaleAsync,
                               _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                              );
            if (bVar8) {
              auStack_48 = (undefined1  [8])
                           (__this_04->fields).m_SelectedLocaleAsync.fields.m_InternalOp;
              uStack_40._0_4_ = (__this_04->fields).m_SelectedLocaleAsync.fields.m_Version;
              uStack_40._4_4_ =
                   *(undefined4 *)&(__this_04->fields).m_SelectedLocaleAsync.fields.field_0xc;
              pSStack_38 = (__this_04->fields).m_SelectedLocaleAsync.fields.m_LocationName;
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
            __this_03 = UnityEngine_AddressableAssets_Addressables__get_ResourceManager
                                  ();
            if (__this_03 == (UnityEngine_ResourceManagement_ResourceManager_o *)0x0) {
code_r0x000182d40eb8:
              /*NullRef*/ THROW();
              return;
            }
            UnityEngine_ResourceManagement_ResourceManager__CreateCompletedOperation<object>
                      (&UStack_28,__this_03,(Il2CppObject *)locale,(System_String_o *)0x0,
                       _Method_UnityEngine_ResourceManagement_ResourceManager_CreateCompletedOperation<Locale>__
                      );
            *(undefined4 *)&(__this_04->fields).m_SelectedLocaleAsync.fields.m_InternalOp =
                 UStack_28.fields.m_InternalOp._0_4_;
            *(undefined4 *)
             ((longlong)&(__this_04->fields).m_SelectedLocaleAsync.fields.m_InternalOp + 4) =
                 UStack_28.fields.m_InternalOp._4_4_;
            (__this_04->fields).m_SelectedLocaleAsync.fields.m_Version = UStack_28.fields.m_Version;
            *(undefined4 *)&(__this_04->fields).m_SelectedLocaleAsync.fields.field_0xc =
                 UStack_28.fields._12_4_;
            (__this_04->fields).m_SelectedLocaleAsync.fields.m_LocationName =
                 UStack_28.fields.m_LocationName;
            func_0x00018044ee10(&(__this_04->fields).m_SelectedLocaleAsync,0);
            UnityEngine_Localization_Settings_LocalizationSettings__SendLocaleChangedEvents
                      (__this_04,locale);
          }
          return;
        }
        puStack_30 = &UNK_1807dec2b;
        pUVar10 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                            ();
        if (pUVar10 == (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) break;
        puStack_30 = &UNK_1807dec45;
        __this_02 = (System_Collections_Generic_List_object__o *)
                    FUN_180003600(0,UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo,
                                  pUVar10);
        if (__this_02 == (System_Collections_Generic_List_object__o *)0x0) break;
        puStack_30 = &UNK_1807dec5f;
        locale = (UnityEngine_Localization_Locale_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (__this_02,index,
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


// RVA 0x8532d0


void World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager__SetupLanguages
               (World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager_o
                *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataMappings_o *pWVar4;
  System_Collections_Generic_List_LanguageChoiceDataEntry__o *pSVar5;
  World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar6;
  code *pcVar7;
  int iVar8;
  World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataEntry_o *currentLanguage;
  System_Action_T0__T1__T2__T3__o *pSVar9;
  UnityEngine_GameObject_o *__this_01;
  World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_array *pWVar10;
  uint uVar11;
  
  if (cRam0000000184bdf576 == '\0') {
    il2cpp_init_metadata(&System_Action<LanguageSelectionRow>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<LanguageSelectionRow>__);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<LanguageChoiceDataEntry>_TypeInfo)
    ;
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<LanguageChoiceDataEntry>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager_OnLanguageHovered__
                 );
    il2cpp_init_metadata(&
                  Method_World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager_OnLanguageSelected__
                 );
    cRam0000000184bdf576 = '\x01';
  }
  pHVar3 = this->_eventBinder;
  if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar3);
    pWVar4 = this->_availableLanguagesData;
    if ((pWVar4 != (World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataMappings_o *)0x0) &&
       (pSVar5 = (pWVar4->fields)._availableLanguages,
       pSVar5 != (System_Collections_Generic_List_LanguageChoiceDataEntry__o *)0x0)) {
      iVar8 = FUN_180003600(0);
      pWVar10 = this->_languageChoiceRows;
      if (pWVar10 != (World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_array *)0x0) {
        uVar11 = 0;
        while( true ) {
          if ((int)pWVar10->max_length <= (int)uVar11) {
            return;
          }
          pWVar10 = this->_languageChoiceRows;
          if (pWVar10 == (World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_array *)0x0)
          break;
          if ((uint)pWVar10->max_length <= uVar11) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          __this_00 = pWVar10->m_Items[(int)uVar11];
          if ((int)uVar11 < iVar8) {
            currentLanguage =
                 (World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataEntry_o *)
                 FUN_180004190(0,
                               System_Collections_Generic_IReadOnlyList<LanguageChoiceDataEntry>_TypeInfo
                               ,pSVar5);
            if ((currentLanguage ==
                 (World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataEntry_o *)0x0) ||
               (__this_00 == (World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_o *)0x0))
            break;
            iVar1 = this->_defaultLocale;
            iVar2 = (currentLanguage->fields)._locale;
            World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow__Init
                      (__this_00,currentLanguage,iVar2 == iVar1);
            if (iVar2 == iVar1) {
              this->_lastSelectedRow = __this_00;
              func_0x00018044ee10(&this->_lastSelectedRow,__this_00);
            }
            pHVar3 = this->_eventBinder;
            pHVar6 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(__this_00->fields).OnLanguageHovered
            ;
            pSVar9 = (System_Action_T0__T1__T2__T3__o *)
                     func_0x00018044fd60(System_Action<LanguageSelectionRow>_TypeInfo);
            System_Action<object>___ctor();
            if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) break;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar3,pHVar6,pSVar9,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<LanguageSelectionRow>__);
            pHVar3 = this->_eventBinder;
            pHVar6 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                     (__this_00->fields).OnLanguageSelected;
            pSVar9 = (System_Action_T0__T1__T2__T3__o *)
                     func_0x00018044fd60(System_Action<LanguageSelectionRow>_TypeInfo);
            System_Action<object>___ctor();
            if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) break;
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar3,pHVar6,pSVar9,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<LanguageSelectionRow>__);
          }
          else {
            if ((__this_00 == (World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_o *)0x0)
               || (__this_01 = UnityEngine_Component__get_gameObject
                                         ((UnityEngine_Component_o *)__this_00),
                  __this_01 == (UnityEngine_GameObject_o *)0x0)) break;
            UnityEngine_GameObject__SetActive(__this_01,false);
          }
          pWVar10 = this->_languageChoiceRows;
          uVar11 = uVar11 + 1;
          if (pWVar10 == (World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_array *)0x0)
          break;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x853030


void World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager__OnLanguageHovered
               (World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager_o
                *__this,World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_o *languageRow,
               MethodInfo *method)

{
  int32_t value;
  World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_o *pWVar1;
  World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataEntry_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  
  pWVar1 = this->_lastSelectedRow;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->_lastSelectedRow;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)languageRow);
    if (bVar4) {
      pWVar1 = this->_lastSelectedRow;
      if (pWVar1 == (World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_o *)0x0)
      goto code_r0x000180853137;
      World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow__SetBackgroundVisibility
                (pWVar1,false);
    }
  }
  if (languageRow != (World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_o *)0x0) {
    World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow__SetBackgroundVisibility
              (languageRow,true);
    this->_lastSelectedRow = languageRow;
    func_0x00018044ee10(&this->_lastSelectedRow);
    if (this->_hasChosenAtLeastOneLanguage == false) {
      pWVar2 = (languageRow->fields)._CurrentLanguage_k__BackingField;
      if (pWVar2 == (World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataEntry_o *)0x0)
      goto code_r0x000180853137;
      value = (pWVar2->fields)._locale;
      ODD_Localization_Localization__set_CurrentLocale(value);
    }
    return;
  }
code_r0x000180853137:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x853140


void World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager__OnLanguageSelected
               (World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager_o
                *__this,World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_o *languageRow,
               MethodInfo *method)

{
  int32_t iVar1;
  World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataEntry_o *pWVar2;
  World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_o *pWVar3;
  Button_ODD_o *__this_00;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *obj;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  
  this->_hasChosenAtLeastOneLanguage = true;
  if ((languageRow != (World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_o *)0x0) &&
     (pWVar2 = (languageRow->fields)._CurrentLanguage_k__BackingField,
     pWVar2 != (World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataEntry_o *)0x0)) {
    iVar1 = (pWVar2->fields)._locale;
    ODD_Localization_Localization__set_CurrentLocale(iVar1);
    pWVar3 = this->_lastSelectedRow;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pWVar3 = this->_lastSelectedRow;
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)languageRow);
      if (bVar6) {
        pWVar3 = this->_lastSelectedRow;
        if (pWVar3 == (World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow_o *)0x0)
        goto code_r0x0001808532be;
        World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow__SetBackgroundVisibility
                  (pWVar3,false);
      }
    }
    World_UI_InitialLanguageSelectionScreen_LanguageSelectionRow__SetBackgroundVisibility
              (languageRow,true);
    this->_lastSelectedRow = languageRow;
    func_0x00018044ee10(&this->_lastSelectedRow);
    if (this->_hasChosenAtLeastOneLanguage == false) {
      pWVar2 = (languageRow->fields)._CurrentLanguage_k__BackingField;
      if (pWVar2 == (World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataEntry_o *)0x0)
      goto code_r0x0001808532be;
      iVar1 = (pWVar2->fields)._locale;
      ODD_Localization_Localization__set_CurrentLocale(iVar1);
    }
    __this_00 = this->_continueButton;
    if (__this_00 != (Button_ODD_o *)0x0) {
      obj = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this_00);
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,1,0,in_R9,unaff_RSI);
          DAT_184bf30c0 = '\x01';
        }
        if (obj != (UnityEngine_GameObject_o *)0x0) {
          lVar4 = (obj->fields).super.m_CachedPtr;
          if (lVar4 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar4,1);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
code_r0x0001808532be:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x852ae0


void World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager__BTN_ConfirmLanguage
               (World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager_o
                *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar5;
  System_Exception_o *__this_01;
  undefined8 uVar6;
  System_ArgumentException_o *__this_02;
  longlong lVar7;
  Il2CppObject *pIVar8;
  System_String_o *pSVar9;
  int32_t aiStackX_18 [4];
  
  if (ODD_Localization_Localization_TypeInfo->static_fields->_HasSetLocale_k__BackingField == false)
  {
    GameFlow_GameFlowController__GotoScene
              (_Str_Assets_Scenes_InitialLanguageSelection_unity);
    return;
  }
  lVar7 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if ((PlatformSupport_PlatformSupportController_o *)**(undefined8 **)(lVar7 + 0xb8) ==
      (PlatformSupport_PlatformSupportController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar2 = PlatformSupport_PlatformSupportController__TryCloseGameDueToDrmViolationPopup
                    ((PlatformSupport_PlatformSupportController_o *)**(undefined8 **)(lVar7 + 0xb8));
  if (bVar2) {
    aiStackX_18[0] =
         PlatformSupport_PlatformSupportController__get_InitializationStatus();
    pIVar8 = (Il2CppObject *)
             func_0x00018044ede0(PlatformSupport_EInitializationStatus_TypeInfo,aiStackX_18);
    pSVar9 = System_String__Format
                       (_Str___0___Force_closing_game__with_status___1_,_Str_GameFlowController,
                        pIVar8);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar9);
    return;
  }
  if (GameFlow_GameFlowController_TypeInfo->static_fields->_hasTriedShowingCheatingPopup == false) {
    bVar2 = GameFlow_GameFlowController__CheckForCheating();
    if (bVar2) {
      return;
    }
  }
  iVar3 = PlatformSupport_PlatformSupportController__get_InitializationStatus();
  if (iVar3 != 2) {
    aiStackX_18[0] =
         PlatformSupport_PlatformSupportController__get_InitializationStatus();
    pIVar8 = (Il2CppObject *)
             func_0x00018044ede0(PlatformSupport_EInitializationStatus_TypeInfo,aiStackX_18);
    pSVar9 = System_String__Format
                       (_Str___0___PlatformSupportController_not_yet_initialized__state__,
                        _Str_GameFlowController,pIVar8);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
    GameFlow_GameFlowController__GotoScene(_Str_Assets_Scenes_LoginScreen_unity);
    return;
  }
  GameFlow_GameFlowController_TypeInfo->static_fields->_MainMenuStateOverrideRequest_k__BackingField
       = 0;
  pSVar9 = _Str_Assets_Scenes_MainMenu_unity;
  bVar2 = UnityEngine_Application__get_isPlaying();
  if (!bVar2) {
    uVar6 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar6);
    pSVar9 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_01,pSVar9);
    uVar6 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_01,uVar6);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = System_String__IsNullOrWhiteSpace(pSVar9);
  if (bVar2) {
code_r0x0001807fd93b:
    pSVar4 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___because_scene_doe);
    pSVar9 = System_String__Concat(pSVar4,pSVar9);
    uVar6 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar6);
    System_ArgumentException___ctor(__this_02,pSVar9);
    uVar6 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_02,uVar6);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                    (pSVar9);
  if (iVar3 < 0) {
    pSVar4 = System_String__Concat(pSVar9,_Str__unity);
    iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                      (pSVar4);
    if (iVar3 < 0) {
      pSVar4 = System_String__Concat(_Str_Assets_,pSVar9);
      iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                        (pSVar4);
      if (iVar3 < 0) {
        pSVar4 = System_String__Concat(_Str_Assets_,pSVar9,_Str__unity);
        iVar3 = UnityEngine_SceneManagement_SceneUtility__GetBuildIndexByScenePath
                          (pSVar4);
        if (iVar3 < 0) goto code_r0x0001807fd93b;
      }
    }
  }
  UnityEngine_Application__set_runInBackground(true);
  GameFlow_GameFlowController_TypeInfo->static_fields->_IsChangingScenes_k__BackingField = true;
  __this_00 = GameFlow_GameFlowController_TypeInfo->static_fields->OnSceneChangeStarted;
  if (__this_00 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(__this_00);
  }
  pUVar5 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
  UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
  UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(pUVar5);
  pUVar5 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
  UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
  UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(pUVar5);
  (GameFlow_GameFlowController_TypeInfo->static_fields->_loadingScreenScene).fields.m_Handle = 0;
  GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady = pSVar9;
  func_0x00018044ee10(&GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady,
                      pSVar9);
  pSVar9 = System_String__Concat
                     (_Str__GameFlowController__Transitioning_to_,pSVar9);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
  pSVar9 = _Str_Assets_Scenes_LoadingScreen_unity;
  UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
            (pSVar9,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,false);
  return;
}


// RVA 0x852c60


void World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager__OnChooseLanguage
               (World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager_o
                *__this,UnityEngine_InputSystem_InputAction_CallbackContext_o *context,
               MethodInfo *method)

{
  World_UI_ShortcutHint_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  System_Type_o *pSVar4;
  UnityEngine_InputSystem_InputAction_o *pUVar5;
  System_String_o *pSVar6;
  
  if (this->_hasChosenAtLeastOneLanguage != false) {
    pWVar1 = this->_shortcutHint;
    if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) {
DAT_180852e75:
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)pWVar1);
    if (bVar3) {
      bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_started
                        (context);
      if (bVar3) {
        pSVar4 = System_Object__GetType((Il2CppObject *)__this);
        pUVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                           (context);
        pSVar6 = System_String__Format
                           (_Str__UINavigation___0___Started_shortcut___1_,(Il2CppObject *)pSVar4,
                            (Il2CppObject *)pUVar5);
        UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
        pWVar1 = this->_shortcutHint;
        if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_180852e75;
        World_UI_ShortcutHint__ShortcutStarted(pWVar1);
      }
      bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_performed
                        (context);
      if (bVar3) {
        pSVar4 = System_Object__GetType((Il2CppObject *)__this);
        pUVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                           (context);
        pSVar6 = System_String__Format
                           (_Str__UINavigation___0___Performed_shortcut___1_,(Il2CppObject *)pSVar4,
                            (Il2CppObject *)pUVar5);
        UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
        pWVar1 = this->_shortcutHint;
        if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_180852e75;
        World_UI_ShortcutHint__ShortcutCompleted(pWVar1);
        GameFlow_GameFlowController__ProgressWithStartupFlow(false);
      }
      bVar3 = UnityEngine_InputSystem_InputAction_CallbackContext__get_canceled
                        (context);
      if (bVar3) {
        pSVar4 = System_Object__GetType((Il2CppObject *)__this);
        pUVar5 = UnityEngine_InputSystem_InputAction_CallbackContext__get_action
                           (context);
        pSVar6 = System_String__Format
                           (_Str__UINavigation___0___Cancelled_shortcut___1_,(Il2CppObject *)pSVar4,
                            (Il2CppObject *)pUVar5);
        UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
        pWVar1 = this->_shortcutHint;
        if (pWVar1 == (World_UI_ShortcutHint_o *)0x0) goto DAT_180852e75;
        World_UI_ShortcutHint__ShortcutCancelled(pWVar1);
      }
    }
  }
  return;
}


// RVA 0x853560


void World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager___ctor
               (World_UI_InitialLanguageSelectionScreen_InitialLanguageSelectionScreenManager_o
                *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


