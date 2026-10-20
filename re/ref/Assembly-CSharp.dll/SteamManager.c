// RVA 0x5491a0


int32_t SteamManager__get_PlatformType(AK_Wwise_Event_o *__this,MethodInfo *method)

{
  return 3;
}


// RVA 0x5cb8d0


void SteamManager__SteamAPIDebugTextHook
               (int32_t nSeverity,System_Text_StringBuilder_o *pchDebugText,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,2,pchDebugText);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cb980


bool SteamManager__get_IsInitialized(SteamManager_o *__this,MethodInfo *method)

{
  return this->__initializationStatus == 2;
}


// RVA 0x549190


uint32_t SteamManager__get_InitializationStatus(AK_Wwise_Event_o *__this,MethodInfo *method)

{
  return this->m_playingId;
}


// RVA 0x5cb990


void SteamManager__set_InitializationStatus(SteamManager_o *__this,int32_t value,MethodInfo *method)

{
  System_Action_EInitializationStatus__o *pSVar1;
  code *pcVar2;
  
  if (value == this->__initializationStatus) {
    return;
  }
  pSVar1 = this->OnInitializationStatusChangedCallback;
  this->__initializationStatus = value;
  if (pSVar1 != (System_Action_EInitializationStatus__o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,value,(pSVar1->fields).super.super.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cb940


void SteamManager___ctor(SteamManager_o *__this,
                        System_Action_EInitializationStatus__o
                        *OnInitializationStatusChangedCallback,MethodInfo *method)

{
  System_Action_EInitializationStatus__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Timeline_ObjectId_o objectId;
  Steamworks_AppId_t_o unOwnAppID;
  longlong lVar4;
  UnityEngine_Object_o *pUVar5;
  
  this->__initializationStatus = 1;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  if (this->__initializationStatus == 1) {
code_r0x0001805cb17f:
    this->OnInitializationStatusChangedCallback = OnInitializationStatusChangedCallback;
    func_0x00018044ee10();
    bVar3 = Steamworks_Packsize__Test();
    if (!bVar3) {
      lVar4 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      OnInitializationStatusChangedCallback =
           (System_Action_EInitializationStatus__o *)**(undefined8 **)(lVar4 + 0xb8);
      UnityEngine_Debug__LogError
                (_Str__Steamworks_NET__Packsize_Test_returned_false__the_wrong_ver,
                 (UnityEngine_Object_o *)OnInitializationStatusChangedCallback);
    }
    bVar3 = DebugGameOptions__get_EnableSteamSupport
                      ((MoreMountains_FeedbacksForThirdParty_MMF_CinemachineTransition_o *)0x0,
                       (MethodInfo *)OnInitializationStatusChangedCallback);
    if (!bVar3) {
      lVar4 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      pUVar5 = (UnityEngine_Object_o *)**(undefined8 **)(lVar4 + 0xb8);
      UnityEngine_Debug__LogError
                (_Str__Steamworks_NET__DllCheck_Test_returned_false__One_or_more_o,pUVar5);
    }
    objectId.fields.m_Data =
         (UnityEngine_Timeline_ObjectId_Fields)
         PlatformSupport_SteamConsts__GetLinkedSteamAppId();
    unOwnAppID.fields.m_AppId =
         (Steamworks_AppId_t_Fields)System_Convert__ToUInt32(objectId);
    bVar3 = Steamworks_NativeMethods__SteamAPI_RestartAppIfNecessary(unOwnAppID);
    this->_RequiresRestartingApp_k__BackingField = bVar3;
    if (bVar3) {
      this->_hasRestartAlreadyBeenRequested = true;
      if (this->__initializationStatus == 3) {
code_r0x0001805cb3b4:
        UnityEngine_Debug__LogError
                  (_Str__Steamworks_NET__RequiresRestartingApp__Will_shutdown_soon,(MethodInfo *)0x0
                  );
        return;
      }
      this->__initializationStatus = 3;
      pSVar1 = this->OnInitializationStatusChangedCallback;
      if (pSVar1 != (System_Action_EInitializationStatus__o *)0x0) {
        (*(code *)(pSVar1->fields).super.super.invoke_impl)
                  ((pSVar1->fields).super.super.method_code,3,(pSVar1->fields).super.super.method);
        goto code_r0x0001805cb3b4;
      }
      goto code_r0x0001805cb4c8;
    }
    UnityEngine_Debug__Log
              (_Str__Steamworks_NET__Game_was_correctly_launched_via_Steam___);
    bVar3 = Steamworks_SteamAPI__Init();
    if (bVar3) {
      if (this->__initializationStatus == 2) {
        return;
      }
      this->__initializationStatus = 2;
      pSVar1 = this->OnInitializationStatusChangedCallback;
      if (pSVar1 != (System_Action_EInitializationStatus__o *)0x0) {
        (*(code *)(pSVar1->fields).super.super.invoke_impl)
                  ((pSVar1->fields).super.super.method_code,2,(pSVar1->fields).super.super.method);
        return;
      }
    }
    else {
      pUVar5 = (UnityEngine_Object_o *)
               Singleton_get_Instance(
                            _Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__
                            );
      UnityEngine_Debug__LogError
                (_Str__Steamworks_NET__SteamAPI_Init___failed__Refer_to_Valve_s_do,pUVar5);
      this->_RequiresRestartingApp_k__BackingField = true;
      if (this->__initializationStatus == 3) {
        return;
      }
      this->__initializationStatus = 3;
      pSVar1 = this->OnInitializationStatusChangedCallback;
      if (pSVar1 != (System_Action_EInitializationStatus__o *)0x0) {
                                                (*(code *)(pSVar1->fields).super.super.invoke_impl)
                  ((pSVar1->fields).super.super.method_code,3,(pSVar1->fields).super.super.method);
        return;
      }
    }
  }
  else {
    this->__initializationStatus = 1;
    pSVar1 = this->OnInitializationStatusChangedCallback;
    if (pSVar1 != (System_Action_EInitializationStatus__o *)0x0) {
      (*(code *)(pSVar1->fields).super.super.invoke_impl)
                ((pSVar1->fields).super.super.method_code,1);
      goto code_r0x0001805cb17f;
    }
  }
  FUN_18044fdc0();
code_r0x0001805cb4c8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cb0d0


void SteamManager__DoInit
               (SteamManager_o *__this,
               System_Action_EInitializationStatus__o *OnInitializationStatusChangedCallback,
               MethodInfo *method)

{
  System_Action_EInitializationStatus__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Timeline_ObjectId_o objectId;
  Steamworks_AppId_t_o unOwnAppID;
  longlong lVar4;
  UnityEngine_Object_o *pUVar5;
  
  if (this->__initializationStatus == 1) {
code_r0x0001805cb17f:
    this->OnInitializationStatusChangedCallback = OnInitializationStatusChangedCallback;
    func_0x00018044ee10();
    bVar3 = Steamworks_Packsize__Test();
    if (!bVar3) {
      lVar4 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      OnInitializationStatusChangedCallback =
           (System_Action_EInitializationStatus__o *)**(undefined8 **)(lVar4 + 0xb8);
      UnityEngine_Debug__LogError
                (_Str__Steamworks_NET__Packsize_Test_returned_false__the_wrong_ver,
                 (UnityEngine_Object_o *)OnInitializationStatusChangedCallback);
    }
    bVar3 = DebugGameOptions__get_EnableSteamSupport
                      ((MoreMountains_FeedbacksForThirdParty_MMF_CinemachineTransition_o *)0x0,
                       (MethodInfo *)OnInitializationStatusChangedCallback);
    if (!bVar3) {
      lVar4 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      pUVar5 = (UnityEngine_Object_o *)**(undefined8 **)(lVar4 + 0xb8);
      UnityEngine_Debug__LogError
                (_Str__Steamworks_NET__DllCheck_Test_returned_false__One_or_more_o,pUVar5);
    }
    objectId.fields.m_Data =
         (UnityEngine_Timeline_ObjectId_Fields)
         PlatformSupport_SteamConsts__GetLinkedSteamAppId();
    unOwnAppID.fields.m_AppId =
         (Steamworks_AppId_t_Fields)System_Convert__ToUInt32(objectId);
    bVar3 = Steamworks_NativeMethods__SteamAPI_RestartAppIfNecessary(unOwnAppID);
    this->_RequiresRestartingApp_k__BackingField = bVar3;
    if (bVar3) {
      this->_hasRestartAlreadyBeenRequested = true;
      if (this->__initializationStatus == 3) {
code_r0x0001805cb3b4:
        UnityEngine_Debug__LogError
                  (_Str__Steamworks_NET__RequiresRestartingApp__Will_shutdown_soon,(MethodInfo *)0x0
                  );
        return;
      }
      this->__initializationStatus = 3;
      pSVar1 = this->OnInitializationStatusChangedCallback;
      if (pSVar1 != (System_Action_EInitializationStatus__o *)0x0) {
        (*(code *)(pSVar1->fields).super.super.invoke_impl)
                  ((pSVar1->fields).super.super.method_code,3,(pSVar1->fields).super.super.method);
        goto code_r0x0001805cb3b4;
      }
      goto code_r0x0001805cb4c8;
    }
    UnityEngine_Debug__Log
              (_Str__Steamworks_NET__Game_was_correctly_launched_via_Steam___);
    bVar3 = Steamworks_SteamAPI__Init();
    if (bVar3) {
      if (this->__initializationStatus == 2) {
        return;
      }
      this->__initializationStatus = 2;
      pSVar1 = this->OnInitializationStatusChangedCallback;
      if (pSVar1 != (System_Action_EInitializationStatus__o *)0x0) {
        (*(code *)(pSVar1->fields).super.super.invoke_impl)
                  ((pSVar1->fields).super.super.method_code,2,(pSVar1->fields).super.super.method);
        return;
      }
    }
    else {
      pUVar5 = (UnityEngine_Object_o *)
               Singleton_get_Instance(
                            _Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__
                            );
      UnityEngine_Debug__LogError
                (_Str__Steamworks_NET__SteamAPI_Init___failed__Refer_to_Valve_s_do,pUVar5);
      this->_RequiresRestartingApp_k__BackingField = true;
      if (this->__initializationStatus == 3) {
        return;
      }
      this->__initializationStatus = 3;
      pSVar1 = this->OnInitializationStatusChangedCallback;
      if (pSVar1 != (System_Action_EInitializationStatus__o *)0x0) {
                                                (*(code *)(pSVar1->fields).super.super.invoke_impl)
                  ((pSVar1->fields).super.super.method_code,3,(pSVar1->fields).super.super.method);
        return;
      }
    }
  }
  else {
    this->__initializationStatus = 1;
    pSVar1 = this->OnInitializationStatusChangedCallback;
    if (pSVar1 != (System_Action_EInitializationStatus__o *)0x0) {
      (*(code *)(pSVar1->fields).super.super.invoke_impl)
                ((pSVar1->fields).super.super.method_code,1);
      goto code_r0x0001805cb17f;
    }
  }
  FUN_18044fdc0();
code_r0x0001805cb4c8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cb800


void SteamManager__OnEnable(SteamManager_o *__this,MethodInfo *method)

{
  Steamworks_SteamAPIWarningMessageHook_t_o *pSVar1;
  
  if ((this->__initializationStatus == 2) &&
     (this->m_SteamAPIWarningMessageHook ==
      (Steamworks_SteamAPIWarningMessageHook_t_o *)0x0)) {
    pSVar1 = (Steamworks_SteamAPIWarningMessageHook_t_o *)
             func_0x00018044fd60(Steamworks_SteamAPIWarningMessageHook_t_TypeInfo);
    System_Action<int__object>___ctor();
    this->m_SteamAPIWarningMessageHook = pSVar1;
    func_0x00018044ee10(&this->m_SteamAPIWarningMessageHook);
    Steamworks_SteamClient__SetWarningMessageHook
              (this->m_SteamAPIWarningMessageHook);
  }
  return;
}


// RVA 0x5cb920


bool SteamManager__TryLogin(SteamManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_String_o *apSStackX_10 [3];
  
  apSStackX_10[0] = (System_String_o *)0x0;
  iVar1 = Steamworks_SteamAPI__InitEx(apSStackX_10);
  return iVar1 == 0;
}


// RVA 0x5cb890


void SteamManager__Shutdown(SteamManager_o *__this,MethodInfo *method)

{
  System_Action_EInitializationStatus__o *pSVar1;
  intptr_t hglobal;
  code *pcVar2;
  bool abStackX_10 [8];
  Il2CppObject *apIStackX_18 [2];
  undefined *puStack_38;
  undefined *puStack_30;
  undefined *puStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  if (this->__initializationStatus != 2) {
    return;
  }
  pSVar1 = this->OnInitializationStatusChangedCallback;
  this->__initializationStatus = 0;
  if (pSVar1 != (System_Action_EInitializationStatus__o *)0x0) {
    puStack_30 = &UNK_1805cb8b7;
    (*(code *)(pSVar1->fields).super.super.invoke_impl)((pSVar1->fields).super.super.method_code,0);
    if (pcRam0000000184bdfa58 == (code *)0x0) {
      puStack_30 = (undefined *)0xb;
      puStack_38 = &UNK_18396ad50;
      uStack_20 = 0x11;
      puStack_28 = &UNK_18396ad90;
      uStack_18._0_4_ = 1;
      uStack_18._4_4_ = 2;
      uStack_10._0_4_ = 0;
      uStack_10._4_4_ = uStack_10._4_4_ & 0xffffff00;
      pcRam0000000184bdfa58 = (code *)func_0x00018044fe20(&puStack_38);
    }
    (*pcRam0000000184bdfa58)();
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamClient = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamUser = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamFriends = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamUtils = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamMatchmaking = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamUserStats = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamApps = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamMatchmakingServers = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamNetworking = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamRemoteStorage = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamHTTP = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamScreenshots = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamGameSearch = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamMusic = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pController = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamUGC = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamMusic = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamMusicRemote = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamHTMLSurface = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamInventory = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamVideo = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamParentalSettings = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamInput = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamParties = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamRemotePlay = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamNetworkingUtils = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamNetworkingSockets = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamNetworkingMessages = 0;
    Steamworks_CSteamAPIContext_TypeInfo->static_fields->m_pSteamTimeline = 0;
    apIStackX_18[0] = (Il2CppObject *)0x0;
    abStackX_10[0] = false;
    if (*(int *)&(Steamworks_CallbackDispatcher_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Steamworks_CallbackDispatcher_TypeInfo);
    }
    apIStackX_18[0] = Steamworks_CallbackDispatcher_TypeInfo->static_fields->m_sync;
    abStackX_10[0] = false;
    uStack_20 = 0;
    uStack_18 = abStackX_10;
    uStack_10 = apIStackX_18;
    System_Threading_Monitor__Enter(apIStackX_18[0],abStackX_10);
    if (*(int *)&(Steamworks_CallbackDispatcher_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Steamworks_CallbackDispatcher_TypeInfo);
    }
    Steamworks_CallbackDispatcher_TypeInfo->static_fields->m_initCount =
         Steamworks_CallbackDispatcher_TypeInfo->static_fields->m_initCount + -1;
    if (Steamworks_CallbackDispatcher_TypeInfo->static_fields->m_initCount == 0) {
      Steamworks_CallbackDispatcher__UnregisterAll();
      hglobal = Steamworks_CallbackDispatcher_TypeInfo->static_fields->m_pCallbackMsg;
      System_Runtime_InteropServices_Marshal__FreeHGlobal(hglobal);
      Steamworks_CallbackDispatcher_TypeInfo->static_fields->m_pCallbackMsg = 0;
    }
    if (abStackX_10[0] != false) {
      System_Threading_Monitor__Exit(apIStackX_18[0]);
    }
    return;
  }
  puStack_30 = &UNK_1805cb8cc;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cb930


void SteamManager__Update(SteamManager_o *__this,MethodInfo *method)

{
  int32_t iCallbackExpected;
  int32_t cb;
  intptr_t ptr;
  Steamworks_SteamAPICall_t_o hSteamAPICall;
  System_Collections_Generic_Dictionary_ulong__List_CallResult___o *pSVar1;
  code *pcVar2;
  Il2CppType *pIVar3;
  Steamworks_HSteamPipe_o SVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  UnityEngine_Timeline_ObjectId_o objectId;
  Steamworks_HSteamPipe_Fields SVar8;
  System_Type_o *pSVar9;
  Il2CppObject *pIVar10;
  longlong lVar11;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  Steamworks_SteamAPICall_t_Fields *pSVar12;
  MethodInfo *pMVar13;
  undefined8 uVar14;
  System_InvalidOperationException_o *__this_01;
  System_String_o *message;
  MethodInfo *pMVar15;
  bool abStackX_18 [8];
  bool abStackX_20 [8];
  Steamworks_HSteamPipe_o aSStack_188 [2];
  undefined1 auStack_180 [16];
  bool *pbStack_170;
  Il2CppObject *pIStack_168;
  MethodInfo *pMStack_160;
  undefined4 uStack_150;
  undefined8 uStack_148;
  Steamworks_HSteamPipe_o *pSStack_140;
  Il2CppObject *pIStack_138;
  System_Collections_Generic_List_TextSection_Relocation__o *pSStack_130;
  System_Collections_Generic_List_TextSection_Relocation__o *pSStack_128;
  undefined8 uStack_120;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_118;
  undefined8 uStack_110;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_108;
  undefined1 auStack_100 [8];
  bool *pbStack_f8;
  Il2CppObject *pIStack_f0;
  undefined1 auStack_e8 [8];
  void *pvStack_e0;
  Il2CppObject *pIStack_d8;
  System_Collections_Generic_Dictionary_int__List_Callback___o *pSStack_d0;
  undefined1 auStack_c0 [8];
  void *pvStack_b8;
  Il2CppObject *pIStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_94;
  undefined *puStack_90;
  undefined8 uStack_88;
  undefined *puStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined1 *puStack_30;
  
  if (this->__initializationStatus != 2) {
    return;
  }
  if (DAT_184be18b4 == '\0') {
    puStack_30 = (undefined1 *)0x180915c29;
    il2cpp_init_metadata(&Steamworks_CallbackDispatcher_TypeInfo);
    DAT_184be18b4 = '\x01';
  }
  if (*(int *)&(Steamworks_CallbackDispatcher_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &LAB_180915c45;
    func_0x00018044fe60();
  }
  if (DAT_184be1894 == '\0') {
    il2cpp_init_metadata(&Steamworks_CallbackDispatcher_TypeInfo);
    il2cpp_init_metadata(&Steamworks_CallbackMsg_t_var);
    il2cpp_init_metadata(&Steamworks_CallbackMsg_t_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ulong__List<CallResult>>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__List<Callback>>_TryGetValue__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ulong__List<CallResult>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<Callback>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<CallResult>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<CallResult>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<Callback>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<CallResult>_get_Current__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<Callback>_get_Current__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<CallResult>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Callback>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Callback>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<Callback>_TypeInfo);
    il2cpp_init_metadata(&System_Runtime_InteropServices_Marshal_TypeInfo);
    il2cpp_init_metadata(&Steamworks_SteamAPICallCompleted_t_var);
    il2cpp_init_metadata(&Steamworks_SteamAPICallCompleted_t_TypeInfo);
    il2cpp_init_metadata(&Steamworks_SteamAPICall_t_TypeInfo);
    DAT_184be1894 = '\x01';
  }
  aSStack_188[0].fields.m_HSteamPipe = (Steamworks_HSteamPipe_Fields)0;
  abStackX_20[0] = false;
  auStack_180._0_8_ = (Il2CppClass *)0x0;
  abStackX_18[0] = false;
  pSStack_128 = (System_Collections_Generic_List_TextSection_Relocation__o *)0x0;
  auStack_e8 = (undefined1  [8])0x0;
  pvStack_e0 = (void *)0x0;
  pIStack_d8 = (Il2CppObject *)0x0;
  pIStack_138 = (Il2CppObject *)0x0;
  auStack_100 = (undefined1  [8])0x0;
  pbStack_f8 = (bool *)0x0;
  pIStack_f0 = (Il2CppObject *)0x0;
  uStack_150 = 0;
  if (Steamworks_CallbackDispatcher_TypeInfo->static_fields->m_initCount < 1) {
    uVar14 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
    __this_01 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar14);
    message = (System_String_o *)func_0x00018044faf0(&Str_Callback_dispatcher_is_not_initialized_);
    System_InvalidOperationException___ctor(__this_01,message);
    uVar14 = func_0x00018044faf0(&Method_Steamworks_CallbackDispatcher_RunFrame__);
    FUN_18044fd80(__this_01,uVar14);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  pSStack_130 = (System_Collections_Generic_List_TextSection_Relocation__o *)0x0;
  objectId.fields.m_Data =
       (UnityEngine_Timeline_ObjectId_Fields)
       Steamworks_NativeMethods__SteamAPI_GetHSteamPipe();
  SVar8.m_HSteamPipe = System_Convert__ToUInt32(objectId);
  aSStack_188[0].fields.m_HSteamPipe =
       (Steamworks_HSteamPipe_Fields)(Steamworks_HSteamPipe_Fields)SVar8.m_HSteamPipe;
  if (_DAT_184bdfb08 == (code *)0x0) {
    auStack_c0 = (undefined1  [8])&UNK_18396ad50;
    pvStack_b8 = (void *)0xb;
    pIStack_b0 = (Il2CppObject *)&UNK_18396b088;
    uStack_a8 = 0x20;
    uStack_a0 = 1;
    uStack_9c = 2;
    uStack_98 = 4;
    uStack_94 = 0;
    _DAT_184bdfb08 = (code *)func_0x00018044fe20(auStack_c0);
  }
  (*_DAT_184bdfb08)(SVar8.m_HSteamPipe);
  pSStack_d0 = Steamworks_CallbackDispatcher_TypeInfo->static_fields->m_registeredCallbacks;
  do {
    SVar4.fields.m_HSteamPipe = aSStack_188[0].fields.m_HSteamPipe;
    if (_DAT_184bdfb10 == (code *)0x0) {
      puStack_90 = &UNK_18396ad50;
      uStack_88 = 0xb;
      puStack_80 = &UNK_18396b0b0;
      uStack_78 = 0x27;
      uStack_70 = 1;
      uStack_6c = 2;
      uStack_68 = 0xc;
      uStack_64 = 0;
      _DAT_184bdfb10 = (code *)func_0x00018044fe20(&puStack_90);
    }
    cVar5 = (*_DAT_184bdfb10)(SVar4.fields.m_HSteamPipe);
    if (cVar5 == '\0') {
      return;
    }
    if (*(int *)&(Steamworks_CallbackDispatcher_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Steamworks_CallbackDispatcher_TypeInfo);
    }
    pIVar3 = Steamworks_CallbackMsg_t_var;
    ptr = Steamworks_CallbackDispatcher_TypeInfo->static_fields->m_pCallbackMsg;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    pSVar9 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar3);
    pIVar10 = System_Runtime_InteropServices_Marshal__PtrToStructure(ptr,pSVar9);
    if (pIVar10 == (Il2CppObject *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    if ((pIVar10->klass->_1).element_class != (Steamworks_CallbackMsg_t_TypeInfo->_1).element_class)
    {
      FUN_18044ee50(pIVar10,Steamworks_CallbackMsg_t_TypeInfo);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    lVar11 = func_0x00018044eff0();
    pIVar3 = Steamworks_SteamAPICallCompleted_t_var;
    pMVar13 = *(MethodInfo **)(lVar11 + 8);
    uStack_148 = 0;
    pSStack_140 = aSStack_188;
    pMStack_160 = pMVar13;
    if (*(int *)(lVar11 + 4) == 0x2bf) {
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar9 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar3);
      pIVar10 = System_Runtime_InteropServices_Marshal__PtrToStructure
                          ((intptr_t)pMVar13,pSVar9);
      if (pIVar10 == (Il2CppObject *)0x0) goto LAB_1808e5620;
      if ((pIVar10->klass->_1).element_class !=
          (Steamworks_SteamAPICallCompleted_t_TypeInfo->_1).element_class) goto LAB_1808e5618;
      pSVar12 = (Steamworks_SteamAPICall_t_Fields *)func_0x00018044eff0(pIVar10);
      hSteamAPICall.fields.m_SteamAPICall =
           (Steamworks_SteamAPICall_t_Fields)pSVar12->m_SteamAPICall;
      iCallbackExpected = *(int32_t *)&pSVar12[1].m_SteamAPICall;
      cb = *(int32_t *)((longlong)&pSVar12[1].m_SteamAPICall + 4);
      pMVar13 = (MethodInfo *)
                System_Runtime_InteropServices_Marshal__AllocHGlobal(cb);
      pMStack_160 = pMVar13;
      bVar6 = Steamworks_NativeMethods__SteamAPI_ManualDispatch_GetAPICallResult
                        (aSStack_188[0],hSteamAPICall,(intptr_t)pMVar13,cb,iCallbackExpected,
                         abStackX_20);
      if (bVar6) {
        if (*(int *)&(Steamworks_CallbackDispatcher_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(Steamworks_CallbackDispatcher_TypeInfo);
        }
        auStack_180._0_8_ = Steamworks_CallbackDispatcher_TypeInfo->static_fields->m_sync;
        abStackX_18[0] = false;
        auStack_180._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        pbStack_170 = abStackX_18;
        pIStack_168 = (Il2CppObject *)auStack_180;
        System_Threading_Monitor__Enter
                  ((Il2CppObject *)auStack_180._0_8_,abStackX_18);
        if (*(int *)&(Steamworks_CallbackDispatcher_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(Steamworks_CallbackDispatcher_TypeInfo);
        }
        pSVar1 = Steamworks_CallbackDispatcher_TypeInfo->static_fields->m_registeredCallResults;
        if (pSVar1 == (System_Collections_Generic_Dictionary_ulong__List_CallResult___o *)0x0)
        goto LAB_1808e560d;
        bVar6 = System_Collections_Generic_Dictionary<ulong__object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                           (uint64_t)hSteamAPICall.fields.m_SteamAPICall,
                           (Il2CppObject **)&pSStack_128,
                           _Method_System_Collections_Generic_Dictionary<ulong__List<CallResult>>_TryGetValue__
                          );
        if (bVar6) {
          if (*(int *)&(Steamworks_CallbackDispatcher_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(Steamworks_CallbackDispatcher_TypeInfo);
          }
          pSVar1 = Steamworks_CallbackDispatcher_TypeInfo->static_fields->m_registeredCallResults;
          if (pSVar1 == (System_Collections_Generic_Dictionary_ulong__List_CallResult___o *)0x0)
          goto LAB_1808e5608;
          System_Collections_Generic_Dictionary<ulong__object>__Remove
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                     (uint64_t)hSteamAPICall.fields.m_SteamAPICall,
                     _Method_System_Collections_Generic_Dictionary<ulong__List<CallResult>>_Remove__
                    );
          if (pSStack_128 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
          goto LAB_1808e5603;
          pMVar15 = _Method_System_Collections_Generic_List<CallResult>_GetEnumerator__;
          System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_c0,pSStack_128,
                     (MethodInfo_DD9F30 *)
                     _Method_System_Collections_Generic_List<CallResult>_GetEnumerator__);
          bVar6 = abStackX_20[0];
          auStack_e8 = auStack_c0;
          pvStack_e0 = pvStack_b8;
          pIStack_d8 = pIStack_b0;
          uStack_110 = 0;
          pSStack_108 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_e8;
          while (bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                   ((System_Collections_Generic_List_Enumerator_T__o *)auStack_e8,
                                    _Method_System_Collections_Generic_List_Enumerator<CallResult>_MoveNext__
                                   ), pIVar10 = pIStack_d8, bVar7) {
            if (pIVar10 == (Il2CppObject *)0x0) goto LAB_1808e55f8;
            pMVar15 = pMVar13;
            FUN_18000d960(5,pIVar10,pMVar13,bVar6,hSteamAPICall.fields.m_SteamAPICall);
            (*pIVar10->klass->vtable[6].methodPtr)(pIVar10,pIVar10->klass->vtable[6].method);
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_e8,
                     _Method_System_Collections_Generic_List_Enumerator<CallResult>_Dispose__,
                     pMVar15);
        }
        if (abStackX_18[0] != false) {
          System_Threading_Monitor__Exit((Il2CppObject *)auStack_180._0_8_);
        }
      }
      System_Runtime_InteropServices_Marshal__FreeHGlobal((intptr_t)pMVar13);
    }
    else {
      if (pSStack_d0 == (System_Collections_Generic_Dictionary_int__List_Callback___o *)0x0)
      goto LAB_1808e55f2;
      bVar6 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_int__object__o *)pSStack_d0,
                         *(int *)(lVar11 + 4),&pIStack_138,
                         _Method_System_Collections_Generic_Dictionary<int__List<Callback>>_TryGetValue__
                        );
      if (bVar6) {
        if (*(int *)&(Steamworks_CallbackDispatcher_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(Steamworks_CallbackDispatcher_TypeInfo);
        }
        auStack_180._0_8_ = Steamworks_CallbackDispatcher_TypeInfo->static_fields->m_sync;
        abStackX_18[0] = false;
        auStack_180._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        pbStack_170 = abStackX_18;
        pIStack_168 = (Il2CppObject *)auStack_180;
        System_Threading_Monitor__Enter
                  ((Il2CppObject *)auStack_180._0_8_,abStackX_18);
        pIVar10 = pIStack_138;
        __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                    func_0x00018044fd60(System_Collections_Generic_List<Callback>_TypeInfo);
        System_Collections_Generic_List<object>___ctor
                  ((System_Collections_Generic_List_object__o *)__this_00,
                   (System_Collections_Generic_IEnumerable_T__o *)pIVar10,
                   _Method_System_Collections_Generic_List<Callback>__ctor__);
        pSStack_130 = __this_00;
        if (abStackX_18[0] != false) {
          System_Threading_Monitor__Exit((Il2CppObject *)auStack_180._0_8_);
        }
        if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
LAB_1808e55ed:
          FUN_18044fdc0();
LAB_1808e55f2:
          FUN_18044fdc0();
LAB_1808e55f8:
          FUN_18044fdc0();
          FUN_18044bb50();
LAB_1808e5603:
          FUN_18044fdc0();
LAB_1808e5608:
          FUN_18044fdc0();
LAB_1808e560d:
          FUN_18044fdc0();
          FUN_18044bb50();
LAB_1808e5618:
          FUN_18044ee50();
LAB_1808e5620:
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        pMVar15 = _Method_System_Collections_Generic_List<Callback>_GetEnumerator__;
        System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)(auStack_180 + 8),__this_00,
                   (MethodInfo_DD9F30 *)
                   _Method_System_Collections_Generic_List<Callback>_GetEnumerator__);
        auStack_100 = (undefined1  [8])auStack_180._8_8_;
        pbStack_f8 = pbStack_170;
        pIStack_f0 = pIStack_168;
        uStack_120 = 0;
        pSStack_118 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_100;
        while (bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                 ((System_Collections_Generic_List_Enumerator_T__o *)auStack_100,
                                  _Method_System_Collections_Generic_List_Enumerator<Callback>_MoveNext__
                                 ), bVar6) {
          if (pIStack_f0 == (Il2CppObject *)0x0) {
            FUN_18044fdc0();
            FUN_18044bb50();
            goto LAB_1808e55ed;
          }
          pMVar15 = pIStack_f0->klass->vtable[6].method;
          (*pIStack_f0->klass->vtable[6].methodPtr)(pIStack_f0,pMVar13);
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_100,
                   _Method_System_Collections_Generic_List_Enumerator<Callback>_Dispose__,pMVar15);
      }
    }
    FUN_1808e09c0(&pSStack_140);
  } while( true );
}


// RVA 0x5cb5a0


void SteamManager__HandleAboutToCloseDueToInvalidLauncher
               (SteamManager_o *__this,System_Action_o *closeAction,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  UnityEngine_Debug__LogError
            (_Str__Steamworks_NET__Steam_not_initialised__Exiting_the_game);
  lVar2 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = **(longlong **)(lVar2 + 0xb8);
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if ((lVar2 != 0) &&
     ((World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar3 + 0xb8) !=
      (World_UI_GenericPopupUI_o *)0x0)) {
    World_UI_GenericPopupUI__ShowGenericPopup1Answer
              ((World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar3 + 0xb8),
               *(UnityEngine_Localization_LocalizedString_o **)(lVar2 + 0x28),
               *(UnityEngine_Localization_LocalizedString_o **)(lVar2 + 0x30),closeAction,false);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5caff0


void SteamManager__ContinueClosingGameDueToInvalidLauncherPopup
               (SteamManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Timeline_ObjectId_o objectId;
  Steamworks_AppId_t_o unOwnAppID;
  
  objectId.fields.m_Data =
       (UnityEngine_Timeline_ObjectId_Fields)
       PlatformSupport_SteamConsts__GetLinkedSteamAppId();
  if (this->_hasRestartAlreadyBeenRequested == false) {
    unOwnAppID.fields.m_AppId =
         (Steamworks_AppId_t_Fields)System_Convert__ToUInt32(objectId);
    bVar1 = Steamworks_NativeMethods__SteamAPI_RestartAppIfNecessary(unOwnAppID);
    if (!bVar1) {
      return;
    }
  }
  UnityEngine_Debug__LogError
            (_Str__Steamworks_NET__Shutting_down_because_RestartAppIfNecessary);
  UnityEngine_Application__Quit();
  return;
}


// RVA 0x5cb6d0


void SteamManager__HandleUnableToConnectToPlatform(SteamManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  UnityEngine_Debug__LogError
            (_Str__Steamworks_NET__Unable_to_login_user_to_Steam__Playing_offl);
  lVar2 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = **(longlong **)(lVar2 + 0xb8);
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if ((lVar2 != 0) &&
     ((World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar3 + 0xb8) !=
      (World_UI_GenericPopupUI_o *)0x0)) {
    World_UI_GenericPopupUI__ShowGenericPopup1Answer
              ((World_UI_GenericPopupUI_o *)**(undefined8 **)(lVar3 + 0xb8),
               *(UnityEngine_Localization_LocalizedString_o **)(lVar2 + 0x38),
               *(UnityEngine_Localization_LocalizedString_o **)(lVar2 + 0x40),(System_Action_o *)0x0
               ,false);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cb4d0


void SteamManager__GeneratePlatformDataDumpForBugReport
               (SteamManager_o *__this,Newtonsoft_Json_Linq_JObject_o *data,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *value;
  Newtonsoft_Json_Linq_JToken_o *value_00;
  Steamworks_CSteamID_Fields SStackX_10;
  
  SStackX_10.m_SteamID = 0;
  SStackX_10.m_SteamID = (uint64_t)Steamworks_SteamUser__GetSteamID();
  value = Steamworks_CGameID__ToString
                    ((Steamworks_SteamLeaderboard_t_o)&SStackX_10);
  value_00 = Newtonsoft_Json_Linq_JToken__op_Implicit(value);
  if (data != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
    Newtonsoft_Json_Linq_JObject__Add(data,_Str_UserId,value_00);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


