// RVA 0x804d60


void BugReporting_GeneralSnapshot__Start(BugReporting_GeneralSnapshot_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar1;
  System_Action_T0__T1__T2__T3__o *listener;
  
  __this_00 = this->_eventBinder;
  if (*(int *)&(BugReporting_BugReportSnapshot_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BugReporting_BugReportSnapshot_TypeInfo);
  }
  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           BugReporting_BugReportSnapshot_TypeInfo->static_fields->OnBugReportBeingCreated;
  listener = (System_Action_T0__T1__T2__T3__o *)func_0x00018044fd60(System_Action<string>_TypeInfo);
  System_Action<object>___ctor();
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (__this_00,source,listener,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<string>__);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8026a0


void BugReporting_GeneralSnapshot__CreateGeneralInfoFile
               (BugReporting_GeneralSnapshot_o *__this,System_String_o *rawPath,MethodInfo *method)

{
  uint uVar1;
  MoreMountains_Tools_MMFPSCounter_o *x;
  Purchasables_PurchasablesSyncerRuntimeManager_o *__this_00;
  Purchasables_EPurchasableItem_array *pPVar2;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar3;
  code *pcVar4;
  bool bVar5;
  int32_t value;
  System_String_o *pSVar6;
  Newtonsoft_Json_Linq_JObject_o *pNVar7;
  UnityEngine_Resolution_o *pUVar8;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  Newtonsoft_Json_Linq_JToken_o *pNVar11;
  Unity_Services_RemoteConfig_RemoteConfigService_o *__this_01;
  Unity_Services_RemoteConfig_RuntimeConfig_o *__this_02;
  Newtonsoft_Json_Linq_JObject_o *pNVar12;
  longlong lVar13;
  Newtonsoft_Json_Linq_JObject_o *pNVar14;
  System_TimeZoneInfo_o *__this_03;
  SaveSystem_SaveManager_o *pSVar15;
  System_String_o *pSVar16;
  Newtonsoft_Json_Linq_JObject_o *__this_04;
  System_DateTime_o value_00;
  Newtonsoft_Json_JsonSerializerSettings_o *__this_05;
  Newtonsoft_Json_Serialization_DefaultContractResolver_o *__this_06;
  uint uVar17;
  float fVar18;
  undefined1 auStackX_10 [16];
  int32_t iStackX_20;
  int32_t iStack_1c8;
  int32_t iStack_1a4;
  int32_t iStack_1a0;
  int32_t iStack_19c;
  undefined1 auStack_198 [32];
  System_DateTime_Fields SStack_178;
  System_String_o *pSStack_170;
  System_Enum_o SStack_168;
  float fStack_158;
  Newtonsoft_Json_Linq_JObject_o *apNStack_150 [2];
  Newtonsoft_Json_Linq_JObject_o *pNStack_140;
  System_String_o *pSStack_138;
  Newtonsoft_Json_Linq_JObject_o *pNStack_130;
  Newtonsoft_Json_Linq_JObject_o *pNStack_128;
  System_String_o *pSStack_120;
  Newtonsoft_Json_Linq_JObject_o *pNStack_100;
  Newtonsoft_Json_Linq_JObject_o *pNStack_f8;
  Newtonsoft_Json_Linq_JObject_o *pNStack_f0;
  System_Enum_o SStack_e8;
  int32_t iStack_d8;
  System_Enum_o SStack_d0;
  int32_t iStack_c0;
  System_Enum_o SStack_b8;
  int32_t iStack_a8;
  System_Enum_o SStack_a0;
  int32_t iStack_90;
  System_Enum_o SStack_88;
  int32_t iStack_78;
  System_Enum_o SStack_70;
  int32_t iStack_60;
  
  uVar17 = 0;
  pSStack_170 = (System_String_o *)0x0;
  auStack_198._0_8_ = 0;
  auStack_198._8_4_ = 0;
  auStack_198._12_4_ = 0;
  auStack_198._16_8_ = (System_String_o *)0x0;
  auStackX_10[0] = 0;
  SStack_178._dateData = 0;
  pSStack_120 = System_IO_Path__Combine(rawPath,_Str_general_info_json);
  x = MoreMountains_Tools_MMFPSCounter_TypeInfo->static_fields->_Instance_k__BackingField;
  iStackX_20 = -1;
  iStack_1c8 = -1;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    if (x != (MoreMountains_Tools_MMFPSCounter_o *)0x0) {
      iStackX_20 = (x->fields)._currentFPS;
      iStack_1c8 = (x->fields)._average;
      goto code_r0x000180802b2d;
    }
    FUN_18044fdc0();
code_r0x000180803d00:
    FUN_18044fdc0();
code_r0x000180803d05:
    FUN_18044fdc0();
code_r0x000180803d0a:
    FUN_18044fdc0();
code_r0x000180803d10:
    FUN_18044fdb0();
code_r0x000180803d16:
    FUN_18044fdc0();
code_r0x000180803d1c:
    FUN_18044fdc0();
code_r0x000180803d21:
    FUN_18044fdc0();
code_r0x000180803d26:
    FUN_18044fdc0();
code_r0x000180803d2b:
    FUN_18044fdc0();
code_r0x000180803d30:
    FUN_18044fdc0();
code_r0x000180803d35:
    FUN_18044fdc0();
code_r0x000180803d3a:
    FUN_18044fdc0();
code_r0x000180803d3f:
    FUN_18044fdc0();
code_r0x000180803d44:
    FUN_18044fdc0();
  }
  else {
code_r0x000180802b2d:
    pSVar6 = EIC_Analytics_UgsAnalytics__get_TelemetryId();
    bVar5 = System_String__IsNullOrWhiteSpace(pSVar6);
    pSStack_138 = pSVar6;
    if (bVar5) {
      pSStack_138 = _Str__Opted_out_;
    }
    pNVar7 = (Newtonsoft_Json_Linq_JObject_o *)
             func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
    pNStack_128 = pNVar7;
    Newtonsoft_Json_Linq_JObject___ctor(pNVar7);
    pUVar8 = UnityEngine_Screen__get_currentResolution
                       ((UnityEngine_Resolution_o *)apNStack_150);
    auStack_198._0_4_ = (pUVar8->fields).m_Width;
    auStack_198._4_4_ = (pUVar8->fields).m_Height;
    auStack_198._8_8_ = (pUVar8->fields).m_RefreshRate.fields;
    UnityEngine_UIElements_BackgroundSize__get_sizeType
              ((UnityEngine_Touch_o *)auStack_198);
    pIVar9 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38);
    pUVar8 = UnityEngine_Screen__get_currentResolution
                       ((UnityEngine_Resolution_o *)apNStack_150);
    auStack_198._0_4_ = (pUVar8->fields).m_Width;
    auStack_198._4_4_ = (pUVar8->fields).m_Height;
    auStack_198._8_8_ = (pUVar8->fields).m_RefreshRate.fields;
    iStack_1a4 = UnityEngine_UIElements_StyleEnum<Int32Enum>__get_keyword
                           ((UnityEngine_U2D_SpriteShapeSegment_o *)auStack_198);
    pIVar10 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&iStack_1a4);
    pSVar6 = System_String__Format(_Str__0_x_1_,pIVar9,pIVar10);
    pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar6);
    if (pNVar7 == (Newtonsoft_Json_Linq_JObject_o *)0x0) goto code_r0x000180803d58;
    Newtonsoft_Json_Linq_JObject__Add(pNVar7,_Str_CurrentResolution,pNVar11);
    iStack_1a0 = UnityEngine_Screen__get_width();
    pIVar9 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&iStack_1a0);
    iStack_19c = UnityEngine_Screen__get_height();
    pIVar10 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&iStack_19c);
    pSVar6 = System_String__Format(_Str__0_x_1_,pIVar9,pIVar10);
    pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar6);
    Newtonsoft_Json_Linq_JObject__Add(pNVar7,_Str_NativeResolution,pNVar11);
    pUVar8 = UnityEngine_Screen__get_currentResolution
                       ((UnityEngine_Resolution_o *)apNStack_150);
    auStack_198._0_4_ = (pUVar8->fields).m_Width;
    auStack_198._4_4_ = (pUVar8->fields).m_Height;
    auStack_198._8_8_ = (pUVar8->fields).m_RefreshRate.fields;
    auStack_198._16_8_ =
         System_Decimal_DecCalc_Buf16__get_High64
                   ((UnityEngine_TextCore_FaceInfo_o *)auStack_198);
    pSVar6 = UnityEngine_RefreshRate__ToString
                       ((UnityEngine_RefreshRate_o)((longlong)auStack_198 + 0x10))
    ;
    pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar6);
    Newtonsoft_Json_Linq_JObject__Add(pNVar7,_Str_RefreshRateRatio,pNVar11);
    bVar5 = UnityEngine_Screen__get_fullScreen();
    pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(bVar5);
    Newtonsoft_Json_Linq_JObject__Add(pNVar7,_Str_FullScreen,pNVar11);
    iStack_d8 = UnityEngine_Screen__get_fullScreenMode();
    SStack_e8.klass = (System_Enum_c *)UnityEngine_FullScreenMode_TypeInfo;
    SStack_e8.monitor = (void *)0xffffffffffffffff;
    pSVar6 = System_Enum__ToString(&SStack_e8);
    pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar6);
    Newtonsoft_Json_Linq_JObject__Add(pNVar7,_Str_FullScreenMode,pNVar11);
    fVar18 = UnityEngine_Screen__get_dpi();
    pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(fVar18);
    Newtonsoft_Json_Linq_JObject__Add(pNVar7,_Str_DPI,pNVar11);
    pNStack_f0 = GameSettings_Settings__GenerateSettingsForBugReport();
    apNStack_150[0] = Twitch_TwitchManager__GenerateInfoForBugReport();
    pNVar7 = (Newtonsoft_Json_Linq_JObject_o *)
             func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
    Newtonsoft_Json_Linq_JObject___ctor(pNVar7);
    iStack_c0 = RemoteConfigManager_TypeInfo->static_fields->_Status_k__BackingField;
    SStack_d0.klass = (System_Enum_c *)ERemoteConfigState_TypeInfo;
    SStack_d0.monitor = (void *)0xffffffffffffffff;
    pSVar6 = System_Enum__ToString(&SStack_d0);
    pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar6);
    if (pNVar7 == (Newtonsoft_Json_Linq_JObject_o *)0x0) goto code_r0x000180803d0a;
    Newtonsoft_Json_Linq_JObject__Add(pNVar7,_Str_Status,pNVar11);
    if (*(int *)&(RemoteConfigManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(RemoteConfigManager_TypeInfo);
    }
    iStack_a8 = RemoteConfigManager_TypeInfo->static_fields->_OriginOfContent_k__BackingField;
    SStack_b8.klass = (System_Enum_c *)Unity_Services_RemoteConfig_ConfigOrigin_TypeInfo;
    SStack_b8.monitor = (void *)0xffffffffffffffff;
    pSVar6 = System_Enum__ToString(&SStack_b8);
    pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar6);
    Newtonsoft_Json_Linq_JObject__Add(pNVar7,_Str_Origin,pNVar11);
    auStackX_10[0] = RemoteConfigManager__get_HasValidConfig();
    if (*(int *)(_DAT_184bf8b18 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar6 = System_Boolean__ToString(SUB81(auStackX_10,0));
    pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar6);
    Newtonsoft_Json_Linq_JObject__Add(pNVar7,_Str_HasValidConfig,pNVar11);
    __this_01 = Unity_Services_RemoteConfig_RemoteConfigService__get_Instance();
    if (__this_01 == (Unity_Services_RemoteConfig_RemoteConfigService_o *)0x0)
    goto code_r0x000180803d05;
    __this_02 = Unity_Services_RemoteConfig_RemoteConfigService__get_appConfig
                          (__this_01);
    if (__this_02 == (Unity_Services_RemoteConfig_RuntimeConfig_o *)0x0) goto code_r0x000180803d00;
    pNVar12 = Unity_Services_RemoteConfig_RuntimeConfig__get_config(__this_02);
    Newtonsoft_Json_Linq_JObject__Add
              (pNVar7,_Str_Data,(Newtonsoft_Json_Linq_JToken_o *)pNVar12);
    pSVar6 = RemoteConfigManager__get_ConfigAssignmentHash();
    pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar6);
    Newtonsoft_Json_Linq_JObject__Add(pNVar7,_Str_CAH,pNVar11);
    auStack_198._24_8_ = pNVar7;
    pNStack_f8 = BugReporting_GeneralSnapshot__GetSystemInfo(__this);
    pNStack_100 = BugReporting_GeneralSnapshot__GetConnectedDevicesInfo(__this);
    pNVar12 = (Newtonsoft_Json_Linq_JObject_o *)
              func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
    pNStack_130 = pNVar12;
    Newtonsoft_Json_Linq_JObject___ctor(pNVar12);
    lVar13 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
      lVar13 = FUN_18044d630(lVar13);
    }
    lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
    if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
      lVar13 = FUN_18044d630(lVar13);
    }
    if ((PlatformSupport_PlatformSupportController_o *)**(undefined8 **)(lVar13 + 0xb8) !=
        (PlatformSupport_PlatformSupportController_o *)0x0) {
      pNVar14 = PlatformSupport_PlatformSupportController__GeneratePlatformDataDumpForBugReport
                          ((PlatformSupport_PlatformSupportController_o *)
                           **(undefined8 **)(lVar13 + 0xb8));
      if (pNVar12 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
        Newtonsoft_Json_Linq_JObject__Add
                  (pNVar12,_Str_PlatformConnection,(Newtonsoft_Json_Linq_JToken_o *)pNVar14);
        if (*(int *)&(Unlockables_Achievements_AchievementsRuntimeManager_TypeInfo->_2).field_0x1c
            == 0) {
          func_0x00018044fe60();
        }
        iStack_90 = Unlockables_Achievements_AchievementsRuntimeManager__get_PlatformAchievementInitializationStatus
                              ();
        SStack_a0.klass =
             (System_Enum_c *)
             Unlockables_Achievements_EAchievementServiceInitializationStatus_TypeInfo;
        SStack_a0.monitor = (void *)0xffffffffffffffff;
        pSVar6 = System_Enum__ToString(&SStack_a0);
        pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar6);
        Newtonsoft_Json_Linq_JObject__Add
                  (pNVar12,_Str_AchievementInitializationState,pNVar11);
        lVar13 = *(longlong *)
                  (_Method_AMonoBehaviourSingleton<PurchasablesSyncerRuntimeManager>_get_Instance__
                  + 0x20);
        if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
          lVar13 = FUN_18044d630(lVar13);
        }
        lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
        if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
          lVar13 = FUN_18044d630(lVar13);
        }
        __this_00 = (Purchasables_PurchasablesSyncerRuntimeManager_o *)
                    **(undefined8 **)(lVar13 + 0xb8);
        pNVar12 = (Newtonsoft_Json_Linq_JObject_o *)
                  func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
        Newtonsoft_Json_Linq_JObject___ctor(pNVar12);
        if (__this_00 != (Purchasables_PurchasablesSyncerRuntimeManager_o *)0x0) {
          iStack_78 = (__this_00->fields).__state;
          SStack_88.klass =
               (System_Enum_c *)
               Purchasables_PurchasablesSyncerRuntimeManager_EPurchaseSyncerState_TypeInfo;
          SStack_88.monitor = (void *)0xffffffffffffffff;
          pSVar6 = System_Enum__ToString(&SStack_88);
          pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar6);
          if (pNVar12 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
            Newtonsoft_Json_Linq_JObject__Add(pNVar12,_Str_State,pNVar11);
            if (*(int *)&(Purchasables_EPurchasableItemExt_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(Purchasables_EPurchasableItemExt_TypeInfo);
            }
            pPVar2 = Purchasables_EPurchasableItemExt_TypeInfo->static_fields->All;
            pNStack_140 = pNVar12;
            if (pPVar2 != (Purchasables_EPurchasableItem_array *)0x0) {
              for (; uVar1 = (uint)pPVar2->max_length, (int)uVar17 < (int)uVar1; uVar17 = uVar17 + 1
                  ) {
                if (uVar1 <= uVar17) goto code_r0x000180803d10;
                fVar18 = (float)pPVar2->m_Items[(int)uVar17];
                if (fVar18 != 0.0) {
                  bVar5 = Purchasables_PurchasablesSyncerRuntimeManager__IsPurchased
                                    (__this_00,(int32_t)fVar18);
                  SStack_168.klass = (System_Enum_c *)Purchasables_EPurchasableItem_TypeInfo;
                  SStack_168.monitor = (void *)0xffffffffffffffff;
                  fStack_158 = fVar18;
                  pSVar6 = System_Enum__ToString(&SStack_168);
                  pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(bVar5);
                  Newtonsoft_Json_Linq_JObject__Add(pNVar12,pSVar6,pNVar11);
                }
              }
              __this_03 = System_TimeZoneInfo__get_Local();
              if (__this_03 == (System_TimeZoneInfo_o *)0x0) goto code_r0x000180803d16;
              pSVar6 = System_TimeZoneInfo__get_DisplayName
                                 ((Newtonsoft_Json_Converters_IsoDateTimeConverter_o *)__this_03);
              pSVar15 = SaveSystem_SaveManager__get_Instance();
              SaveSystem_SaveManager__TryGetCustomSaveFolderSubPath(&pSStack_170);
              pNVar14 = (Newtonsoft_Json_Linq_JObject_o *)
                        func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
              Newtonsoft_Json_Linq_JObject___ctor(pNVar14);
              auStackX_10[0] =
                   TamperDetection_TamperChecker_TypeInfo->static_fields->
                   _HasDetectedTamperingWithPlatformAchievements_k__BackingField;
              if (*(int *)(_DAT_184bf8b18 + 0xe4) == 0) {
                func_0x00018044fe60();
              }
              pSVar16 = System_Boolean__ToString(SUB81(auStackX_10,0));
              pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar16);
              if (pNVar14 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
                Newtonsoft_Json_Linq_JObject__Add
                          (pNVar14,_Str_HasDetectedTamperingWithPlatformAchievements,pNVar11);
                if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(TamperDetection_TamperChecker_TypeInfo);
                }
                auStackX_10[0] =
                     TamperDetection_TamperChecker_TypeInfo->static_fields->
                     _HasDetectedTamperingInPreviousSession_k__BackingField;
                pSVar16 = System_Boolean__ToString(SUB81(auStackX_10,0));
                pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar16);
                Newtonsoft_Json_Linq_JObject__Add
                          (pNVar14,_Str_HasDetectedTamperingInPreviousSession,pNVar11);
                auStackX_10[0] =
                     TamperDetection_TamperChecker__get_HasDetectedTamperingInThisSession
                               ();
                pSVar16 = System_Boolean__ToString(SUB81(auStackX_10,0));
                pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar16);
                Newtonsoft_Json_Linq_JObject__Add
                          (pNVar14,_Str_HasDetectedTamperingInThisSession,pNVar11)
                ;
                if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(TamperDetection_TamperChecker_TypeInfo);
                }
                fStack_158 = (float)TamperDetection_TamperChecker_TypeInfo->static_fields->
                                    _TamperTypeDetectedDuringThisSession_k__BackingField;
                SStack_168.klass = (System_Enum_c *)TamperDetection_ETamperType_TypeInfo;
                SStack_168.monitor = (void *)0xffffffffffffffff;
                pSVar16 = System_Enum__ToString(&SStack_168);
                pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar16);
                Newtonsoft_Json_Linq_JObject__Add
                          (pNVar14,_Str_TamperTypeDetectedDuringThisSession,pNVar11);
                auStackX_10[0] =
                     TamperDetection_TamperChecker__get_HasDetectedTamperingInAnySession
                               ();
                pSVar16 = System_Boolean__ToString(SUB81(auStackX_10,0));
                pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar16);
                Newtonsoft_Json_Linq_JObject__Add
                          (pNVar14,_Str_HasDetectedTamperingInAnySession,pNVar11);
                if (*(int *)&(TamperDetection_TamperChecker_TypeInfo->_2).field_0x1c == 0) {
                  func_0x00018044fe60(TamperDetection_TamperChecker_TypeInfo);
                }
                iStack_60 = TamperDetection_TamperChecker_TypeInfo->static_fields->
                            _TamperTypeDetectedInAnySession_k__BackingField;
                SStack_70.klass = (System_Enum_c *)TamperDetection_ETamperType_TypeInfo;
                SStack_70.monitor = (void *)0xffffffffffffffff;
                pSVar16 = System_Enum__ToString(&SStack_70);
                pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar16);
                Newtonsoft_Json_Linq_JObject__Add
                          (pNVar14,_Str_TamperTypeDetectedInAnySession,pNVar11);
                __this_04 = (Newtonsoft_Json_Linq_JObject_o *)
                            func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
                Newtonsoft_Json_Linq_JObject___ctor(__this_04);
                pSVar16 = UnityEngine_Application__get_version();
                pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar16);
                if (__this_04 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
                  Newtonsoft_Json_Linq_JObject__Add
                            (__this_04,_Str_ApplicationVersion,pNVar11);
                  SStack_178._dateData = (uint64_t)System_DateTime__get_Now();
                  value_00 = System_DateTime__ToUniversalTime
                                       ((System_DateTime_o)&SStack_178);
                  pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(value_00);
                  Newtonsoft_Json_Linq_JObject__Add
                            (__this_04,_Str_DateTime,pNVar11);
                  pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar6);
                  Newtonsoft_Json_Linq_JObject__Add
                            (__this_04,_Str_Timezone,pNVar11);
                  if (pSVar15 != (SaveSystem_SaveManager_o *)0x0) {
                    pSVar3 = (pSVar15->fields)._CurrentCoreSaveData_k__BackingField;
                    if (pSVar3 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
                      pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit
                                          ((System_DateTime_o)
                                           (pSVar3->fields).super.OriginalCreationTime.fields.
                                           _dateData);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_OriginalSaveCreationTime,pNVar11);
                      pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit
                                          (pSStack_170);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_CustomSaveFolderSubPath,pNVar11);
                      pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit
                                          (pSStack_138);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_TelemetryId,pNVar11);
                      pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit
                                          (iStackX_20);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_CurrentFPS,pNVar11);
                      pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit
                                          (iStack_1c8);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_AverageFPS,pNVar11);
                      pSVar6 = General_MemoryProfiler__GetCurrentMemoryUsageAsString
                                         (1);
                      pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar6);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_System_Memory_used,pNVar11);
                      pSVar6 = General_MemoryProfiler__GetCurrentMemoryUsageAsString
                                         (0);
                      pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar6);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_Unity_Memory_used,pNVar11);
                      pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit
                                          (General_RunIDTracker_TypeInfo->static_fields->
                                           _RunIDSession_k__BackingField);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_Number_of_runs_in_session__,pNVar11);
                      value = General_RunIDTracker__get_RunIDLifetime();
                      pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit(value);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_RunIdLifetime,pNVar11);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_Cheating,(Newtonsoft_Json_Linq_JToken_o *)pNVar14);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_PlatformConnectionInfo,
                                 (Newtonsoft_Json_Linq_JToken_o *)pNStack_130);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_ScreenInfo,
                                 (Newtonsoft_Json_Linq_JToken_o *)pNStack_128);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_Settings,(Newtonsoft_Json_Linq_JToken_o *)pNStack_f0
                                 );
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_SystemInfo,
                                 (Newtonsoft_Json_Linq_JToken_o *)pNStack_f8);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_ConnectedDevices,
                                 (Newtonsoft_Json_Linq_JToken_o *)pNStack_100);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_PurchaseablesState,
                                 (Newtonsoft_Json_Linq_JToken_o *)pNVar12);
                      pNVar12 = BugReporting_GeneralSnapshot__GenerateCosmeticsData
                                          (__this);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_Cosmetics,(Newtonsoft_Json_Linq_JToken_o *)pNVar12);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_Twitch,
                                 (Newtonsoft_Json_Linq_JToken_o *)apNStack_150[0])
                      ;
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_RCD,(Newtonsoft_Json_Linq_JToken_o *)pNVar7);
                      if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo
                                   ->_2).field_0x1c == 0) {
                        func_0x00018044fe60();
                      }
                      if (cRam0000000184bdf314 == '\0') {
                        il2cpp_init_metadata(&
                                      Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo
                                     );
                        cRam0000000184bdf314 = '\x01';
                      }
                      if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo
                                   ->_2).field_0x1c == 0) {
                        func_0x00018044fe60();
                      }
                      pNVar11 = Newtonsoft_Json_Linq_JToken__op_Implicit
                                          (Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo
                                           ->static_fields->_LaunchArgsAsFullString_k__BackingField);
                      Newtonsoft_Json_Linq_JObject__Add
                                (__this_04,_Str_LaunchArgs,pNVar11);
                      __this_05 = (Newtonsoft_Json_JsonSerializerSettings_o *)
                                  func_0x00018044fd60(
                                                  Newtonsoft_Json_JsonSerializerSettings_TypeInfo);
                      Newtonsoft_Json_JsonSerializerSettings___ctor(__this_05);
                      __this_06 = (Newtonsoft_Json_Serialization_DefaultContractResolver_o *)
                                  func_0x00018044fd60(BugReporting_EnumAsStringsResolver_TypeInfo);
                      if (cRam0000000184bdf2d7 == '\0') {
                        il2cpp_init_metadata(&
                                      Newtonsoft_Json_Serialization_DefaultContractResolver_TypeInfo
                                     );
                        cRam0000000184bdf2d7 = '\x01';
                      }
                      if (*(int *)&(Newtonsoft_Json_Serialization_DefaultContractResolver_TypeInfo->
                                   _2).field_0x1c == 0) {
                        func_0x00018044fe60();
                      }
                      Newtonsoft_Json_Serialization_DefaultContractResolver___ctor
                                (__this_06);
                      if (__this_05 != (Newtonsoft_Json_JsonSerializerSettings_o *)0x0) {
                        (__this_05->fields)._ContractResolver_k__BackingField =
                             (Newtonsoft_Json_Serialization_IContractResolver_o *)__this_06;
                        func_0x00018044ee10(&(__this_05->fields)._ContractResolver_k__BackingField,
                                            __this_06);
                        pSVar6 = Newtonsoft_Json_JsonConvert__SerializeObject
                                           ((Il2CppObject *)__this_04,1,__this_05)
                        ;
                        System_IO_File__WriteAllText(pSStack_120,pSVar6);
                        return;
                      }
                      goto code_r0x000180803d1c;
                    }
                    goto code_r0x000180803d21;
                  }
                  goto code_r0x000180803d26;
                }
                goto code_r0x000180803d2b;
              }
              goto code_r0x000180803d30;
            }
            goto code_r0x000180803d35;
          }
          goto code_r0x000180803d3a;
        }
        goto code_r0x000180803d3f;
      }
      goto code_r0x000180803d44;
    }
  }
  FUN_18044fdc0();
  FUN_18044fdc0();
  FUN_18044fdc0();
code_r0x000180803d58:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x804750


Newtonsoft_Json_Linq_JObject_o *
BugReporting_GeneralSnapshot__GetPlatformConnectionState
          (BugReporting_GeneralSnapshot_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Newtonsoft_Json_Linq_JObject_o *pNVar2;
  longlong lVar3;
  Newtonsoft_Json_Linq_JObject_o *value;
  System_String_o *value_00;
  Newtonsoft_Json_Linq_JToken_o *value_01;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  pNVar2 = (Newtonsoft_Json_Linq_JObject_o *)
           func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
  Newtonsoft_Json_Linq_JObject___ctor(pNVar2);
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if ((PlatformSupport_PlatformSupportController_o *)**(undefined8 **)(lVar3 + 0xb8) !=
      (PlatformSupport_PlatformSupportController_o *)0x0) {
    value = PlatformSupport_PlatformSupportController__GeneratePlatformDataDumpForBugReport
                      ((PlatformSupport_PlatformSupportController_o *)
                       **(undefined8 **)(lVar3 + 0xb8));
    if (pNVar2 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
      Newtonsoft_Json_Linq_JObject__Add
                (pNVar2,_Str_PlatformConnection,(Newtonsoft_Json_Linq_JToken_o *)value);
      if (*(int *)&(Unlockables_Achievements_AchievementsRuntimeManager_TypeInfo->_2).field_0x1c ==
          0) {
        func_0x00018044fe60();
      }
      iStack_18 = Unlockables_Achievements_AchievementsRuntimeManager__get_PlatformAchievementInitializationStatus
                            ();
      SStack_28.klass =
           (System_Enum_c *)
           Unlockables_Achievements_EAchievementServiceInitializationStatus_TypeInfo;
      SStack_28.monitor = (void *)0xffffffffffffffff;
      value_00 = System_Enum__ToString(&SStack_28);
      value_01 = Newtonsoft_Json_Linq_JToken__op_Implicit(value_00);
      Newtonsoft_Json_Linq_JObject__Add
                (pNVar2,_Str_AchievementInitializationState,value_01);
      return pNVar2;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pNVar2 = (Newtonsoft_Json_Linq_JObject_o *)(*pcVar1)();
  return pNVar2;
}


// RVA 0x8048e0


Newtonsoft_Json_Linq_JObject_o *
BugReporting_GeneralSnapshot__GetSystemInfo
          (BugReporting_GeneralSnapshot_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t value;
  int32_t value_00;
  System_String_o *cpuType;
  Newtonsoft_Json_Linq_JObject_o *pNVar3;
  Newtonsoft_Json_Linq_JToken_o *pNVar4;
  System_String_o *value_01;
  System_String_o *pSStack_118;
  System_String_o *pSStack_110;
  System_String_o *pSStack_108;
  System_String_o *pSStack_100;
  System_String_o *pSStack_f8;
  System_String_o *pSStack_f0;
  System_String_o *pSStack_e8;
  System_Enum_o SStack_98;
  int32_t iStack_88;
  System_Enum_o SStack_80;
  int32_t iStack_70;
  
  pSStack_118 = (System_String_o *)0x0;
  iStack_88 = UnityEngine_Application__get_platform();
  SStack_98.klass = (System_Enum_c *)UnityEngine_RuntimePlatform_TypeInfo;
  SStack_98.monitor = (void *)0xffffffffffffffff;
  pSStack_100 = System_Enum__ToString(&SStack_98);
  iStack_70 = UnityEngine_SystemInfo__get_deviceType();
  SStack_80.klass = (System_Enum_c *)UnityEngine_DeviceType_TypeInfo;
  SStack_80.monitor = (void *)0xffffffffffffffff;
  pSStack_f8 = System_Enum__ToString(&SStack_80);
  pSStack_f0 = UnityEngine_SystemInfo__get_operatingSystem();
  pSStack_e8 = UnityEngine_SystemInfo__get_graphicsDeviceVersion();
  pSStack_108 = UnityEngine_SystemInfo__get_graphicsDeviceName();
  value = UnityEngine_SystemInfo__get_systemMemorySize();
  cpuType = UnityEngine_SystemInfo__get_processorType();
  pSStack_110 = cpuType;
  value_00 = UnityEngine_SystemInfo__get_processorCount();
  value_01 = _Str_Likely_Windows;
  bVar2 = BugReporting_GeneralSnapshot__CheckIfPotentiallyMac
                    (__this,cpuType,pSStack_108,&pSStack_118);
  if (!bVar2) {
    bVar2 = BugReporting_GeneralSnapshot__CheckIfPotentiallyLinux
                      (__this,&pSStack_118);
    if (!bVar2) goto code_r0x000180804b99;
  }
  value_01 = pSStack_118;
code_r0x000180804b99:
  pNVar3 = (Newtonsoft_Json_Linq_JObject_o *)
           func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
  Newtonsoft_Json_Linq_JObject___ctor(pNVar3);
  pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSStack_100);
  if (pNVar3 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_Platform,pNVar4);
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSStack_f8);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_Device_Type,pNVar4);
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSStack_f0);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_OS,pNVar4);
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSStack_e8);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_GPU_Version,pNVar4);
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSStack_108);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_GPU_Name,pNVar4);
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(value);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_RAM_MB,pNVar4);
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(cpuType);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_CPU_Type,pNVar4);
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(value_00);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_CPU_Count,pNVar4);
    bVar2 = PlatformUtils__get_IsRunningOnSteamdeck();
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(bVar2);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_Is_Running_On_Steamdeck,pNVar4);
    pNVar4 = Newtonsoft_Json_Linq_JToken__op_Implicit(value_01);
    Newtonsoft_Json_Linq_JObject__Add(pNVar3,_Str_Predicted_OS,pNVar4);
    return pNVar3;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pNVar3 = (Newtonsoft_Json_Linq_JObject_o *)(*pcVar1)();
  return pNVar3;
}


// RVA 0x802160


bool BugReporting_GeneralSnapshot__CheckIfPotentiallyLinux
               (BugReporting_GeneralSnapshot_o *__this,System_String_o **description,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  longlong lVar4;
  System_String_o *pSVar5;
  int iVar6;
  uint uVar7;
  
  *description = _Str__Unknown_;
  func_0x00018044ee10(description,_Str__Unknown_);
  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  if (*(int *)&(Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  pSVar5 = Helpers_CommandLineArguments_CommandLineArgumentsHelper_TypeInfo->static_fields->
           _ApplicationExecutionPath_k__BackingField;
  if (pSVar5 == (System_String_o *)0x0) goto code_r0x0001808024ad;
  bVar2 = System_String__StartsWith(pSVar5,_Str_Z,3);
  if (!bVar2) {
    return false;
  }
  lVar4 = func_0x00018044ee90(string___TypeInfo,7);
  if (lVar4 != 0) {
    if (*(int *)(lVar4 + 0x18) == 0) {
      FUN_18044fdb0();
code_r0x000180802485:
      FUN_18044fdb0();
code_r0x00018080248a:
      FUN_18044fdb0();
code_r0x00018080248f:
      FUN_18044fdb0();
code_r0x000180802494:
      FUN_18044fdb0();
code_r0x000180802499:
      FUN_18044fdb0();
code_r0x00018080249e:
      FUN_18044fdb0();
    }
    else {
      *(undefined8 *)(lVar4 + 0x20) = _Str_bin;
      func_0x00018044ee10(lVar4 + 0x20);
      if (*(uint *)(lVar4 + 0x18) < 2) goto code_r0x000180802485;
      *(undefined8 *)(lVar4 + 0x28) = _Str_usr;
      func_0x00018044ee10(lVar4 + 0x28);
      if (*(uint *)(lVar4 + 0x18) < 3) goto code_r0x00018080248a;
      *(undefined8 *)(lVar4 + 0x30) = _Str_var;
      func_0x00018044ee10(lVar4 + 0x30);
      if (*(uint *)(lVar4 + 0x18) < 4) goto code_r0x00018080248f;
      *(undefined8 *)(lVar4 + 0x38) = _Str_etc;
      func_0x00018044ee10(lVar4 + 0x38);
      if (*(uint *)(lVar4 + 0x18) < 5) goto code_r0x000180802494;
      *(undefined8 *)(lVar4 + 0x40) = _Str_sys;
      func_0x00018044ee10(lVar4 + 0x40);
      if (*(uint *)(lVar4 + 0x18) < 6) goto code_r0x000180802499;
      *(undefined8 *)(lVar4 + 0x48) = _Str_proc;
      func_0x00018044ee10(lVar4 + 0x48);
      if (*(uint *)(lVar4 + 0x18) < 7) goto code_r0x00018080249e;
      *(undefined8 *)(lVar4 + 0x50) = _Str_tmp;
      func_0x00018044ee10(lVar4 + 0x50);
      iVar6 = 0;
      uVar7 = 0;
      while( true ) {
        if ((int)*(uint *)(lVar4 + 0x18) <= (int)uVar7) {
          if (3 < iVar6) {
            *description = _Str_High_confidence_Linux;
            func_0x00018044ee10(description,_Str_High_confidence_Linux);
            return true;
          }
          if (0 < iVar6) {
            *description = _Str_Low_confidence_Linux;
            func_0x00018044ee10(description,_Str_Low_confidence_Linux);
            return true;
          }
          return false;
        }
        if (*(uint *)(lVar4 + 0x18) <= uVar7) break;
        pSVar5 = *(System_String_o **)(lVar4 + 0x20 + (longlong)(int)uVar7 * 8);
        pSVar5 = System_IO_Path__Combine(_Str_Z__,pSVar5);
        bVar2 = System_IO_Directory__Exists(pSVar5);
        uVar7 = uVar7 + 1;
        iVar6 = (iVar6 + 1) - (uint)!bVar2;
      }
    }
    FUN_18044fdb0();
  }
  FUN_18044fdc0();
code_r0x0001808024ad:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x803d60


bool BugReporting_GeneralSnapshot__DoesRootFolderExist
               (BugReporting_GeneralSnapshot_o *__this,System_String_o *folderName,
               MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  
  pSVar2 = System_IO_Path__Combine(_Str_Z__,folderName);
  if (pSVar2 == (System_String_o *)0x0) {
    bVar1 = false;
  }
  else if ((pSVar2->fields)._stringLength == 0) {
    bVar1 = false;
  }
  else {
    pSVar2 = System_IO_Path__GetFullPath(pSVar2);
    bVar1 = System_IO_FileSystem__DirectoryExists(pSVar2);
  }
  return bVar1;
}


// RVA 0x8024c0


bool BugReporting_GeneralSnapshot__CheckIfPotentiallyMac
               (BugReporting_GeneralSnapshot_o *__this,System_String_o *cpuType,
               System_String_o *gpuName,System_String_o **description,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 uVar6;
  
  *description = _Str__Unknown_;
  func_0x00018044ee10(description,_Str__Unknown_);
  if (cpuType != (System_String_o *)0x0) {
    bVar2 = System_String__Contains(cpuType,_Str_VirtualApple,3);
    if (gpuName != (System_String_o *)0x0) {
      bVar3 = System_String__Contains(gpuName,_Str_AMD_Compatibility,3);
      bVar4 = System_String__Contains(cpuType,_Str_Apple_Silicon,3);
      bVar5 = System_String__Contains(gpuName,_Str_Parallels,3);
      if ((byte)(bVar2 + bVar3) < 2) {
        if ((byte)(bVar5 + bVar4) < 2) {
          if ((byte)(bVar2 + bVar3) == 0) {
            if ((byte)(bVar5 + bVar4) == 0) {
              bVar2 = false;
            }
            else {
              *description = _Str_Low_confidence_Parallels__macOS_;
              func_0x00018044ee10(description,_Str_Low_confidence_Parallels__macOS_);
              bVar2 = true;
            }
          }
          else {
            *description = _Str_Low_confidence_Crossover__macOS_;
            func_0x00018044ee10(description,_Str_Low_confidence_Crossover__macOS_);
            bVar2 = true;
          }
        }
        else {
          *description = _Str_High_confidence_Parallels__macOS_;
          func_0x00018044ee10(description,_Str_High_confidence_Parallels__macOS_);
          bVar2 = true;
        }
      }
      else {
        *description = _Str_High_confidence_Crossover__macOS_;
        func_0x00018044ee10(description,_Str_High_confidence_Crossover__macOS_);
        bVar2 = true;
      }
      return bVar2;
    }
    FUN_18044fdc0();
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x803dd0


Newtonsoft_Json_Linq_JObject_o *
BugReporting_GeneralSnapshot__GenerateCosmeticsData
          (BugReporting_GeneralSnapshot_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  Newtonsoft_Json_Linq_JObject_o *pNVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  System_String_o *pSVar9;
  System_String_o *value;
  Newtonsoft_Json_Linq_JToken_o *pNVar10;
  Newtonsoft_Json_Linq_JObject_o *__this_00;
  ushort uVar11;
  longlong lVar12;
  System_Enum_o SStack_48;
  undefined4 uStack_38;
  
  if (cRam0000000184bdf2d3 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Cosmetics_ECosmetic_TypeInfo);
    il2cpp_init_metadata(&Cosmetics_CosmeticsRuntimeManager_ECosmeticsState_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<KeyValuePair<EEvolutionAbilityId__ECosmetic>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<EEvolutionAbilityId__ECosmetic>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&Newtonsoft_Json_Linq_JObject_TypeInfo);
    il2cpp_init_metadata(&Newtonsoft_Json_Linq_JToken_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__ECosmetic>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__ECosmetic>_get_Value__
                 );
    il2cpp_init_metadata(&Str_Equipped);
    il2cpp_init_metadata(&Str_State);
    cRam0000000184bdf2d3 = '\x01';
  }
  pNVar4 = (Newtonsoft_Json_Linq_JObject_o *)
           func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
  Newtonsoft_Json_Linq_JObject___ctor(pNVar4);
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630();
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630();
  }
  lVar5 = **(longlong **)(lVar5 + 0xb8);
  if ((lVar5 == 0) || (*(longlong *)(lVar5 + 0x50) == 0)) {
    FUN_18044fdc0();
code_r0x00018080418e:
    FUN_18044fdc0();
code_r0x000180804194:
    FUN_18044fdc0();
  }
  else {
    lVar12 = lVar5;
    plVar6 = (longlong *)
             FUN_180003600(0,
                           System_Collections_Generic_IEnumerable<KeyValuePair<EEvolutionAbilityId__ECosmetic>>_TypeInfo
                          );
    while (plVar6 != (longlong *)0x0) {
      cVar3 = FUN_180003600();
      if (cVar3 == '\0') {
        if (plVar6 != (longlong *)0x0) {
          FUN_180002010(0,System_IDisposable_TypeInfo,plVar6);
        }
        __this_00 = (Newtonsoft_Json_Linq_JObject_o *)
                    func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
        Newtonsoft_Json_Linq_JObject___ctor(__this_00);
        SStack_48.klass =
             (System_Enum_c *)Cosmetics_CosmeticsRuntimeManager_ECosmeticsState_TypeInfo;
        SStack_48.monitor = (void *)0xffffffffffffffff;
        uStack_38 = *(undefined4 *)(lVar5 + 0x38);
        pSVar9 = System_Enum__ToString(&SStack_48);
        pNVar10 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar9);
        if (__this_00 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
          Newtonsoft_Json_Linq_JObject__Add(__this_00,_Str_State,pNVar10);
          Newtonsoft_Json_Linq_JObject__Add
                    (__this_00,_Str_Equipped,(Newtonsoft_Json_Linq_JToken_o *)pNVar4);
          return __this_00;
        }
        FUN_18044fdc0();
        pcVar2 = (code *)swi(3);
        pNVar4 = (Newtonsoft_Json_Linq_JObject_o *)(*pcVar2)();
        return pNVar4;
      }
      if (plVar6 == (longlong *)0x0) goto code_r0x000180804194;
      lVar1 = *plVar6;
      if (*(ushort *)(lVar1 + 0x12e) != 0) {
        uVar11 = 0;
        do {
          if (*(System_Collections_Generic_IEnumerator_KeyValuePair_EEvolutionAbilityId__ECosmetic___c
                **)(*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar11 * 0x10) ==
              System_Collections_Generic_IEnumerator<KeyValuePair<EEvolutionAbilityId__ECosmetic>>_TypeInfo
             ) {
            puVar7 = (undefined8 *)
                     ((longlong)*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10)
                      * 0x10 + 0x138 + lVar1);
            goto code_r0x000180803fd6;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(ushort *)(lVar1 + 0x12e));
      }
      puVar7 = (undefined8 *)
               FUN_18044cf50(plVar6,
                             System_Collections_Generic_IEnumerator<KeyValuePair<EEvolutionAbilityId__ECosmetic>>_TypeInfo
                             ,0,
                             System_Collections_Generic_IEnumerator<KeyValuePair<EEvolutionAbilityId__ECosmetic>>_TypeInfo
                             ,lVar12);
code_r0x000180803fd6:
      uVar8 = (*(code *)*puVar7)(plVar6);
      pSVar9 = World_Evolutions_EEvolutionAbilityIdExt__ToStringFast
                         ((int32_t)uVar8);
      SStack_48.klass = (System_Enum_c *)Cosmetics_ECosmetic_TypeInfo;
      SStack_48.monitor = (void *)0xffffffffffffffff;
      uStack_38 = (undefined4)((ulonglong)uVar8 >> 0x20);
      value = System_Enum__ToString(&SStack_48);
      pNVar10 = Newtonsoft_Json_Linq_JToken__op_Implicit(value);
      if (pNVar4 == (Newtonsoft_Json_Linq_JObject_o *)0x0) goto code_r0x00018080418e;
      Newtonsoft_Json_Linq_JObject__set_Item(pNVar4,pSVar9,pNVar10);
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  pNVar4 = (Newtonsoft_Json_Linq_JObject_o *)(*pcVar2)();
  return pNVar4;
}


// RVA 0x8041b0


Newtonsoft_Json_Linq_JObject_o *
BugReporting_GeneralSnapshot__GetConnectedDevicesInfo
          (BugReporting_GeneralSnapshot_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  Newtonsoft_Json_Linq_JArray_o *__this_00;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputDevice__Fields *pUVar3;
  UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields __this_01;
  Newtonsoft_Json_Linq_JObject_o *pNVar4;
  System_String_o *pSVar5;
  Newtonsoft_Json_Linq_JToken_o *pNVar6;
  int index;
  float value;
  double value_00;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputDevice__Fields aUStack_70 [2];
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputDevice__o UStack_50;
  UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputDevice__o aUStack_40 [2];
  
  aUStack_70[0] = (UnityEngine_InputSystem_Utilities_ReadOnlyArray_InputDevice__Fields)ZEXT816(0);
  __this_00 = (Newtonsoft_Json_Linq_JArray_o *)
              func_0x00018044fd60(Newtonsoft_Json_Linq_JArray_TypeInfo);
  Newtonsoft_Json_Linq_JArray___ctor(__this_00);
  index = 0;
  while( true ) {
    pUVar3 = &UnityEngine_InputSystem_InputSystem__get_devices(&UStack_50)->fields
    ;
    aUStack_70[0] = *pUVar3;
    if (aUStack_70[0].m_Length <= index) {
      pNVar4 = (Newtonsoft_Json_Linq_JObject_o *)
               func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
      Newtonsoft_Json_Linq_JObject___ctor(pNVar4);
      if (pNVar4 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
        Newtonsoft_Json_Linq_JObject__Add
                  (pNVar4,_Str_Devices,(Newtonsoft_Json_Linq_JToken_o *)__this_00)
        ;
        return pNVar4;
      }
      goto code_r0x000180804744;
    }
    pUVar3 = &UnityEngine_InputSystem_InputSystem__get_devices(aUStack_40)->fields
    ;
    aUStack_70[0] = *pUVar3;
    __this_01 = (UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields)
                UnityEngine_InputSystem_Utilities_ReadOnlyArray<object>__get_Item
                          ((UnityEngine_InputSystem_Utilities_ReadOnlyArray_HIDSupport_HIDPageUsage__o
                            *)aUStack_70,index,
                           _Method_UnityEngine_InputSystem_Utilities_ReadOnlyArray<InputDevice>_get_Item__
                          );
    if (__this_01 == (UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields)0x0) break;
    value = UnityEngine_InputSystem_InputControl__get_magnitude
                      ((UnityEngine_InputSystem_InputControl_o *)__this_01);
    pNVar4 = (Newtonsoft_Json_Linq_JObject_o *)
             func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
    Newtonsoft_Json_Linq_JObject___ctor(pNVar4);
    if (__this_01 == (UnityEngine_InputSystem_HID_HIDSupport_HIDPageUsage_Fields)0x0)
    goto code_r0x00018080473f;
    pSVar5 = UnityEngine_InputSystem_InputControl__get_name
                       ((UnityEngine_InputSystem_InputControl_o *)__this_01);
    pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar5);
    if (pNVar4 == (Newtonsoft_Json_Linq_JObject_o *)0x0) goto code_r0x00018080473a;
    Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_Name,pNVar6);
    bVar2 = UnityEngine_InputSystem_InputDevice__get_enabled
                      ((UnityEngine_InputSystem_InputDevice_o *)__this_01);
    pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit(bVar2);
    Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_Enabled,pNVar6);
    pSVar5 = UnityEngine_InputSystem_InputControl__get_path
                       ((UnityEngine_InputSystem_InputControl_o *)__this_01);
    pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar5);
    Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_Path,pNVar6);
    pSVar5 = UnityEngine_InputSystem_InputControl__get_layout
                       ((UnityEngine_InputSystem_InputControl_o *)__this_01);
    pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar5);
    Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_Layout,pNVar6);
    pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit
                       (*(int32_t *)((longlong)__this_01 + 0xe4));
    Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_ID,pNVar6);
    bVar2 = UnityEngine_InputSystem_InputDevice__get_canRunInBackground
                      ((UnityEngine_InputSystem_InputDevice_o *)__this_01);
    pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit(bVar2);
    Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_CanRunInBackground,pNVar6);
    bVar2 = UnityEngine_InputSystem_InputControl__get_noisy
                      ((UnityEngine_InputSystem_InputControl_o *)__this_01);
    pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit(bVar2);
    Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_Noisy,pNVar6);
    bVar2 = UnityEngine_InputSystem_InputDevice__get_native
                      ((UnityEngine_InputSystem_InputDevice_o *)__this_01);
    pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit(bVar2);
    Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_Native,pNVar6);
    bVar2 = UnityEngine_InputSystem_InputDevice__get_remote
                      ((UnityEngine_InputSystem_InputDevice_o *)__this_01);
    pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit(bVar2);
    Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_Remote,pNVar6);
    bVar2 = UnityEngine_InputSystem_InputDevice__get_added
                      ((UnityEngine_InputSystem_InputDevice_o *)__this_01);
    pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit(bVar2);
    Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_Added,pNVar6);
    value_00 = UnityEngine_InputSystem_InputDevice__get_lastUpdateTime
                         ((UnityEngine_InputSystem_InputDevice_o *)__this_01);
    pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit(value_00);
    Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_LastUpdateTime,pNVar6);
    bVar2 = UnityEngine_InputSystem_InputControl__get_synthetic
                      ((UnityEngine_InputSystem_InputControl_o *)__this_01);
    pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit(bVar2);
    Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_Synthetic,pNVar6);
    pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit(value);
    Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_CurrentMagnitude,pNVar6);
    if (__this_00 == (Newtonsoft_Json_Linq_JArray_o *)0x0) goto code_r0x000180804735;
    Newtonsoft_Json_Linq_JArray__Add
              ((Newtonsoft_Json_Linq_JContainer_o *)__this_00,
               (Newtonsoft_Json_Linq_JToken_o *)pNVar4);
    index = index + 1;
  }
  FUN_18044fdc0();
code_r0x000180804735:
  FUN_18044fdc0();
code_r0x00018080473a:
  FUN_18044fdc0();
code_r0x00018080473f:
  FUN_18044fdc0();
code_r0x000180804744:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pNVar4 = (Newtonsoft_Json_Linq_JObject_o *)(*pcVar1)();
  return pNVar4;
}


// RVA 0x804e40


void BugReporting_GeneralSnapshot___ctor(BugReporting_GeneralSnapshot_o *__this,MethodInfo *method)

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


