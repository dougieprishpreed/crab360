// RVA 0x806720


int32_t GameFlow_PlayIntroSplashScreen__get_CurrentState
                  (UnityEngine_Rendering_Universal_Renderer2DData_o *__this,MethodInfo *method)

{
  return this->m_CameraSortingLayersTextureBound;
}


// RVA 0x806730


void GameFlow_PlayIntroSplashScreen__set_CurrentState
               (GameFlow_PlayIntroSplashScreen_o *__this,int32_t value,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  Il2CppObject *arg2;
  System_String_o *pSVar2;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_10 [2];
  
  if (value != this->__currentState) {
    aiStackX_10[0] = this->__currentState;
    pIVar1 = (Il2CppObject *)
             func_0x00018044ede0(GameFlow_PlayIntroSplashScreen_ELoadingState_TypeInfo,aiStackX_10);
    aiStackX_8[0] = value;
    arg2 = (Il2CppObject *)
           func_0x00018044ede0(GameFlow_PlayIntroSplashScreen_ELoadingState_TypeInfo,aiStackX_8);
    pSVar2 = System_String__Format
                       (_Str___0___CurrentState_changed___1___>__2_,_Str_PlayIntroSplashScreen,
                        pIVar1,arg2);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar2);
    this->__currentState = value;
    return;
  }
  aiStackX_10[0] = value;
  pIVar1 = (Il2CppObject *)
           func_0x00018044ede0(GameFlow_PlayIntroSplashScreen_ELoadingState_TypeInfo,aiStackX_10);
  pSVar2 = System_String__Format
                     (_Str___0___Tried_setting_CurrentState_to_the_same_value___1_,
                      _Str_PlayIntroSplashScreen,pIVar1);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar2);
  return;
}


// RVA 0x805ee0


void GameFlow_PlayIntroSplashScreen__Awake
               (GameFlow_PlayIntroSplashScreen_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  TriggerWhenReadyEvent_o *pTVar3;
  UnityEngine_Localization_Metadata_MetadataCollection_o *__this_00;
  UnityEngine_ILogger_o *pUVar4;
  code *pcVar5;
  System_String_o *pSVar6;
  bool bVar7;
  char cVar8;
  UnityEngine_Localization_Settings_ILocalesProvider_o *pUVar9;
  longlong lVar10;
  System_Collections_Generic_List_object__o *__this_01;
  UnityEngine_Localization_Locale_o *locale;
  Il2CppObject *pIVar11;
  UnityEngine_Localization_Locale_o *pUVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  UnityEngine_Localization_AddressablesInterface_o *pUVar15;
  UnityEngine_ResourceManagement_ResourceManager_o *__this_02;
  UnityEngine_Localization_Settings_LocalizationSettings_o *__this_03;
  int index;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  System_String_o *pSStack_38;
  undefined *puStack_30;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_TObject__o UStack_28;
  
  if (cRam0000000184bdf23c == '\0') {
    puStack_30 = &UNK_180805ef9;
    il2cpp_init_metadata(&General_FpsManager_TypeInfo);
    puStack_30 = &UNK_180805f05;
    il2cpp_init_metadata(&ODD_Localization_Localization_TypeInfo);
    cRam0000000184bdf23c = '\x01';
  }
  if (*(int *)&(General_FpsManager_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_180805f21;
    func_0x00018044fe60();
  }
  puStack_30 = &UNK_180805f28;
  General_FpsManager__RefreshFPS();
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_180805f3d;
    func_0x00018044fe60();
  }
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
          bVar7 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__IsValid
                            ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                              *)&(__this_03->fields).m_SelectedLocaleAsync,
                             _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                            );
          if (bVar7) {
            pUVar12 = (UnityEngine_Localization_Locale_o *)
                      UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<long>__get_Result
                                ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                  *)&(__this_03->fields).m_SelectedLocaleAsync,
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
          (*(__this_03->klass->vtable)._7_GetInitializationOperation.methodPtr)(&UStack_28);
          bVar7 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)locale,(UnityEngine_Object_o *)0x0);
          if (!bVar7) {
            bVar7 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__IsValid
                              ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                *)&(__this_03->fields).m_SelectedLocaleAsync,
                               _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                              );
            if ((bVar7) &&
               (pUVar12 = (UnityEngine_Localization_Locale_o *)
                          UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<long>__get_Result
                                    ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                      *)&(__this_03->fields).m_SelectedLocaleAsync,
                                     _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_get_Result__
                                    ), pUVar12 == locale)) {
              return;
            }
            bVar7 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<bool>__IsValid
                              ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                *)&(__this_03->fields).m_SelectedLocaleAsync,
                               _Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Locale>_IsValid__
                              );
            if (bVar7) {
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
        pUVar9 = UnityEngine_Localization_Settings_LocalizationSettings__get_AvailableLocales
                           ();
        if (pUVar9 == (UnityEngine_Localization_Settings_ILocalesProvider_o *)0x0) break;
        puStack_30 = &UNK_1807dec45;
        __this_01 = (System_Collections_Generic_List_object__o *)
                    FUN_180003600(0,UnityEngine_Localization_Settings_ILocalesProvider_TypeInfo,
                                  pUVar9);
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
          pIVar11 = UnityEngine_Localization_Metadata_MetadataCollection__GetMetadata<object>
                              (__this_00,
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


// RVA 0x8065e0


System_Collections_IEnumerator_o *
GameFlow_PlayIntroSplashScreen__Start(GameFlow_PlayIntroSplashScreen_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(GameFlow_PlayIntroSplashScreen_<Start>d__16_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x805f50


System_Collections_IEnumerator_o *
GameFlow_PlayIntroSplashScreen__CoHandleFlow
          (GameFlow_PlayIntroSplashScreen_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(GameFlow_PlayIntroSplashScreen_<CoHandleFlow>d__17_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x805fc0


System_Collections_IEnumerator_o *
GameFlow_PlayIntroSplashScreen__CoWaitFor1stVideoToFinish
          (GameFlow_PlayIntroSplashScreen_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 GameFlow_PlayIntroSplashScreen_<CoWaitFor1stVideoToFinish>d__18_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x806210


void GameFlow_PlayIntroSplashScreen__OnFirstOddVideoEnd
               (GameFlow_PlayIntroSplashScreen_o *__this,UnityEngine_Video_VideoPlayer_o *vp,
               MethodInfo *method)

{
  UnityEngine_Video_VideoPlayer_o *pUVar1;
  AK_Wwise_Event_o *__this_00;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_Video_VideoPlayer_EventHandler_o *value;
  Il2CppObject *arg1;
  System_String_o *message;
  UnityEngine_GameObject_o *gameObject;
  int32_t aiStackX_8 [2];
  
  pUVar1 = this->_oddVideoPlayer;
  value = (UnityEngine_Video_VideoPlayer_EventHandler_o *)
          func_0x00018044fd60(UnityEngine_Video_VideoPlayer_EventHandler_TypeInfo);
  System_Globalization_CultureInfo_OnCultureInfoChangedDelegate___ctor();
  if (pUVar1 != (UnityEngine_Video_VideoPlayer_o *)0x0) {
    UnityEngine_Video_VideoPlayer__remove_loopPointReached(pUVar1,value);
    if (this->__currentState == 1) {
      GameFlow_PlayIntroSplashScreen__set_CurrentState(__this,2);
      __this_00 = this->_logoAudioSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (__this_00 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180806373;
      AK_Wwise_Event__Stop(__this_00,gameObject,0,4);
    }
    else {
      aiStackX_8[0] = this->__currentState;
      arg1 = (Il2CppObject *)
             func_0x00018044ede0(GameFlow_PlayIntroSplashScreen_ELoadingState_TypeInfo,aiStackX_8);
      message = System_String__Format
                          (_Str___0___Reached_1st_video_ended_in_unexpected_state___1___Igno,
                           _Str_PlayIntroSplashScreen,arg1);
      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
    }
    pUVar1 = this->_oddVideoPlayer;
    if (pUVar1 != (UnityEngine_Video_VideoPlayer_o *)0x0) {
      if (cRam0000000184bf841d == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<VideoPlayer>__
                     );
        cRam0000000184bf841d = '\x01';
      }
      if (pUVar1 != (UnityEngine_Video_VideoPlayer_o *)0x0) {
        lVar2 = (pUVar1->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (pcRam0000000184bf8450 == (code *)0x0) {
          pcRam0000000184bf8450 = (code *)FUN_18044fe30(&UNK_183af6478);
        }
                                                (*pcRam0000000184bf8450)(lVar2);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x000180806373:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x806030


System_Collections_IEnumerator_o *
GameFlow_PlayIntroSplashScreen__CoWaitFor2ndVideoToFinish
          (GameFlow_PlayIntroSplashScreen_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 GameFlow_PlayIntroSplashScreen_<CoWaitFor2ndVideoToFinish>d__20_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x8060a0


void GameFlow_PlayIntroSplashScreen__On2ndVideoEnd
               (GameFlow_PlayIntroSplashScreen_o *__this,UnityEngine_Video_VideoPlayer_o *vp,
               MethodInfo *method)

{
  UnityEngine_Video_VideoPlayer_o *pUVar1;
  AK_Wwise_Event_o *__this_00;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_Video_VideoPlayer_EventHandler_o *value;
  Il2CppObject *arg1;
  System_String_o *message;
  UnityEngine_GameObject_o *gameObject;
  int32_t aiStackX_8 [2];
  
  pUVar1 = this->_smVideoPlayer;
  value = (UnityEngine_Video_VideoPlayer_EventHandler_o *)
          func_0x00018044fd60(UnityEngine_Video_VideoPlayer_EventHandler_TypeInfo);
  System_Globalization_CultureInfo_OnCultureInfoChangedDelegate___ctor();
  if (pUVar1 != (UnityEngine_Video_VideoPlayer_o *)0x0) {
    UnityEngine_Video_VideoPlayer__remove_loopPointReached(pUVar1,value);
    if (this->__currentState == 3) {
      GameFlow_PlayIntroSplashScreen__set_CurrentState(__this,4);
      __this_00 = this->_smAudioSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (__this_00 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180806203;
      AK_Wwise_Event__Stop(__this_00,gameObject,0,4);
    }
    else {
      aiStackX_8[0] = this->__currentState;
      arg1 = (Il2CppObject *)
             func_0x00018044ede0(GameFlow_PlayIntroSplashScreen_ELoadingState_TypeInfo,aiStackX_8);
      message = System_String__Format
                          (_Str___0___Reached_2nd_video_ended_in_unexpected_state___1___Igno,
                           _Str_PlayIntroSplashScreen,arg1);
      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
    }
    pUVar1 = this->_smVideoPlayer;
    if (pUVar1 != (UnityEngine_Video_VideoPlayer_o *)0x0) {
      if (cRam0000000184bf841d == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<VideoPlayer>__
                     );
        cRam0000000184bf841d = '\x01';
      }
      if (pUVar1 != (UnityEngine_Video_VideoPlayer_o *)0x0) {
        lVar2 = (pUVar1->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (pcRam0000000184bf8450 == (code *)0x0) {
          pcRam0000000184bf8450 = (code *)FUN_18044fe30(&UNK_183af6478);
        }
                                                (*pcRam0000000184bf8450)(lVar2);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x000180806203:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x806380


void GameFlow_PlayIntroSplashScreen__OnLocalisationReady
               (GameFlow_PlayIntroSplashScreen_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  TriggerWhenReadyEvent_o *pTVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  System_Action_o *pSVar11;
  System_Action_o **ppSVar12;
  uint uVar13;
  undefined8 unaff_RDI;
  ulonglong uVar14;
  longlong lVar15;
  bool bVar16;
  
  GameFlow_PlayIntroSplashScreen__set_CurrentState(__this,6);
  UnityEngine_Debug__Log
            (_Str__PlayIntroSplashScreen__Localization_Ready__Prepping_RemoteC);
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(ODD_Localization_Localization_TypeInfo);
  }
  pTVar7 = ODD_Localization_Localization_TypeInfo->static_fields->TriggerWhenLocalisationReady;
  pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar7 == (TriggerWhenReadyEvent_o *)0x0) {
code_r0x0001808064fa:
    /*NullRef*/ THROW();
    return;
  }
  TriggerWhenReadyEvent__Unsubscribe(pTVar7,pSVar11);
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  pTVar7 = RemoteConfigManager_TypeInfo->static_fields->OnRemoteConfigReady;
  pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar7 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x0001808064fa;
  lVar15 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar7->fields).super._IsReady_k__BackingField != false) {
    if (pSVar11 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar11->fields).super.super.invoke_impl)
                ((pSVar11->fields).super.super.method_code,(pSVar11->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar7->fields)._callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = pSVar11;
    ppSVar12 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar13 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar13) {
    if (pSVar6->max_length == 0) {
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      uVar9 = 4;
LAB_180e9f72f:
      uVar10 = uVar9;
    }
    else {
      uVar9 = (int)pSVar6->max_length * 2;
      uVar10 = 0x7fefffff;
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar13 <= (int)uVar10) {
      uVar13 = uVar10;
    }
    func_0x0001800324b0(pSVar5,uVar13,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0xf0),
                        lVar15,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = pSVar11;
  ppSVar12 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar14 = (ulonglong)((uint)((ulonglong)ppSVar12 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar14 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar14 * 8 + 0x184c42760);
      LOCK();
      bVar16 = uVar4 == *puVar2;
      if (bVar16) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar12 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar16);
  }
  return;
}


// RVA 0x806500


void GameFlow_PlayIntroSplashScreen__OnRemoteConfigReady
               (GameFlow_PlayIntroSplashScreen_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *__this_00;
  TriggerWhenReadyEvent_o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar5;
  System_Exception_o *__this_02;
  undefined8 uVar6;
  System_ArgumentException_o *__this_03;
  longlong lVar7;
  Il2CppObject *pIVar8;
  System_String_o *pSVar9;
  System_Action_o *callback;
  int32_t aiStackX_18 [4];
  
  if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(RemoteConfigManager_TypeInfo);
  }
  __this_01 = RemoteConfigManager_TypeInfo->static_fields->OnRemoteConfigReady;
  callback = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_01 == (TriggerWhenReadyEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  TriggerWhenReadyEvent__Unsubscribe(__this_01,callback);
  GameFlow_PlayIntroSplashScreen__set_CurrentState(__this,7);
  UnityEngine_Debug__Log
            (_Str__PlayIntroSplashScreen__RemoteConfig__Proceeding_to_next_sta);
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
    __this_02 = (System_Exception_o *)func_0x00018044fd60(uVar6);
    pSVar9 = (System_String_o *)
             func_0x00018044faf0(&Str__GameFlowController__Unable_to_GotoScene___in_EditMode);
    System_Exception___ctor(__this_02,pSVar9);
    uVar6 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_02,uVar6);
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
    __this_03 = (System_ArgumentException_o *)func_0x00018044fd60(uVar6);
    System_ArgumentException___ctor(__this_03,pSVar9);
    uVar6 = func_0x00018044faf0(&Method_GameFlow_GameFlowController_GotoScene__);
    FUN_18044fd80(__this_03,uVar6);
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


// RVA 0x806650


void GameFlow_PlayIntroSplashScreen__TryMoveToMainMenu
               (GameFlow_PlayIntroSplashScreen_o *__this,MethodInfo *method)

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
  
  UnityEngine_Debug__Log
            (_Str__PlayIntroSplashScreen__RemoteConfig__Proceeding_to_next_sta);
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


// RVA 0x8066d0


void GameFlow_PlayIntroSplashScreen___ctor
               (GameFlow_PlayIntroSplashScreen_o *__this,MethodInfo *method)

{
  this->_backgroundColourDuringOddVideo.fields.r = 1.0;
  this->_backgroundColourDuringSMVideo.fields.g = 0.0;
  this->_backgroundColourDuringSMVideo.fields.b = 0.0;
  this->_backgroundColourDuringOddVideo.fields.g = 1.0;
  this->_backgroundColourDuringOddVideo.fields.b = 1.0;
  *(undefined8 *)&this->_backgroundColourDuringOddVideo.fields.a = 0x3f800000;
  this->_backgroundColourDuringSMVideo.fields.a = 1.0;
  this->_timeToWaitForVideoPreparation = 3.0;
  this->_timeToWaitForVideoToPlay = 7.0;
  this->_maxTimeToWaitInTotalBeforeForcingMoveToNextScene = 30.0;
  return;
}


