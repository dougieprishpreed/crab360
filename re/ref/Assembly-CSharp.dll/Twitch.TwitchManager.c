// RVA 0x5d1c20


System_String_o * Twitch_TwitchManager__GenerateUnknownRawValue(MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Localization_LocalizedString_o *__this;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_string__o *pUVar2;
  System_String_o *pSVar3;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_T__o UStack_48;
  undefined *puStack_30;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_string__o UStack_28;
  
  if (cRam0000000184bddbf4 == '\0') {
    puStack_30 = &UNK_1805d1c39;
    il2cpp_init_metadata(&ODD_Localization_Localization_TypeInfo);
    puStack_30 = &UNK_1805d1c45;
    il2cpp_init_metadata(&Str_UNKNOWN);
    cRam0000000184bddbf4 = '\x01';
  }
  if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
    puStack_30 = &UNK_1805d1c61;
    func_0x00018044fe60();
  }
  puStack_30 = &UNK_1805d1c75;
  __this = ODD_Localization_Localization__GetLocKey(0x11,_Str_UNKNOWN);
  if (__this != (UnityEngine_Localization_LocalizedString_o *)0x0) {
    if (DAT_184bed642 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Localization_AsyncOperationUtility_SynchronousLoad<string>__
                    ,0);
      DAT_184bed642 = '\x01';
    }
    pUVar2 = UnityEngine_Localization_LocalizedString__GetLocalizedStringAsync
                       (&UStack_28,__this,this->_Arguments_k__BackingField);
    UStack_48.fields.m_InternalOp = (pUVar2->fields).m_InternalOp;
    UStack_48.fields.m_Version = (pUVar2->fields).m_Version;
    UStack_48.fields._12_4_ = *(undefined4 *)&(pUVar2->fields).field_0xc;
    UStack_48.fields.m_LocationName = (pUVar2->fields).m_LocationName;
    pSVar3 = (System_String_o *)
             UnityEngine_Localization_AsyncOperationUtility__SynchronousLoad<object>
                       (&UStack_48,
                        _Method_UnityEngine_Localization_AsyncOperationUtility_SynchronousLoad<string>__
                       );
    return pSVar3;
  }
  puStack_30 = &UNK_1805d1c8d;
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x5d65f0


bool Twitch_TwitchManager__get_CanConnectToTwitch(MethodInfo *method)

{
  bool bVar1;
  int8_t iVar2;
  System_Nullable_bool__Fields aSStackX_10 [12];
  
  if ((PlatformUtils_TypeInfo->static_fields->__isRunningOnSteamdeck).fields.hasValue == false) {
    bVar1 = PlatformSupport_PlatformSupportController__get_IsInitialized();
    if (!bVar1) goto code_r0x0001805d66f1;
    bVar1 = Steamworks_SteamUtils__IsSteamRunningOnSteamDeck();
    aSStackX_10[0].hasValue = false;
    aSStackX_10[0].value = false;
    System_Nullable<bool>___ctor
              ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_10,0),bVar1,
               _Method_System_Nullable<bool>__ctor__);
    *(System_Nullable_bool__Fields *)PlatformUtils_TypeInfo->static_fields = aSStackX_10[0];
  }
  iVar2 = System_Nullable<bool>__get_Value
                    ((System_Nullable_sbyte__o)SUB82(PlatformUtils_TypeInfo->static_fields,0),
                     _Method_System_Nullable<bool>_get_Value__);
  if (iVar2 != 0) {
    return false;
  }
code_r0x0001805d66f1:
  bVar1 = RemoteConfigManager__get_CanUseTwitch();
  if (!bVar1) {
    return false;
  }
  return Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false;
}


// RVA 0x5d6930


bool Twitch_TwitchManager__get_IsConnected(MethodInfo *method)

{
  return Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState == 3;
}


// RVA 0x5d6820


int32_t Twitch_TwitchManager__get_ConnectionState(MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  return Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState;
}


// RVA 0x5d7020


void Twitch_TwitchManager__set_ConnectionState(int32_t value,MethodInfo *method)

{
  Helpers_Events_Event_ETwitchConnectionState__o *__this;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_18 [4];
  
  if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != value) {
    aiStackX_8[0] = Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState;
    arg1 = (Il2CppObject *)func_0x00018044ede0(Twitch_ETwitchConnectionState_TypeInfo,aiStackX_8);
    aiStackX_18[0] = value;
    arg2 = (Il2CppObject *)func_0x00018044ede0(Twitch_ETwitchConnectionState_TypeInfo,aiStackX_18);
    message = System_String__Format
                        (_Str___0___State_changed_from__1__to__2_,_Str_TwitchManager,arg1,arg2);
    UnityEngine_Debug__Log((Il2CppObject *)message);
    Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState = value;
    if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 3) {
      Twitch_TwitchManager__KillCurrentActivePollCoroutine();
      Twitch_TwitchManager__KillNamedEnemiesUpdateCoroutine();
      Twitch_TwitchManager__KillUpdateFunFactsCoroutine();
    }
    __this = Twitch_TwitchManager_TypeInfo->static_fields->OnStateChanged;
    if (__this != (Helpers_Events_Event_ETwitchConnectionState__o *)0x0) {
      this->_arg0 = value;
      Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
      this->_arg0 = 0;
      return;
    }
  }
  return;
}


// RVA 0x5d6a80


System_String_o * Twitch_TwitchManager__get_LastConnectionErrorMessage(MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  return Twitch_TwitchManager_TypeInfo->static_fields->_LastConnectionErrorMessage_k__BackingField;
}


// RVA 0x5d7360


void Twitch_TwitchManager__set_LastConnectionErrorMessage(System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_LastConnectionErrorMessage_k__BackingField = value;
  ppSVar3 = &Twitch_TwitchManager_TypeInfo->static_fields->
             _LastConnectionErrorMessage_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5d6440


System_String_o * Twitch_TwitchManager__get_ActiveGameLinkCode(MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  return Twitch_TwitchManager_TypeInfo->static_fields->_ActiveGameLinkCode_k__BackingField;
}


// RVA 0x5d6d30


void Twitch_TwitchManager__set_ActiveGameLinkCode(System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_ActiveGameLinkCode_k__BackingField = value;
  ppSVar3 = &Twitch_TwitchManager_TypeInfo->static_fields->_ActiveGameLinkCode_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5d64e0


System_String_o * Twitch_TwitchManager__get_ActiveGameLinkUrl_Manual(MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  return Twitch_TwitchManager_TypeInfo->static_fields->_ActiveGameLinkUrl_Manual_k__BackingField;
}


// RVA 0x5d6e10


void Twitch_TwitchManager__set_ActiveGameLinkUrl_Manual(System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_ActiveGameLinkUrl_Manual_k__BackingField = value;
  ppSVar3 = &Twitch_TwitchManager_TypeInfo->static_fields->_ActiveGameLinkUrl_Manual_k__BackingField
  ;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5d6490


System_String_o * Twitch_TwitchManager__get_ActiveGameLinkUrl_Direct(MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  return Twitch_TwitchManager_TypeInfo->static_fields->_ActiveGameLinkUrl_Direct_k__BackingField;
}


// RVA 0x5d6da0


void Twitch_TwitchManager__set_ActiveGameLinkUrl_Direct(System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_ActiveGameLinkUrl_Direct_k__BackingField = value;
  ppSVar3 = &Twitch_TwitchManager_TypeInfo->static_fields->_ActiveGameLinkUrl_Direct_k__BackingField
  ;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5d6780


System_String_o * Twitch_TwitchManager__get_ChannelId(MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  return Twitch_TwitchManager_TypeInfo->static_fields->_ChannelId_k__BackingField;
}


// RVA 0x5d6f40


void Twitch_TwitchManager__set_ChannelId(System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_ChannelId_k__BackingField = value;
  ppSVar3 = &Twitch_TwitchManager_TypeInfo->static_fields->_ChannelId_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5d67d0


System_String_o * Twitch_TwitchManager__get_ChannelName(MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  return Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField;
}


// RVA 0x5d6fb0


void Twitch_TwitchManager__set_ChannelName(System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField = value;
  ppSVar3 = &Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5d68e0


System_String_o * Twitch_TwitchManager__get_DeviceCode(MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  return Twitch_TwitchManager_TypeInfo->static_fields->_DeviceCode_k__BackingField;
}


// RVA 0x5d72f0


void Twitch_TwitchManager__set_DeviceCode(System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_DeviceCode_k__BackingField = value;
  ppSVar3 = &Twitch_TwitchManager_TypeInfo->static_fields->_DeviceCode_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5d44c0


bool Twitch_TwitchManager__TryConnect(bool autoConnectToken,MethodInfo *method)

{
  CI_HttpClient_HttpClient_o *__this;
  System_Uri_o *uri;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Il2CppObject *arg2;
  System_String_o *message;
  Twitch_DataBodies_GameLink_GameLink_Start_Request_o *__this_00;
  CI_HttpClient_StringContent_o *content;
  System_Action_HttpResponseMessage__o *responseCallback;
  int32_t aiStackX_18 [2];
  
  if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 0) {
    if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 4) {
      aiStackX_18[0] = Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState;
      arg2 = (Il2CppObject *)func_0x00018044ede0(Twitch_ETwitchConnectionState_TypeInfo,aiStackX_18)
      ;
      message = System_String__Format
                          (_Str___0____1____called_while_in_State___2_,_Str_TwitchManager,
                           _Str_TryConnect,arg2);
      UnityEngine_Debug__LogError((Il2CppObject *)message);
      return false;
    }
  }
  bVar2 = Twitch_TwitchManager__get_CanConnectToTwitch();
  if (bVar2) {
    Twitch_TwitchManager_TypeInfo->static_fields->_AllowAutoConnectToFetchToken_k__BackingField =
         autoConnectToken;
    Twitch_TwitchManager__set_ConnectionState(1);
    __this_00 = (Twitch_DataBodies_GameLink_GameLink_Start_Request_o *)
                func_0x00018044fd60(Twitch_DataBodies_GameLink_GameLink_Start_Request_TypeInfo);
    Twitch_DataBodies_GameLink_GameLink_Start_Request___ctor(__this_00,_Str_);
    content = CI_HttpClient_StringContent__FromObject((Il2CppObject *)__this_00);
    __this = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
    uri = Twitch_TwitchManager_TypeInfo->static_fields->GAME_LINK_START_URI;
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    if (__this == (CI_HttpClient_HttpClient_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    CI_HttpClient_HttpClient__Post
              (__this,uri,(CI_HttpClient_IHttpContent_o *)content,0,responseCallback,
               (System_Action_UploadStatusMessage__o *)0x0);
  }
  return true;
}


// RVA 0x5d42a0


bool Twitch_TwitchManager__TryAutoReconnectOnStartup(MethodInfo *method)

{
  CI_HttpClient_HttpClient_o *__this;
  System_Uri_o *uri;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  System_String_o *pSVar4;
  System_Action_HttpResponseMessage__o *responseCallback;
  MethodInfo *in_RDX;
  
  if (Twitch_TwitchManager_TypeInfo->static_fields->_hasTriedInitialReconnection == false) {
    bVar2 = Twitch_TwitchManager__get_CanConnectToTwitch();
    if (bVar2) {
      SteamManager__get_PlatformType((AK_Wwise_Event_o *)0x0,in_RDX);
      Twitch_TwitchManager_TypeInfo->static_fields->_hasTriedInitialReconnection = true;
      pSVar4 = Twitch_TwitchManager__get_LastKnownBearerToken();
      bVar2 = System_String__IsNullOrEmpty(pSVar4);
      if (!bVar2) {
        UnityEngine_Debug__Log
                  (_Str__TwitchManager__Found_existing_valid_Bearer_Token_from_previ);
        Twitch_TwitchManager__set_ConnectionState(1);
        pSVar4 = Twitch_DataBodies_GameLink_EGameLink_RefreshStatus_MockResponseExtensions__ToAuthCode
                           (0);
        Twitch_TwitchManager__SetAuthenticationHeader(pSVar4);
        __this = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
        uri = Twitch_TwitchManager_TypeInfo->static_fields->GAME_LINK_STATUS_URI;
        responseCallback =
             (System_Action_HttpResponseMessage__o *)
             func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
        System_Action<object>___ctor();
        if (__this != (CI_HttpClient_HttpClient_o *)0x0) {
          CI_HttpClient_HttpClient__Get(__this,uri,0,responseCallback);
          return true;
        }
        /*NullRef*/ THROW();
        return (bool)uVar3;
      }
    }
  }
  return false;
}


// RVA 0x5d6ad0


System_String_o * Twitch_TwitchManager__get_LastKnownBearerToken(MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *value;
  System_String_o *pSVar4;
  System_String_o *pSStackX_10;
  
  pSVar4 = _Str_EIC_Prefs_Twitch_LastKnownBearerToken;
  pSStackX_10 = (System_String_o *)0x0;
  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
           BetterPrefs_TypeInfo->static_fields->_stringCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar1,(Il2CppObject *)pSVar4,(Il2CppObject **)&pSStackX_10,
                       _Method_System_Collections_Generic_Dictionary<string__string>_TryGetValue__);
    if (bVar3) {
      return pSStackX_10;
    }
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
             BetterPrefs_TypeInfo->static_fields->_stringCache;
    value = UnityEngine_PlayerPrefs__GetString(pSVar4,(System_String_o *)0x0);
    if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar1,(Il2CppObject *)pSVar4,(Il2CppObject *)value,
                 _Method_System_Collections_Generic_Dictionary<string__string>_set_Item__);
      return value;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar2)();
  return pSVar4;
}


// RVA 0x5d73d0


void Twitch_TwitchManager__set_LastKnownBearerToken(System_String_o *value,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  System_String_o *key;
  bool bVar3;
  System_String_o *pSStackX_8;
  
  key = _Str_EIC_Prefs_Twitch_LastKnownBearerToken;
  pSStackX_8 = (System_String_o *)0x0;
  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
           BetterPrefs_TypeInfo->static_fields->_stringCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar1,(Il2CppObject *)key,(Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__string>_TryGetValue__);
    if (bVar3) {
      bVar3 = System_String__op_Inequality(pSStackX_8,value);
    }
    else {
      bVar3 = true;
    }
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
             BetterPrefs_TypeInfo->static_fields->_stringCache;
    if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar1,(Il2CppObject *)key,(Il2CppObject *)value,
                 _Method_System_Collections_Generic_Dictionary<string__string>_set_Item__);
      if (bVar3 != false) {
        UnityEngine_PlayerPrefs__SetString(key,value);
        UnityEngine_PlayerPrefs__Save();
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d34e0


void Twitch_TwitchManager__SetConfirmedConnectedState
               (System_String_o *channelId,System_String_o *channelName,MethodInfo *method)

{
  CI_HttpClient_HttpClient_o *pCVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  System_String_array *values;
  Helpers_CoroutineRunner_o *pHVar5;
  System_Collections_IEnumerator_o *pSVar6;
  UnityEngine_Coroutine_o *pUVar7;
  MethodInfo *pMVar8;
  
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  pCVar1 = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
  if (pCVar1 == (CI_HttpClient_HttpClient_o *)0x0) goto code_r0x0001805d39af;
  pMVar8 = (MethodInfo *)(pCVar1->fields)._Headers_k__BackingField;
  pSVar4 = Twitch_TwitchManager__get_LastKnownBearerToken();
  if (pMVar8 == (MethodInfo *)0x0) goto code_r0x0001805d39af;
  FUN_180004330(1,System_Collections_Generic_IDictionary<string__string>_TypeInfo,pMVar8,
                _Str_authorization,pSVar4);
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_ChannelId_k__BackingField = channelId;
  func_0x00018044ee10(&Twitch_TwitchManager_TypeInfo->static_fields->_ChannelId_k__BackingField,
                      channelId);
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField = channelName;
  func_0x00018044ee10(&Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField,
                      channelName);
  Twitch_TwitchManager__ClearActiveGameLink();
  values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,7);
  if (values == (System_String_array *)0x0) goto code_r0x0001805d39af;
  if ((int)values->max_length == 0) {
code_r0x0001805d39b5:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  values->m_Items[0] = _Str__TwitchManager__Now_connected_with_with_auth_token_;
  func_0x00018044ee10();
  pSVar4 = Twitch_TwitchManager__get_LastKnownBearerToken();
  if ((uint)values->max_length < 2) goto code_r0x0001805d39b5;
  values->m_Items[1] = pSVar4;
  func_0x00018044ee10(values->m_Items + 1,pSVar4);
  if ((uint)values->max_length < 3) goto code_r0x0001805d39b5;
  values->m_Items[2] = _Str__to_channel_;
  func_0x00018044ee10(values->m_Items + 2);
  if ((uint)values->max_length < 4) goto code_r0x0001805d39b5;
  values->m_Items[3] = channelName;
  func_0x00018044ee10(values->m_Items + 3,channelName);
  if ((uint)values->max_length < 5) goto code_r0x0001805d39b5;
  values->m_Items[4] = _Str___channelId_;
  func_0x00018044ee10(values->m_Items + 4);
  if ((uint)values->max_length < 6) goto code_r0x0001805d39b5;
  values->m_Items[5] = channelId;
  func_0x00018044ee10(values->m_Items + 5,channelId);
  if ((uint)values->max_length < 7) goto code_r0x0001805d39b5;
  values->m_Items[6] = _Str__;
  func_0x00018044ee10(values->m_Items + 6);
  pSVar4 = System_String__Concat(values);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar4);
  Twitch_TwitchManager__set_ConnectionState(3);
  Twitch_TwitchManager__KillNamedEnemiesUpdateCoroutine();
  Twitch_TwitchManager__KillUpdateFunFactsCoroutine();
  if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 3) {
    return;
  }
  pHVar5 = Helpers_CoroutineRunner__get_Instance();
  pSVar6 = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(Twitch_TwitchManager_<CoRunNamedEnemiesUpdates>d__94_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pSVar6,(System_Type_o *)0x0,
             pMVar8);
  *(undefined4 *)&pSVar6[1].klass = 0;
  if (pHVar5 == (Helpers_CoroutineRunner_o *)0x0) goto code_r0x0001805d39af;
  pMVar8 = (MethodInfo *)0x0;
  pUVar7 = UnityEngine_MonoBehaviour__StartCoroutine
                     ((UnityEngine_MonoBehaviour_o *)pHVar5,pSVar6);
  Twitch_TwitchManager_TypeInfo->static_fields->_namedEnemiesCoroutine = pUVar7;
  func_0x00018044ee10();
  bVar3 = Twitch_TwitchManager__get_IsInPlayablePartOfRun();
  if (bVar3) {
    bVar3 = Twitch_TwitchManager__SetRichPresence_Gameplay();
    if (!bVar3) goto code_r0x0001805d38e9;
  }
  else {
code_r0x0001805d38e9:
    Twitch_TwitchManager__SetRichPresence_FunFact();
  }
  pHVar5 = Helpers_CoroutineRunner__get_Instance();
  pSVar6 = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(Twitch_TwitchManager_<CoRunUpdateFunFactUpdates>d__105_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pSVar6,(System_Type_o *)0x0,
             pMVar8);
  *(undefined4 *)&pSVar6[1].klass = 0;
  if (pHVar5 != (Helpers_CoroutineRunner_o *)0x0) {
    pUVar7 = UnityEngine_MonoBehaviour__StartCoroutine
                       ((UnityEngine_MonoBehaviour_o *)pHVar5,pSVar6);
    Twitch_TwitchManager_TypeInfo->static_fields->_updateFunFactCoroutine = pUVar7;
    func_0x00018044ee10(&Twitch_TwitchManager_TypeInfo->static_fields->_updateFunFactCoroutine,
                        pUVar7);
    return;
  }
code_r0x0001805d39af:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cf240


void Twitch_TwitchManager__Disconnect(MethodInfo *method)

{
  ushort uVar1;
  CI_HttpClient_HttpClient_o *pCVar2;
  System_Collections_Generic_IDictionary_string__string__o *pSVar3;
  System_Collections_Generic_IDictionary_string__string__c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  Helpers_Events_Event_ETwitchConnectionState__o *__this;
  code *pcVar6;
  undefined8 uVar7;
  VirtualInvokeData *pVVar8;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  ushort uVar9;
  undefined4 auStackX_18 [4];
  
  Twitch_TwitchManager__set_LastKnownBearerToken((System_String_o *)0x0);
  uVar7 = _Str_EIC_Prefs_Twitch_LastKnownBearerToken;
  pCVar2 = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
  if ((pCVar2 == (CI_HttpClient_HttpClient_o *)0x0) ||
     (pSVar3 = (pCVar2->fields)._Headers_k__BackingField,
     pSVar3 == (System_Collections_Generic_IDictionary_string__string__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar4 = pSVar3->klass;
  uVar1._0_1_ = (pSVar4->_2).rank;
  uVar1._1_1_ = (pSVar4->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar5 = (pSVar4->_1).interfaceOffsets;
    uVar9 = 0;
    do {
      if (pIVar5[uVar9].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IDictionary<string__string>_TypeInfo) {
        pVVar8 = pSVar4->vtable + (pIVar5[uVar9].offset + 6);
        goto code_r0x0001805cf329;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar1);
  }
  pVVar8 = (VirtualInvokeData *)
           FUN_18044cf50(pSVar3,System_Collections_Generic_IDictionary<string__string>_TypeInfo,6);
code_r0x0001805cf329:
  (*pVVar8->methodPtr)(pSVar3,uVar7,pVVar8->method);
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_ChannelId_k__BackingField = (System_String_o *)0x0;
  func_0x00018044ee10(&Twitch_TwitchManager_TypeInfo->static_fields->_ChannelId_k__BackingField,0);
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField =
       (System_String_o *)0x0;
  func_0x00018044ee10(&Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField,0)
  ;
  Twitch_TwitchManager__ClearActiveGameLink();
  if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 0) {
    arg1 = (Il2CppObject *)
           func_0x00018044ede0(Twitch_ETwitchConnectionState_TypeInfo,&stack0x00000008);
    auStackX_18[0] = 0;
    arg2 = (Il2CppObject *)func_0x00018044ede0(Twitch_ETwitchConnectionState_TypeInfo,auStackX_18);
    message = System_String__Format
                        (_Str___0___State_changed_from__1__to__2_,_Str_TwitchManager,arg1,arg2);
    UnityEngine_Debug__Log((Il2CppObject *)message);
    Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState = 0;
    if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 3) {
      Twitch_TwitchManager__KillCurrentActivePollCoroutine();
      Twitch_TwitchManager__KillNamedEnemiesUpdateCoroutine();
      Twitch_TwitchManager__KillUpdateFunFactsCoroutine();
    }
    __this = Twitch_TwitchManager_TypeInfo->static_fields->OnStateChanged;
    if (__this != (Helpers_Events_Event_ETwitchConnectionState__o *)0x0) {
      this->_arg0 = 0;
      Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
      this->_arg0 = 0;
      return;
    }
  }
  return;
}


// RVA 0x5cedb0


void Twitch_TwitchManager__ClearActiveGameLink(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  Twitch_TwitchManager_TypeInfo->static_fields->_ActiveGameLinkCode_k__BackingField =
       (System_String_o *)0x0;
  ppSVar3 = &Twitch_TwitchManager_TypeInfo->static_fields->_ActiveGameLinkCode_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5d6c80


int32_t Twitch_TwitchManager__get_LatestPollRunId(MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  return Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollRunId_k__BackingField;
}


// RVA 0x5d75a0


void Twitch_TwitchManager__set_LatestPollRunId(int32_t value,MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollRunId_k__BackingField = value;
  return;
}


// RVA 0x5d6c30


int32_t Twitch_TwitchManager__get_LatestPollEventId(MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  return Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollEventId_k__BackingField;
}


// RVA 0x5d7540


void Twitch_TwitchManager__set_LatestPollEventId(int32_t value,MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollEventId_k__BackingField = value;
  return;
}


// RVA 0x5d6870


System_Nullable_PollEventIdentifier__o *
Twitch_TwitchManager__get_CurrentActivePoll
          (System_Nullable_PollEventIdentifier__o *__return_storage_ptr__,MethodInfo *method)

{
  Twitch_TwitchManager_StaticFields *pTVar1;
  System_String_o *pSVar2;
  undefined7 uVar3;
  int32_t iVar4;
  int32_t iVar5;
  
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  pTVar1 = Twitch_TwitchManager_TypeInfo->static_fields;
  uVar3 = *(undefined7 *)&(pTVar1->_CurrentActivePoll_k__BackingField).fields.field_0x1;
  pSVar2 = (pTVar1->_CurrentActivePoll_k__BackingField).fields.value.fields.
           _UniqueId_k__BackingField;
  iVar4 = (pTVar1->_CurrentActivePoll_k__BackingField).fields.value.fields._RunId_k__BackingField;
  iVar5 = (pTVar1->_CurrentActivePoll_k__BackingField).fields.value.fields._EventId_k__BackingField;
  (__return_storage_ptr__->fields).hasValue =
       (pTVar1->_CurrentActivePoll_k__BackingField).fields.hasValue;
  *(undefined7 *)&(__return_storage_ptr__->fields).field_0x1 = uVar3;
  (__return_storage_ptr__->fields).value.fields._UniqueId_k__BackingField = pSVar2;
  (__return_storage_ptr__->fields).value.fields._RunId_k__BackingField = iVar4;
  (__return_storage_ptr__->fields).value.fields._EventId_k__BackingField = iVar5;
  return __return_storage_ptr__;
}


// RVA 0x5d7270


void Twitch_TwitchManager__set_CurrentActivePoll
               (System_Nullable_PollEventIdentifier__o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Twitch_TwitchManager_StaticFields *pTVar3;
  System_String_o *pSVar4;
  undefined7 uVar5;
  int32_t iVar6;
  int32_t iVar7;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pTVar8;
  ulonglong uVar9;
  bool bVar10;
  
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  pTVar3 = Twitch_TwitchManager_TypeInfo->static_fields;
  uVar5 = *(undefined7 *)&(value->fields).field_0x1;
  pSVar4 = (value->fields).value.fields._UniqueId_k__BackingField;
  iVar6 = (value->fields).value.fields._RunId_k__BackingField;
  iVar7 = (value->fields).value.fields._EventId_k__BackingField;
  (pTVar3->_CurrentActivePoll_k__BackingField).fields.hasValue = (value->fields).hasValue;
  *(undefined7 *)&(pTVar3->_CurrentActivePoll_k__BackingField).fields.field_0x1 = uVar5;
  (pTVar3->_CurrentActivePoll_k__BackingField).fields.value.fields._UniqueId_k__BackingField =
       pSVar4;
  (pTVar3->_CurrentActivePoll_k__BackingField).fields.value.fields._RunId_k__BackingField = iVar6;
  (pTVar3->_CurrentActivePoll_k__BackingField).fields.value.fields._EventId_k__BackingField = iVar7;
  pTVar8 = &(Twitch_TwitchManager_TypeInfo->static_fields->_CurrentActivePoll_k__BackingField).
            fields.value;
  if (_DAT_184bfa5b8 != 0) {
    uVar9 = (ulonglong)((uint)((ulonglong)pTVar8 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
      LOCK();
      bVar10 = uVar2 == *puVar1;
      if (bVar10) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pTVar8 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar10);
  }
  return;
}


// RVA 0x5d4840


bool Twitch_TwitchManager__TryGetLatestPollResults
               (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o **results,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_PollEventIdentifier__GamePolls_Response__o *__this;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  if (cRam0000000184bddc14 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<PollEventIdentifier__GamePolls_Response>_TryGetValue__
                 );
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    cRam0000000184bddc14 = '\x01';
  }
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  __this = Twitch_TwitchManager_TypeInfo->static_fields->_latestPollResults;
  if (__this != (System_Collections_Generic_Dictionary_PollEventIdentifier__GamePolls_Response__o *)
                0x0) {
    TStack_18.fields._UniqueId_k__BackingField =
         (pollEventIdentifier->fields)._UniqueId_k__BackingField;
    TStack_18.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
    TStack_18.fields._EventId_k__BackingField =
         (pollEventIdentifier->fields)._EventId_k__BackingField;
    bVar2 = System_Collections_Generic_Dictionary<PollEventIdentifier__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,&TStack_18,
                       (Il2CppObject **)results,
                       _Method_System_Collections_Generic_Dictionary<PollEventIdentifier__GamePolls_Response>_TryGetValue__
                      );
    return bVar2;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x5d2aa0


void Twitch_TwitchManager__ResetStateForRun(MethodInfo *method)

{
  RuntimeDataManager_StaticFields *pRVar1;
  System_Collections_Generic_List_LocalisedVariableData__o *pSVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined3 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  bool bVar11;
  uint32_t uVar12;
  longlong *plVar13;
  longlong lVar14;
  System_String_o *pSVar15;
  Twitch_LocalizationSupport_LocalizedDataBlob_o *__this;
  System_String_o *subtitleLocKeyName;
  int32_t titleLocKeyTableName;
  undefined8 uStackX_10;
  undefined1 auStack_48 [24];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uVar6;
  
  if (cRam0000000184bddc15 == '\0') {
    uStack_30 = &UNK_1805d2ab9;
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    cRam0000000184bddc15 = '\x01';
  }
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    uStack_30 = &UNK_1805d2ad5;
    func_0x00018044fe60();
  }
  if (cRam0000000184bddca9 == '\0') {
    uStack_30 = &UNK_1805d2aea;
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    cRam0000000184bddca9 = '\x01';
  }
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    uStack_30 = &UNK_1805d2b06;
    func_0x00018044fe60();
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollEventId_k__BackingField = 0;
  uStack_30 = &UNK_1805d2b22;
  bVar11 = Twitch_TwitchManager__get_IsConnected();
  if (!bVar11) {
    return;
  }
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    uStack_30 = &UNK_1805d2b3b;
    func_0x00018044fe60();
  }
  uStack_28._0_4_ = 0;
  uStack_28._4_4_ = 0;
  auStack_48._0_8_ = (SeededRandom_Seed_o *)0x0;
  auStack_48._8_4_ = 0;
  auStack_48._12_4_ = 0;
  uStackX_10 = 0;
  auStack_48._16_4_ = 0;
  auStack_48._20_4_ = 0;
  uStack_30._0_4_ = 0;
  uStack_30._4_1_ = false;
  uStack_30._5_3_ = 0;
  bVar11 = Twitch_TwitchManager__get_IsConnected();
  if (!bVar11) {
    return;
  }
  bVar11 = Twitch_TwitchManager__get_IsInPlayablePartOfRun();
  if (!bVar11) {
    return;
  }
  pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
  auStack_48._0_8_ = (pRVar1->_runData).fields._intendedRunSeed;
  uVar4 = (pRVar1->_runData).fields.Genetic_1;
  uVar5 = (pRVar1->_runData).fields.Genetic_2.fields.hasValue;
  uVar7 = *(undefined3 *)&(pRVar1->_runData).fields.Genetic_2.fields.field_0x1;
  uVar6 = CONCAT31(uVar7,uVar5);
  uVar8 = *(undefined8 *)&(pRVar1->_runData).fields.Genetic_2.fields.value;
  uStack_30._0_4_ = (pRVar1->_runData).fields.Challenge;
  uStack_30._4_1_ = (pRVar1->_runData).fields.ShouldPlayTutorial;
  uStack_30._5_3_ = *(undefined3 *)&(pRVar1->_runData).fields.field_0x1d;
  auStack_48._16_4_ = (undefined4)uVar8;
  auStack_48._20_4_ = (undefined4)((ulonglong)uVar8 >> 0x20);
  uStack_28._0_4_ = (pRVar1->_runData).fields.TutorialStepIndex;
  uStack_28._4_4_ = *(undefined4 *)&(pRVar1->_runData).fields.field_0x24;
  auStack_48._8_4_ = uVar4;
  auStack_48._12_4_ = uVar6;
  bVar11 = GameFlow_RunData__get_IsChallenge((GameFlow_RunData_o *)auStack_48);
  uVar10 = (ulonglong)uStack_30;
  uVar9 = auStack_48._20_4_;
  if (bVar11) {
    plVar13 = (longlong *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__)
    ;
    if ((plVar13 == (longlong *)0x0) ||
       (lVar14 = (**(code **)(*plVar13 + 0x1d8))
                           (plVar13,uVar10 & 0xffffffff,*(undefined8 *)(*plVar13 + 0x1e0)),
       lVar14 == 0)) goto DAT_1805d40ef;
    titleLocKeyTableName = 4;
  }
  else {
    plVar13 = (longlong *)
              Singleton_get_Instance(
                           _Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__
                           );
    if ((plVar13 == (longlong *)0x0) ||
       (lVar14 = (**(code **)(*plVar13 + 0x1d8))(plVar13,uVar9,*(undefined8 *)(*plVar13 + 0x1e0)),
       lVar14 == 0)) goto DAT_1805d40ef;
    titleLocKeyTableName = 7;
  }
  pSVar15 = LocalizedStringExt__GetLocKeyId
                      (*(UnityEngine_Localization_LocalizedString_o **)(lVar14 + 0x10));
  uVar9 = auStack_48._8_4_;
  uStackX_10 = CONCAT44(auStack_48._16_4_,auStack_48._12_4_);
  if (SUB41(auStack_48._12_4_,0) == false) {
    bVar11 = false;
code_r0x0001805d3f52:
    subtitleLocKeyName = _Str_TXT_GENETIC_SINGLE;
  }
  else {
    uVar12 = System_Nullable<EventToken>__get_Value
                       ((System_Nullable_uint__o)&uStackX_10,
                        _Method_System_Nullable<EGenetic>_get_Value__);
    bVar11 = uVar12 != uVar9;
    subtitleLocKeyName = _Str_TXT_GENETIC_DOUBLE;
    if (!bVar11) goto code_r0x0001805d3f52;
  }
  __this = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)
           func_0x00018044fd60(Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo);
  Twitch_LocalizationSupport_LocalizedDataBlob___ctor
            (__this,pSVar15,subtitleLocKeyName,titleLocKeyTableName,0x11);
  plVar13 = (longlong *)
            Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
  if (((plVar13 != (longlong *)0x0) &&
      (lVar14 = (**(code **)(*plVar13 + 0x1d8))(plVar13,uVar9,*(undefined8 *)(*plVar13 + 0x1e0)),
      lVar14 != 0)) &&
     (pSVar15 = LocalizedStringExt__GetLocKeyId
                          (*(UnityEngine_Localization_LocalizedString_o **)(lVar14 + 0x10)),
     __this != (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0)) {
    pSVar2 = this->SubtitleVariables;
    Twitch_LocalizationSupport_LocalisedVariableData__GenerateLocalisedData
              (_Str_Genetic1,pSVar15,10);
    if (pSVar2 != (System_Collections_Generic_List_LocalisedVariableData__o *)0x0) {
      FUN_1800036f0(pSVar2);
      if (!bVar11) {
code_r0x0001805d40a7:
        Twitch_TwitchManager__SetRichPresence(__this,0);
        return;
      }
      plVar13 = (longlong *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__
                             );
      uVar12 = System_Nullable<EventToken>__get_Value
                         ((System_Nullable_uint__o)&uStackX_10,
                          _Method_System_Nullable<EGenetic>_get_Value__);
      if ((plVar13 != (longlong *)0x0) &&
         (lVar14 = (**(code **)(*plVar13 + 0x1d8))(plVar13,uVar12,*(undefined8 *)(*plVar13 + 0x1e0))
         , lVar14 != 0)) {
        pSVar15 = LocalizedStringExt__GetLocKeyId
                            (*(UnityEngine_Localization_LocalizedString_o **)(lVar14 + 0x10));
        pSVar2 = this->SubtitleVariables;
        Twitch_LocalizationSupport_LocalisedVariableData__GenerateLocalisedData
                  (_Str_Genetic2,pSVar15,10);
        if (pSVar2 != (System_Collections_Generic_List_LocalisedVariableData__o *)0x0) {
          FUN_1800036f0(pSVar2);
          goto code_r0x0001805d40a7;
        }
      }
    }
  }
DAT_1805d40ef:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d4a00


bool Twitch_TwitchManager__TryStartEvolutionPoll
               (System_Collections_Generic_List_EvolutionUpgradeData__o *choices,
               System_Nullable_int__o rerollCost,System_Nullable_int__o upgradeCost,
               bool allowSkipping,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               int32_t mockResponse,MethodInfo *method)

{
  int32_t controlMode;
  int iVar1;
  int32_t iVar2;
  int iVar3;
  undefined8 uVar4;
  Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePolls_Create_Request_o *__this;
  Il2CppObject *arg1;
  System_String_o *pSVar5;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_68;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_58;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  
  if (cRam0000000184bddc16 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePolls_Create_Request_TypeInfo
                 );
    il2cpp_init_metadata(&Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_TypeInfo);
    il2cpp_init_metadata(&General_RunIDTracker_TypeInfo);
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    il2cpp_init_metadata(&Str_EvolutionPickerUI);
    il2cpp_init_metadata(&Str___0___Twitch__Started_tracking_poll___1_);
    cRam0000000184bddc16 = '\x01';
  }
  controlMode = GameSettings_Settings_TypeInfo->static_fields->__evolutionsTwitchControlMode;
  if ((Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState == 3) && (controlMode != 0))
  {
    iVar1 = GameSettings_Settings_TypeInfo->static_fields->__pollDuration;
    iVar2 = General_RunIDTracker_TypeInfo->static_fields->_RunIDSession_k__BackingField;
    Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollRunId_k__BackingField = iVar2;
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    iVar3 = Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollEventId_k__BackingField;
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollEventId_k__BackingField = iVar3 + 1;
    iVar2 = Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollRunId_k__BackingField;
    TStack_68.fields._UniqueId_k__BackingField = (System_String_o *)0x0;
    TStack_68.fields._RunId_k__BackingField = 0;
    TStack_68.fields._EventId_k__BackingField = 0;
    Twitch_DataBodies_GamePolls_Create_PollEventIdentifier___ctor
              (&TStack_68,iVar2,
               Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollEventId_k__BackingField);
    *(undefined4 *)&(pollEventIdentifier->fields)._UniqueId_k__BackingField =
         TStack_68.fields._UniqueId_k__BackingField._0_4_;
    *(undefined4 *)((longlong)&(pollEventIdentifier->fields)._UniqueId_k__BackingField + 4) =
         TStack_68.fields._UniqueId_k__BackingField._4_4_;
    (pollEventIdentifier->fields)._RunId_k__BackingField = TStack_68.fields._RunId_k__BackingField;
    (pollEventIdentifier->fields)._EventId_k__BackingField =
         TStack_68.fields._EventId_k__BackingField;
    func_0x00018044ee10(pollEventIdentifier,0);
    pSVar5 = (pollEventIdentifier->fields)._UniqueId_k__BackingField;
    uVar4._0_4_ = (pollEventIdentifier->fields)._RunId_k__BackingField;
    uVar4._4_4_ = (pollEventIdentifier->fields)._EventId_k__BackingField;
    __this = (Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePolls_Create_Request_o *)
             func_0x00018044fd60(
                                Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePolls_Create_Request_TypeInfo
                                );
    TStack_58.fields._UniqueId_k__BackingField = pSVar5;
    TStack_58.fields._8_8_ = uVar4;
    Twitch_DataBodies_GamePolls_Create_Evolution_Evolution_GamePolls_Create_Request___ctor
              (__this,controlMode,&TStack_58,iVar1 + 1,choices,rerollCost,upgradeCost,allowSkipping);
    Twitch_TwitchManager__GamePolls_Create
              (mockResponse,(Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request_o *)__this
               );
    uStack_48 = *(undefined4 *)&(pollEventIdentifier->fields)._UniqueId_k__BackingField;
    uStack_44 = *(undefined4 *)
                 ((longlong)&(pollEventIdentifier->fields)._UniqueId_k__BackingField + 4);
    iStack_40 = (pollEventIdentifier->fields)._RunId_k__BackingField;
    iStack_3c = (pollEventIdentifier->fields)._EventId_k__BackingField;
    arg1 = (Il2CppObject *)
           func_0x00018044ede0(Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_TypeInfo,
                               &uStack_48);
    pSVar5 = System_String__Format
                       (_Str___0___Twitch__Started_tracking_poll___1_,_Str_EvolutionPickerUI,arg1);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    return true;
  }
  (pollEventIdentifier->fields)._UniqueId_k__BackingField = (System_String_o *)0x0;
  (pollEventIdentifier->fields)._RunId_k__BackingField = 0;
  (pollEventIdentifier->fields)._EventId_k__BackingField = 0;
  return false;
}


// RVA 0x5cea80


bool Twitch_TwitchManager__CHEAT_TryStartEvolutionPoll
               (int32_t mockResponse,System_Nullable_int__o rerollCost,
               System_Nullable_int__o upgradeCost,bool allowSkipping,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  World_Evolutions_EvolutionUpgradeData_array *pWVar3;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  undefined1 uVar7;
  System_Collections_Generic_List_EvolutionUpgradeData__o *choices;
  MethodInfo *method_00;
  System_String_o *__this;
  System_String_o *pSStack_88;
  int32_t iStack_80;
  System_String_o *pSStack_78;
  int32_t iStack_70;
  System_String_o *pSStack_68;
  int32_t iStack_60;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_58;
  int32_t iStack_4c;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_48;
  
  TStack_48.fields._UniqueId_k__BackingField = (System_String_o *)0x0;
  TStack_48.fields._RunId_k__BackingField = 0;
  TStack_48.fields._EventId_k__BackingField = 0;
  choices = (System_Collections_Generic_List_EvolutionUpgradeData__o *)
            func_0x00018044fd60(System_Collections_Generic_List<EvolutionUpgradeData>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)choices,
             _Method_System_Collections_Generic_List<EvolutionUpgradeData>__ctor__);
  pSStack_88 = (System_String_o *)0x0;
  iStack_80 = 0;
  Helpers_FpsCaptureData___ctor
            ((MoreMountains_Tools_MMGeometry_MMEdge_o *)&pSStack_88,0xb6,2,5);
  lVar5 = _Method_System_Collections_Generic_List<EvolutionUpgradeData>_Add__;
  if (choices != (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0) {
    piVar1 = &(choices->fields)._version;
    *piVar1 = *piVar1 + 1;
    pWVar3 = (choices->fields)._items;
    if (pWVar3 == (World_Evolutions_EvolutionUpgradeData_array *)0x0) goto code_r0x0001805ceda2;
    uVar2 = (choices->fields)._size;
    if (uVar2 < (uint)pWVar3->max_length) {
      (choices->fields)._size = uVar2 + 1;
      if ((uint)pWVar3->max_length <= uVar2) goto code_r0x0001805ceda8;
      *(System_String_o **)&pWVar3->m_Items[(int)uVar2].fields = pSStack_88;
      pWVar3->m_Items[(int)uVar2].fields.NumLevels = iStack_80;
    }
    else {
      UStack_58.fields.z = iStack_80;
      UStack_58.fields._0_8_ = pSStack_88;
      System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__AddWithResize
                ((System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)choices,
                 &UStack_58,
                 *(MethodInfo_DF1C50 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
    }
    pSStack_78 = (System_String_o *)0x0;
    iStack_70 = 0;
    Helpers_FpsCaptureData___ctor
              ((MoreMountains_Tools_MMGeometry_MMEdge_o *)&pSStack_78,0x515,0,1);
    lVar5 = _Method_System_Collections_Generic_List<EvolutionUpgradeData>_Add__;
    piVar1 = &(choices->fields)._version;
    *piVar1 = *piVar1 + 1;
    pWVar3 = (choices->fields)._items;
    if (pWVar3 == (World_Evolutions_EvolutionUpgradeData_array *)0x0) goto code_r0x0001805ceda2;
    uVar2 = (choices->fields)._size;
    if (uVar2 < (uint)pWVar3->max_length) {
      (choices->fields)._size = uVar2 + 1;
      if ((uint)pWVar3->max_length <= uVar2) goto code_r0x0001805ceda8;
      *(System_String_o **)&pWVar3->m_Items[(int)uVar2].fields = pSStack_78;
      pWVar3->m_Items[(int)uVar2].fields.NumLevels = iStack_70;
    }
    else {
      UStack_58.fields.z = iStack_70;
      UStack_58.fields._0_8_ = pSStack_78;
      System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__AddWithResize
                ((System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)choices,
                 &UStack_58,
                 *(MethodInfo_DF1C50 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
    }
    pSStack_68 = (System_String_o *)0x0;
    iStack_60 = 0;
    Helpers_FpsCaptureData___ctor
              ((MoreMountains_Tools_MMGeometry_MMEdge_o *)&pSStack_68,0x303,3,3);
    lVar5 = _Method_System_Collections_Generic_List<EvolutionUpgradeData>_Add__;
    piVar1 = &(choices->fields)._version;
    *piVar1 = *piVar1 + 1;
    pWVar3 = (choices->fields)._items;
    if (pWVar3 != (World_Evolutions_EvolutionUpgradeData_array *)0x0) {
      uVar2 = (choices->fields)._size;
      if (uVar2 < (uint)pWVar3->max_length) {
        (choices->fields)._size = uVar2 + 1;
        if ((uint)pWVar3->max_length <= uVar2) {
code_r0x0001805ceda8:
          /*IndexOutOfRange*/ THROW();
          return (bool)uVar7;
        }
        *(System_String_o **)&pWVar3->m_Items[(int)uVar2].fields = pSStack_68;
        pWVar3->m_Items[(int)uVar2].fields.NumLevels = iStack_60;
      }
      else {
        UStack_58.fields.z = iStack_60;
        UStack_58.fields._0_8_ = pSStack_68;
        System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__AddWithResize
                  ((System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)choices,
                   &UStack_58,
                   *(MethodInfo_DF1C50 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70)
                  );
      }
      bVar6 = Twitch_TwitchManager__TryStartEvolutionPoll
                        (choices,rerollCost,upgradeCost,allowSkipping,&TStack_48,mockResponse);
      if (bVar6) {
        UStack_58.fields._0_8_ = TStack_48.fields._UniqueId_k__BackingField;
        UStack_58.fields.z = TStack_48.fields._RunId_k__BackingField;
        iStack_4c = TStack_48.fields._EventId_k__BackingField;
        method_00 = (MethodInfo *)
                    func_0x00018044ede0(Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_TypeInfo
                                        ,&UStack_58);
        __this = System_String__Format
                           (_Str___0___Created_Poll___1_,_Str_TwitchManager,
                            (Il2CppObject *)method_00);
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
                   (System_Type_o *)0x0,method_00);
      }
      else {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  (_Str__TwitchManager__Unable_to_create_Poll,(System_Type_o *)0x0,
                   (MethodInfo *)upgradeCost.fields);
        bVar6 = false;
      }
      return bVar6;
    }
  }
code_r0x0001805ceda2:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x5d5340


bool Twitch_TwitchManager__TryStartSpecializationPoll
               (System_Collections_Generic_List_ESpecializationAbilityId__o *choices,
               bool allowSkipping,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               int32_t mockResponse,MethodInfo *method)

{
  int32_t controlMode;
  int iVar1;
  int32_t iVar2;
  int iVar3;
  undefined8 uVar4;
  bool bVar5;
  Twitch_DataBodies_GamePolls_Create_Specialization_Specialization_GamePolls_Create_Request_o
  *__this;
  Il2CppObject *arg1;
  System_String_o *pSVar6;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_58;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_48;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  
  if (cRam0000000184bddc18 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_TypeInfo);
    il2cpp_init_metadata(&General_RunIDTracker_TypeInfo);
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    il2cpp_init_metadata(&
                  Twitch_DataBodies_GamePolls_Create_Specialization_Specialization_GamePolls_Create_Request_TypeInfo
                 );
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    il2cpp_init_metadata(&Str___0___Twitch__Started_tracking_poll___1_);
    il2cpp_init_metadata(&Str_SpecializationPickerUI);
    cRam0000000184bddc18 = '\x01';
  }
  controlMode = GameSettings_Settings_TypeInfo->static_fields->__specialisationsTwitchControlMode;
  if ((Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState == 3) && (controlMode != 0))
  {
    iVar1 = GameSettings_Settings_TypeInfo->static_fields->__pollDuration;
    iVar2 = General_RunIDTracker_TypeInfo->static_fields->_RunIDSession_k__BackingField;
    Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollRunId_k__BackingField = iVar2;
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    iVar3 = Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollEventId_k__BackingField;
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollEventId_k__BackingField = iVar3 + 1;
    iVar2 = Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollRunId_k__BackingField;
    TStack_58.fields._UniqueId_k__BackingField = (System_String_o *)0x0;
    TStack_58.fields._RunId_k__BackingField = 0;
    TStack_58.fields._EventId_k__BackingField = 0;
    Twitch_DataBodies_GamePolls_Create_PollEventIdentifier___ctor
              (&TStack_58,iVar2,
               Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollEventId_k__BackingField);
    *(undefined4 *)&(pollEventIdentifier->fields)._UniqueId_k__BackingField =
         TStack_58.fields._UniqueId_k__BackingField._0_4_;
    *(undefined4 *)((longlong)&(pollEventIdentifier->fields)._UniqueId_k__BackingField + 4) =
         TStack_58.fields._UniqueId_k__BackingField._4_4_;
    (pollEventIdentifier->fields)._RunId_k__BackingField = TStack_58.fields._RunId_k__BackingField;
    (pollEventIdentifier->fields)._EventId_k__BackingField =
         TStack_58.fields._EventId_k__BackingField;
    func_0x00018044ee10(pollEventIdentifier,0);
    pSVar6 = (pollEventIdentifier->fields)._UniqueId_k__BackingField;
    uVar4._0_4_ = (pollEventIdentifier->fields)._RunId_k__BackingField;
    uVar4._4_4_ = (pollEventIdentifier->fields)._EventId_k__BackingField;
    __this = (Twitch_DataBodies_GamePolls_Create_Specialization_Specialization_GamePolls_Create_Request_o
              *)func_0x00018044fd60(
                                   Twitch_DataBodies_GamePolls_Create_Specialization_Specialization_GamePolls_Create_Request_TypeInfo
                                   );
    TStack_48.fields._UniqueId_k__BackingField = pSVar6;
    TStack_48.fields._8_8_ = uVar4;
    Twitch_DataBodies_GamePolls_Create_Specialization_Specialization_GamePolls_Create_Request___ctor
              (__this,controlMode,&TStack_48,iVar1 + 1,choices,allowSkipping);
    Twitch_TwitchManager__GamePolls_Create
              (mockResponse,(Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request_o *)__this
               );
    uStack_38 = *(undefined4 *)&(pollEventIdentifier->fields)._UniqueId_k__BackingField;
    uStack_34 = *(undefined4 *)
                 ((longlong)&(pollEventIdentifier->fields)._UniqueId_k__BackingField + 4);
    iStack_30 = (pollEventIdentifier->fields)._RunId_k__BackingField;
    iStack_2c = (pollEventIdentifier->fields)._EventId_k__BackingField;
    arg1 = (Il2CppObject *)
           func_0x00018044ede0(Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_TypeInfo,
                               &uStack_38);
    pSVar6 = System_String__Format
                       (_Str___0___Twitch__Started_tracking_poll___1_,_Str_SpecializationPickerUI,
                        arg1);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar6);
    bVar5 = true;
  }
  else {
    bVar5 = false;
    (pollEventIdentifier->fields)._UniqueId_k__BackingField = (System_String_o *)0x0;
    (pollEventIdentifier->fields)._RunId_k__BackingField = 0;
    (pollEventIdentifier->fields)._EventId_k__BackingField = 0;
  }
  return bVar5;
}


// RVA 0x5d4ec0


bool Twitch_TwitchManager__TryStartPOIPoll
               (System_Collections_Generic_List_APointOfInterestChoiceData__o *choices,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               int32_t mockResponse,MethodInfo *method)

{
  int32_t controlMode;
  int iVar1;
  int32_t iVar2;
  int iVar3;
  undefined8 uVar4;
  Twitch_DataBodies_GamePolls_Create_POI_POI_GamePolls_Create_Request_o *__this;
  Il2CppObject *arg1;
  System_String_o *pSVar5;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_58;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_48;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  
  controlMode = GameSettings_Settings_TypeInfo->static_fields->__poisTwitchControlMode;
  if ((Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState == 3) && (controlMode != 0))
  {
    iVar1 = GameSettings_Settings_TypeInfo->static_fields->__pollDuration;
    iVar2 = General_RunIDTracker_TypeInfo->static_fields->_RunIDSession_k__BackingField;
    Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollRunId_k__BackingField = iVar2;
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    iVar3 = Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollEventId_k__BackingField;
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollEventId_k__BackingField = iVar3 + 1;
    iVar2 = Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollRunId_k__BackingField;
    TStack_58.fields._UniqueId_k__BackingField = (System_String_o *)0x0;
    TStack_58.fields._RunId_k__BackingField = 0;
    TStack_58.fields._EventId_k__BackingField = 0;
    Twitch_DataBodies_GamePolls_Create_PollEventIdentifier___ctor
              (&TStack_58,iVar2,
               Twitch_TwitchManager_TypeInfo->static_fields->_LatestPollEventId_k__BackingField);
    *(undefined4 *)&(pollEventIdentifier->fields)._UniqueId_k__BackingField =
         TStack_58.fields._UniqueId_k__BackingField._0_4_;
    *(undefined4 *)((longlong)&(pollEventIdentifier->fields)._UniqueId_k__BackingField + 4) =
         TStack_58.fields._UniqueId_k__BackingField._4_4_;
    (pollEventIdentifier->fields)._RunId_k__BackingField = TStack_58.fields._RunId_k__BackingField;
    (pollEventIdentifier->fields)._EventId_k__BackingField =
         TStack_58.fields._EventId_k__BackingField;
    func_0x00018044ee10(pollEventIdentifier,0);
    pSVar5 = (pollEventIdentifier->fields)._UniqueId_k__BackingField;
    uVar4._0_4_ = (pollEventIdentifier->fields)._RunId_k__BackingField;
    uVar4._4_4_ = (pollEventIdentifier->fields)._EventId_k__BackingField;
    __this = (Twitch_DataBodies_GamePolls_Create_POI_POI_GamePolls_Create_Request_o *)
             func_0x00018044fd60(
                                Twitch_DataBodies_GamePolls_Create_POI_POI_GamePolls_Create_Request_TypeInfo
                                );
    TStack_48.fields._UniqueId_k__BackingField = pSVar5;
    TStack_48.fields._8_8_ = uVar4;
    Twitch_DataBodies_GamePolls_Create_POI_POI_GamePolls_Create_Request___ctor
              (__this,controlMode,&TStack_48,iVar1 + 1,choices);
    Twitch_TwitchManager__GamePolls_Create
              (mockResponse,(Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request_o *)__this
               );
    uStack_38 = *(undefined4 *)&(pollEventIdentifier->fields)._UniqueId_k__BackingField;
    uStack_34 = *(undefined4 *)
                 ((longlong)&(pollEventIdentifier->fields)._UniqueId_k__BackingField + 4);
    iStack_30 = (pollEventIdentifier->fields)._RunId_k__BackingField;
    iStack_2c = (pollEventIdentifier->fields)._EventId_k__BackingField;
    arg1 = (Il2CppObject *)
           func_0x00018044ede0(Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_TypeInfo,
                               &uStack_38);
    pSVar5 = System_String__Format
                       (_Str___0___Twitch__Started_tracking_poll___1_,_Str_PoiChoicePickerUI,arg1);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    return true;
  }
  (pollEventIdentifier->fields)._UniqueId_k__BackingField = (System_String_o *)0x0;
  (pollEventIdentifier->fields)._RunId_k__BackingField = 0;
  (pollEventIdentifier->fields)._EventId_k__BackingField = 0;
  return false;
}


// RVA 0x5cf850


void Twitch_TwitchManager__FinishPoll
               (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               MethodInfo *method)

{
  Il2CppObject *arg1;
  System_String_o *message;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  uStack_28 = *(undefined4 *)&(pollEventIdentifier->fields)._UniqueId_k__BackingField;
  uStack_24 = *(undefined4 *)
               ((longlong)&(pollEventIdentifier->fields)._UniqueId_k__BackingField + 4);
  iStack_20 = (pollEventIdentifier->fields)._RunId_k__BackingField;
  iStack_1c = (pollEventIdentifier->fields)._EventId_k__BackingField;
  arg1 = (Il2CppObject *)
         func_0x00018044ede0(Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_TypeInfo,
                             &uStack_28);
  message = System_String__Format
                      (_Str___0___Finishing_Poll___1__,_Str_TwitchManager,arg1);
  UnityEngine_Debug__Log((Il2CppObject *)message);
  TStack_18.fields._UniqueId_k__BackingField =
       (pollEventIdentifier->fields)._UniqueId_k__BackingField;
  TStack_18.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
  TStack_18.fields._EventId_k__BackingField = (pollEventIdentifier->fields)._EventId_k__BackingField
  ;
  Twitch_TwitchManager__GamePolls_Cancel(0,&TStack_18);
  return;
}


// RVA 0x5ce900


void Twitch_TwitchManager__CHEAT_FinishActivePoll(int32_t mockResponse,MethodInfo *method)

{
  System_Nullable_PollEventIdentifier__o *pSVar1;
  Twitch_TwitchManager_StaticFields *pTVar2;
  MethodInfo *in_R8;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_38;
  undefined1 auStack_28 [8];
  UnityEngine_InputSystem_InputRemoting_Message_Fields UStack_20;
  
  UStack_20.data = (System_Byte_array *)0x0;
  auStack_28 = (undefined1  [8])0x0;
  UStack_20.participantId = 0;
  UStack_20.type = 0;
  pTVar2 = Twitch_TwitchManager_TypeInfo->static_fields;
  pSVar1 = &pTVar2->_CurrentActivePoll_k__BackingField;
  auStack_28[0] = (pSVar1->fields).hasValue;
  auStack_28._1_7_ = *(undefined7 *)&(pSVar1->fields).field_0x1;
  UStack_20._0_8_ =
       (pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._UniqueId_k__BackingField;
  UStack_20.data =
       *(System_Byte_array **)
        &(pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._RunId_k__BackingField;
  if ((char)*(undefined4 *)&pSVar1->fields != '\0') {
    pTVar2 = Twitch_TwitchManager_TypeInfo->static_fields;
    auStack_28[0] = (pTVar2->_CurrentActivePoll_k__BackingField).fields.hasValue;
    auStack_28._1_7_ = *(undefined7 *)&(pTVar2->_CurrentActivePoll_k__BackingField).fields.field_0x1
    ;
    UStack_20._0_8_ =
         (pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._UniqueId_k__BackingField;
    UStack_20.data =
         *(System_Byte_array **)
          &(pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._RunId_k__BackingField;
    System_Nullable<ArraySegment<byte>>__get_Value
              ((UnityEngine_InputSystem_InputRemoting_Message_o *)&TStack_38,
               (System_Nullable_InputRemoting_Message__o *)auStack_28,
               _Method_System_Nullable<PollEventIdentifier>_get_Value__);
    Twitch_TwitchManager__GamePolls_Cancel(mockResponse,&TStack_38);
    return;
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (_Str__TwitchManager__No_active_poll,(System_Type_o *)0x0,in_R8);
  return;
}


// RVA 0x5ce870


void Twitch_TwitchManager__CHEAT_CheckPollStatus
               (int32_t runId,int32_t pollId,int32_t mockResponse,MethodInfo *method)

{
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  TStack_28.fields._UniqueId_k__BackingField = (System_String_o *)0x0;
  TStack_28.fields._RunId_k__BackingField = 0;
  TStack_28.fields._EventId_k__BackingField = 0;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier___ctor
            (&TStack_28,runId,pollId);
  TStack_18.fields._UniqueId_k__BackingField = TStack_28.fields._UniqueId_k__BackingField;
  TStack_18.fields._RunId_k__BackingField = TStack_28.fields._RunId_k__BackingField;
  TStack_18.fields._EventId_k__BackingField = TStack_28.fields._EventId_k__BackingField;
  Twitch_TwitchManager__GamePolls_Status(mockResponse,&TStack_18);
  return;
}


// RVA 0x5ce6f0


void Twitch_TwitchManager__CHEAT_CheckActivePollStatus(int32_t mockResponse,MethodInfo *method)

{
  System_Nullable_PollEventIdentifier__o *pSVar1;
  Twitch_TwitchManager_StaticFields *pTVar2;
  MethodInfo *in_R8;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_38;
  undefined1 auStack_28 [8];
  UnityEngine_InputSystem_InputRemoting_Message_Fields UStack_20;
  
  UStack_20.data = (System_Byte_array *)0x0;
  auStack_28 = (undefined1  [8])0x0;
  UStack_20.participantId = 0;
  UStack_20.type = 0;
  pTVar2 = Twitch_TwitchManager_TypeInfo->static_fields;
  pSVar1 = &pTVar2->_CurrentActivePoll_k__BackingField;
  auStack_28[0] = (pSVar1->fields).hasValue;
  auStack_28._1_7_ = *(undefined7 *)&(pSVar1->fields).field_0x1;
  UStack_20._0_8_ =
       (pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._UniqueId_k__BackingField;
  UStack_20.data =
       *(System_Byte_array **)
        &(pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._RunId_k__BackingField;
  if ((char)*(undefined4 *)&pSVar1->fields != '\0') {
    pTVar2 = Twitch_TwitchManager_TypeInfo->static_fields;
    auStack_28[0] = (pTVar2->_CurrentActivePoll_k__BackingField).fields.hasValue;
    auStack_28._1_7_ = *(undefined7 *)&(pTVar2->_CurrentActivePoll_k__BackingField).fields.field_0x1
    ;
    UStack_20._0_8_ =
         (pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._UniqueId_k__BackingField;
    UStack_20.data =
         *(System_Byte_array **)
          &(pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._RunId_k__BackingField;
    System_Nullable<ArraySegment<byte>>__get_Value
              ((UnityEngine_InputSystem_InputRemoting_Message_o *)&TStack_38,
               (System_Nullable_InputRemoting_Message__o *)auStack_28,
               _Method_System_Nullable<PollEventIdentifier>_get_Value__);
    Twitch_TwitchManager__GamePolls_Status(mockResponse,&TStack_38);
    return;
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (_Str__TwitchManager__No_active_poll,(System_Type_o *)0x0,in_R8);
  return;
}


// RVA 0x5cf150


System_Collections_IEnumerator_o * Twitch_TwitchManager__CoRunCurrentPollUpdates(MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this;
  MethodInfo *in_R8;
  
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(Twitch_TwitchManager_<CoRunCurrentPollUpdates>d__87_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  *(undefined4 *)&__this[1].klass = 0;
  return __this;
}


// RVA 0x5d1c90


void Twitch_TwitchManager__KillCurrentActivePollCoroutine(MethodInfo *method)

{
  System_Nullable_PollEventIdentifier__o *pSVar1;
  Twitch_TwitchManager_StaticFields *pTVar2;
  code *pcVar3;
  System_String_o *pSVar4;
  Helpers_CoroutineRunner_o *__this;
  System_Nullable_PollEventIdentifier__Fields SStack_28;
  
  SStack_28.value.fields._RunId_k__BackingField = 0;
  SStack_28.value.fields._EventId_k__BackingField = 0;
  SStack_28.hasValue = false;
  SStack_28._1_7_ = 0;
  SStack_28.value.fields._UniqueId_k__BackingField = (System_String_o *)0x0;
  if (Twitch_TwitchManager_TypeInfo->static_fields->_pollCoroutine != (UnityEngine_Coroutine_o *)0x0
     ) {
    pTVar2 = Twitch_TwitchManager_TypeInfo->static_fields;
    pSVar1 = &pTVar2->_CurrentActivePoll_k__BackingField;
    SStack_28.hasValue = (pSVar1->fields).hasValue;
    SStack_28._1_7_ = *(undefined7 *)&(pSVar1->fields).field_0x1;
    SStack_28.value.fields._UniqueId_k__BackingField =
         (pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._UniqueId_k__BackingField;
    SStack_28.value.fields._RunId_k__BackingField =
         (pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._RunId_k__BackingField;
    SStack_28.value.fields._EventId_k__BackingField =
         (pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._EventId_k__BackingField;
    pSVar4 = _Str__N_A_;
    if ((char)*(undefined4 *)&pSVar1->fields != '\0') {
      pTVar2 = Twitch_TwitchManager_TypeInfo->static_fields;
      SStack_28.hasValue = (pTVar2->_CurrentActivePoll_k__BackingField).fields.hasValue;
      SStack_28._1_7_ =
           *(undefined7 *)&(pTVar2->_CurrentActivePoll_k__BackingField).fields.field_0x1;
      SStack_28.value.fields._UniqueId_k__BackingField =
           (pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields.
           _UniqueId_k__BackingField;
      SStack_28.value.fields._RunId_k__BackingField =
           (pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._RunId_k__BackingField;
      SStack_28.value.fields._EventId_k__BackingField =
           (pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._EventId_k__BackingField
      ;
      pSVar4 = System_Nullable<PollEventIdentifier>__ToString
                         ((System_Nullable_PollEventIdentifier__o *)&SStack_28,
                          _Method_System_Nullable<PollEventIdentifier>_ToString__);
    }
    pSVar4 = System_String__Concat
                       (_Str__TwitchManager__Stopping_Poll_update_Coroutine__Active_poll_,pSVar4);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar4);
    __this = Helpers_CoroutineRunner__get_Instance();
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    if (__this == (Helpers_CoroutineRunner_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,
               Twitch_TwitchManager_TypeInfo->static_fields->_pollCoroutine);
    Twitch_TwitchManager_TypeInfo->static_fields->_pollCoroutine = (UnityEngine_Coroutine_o *)0x0;
    func_0x00018044ee10(&Twitch_TwitchManager_TypeInfo->static_fields->_pollCoroutine,0);
  }
  return;
}


// RVA 0x5d6cd0


System_Collections_Generic_IReadOnlyList_string__o *
Twitch_TwitchManager__get_LatestViewers(MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  return (System_Collections_Generic_IReadOnlyList_string__o *)
         Twitch_TwitchManager_TypeInfo->static_fields->_latestViewers;
}


// RVA 0x5cf1a0


System_Collections_IEnumerator_o *
Twitch_TwitchManager__CoRunNamedEnemiesUpdates(MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this;
  MethodInfo *in_R8;
  
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(Twitch_TwitchManager_<CoRunNamedEnemiesUpdates>d__94_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  *(undefined4 *)&__this[1].klass = 0;
  return __this;
}


// RVA 0x5d1ef0


void Twitch_TwitchManager__KillNamedEnemiesUpdateCoroutine(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  Helpers_CoroutineRunner_o *__this;
  UnityEngine_Coroutine_o **ppUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (Twitch_TwitchManager_TypeInfo->static_fields->_namedEnemiesCoroutine ==
      (UnityEngine_Coroutine_o *)0x0) {
    return;
  }
  __this = Helpers_CoroutineRunner__get_Instance();
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  if (__this == (Helpers_CoroutineRunner_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,
             Twitch_TwitchManager_TypeInfo->static_fields->_namedEnemiesCoroutine)
  ;
  Twitch_TwitchManager_TypeInfo->static_fields->_namedEnemiesCoroutine =
       (UnityEngine_Coroutine_o *)0x0;
  ppUVar4 = &Twitch_TwitchManager_TypeInfo->static_fields->_namedEnemiesCoroutine;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar4 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar4 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x5d69b0


bool Twitch_TwitchManager__get_IsInPlayablePartOfRun(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  longlong lVar4;
  
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
  if (bVar2) {
    bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                      (_Method_AMonoBehaviourSingleton<TrackRunData>_get_IsSpawned__);
    if (bVar2) {
      lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TrackRunData>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
      if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
        lVar4 = FUN_18044d630(lVar4);
      }
      if (**(longlong **)(lVar4 + 0xb8) != 0) {
        return *(int *)(**(longlong **)(lVar4 + 0xb8) + 0x6c) == 0;
      }
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
  }
  return false;
}


// RVA 0x5d4100


bool Twitch_TwitchManager__SetRichPresence
               (Twitch_LocalizationSupport_LocalizedDataBlob_o *localizedDataBlob,
               int32_t mockResponse,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = Twitch_TwitchManager__get_IsConnected();
  if (bVar1) {
    Twitch_TwitchManager__RichPresence_Set(mockResponse,localizedDataBlob);
    return true;
  }
  return false;
}


// RVA 0x5cef10


bool Twitch_TwitchManager__ClearRichPresence(int32_t mockResponse,MethodInfo *method)

{
  CI_HttpClient_HttpClient_o *__this;
  System_Uri_o *uri;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_String_o *overrideValue;
  System_DateTime_o SVar4;
  Twitch_DataBodies_RichPresence_RichPresence_Clear_Request_o *__this_01;
  CI_HttpClient_StringContent_o *content;
  System_Action_HttpResponseMessage__o *responseCallback;
  MethodInfo *in_R8;
  
  bVar2 = Twitch_TwitchManager__get_IsConnected();
  if (bVar2) {
    __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                func_0x00018044fd60(Twitch_TwitchManager_<>c__DisplayClass151_0_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              (__this_00,(System_Type_o *)0x0,in_R8);
    overrideValue =
         Twitch_DataBodies_RichPresence_ERichPresence_Set_MockStatusExtensions__ToAuthCode
                   (mockResponse);
    Twitch_TwitchManager__SetAuthenticationHeader(overrideValue);
    SVar4 = System_DateTime__get_Now();
    if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
      __this_00[1].klass =
           (System_Configuration_ConfigurationCollectionAttribute_c *)SVar4.fields._dateData;
      __this_01 = (Twitch_DataBodies_RichPresence_RichPresence_Clear_Request_o *)
                  func_0x00018044fd60(
                                     Twitch_DataBodies_RichPresence_RichPresence_Clear_Request_TypeInfo
                                     );
      Twitch_DataBodies_RichPresence_RichPresence_Clear_Request___ctor(__this_01);
      content = CI_HttpClient_StringContent__FromObject((Il2CppObject *)__this_01)
      ;
      __this = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
      uri = Twitch_TwitchManager_TypeInfo->static_fields->RICH_PRESENCE_URI;
      responseCallback =
           (System_Action_HttpResponseMessage__o *)
           func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
      System_Action<object>___ctor();
      if (__this != (CI_HttpClient_HttpClient_o *)0x0) {
        CI_HttpClient_HttpClient__Delete
                  (__this,uri,(CI_HttpClient_IHttpContent_o *)content,0,responseCallback,
                   (System_Action_UploadStatusMessage__o *)0x0);
        return true;
      }
    }
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  return false;
}


// RVA 0x5d3d00


bool Twitch_TwitchManager__SetRichPresence_Gameplay(MethodInfo *method)

{
  RuntimeDataManager_StaticFields *pRVar1;
  System_Collections_Generic_List_LocalisedVariableData__o *pSVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined3 uVar7;
  undefined8 uVar8;
  int32_t iVar9;
  bool bVar10;
  undefined1 uVar11;
  uint32_t uVar12;
  longlong *plVar13;
  longlong lVar14;
  System_String_o *pSVar15;
  Twitch_LocalizationSupport_LocalizedDataBlob_o *__this;
  System_String_o *subtitleLocKeyName;
  int32_t iVar16;
  undefined8 uStackX_10;
  GameFlow_RunData_o GStack_48;
  undefined4 uVar6;
  
  GStack_48.fields.TutorialStepIndex = 0;
  GStack_48.fields._36_4_ = 0;
  GStack_48.fields._intendedRunSeed = (SeededRandom_Seed_o *)0x0;
  GStack_48.fields.Genetic_1 = 0;
  GStack_48.fields.Genetic_2.fields.hasValue = false;
  GStack_48.fields.Genetic_2.fields._1_3_ = 0;
  uStackX_10 = 0;
  GStack_48.fields.Genetic_2.fields.value = 0;
  GStack_48.fields.Difficulty = 0;
  GStack_48.fields.Challenge = 0;
  GStack_48.fields.ShouldPlayTutorial = false;
  GStack_48.fields._29_3_ = 0;
  bVar10 = Twitch_TwitchManager__get_IsConnected();
  if (!bVar10) {
    return false;
  }
  bVar10 = Twitch_TwitchManager__get_IsInPlayablePartOfRun();
  if (!bVar10) {
    return false;
  }
  pRVar1 = RuntimeDataManager_TypeInfo->static_fields;
  GStack_48.fields._intendedRunSeed = (pRVar1->_runData).fields._intendedRunSeed;
  uVar4 = (pRVar1->_runData).fields.Genetic_1;
  uVar5 = (pRVar1->_runData).fields.Genetic_2.fields.hasValue;
  uVar7 = *(undefined3 *)&(pRVar1->_runData).fields.Genetic_2.fields.field_0x1;
  uVar6 = CONCAT31(uVar7,uVar5);
  uVar8 = *(undefined8 *)&(pRVar1->_runData).fields.Genetic_2.fields.value;
  GStack_48.fields.Challenge = (pRVar1->_runData).fields.Challenge;
  GStack_48.fields.ShouldPlayTutorial = (pRVar1->_runData).fields.ShouldPlayTutorial;
  GStack_48.fields._29_3_ = *(undefined3 *)&(pRVar1->_runData).fields.field_0x1d;
  GStack_48.fields.Genetic_2.fields.value = (int32_t)uVar8;
  GStack_48.fields.Difficulty = (int32_t)((ulonglong)uVar8 >> 0x20);
  GStack_48.fields.TutorialStepIndex = (pRVar1->_runData).fields.TutorialStepIndex;
  GStack_48.fields._36_4_ = *(undefined4 *)&(pRVar1->_runData).fields.field_0x24;
  GStack_48.fields.Genetic_1 = uVar4;
  GStack_48.fields.Genetic_2.fields._0_4_ = uVar6;
  bVar10 = GameFlow_RunData__get_IsChallenge(&GStack_48);
  uVar8 = GStack_48.fields._24_8_;
  iVar16 = GStack_48.fields.Difficulty;
  if (bVar10) {
    plVar13 = (longlong *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__)
    ;
    if ((plVar13 == (longlong *)0x0) ||
       (lVar14 = (**(code **)(*plVar13 + 0x1d8))
                           (plVar13,uVar8 & 0xffffffff,*(undefined8 *)(*plVar13 + 0x1e0)),
       lVar14 == 0)) goto DAT_1805d40ef;
    iVar16 = 4;
  }
  else {
    plVar13 = (longlong *)
              Singleton_get_Instance(
                           _Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__
                           );
    if ((plVar13 == (longlong *)0x0) ||
       (lVar14 = (**(code **)(*plVar13 + 0x1d8))(plVar13,iVar16,*(undefined8 *)(*plVar13 + 0x1e0)),
       lVar14 == 0)) goto DAT_1805d40ef;
    iVar16 = 7;
  }
  pSVar15 = LocalizedStringExt__GetLocKeyId
                      (*(UnityEngine_Localization_LocalizedString_o **)(lVar14 + 0x10));
  iVar9 = GStack_48.fields.Genetic_1;
  uStackX_10 = CONCAT44(GStack_48.fields.Genetic_2.fields.value,
                        GStack_48.fields.Genetic_2.fields._0_4_);
  if (GStack_48.fields.Genetic_2.fields.hasValue == false) {
    bVar10 = false;
code_r0x0001805d3f52:
    subtitleLocKeyName = _Str_TXT_GENETIC_SINGLE;
  }
  else {
    uVar12 = System_Nullable<EventToken>__get_Value
                       ((System_Nullable_uint__o)&uStackX_10,
                        _Method_System_Nullable<EGenetic>_get_Value__);
    bVar10 = uVar12 != iVar9;
    subtitleLocKeyName = _Str_TXT_GENETIC_DOUBLE;
    if (!bVar10) goto code_r0x0001805d3f52;
  }
  __this = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)
           func_0x00018044fd60(Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo);
  Twitch_LocalizationSupport_LocalizedDataBlob___ctor
            (__this,pSVar15,subtitleLocKeyName,iVar16,0x11);
  plVar13 = (longlong *)
            Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
  if (((plVar13 != (longlong *)0x0) &&
      (lVar14 = (**(code **)(*plVar13 + 0x1d8))(plVar13,iVar9,*(undefined8 *)(*plVar13 + 0x1e0)),
      lVar14 != 0)) &&
     (pSVar15 = LocalizedStringExt__GetLocKeyId
                          (*(UnityEngine_Localization_LocalizedString_o **)(lVar14 + 0x10)),
     __this != (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0)) {
    pSVar2 = this->SubtitleVariables;
    Twitch_LocalizationSupport_LocalisedVariableData__GenerateLocalisedData
              (_Str_Genetic1,pSVar15,10);
    if (pSVar2 != (System_Collections_Generic_List_LocalisedVariableData__o *)0x0) {
      FUN_1800036f0(pSVar2);
      if (!bVar10) {
code_r0x0001805d40a7:
        bVar10 = Twitch_TwitchManager__SetRichPresence(__this,0);
        return bVar10;
      }
      plVar13 = (longlong *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__
                             );
      uVar12 = System_Nullable<EventToken>__get_Value
                         ((System_Nullable_uint__o)&uStackX_10,
                          _Method_System_Nullable<EGenetic>_get_Value__);
      if ((plVar13 != (longlong *)0x0) &&
         (lVar14 = (**(code **)(*plVar13 + 0x1d8))(plVar13,uVar12,*(undefined8 *)(*plVar13 + 0x1e0))
         , lVar14 != 0)) {
        pSVar15 = LocalizedStringExt__GetLocKeyId
                            (*(UnityEngine_Localization_LocalizedString_o **)(lVar14 + 0x10));
        pSVar2 = this->SubtitleVariables;
        Twitch_LocalizationSupport_LocalisedVariableData__GenerateLocalisedData
                  (_Str_Genetic2,pSVar15,10);
        if (pSVar2 != (System_Collections_Generic_List_LocalisedVariableData__o *)0x0) {
          FUN_1800036f0(pSVar2);
          goto code_r0x0001805d40a7;
        }
      }
    }
  }
DAT_1805d40ef:
  /*NullRef*/ THROW();
  return (bool)uVar11;
}


// RVA 0x5d39c0


bool Twitch_TwitchManager__SetRichPresence_FunFact(MethodInfo *method)

{
  CI_HttpClient_HttpClient_o *__this;
  System_Uri_o *uri;
  code *pcVar1;
  Twitch_LocalizationSupport_LocalizedDataBlob_o *localizedDataBlob;
  bool bVar2;
  undefined1 uVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_String_o *overrideValue;
  System_DateTime_o SVar4;
  Twitch_DataBodies_RichPresence_RichPresence_Clear_Request_o *__this_01;
  CI_HttpClient_StringContent_o *content;
  System_Action_HttpResponseMessage__o *responseCallback;
  MethodInfo *in_R8;
  float fVar5;
  Twitch_LocalizationSupport_LocalizedDataBlob_o *pTStackX_10;
  
  pTStackX_10 = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0;
  bVar2 = Twitch_TwitchManager__get_IsConnected();
  if (bVar2) {
    bVar2 = Twitch_TwitchManager__get_IsInPlayablePartOfRun();
    if (!bVar2) {
      fVar5 = UnityEngine_Time__get_unscaledTime();
      if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
      }
      Twitch_TwitchManager_TypeInfo->static_fields->_timeToNextUpdateFunFacts = fVar5 + 15.0;
      bVar2 = Twitch_FunFacts_FunFactManager__TryGenerateRandomFunFactData
                        (&pTStackX_10);
      localizedDataBlob = pTStackX_10;
      if (bVar2) {
        in_R8 = (MethodInfo *)0x0;
        bVar2 = Twitch_TwitchManager__SetRichPresence(localizedDataBlob,0);
        if (bVar2) {
          return true;
        }
      }
      bVar2 = Twitch_TwitchManager__get_IsConnected();
      if (!bVar2) {
        return false;
      }
      if (cRam0000000184bddc41 == '\0') {
        il2cpp_init_metadata(&System_Action<HttpResponseMessage>_TypeInfo);
        il2cpp_init_metadata(&System_DateTime_TypeInfo);
        il2cpp_init_metadata(&Twitch_DataBodies_RichPresence_RichPresence_Clear_Request_TypeInfo);
        il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
        il2cpp_init_metadata(&Method_Twitch_TwitchManager_<>c__DisplayClass151_0_<RichPresence_Clear>b__0__
                     );
        il2cpp_init_metadata(&Twitch_TwitchManager_<>c__DisplayClass151_0_TypeInfo);
        cRam0000000184bddc41 = '\x01';
      }
      __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                  func_0x00018044fd60(Twitch_TwitchManager_<>c__DisplayClass151_0_TypeInfo);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                (__this_00,(System_Type_o *)0x0,in_R8);
      overrideValue =
           Twitch_DataBodies_RichPresence_ERichPresence_Set_MockStatusExtensions__ToAuthCode
                     (0);
      Twitch_TwitchManager__SetAuthenticationHeader(overrideValue);
      SVar4 = System_DateTime__get_Now();
      if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
        __this_00[1].klass =
             (System_Configuration_ConfigurationCollectionAttribute_c *)SVar4.fields._dateData;
        __this_01 = (Twitch_DataBodies_RichPresence_RichPresence_Clear_Request_o *)
                    func_0x00018044fd60(
                                       Twitch_DataBodies_RichPresence_RichPresence_Clear_Request_TypeInfo
                                       );
        Twitch_DataBodies_RichPresence_RichPresence_Clear_Request___ctor
                  (__this_01);
        content = CI_HttpClient_StringContent__FromObject
                            ((Il2CppObject *)__this_01);
        __this = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
        uri = Twitch_TwitchManager_TypeInfo->static_fields->RICH_PRESENCE_URI;
        responseCallback =
             (System_Action_HttpResponseMessage__o *)
             func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
        System_Action<object>___ctor();
        if (__this != (CI_HttpClient_HttpClient_o *)0x0) {
          CI_HttpClient_HttpClient__Delete
                    (__this,uri,(CI_HttpClient_IHttpContent_o *)content,0,responseCallback,
                     (System_Action_UploadStatusMessage__o *)0x0);
          return true;
        }
      }
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
  }
  return false;
}


// RVA 0x5cf1f0


System_Collections_IEnumerator_o *
Twitch_TwitchManager__CoRunUpdateFunFactUpdates(MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this;
  MethodInfo *in_R8;
  
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(Twitch_TwitchManager_<CoRunUpdateFunFactUpdates>d__105_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  *(undefined4 *)&__this[1].klass = 0;
  return __this;
}


// RVA 0x5d1fe0


void Twitch_TwitchManager__KillUpdateFunFactsCoroutine(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  Helpers_CoroutineRunner_o *__this;
  UnityEngine_Coroutine_o **ppUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (Twitch_TwitchManager_TypeInfo->static_fields->_updateFunFactCoroutine ==
      (UnityEngine_Coroutine_o *)0x0) {
    return;
  }
  __this = Helpers_CoroutineRunner__get_Instance();
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  if (__this == (Helpers_CoroutineRunner_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,
             Twitch_TwitchManager_TypeInfo->static_fields->_updateFunFactCoroutine,(MethodInfo *)0x0
            );
  Twitch_TwitchManager_TypeInfo->static_fields->_updateFunFactCoroutine =
       (UnityEngine_Coroutine_o *)0x0;
  ppUVar4 = &Twitch_TwitchManager_TypeInfo->static_fields->_updateFunFactCoroutine;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar4 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar4 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x5d16d0


Newtonsoft_Json_Linq_JObject_o * Twitch_TwitchManager__GenerateInfoForBugReport(MethodInfo *method)

{
  System_Nullable_PollEventIdentifier__o *pSVar1;
  Twitch_TwitchManager_StaticFields *pTVar2;
  code *pcVar3;
  bool value;
  Newtonsoft_Json_Linq_JObject_o *pNVar4;
  System_String_o *pSVar5;
  Newtonsoft_Json_Linq_JToken_o *pNVar6;
  System_String_o *value_00;
  System_Nullable_PollEventIdentifier__Fields SStack_38;
  System_Enum_o SStack_20;
  int32_t iStack_10;
  
  SStack_38.hasValue = false;
  SStack_38._1_7_ = 0;
  SStack_38.value.fields._UniqueId_k__BackingField = (System_String_o *)0x0;
  SStack_38.value.fields._RunId_k__BackingField = 0;
  SStack_38.value.fields._EventId_k__BackingField = 0;
  pNVar4 = (Newtonsoft_Json_Linq_JObject_o *)
           func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
  Newtonsoft_Json_Linq_JObject___ctor(pNVar4);
  iStack_10 = Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState;
  SStack_20.klass = (System_Enum_c *)Twitch_ETwitchConnectionState_TypeInfo;
  SStack_20.monitor = (void *)0xffffffffffffffff;
  pSVar5 = System_Enum__ToString(&SStack_20);
  pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar5);
  if (pNVar4 == (Newtonsoft_Json_Linq_JObject_o *)0x0) {
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    pNVar4 = (Newtonsoft_Json_Linq_JObject_o *)(*pcVar3)();
    return pNVar4;
  }
  Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_ConnectionState,pNVar6);
  pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit
                     (Twitch_TwitchManager_TypeInfo->static_fields->
                      _ActiveGameLinkCode_k__BackingField);
  Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_ActiveGameLinkCode,pNVar6);
  value = Twitch_TwitchManager__get_CanConnectToTwitch();
  pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit(value);
  Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_CanConnectToTwitch,pNVar6);
  pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit
                     (Twitch_TwitchManager_TypeInfo->static_fields->_ChannelId_k__BackingField);
  Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_ChannelId,pNVar6);
  pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit
                     (Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField);
  Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_ChannelName,pNVar6);
  pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit
                     (Twitch_TwitchManager_TypeInfo->static_fields->_DeviceCode_k__BackingField);
  Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_DeviceCode,pNVar6);
  pSVar5 = _Str_CurrentActivePoll;
  pTVar2 = Twitch_TwitchManager_TypeInfo->static_fields;
  pSVar1 = &pTVar2->_CurrentActivePoll_k__BackingField;
  SStack_38.hasValue = (pSVar1->fields).hasValue;
  SStack_38._1_7_ = *(undefined7 *)&(pSVar1->fields).field_0x1;
  SStack_38.value.fields._UniqueId_k__BackingField =
       (pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._UniqueId_k__BackingField;
  SStack_38.value.fields._RunId_k__BackingField =
       (pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._RunId_k__BackingField;
  SStack_38.value.fields._EventId_k__BackingField =
       (pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._EventId_k__BackingField;
  value_00 = _Str__;
  if ((char)*(undefined4 *)&pSVar1->fields != '\0') {
    pTVar2 = Twitch_TwitchManager_TypeInfo->static_fields;
    SStack_38.hasValue = (pTVar2->_CurrentActivePoll_k__BackingField).fields.hasValue;
    SStack_38._1_7_ = *(undefined7 *)&(pTVar2->_CurrentActivePoll_k__BackingField).fields.field_0x1;
    SStack_38.value.fields._UniqueId_k__BackingField =
         (pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._UniqueId_k__BackingField;
    SStack_38.value.fields._RunId_k__BackingField =
         (pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._RunId_k__BackingField;
    SStack_38.value.fields._EventId_k__BackingField =
         (pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields._EventId_k__BackingField;
    value_00 = System_Nullable<PollEventIdentifier>__ToString
                         ((System_Nullable_PollEventIdentifier__o *)&SStack_38,
                          _Method_System_Nullable<PollEventIdentifier>_ToString__);
  }
  pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit(value_00);
  Newtonsoft_Json_Linq_JObject__Add(pNVar4,pSVar5,pNVar6);
  pNVar6 = Newtonsoft_Json_Linq_JToken__op_Implicit
                     (Twitch_TwitchManager_TypeInfo->static_fields->
                      _LastConnectionErrorMessage_k__BackingField);
  Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_LastConnectionErrorMessage,pNVar6)
  ;
  pNVar6 = GameSettings_Settings__GenerateTwitchSettingsForBugReport();
  Newtonsoft_Json_Linq_JObject__Add(pNVar4,_Str_TwitchSettings,pNVar6);
  return pNVar4;
}


// RVA 0x5d6530


bool Twitch_TwitchManager__get_AllowAutoConnectToFetchToken(MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  return Twitch_TwitchManager_TypeInfo->static_fields->_AllowAutoConnectToFetchToken_k__BackingField
  ;
}


// RVA 0x5d6e80


void Twitch_TwitchManager__set_AllowAutoConnectToFetchToken(bool value,MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_AllowAutoConnectToFetchToken_k__BackingField =
       value;
  return;
}


// RVA 0x5cfa30


void Twitch_TwitchManager__GameLink_Start(bool autoFetchToken,MethodInfo *method)

{
  CI_HttpClient_HttpClient_o *__this;
  System_Uri_o *uri;
  code *pcVar1;
  bool bVar2;
  Twitch_DataBodies_GameLink_GameLink_Start_Request_o *__this_00;
  CI_HttpClient_StringContent_o *content;
  System_Action_HttpResponseMessage__o *responseCallback;
  
  bVar2 = Twitch_TwitchManager__get_CanConnectToTwitch();
  if (bVar2) {
    Twitch_TwitchManager_TypeInfo->static_fields->_AllowAutoConnectToFetchToken_k__BackingField =
         autoFetchToken;
    Twitch_TwitchManager__set_ConnectionState(1);
    __this_00 = (Twitch_DataBodies_GameLink_GameLink_Start_Request_o *)
                func_0x00018044fd60(Twitch_DataBodies_GameLink_GameLink_Start_Request_TypeInfo);
    Twitch_DataBodies_GameLink_GameLink_Start_Request___ctor(__this_00,_Str_);
    content = CI_HttpClient_StringContent__FromObject((Il2CppObject *)__this_00);
    __this = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
    uri = Twitch_TwitchManager_TypeInfo->static_fields->GAME_LINK_START_URI;
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    if (__this == (CI_HttpClient_HttpClient_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    CI_HttpClient_HttpClient__Post
              (__this,uri,(CI_HttpClient_IHttpContent_o *)content,0,responseCallback,
               (System_Action_UploadStatusMessage__o *)0x0);
  }
  return;
}


// RVA 0x5d2500


void Twitch_TwitchManager__OnGameLink_Start_ResponseReceived
               (CI_HttpClient_HttpResponseMessage_o *httpResponse,MethodInfo *method)

{
  CI_HttpClient_HttpClient_o *__this;
  System_Uri_o *uri;
  Il2CppClass *pIVar1;
  Helpers_Events_Event_ETwitchConnectionState__o *__this_00;
  code *pcVar2;
  bool bVar3;
  Unity_Services_Core_Configuration_StreamingAssetsConfigurationLoader_o *__this_01;
  CI_HttpClient_StringContent_o *content;
  System_Action_HttpResponseMessage__o *responseCallback;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  Helpers_CoroutineRunner_o *__this_02;
  Il2CppObject *pIVar6;
  Il2CppObject *arg2;
  int iVar7;
  float fVar8;
  int aiStackX_18 [4];
  
  if (httpResponse == (CI_HttpClient_HttpResponseMessage_o *)0x0) {
code_r0x0001805d28ad:
    /*NullRef*/ THROW();
    return;
  }
  bVar3 = CI_HttpClient_HttpResponseMessage__get_IsSuccessStatusCode(httpResponse)
  ;
  if (bVar3) {
    pSVar4 = CI_HttpClient_HttpResponseMessage__ReadAsString(httpResponse);
    pIVar6 = (Il2CppObject *)
             func_0x00018044ede0(System_Net_HttpStatusCode_TypeInfo,&stack0x00000008);
    pSVar5 = System_String__Format
                       (_Str___0___GameLinkStart___1_____2_,_Str_TwitchManager,pIVar6,
                        (Il2CppObject *)pSVar4);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
    pIVar6 = Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                       (pSVar4,
                        _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<GameLink_Start_Response>__
                       );
    if (pIVar6 == (Il2CppObject *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pIVar1 = pIVar6[1].klass;
    Twitch_TwitchManager_TypeInfo->static_fields->_DeviceCode_k__BackingField =
         (System_String_o *)pIVar1;
    func_0x00018044ee10(&Twitch_TwitchManager_TypeInfo->static_fields->_DeviceCode_k__BackingField);
    FUN_1805bacd0(pIVar6[1].monitor);
    FUN_1805badb0(pIVar6[2].klass);
    FUN_1805bad40(pIVar6[2].monitor);
    if (Twitch_TwitchManager_TypeInfo->static_fields->_AllowAutoConnectToFetchToken_k__BackingField
        != false) {
      fVar8 = UnityEngine_Time__get_realtimeSinceStartup();
      if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
      }
      Twitch_TwitchManager_TypeInfo->static_fields->_timeToStopPolling = fVar8 + 180.0;
      if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
      }
      Twitch_TwitchManager_TypeInfo->static_fields->_AllowAutoRetryFetchToken_k__BackingField = true
      ;
      Twitch_TwitchManager__set_ConnectionState(2);
      __this_02 = Helpers_CoroutineRunner__get_Instance();
      if (__this_02 != (Helpers_CoroutineRunner_o *)0x0) {
        UnityEngine_MonoBehaviour__StopCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this_02,_Str_CoRetryGameLinkPollAfterDelay);
        if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState == 2) {
          pSVar4 = Twitch_DataBodies_GameLink_EGameLink_FetchToken_MockResponseExtensions__ToAuthCode
                             (0);
          __this_01 = (Unity_Services_Core_Configuration_StreamingAssetsConfigurationLoader_o *)
                      func_0x00018044fd60(
                                         Twitch_DataBodies_GameLink_GameLink_FetchToken_Request_TypeInfo
                                         );
          Twitch_DataBodies_GameLink_GameLink_FetchToken_Request___ctor
                    (__this_01,
                     (Unity_Services_Core_Internal_Serialization_IJsonSerializer_o *)pSVar4);
          content = CI_HttpClient_StringContent__FromObject
                              ((Il2CppObject *)__this_01);
          if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
          }
          __this = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
          uri = Twitch_TwitchManager_TypeInfo->static_fields->GAME_LINK_FETCH_TOKEN_URI;
          responseCallback =
               (System_Action_HttpResponseMessage__o *)
               func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
          System_Action<object>___ctor();
          if (__this == (CI_HttpClient_HttpClient_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          CI_HttpClient_HttpClient__Post
                    (__this,uri,(CI_HttpClient_IHttpContent_o *)content,0,responseCallback,
                     (System_Action_UploadStatusMessage__o *)0x0);
        }
        return;
      }
      goto code_r0x0001805d28ad;
    }
    iVar7 = 2;
  }
  else {
    pSVar4 = Twitch_TwitchManager__DumpHttpResponseOutput(httpResponse);
    pSVar5 = System_String__Concat(_Str__TwitchManager__GameLinkStart__,pSVar4);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar5);
    FUN_1805baea0(pSVar4,0);
    iVar7 = 4;
  }
  if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != iVar7) {
    pIVar6 = (Il2CppObject *)
             func_0x00018044ede0(Twitch_ETwitchConnectionState_TypeInfo,&stack0x00000008);
    aiStackX_18[0] = iVar7;
    arg2 = (Il2CppObject *)func_0x00018044ede0(Twitch_ETwitchConnectionState_TypeInfo,aiStackX_18);
    pSVar4 = System_String__Format
                       (_Str___0___State_changed_from__1__to__2_,_Str_TwitchManager,pIVar6,arg2);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar4);
    Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState = iVar7;
    if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 3) {
      Twitch_TwitchManager__KillCurrentActivePollCoroutine();
      Twitch_TwitchManager__KillNamedEnemiesUpdateCoroutine();
      Twitch_TwitchManager__KillUpdateFunFactsCoroutine();
    }
    __this_00 = Twitch_TwitchManager_TypeInfo->static_fields->OnStateChanged;
    if (__this_00 != (Helpers_Events_Event_ETwitchConnectionState__o *)0x0) {
      (__this_00->fields)._arg0 = iVar7;
      Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this_00);
      (__this_00->fields)._arg0 = 0;
      return;
    }
  }
  return;
}


// RVA 0x5d6590


bool Twitch_TwitchManager__get_AllowAutoRetryFetchToken(MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  return Twitch_TwitchManager_TypeInfo->static_fields->_AllowAutoRetryFetchToken_k__BackingField;
}


// RVA 0x5d6ee0


void Twitch_TwitchManager__set_AllowAutoRetryFetchToken(bool value,MethodInfo *method)

{
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_AllowAutoRetryFetchToken_k__BackingField = value;
  return;
}


// RVA 0x5d4190


void Twitch_TwitchManager__StartPollingForGameLink
               (int32_t gameLinkFetchTokenMockResponse,bool autoRetry,MethodInfo *method)

{
  CI_HttpClient_HttpClient_o *__this;
  System_Uri_o *uri;
  code *pcVar1;
  System_String_o *serializer;
  Unity_Services_Core_Configuration_StreamingAssetsConfigurationLoader_o *__this_00;
  CI_HttpClient_StringContent_o *content;
  System_Action_HttpResponseMessage__o *responseCallback;
  Helpers_CoroutineRunner_o *__this_01;
  float fVar2;
  
  fVar2 = UnityEngine_Time__get_realtimeSinceStartup();
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_timeToStopPolling = fVar2 + 180.0;
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_AllowAutoRetryFetchToken_k__BackingField =
       autoRetry;
  Twitch_TwitchManager__set_ConnectionState(2);
  __this_01 = Helpers_CoroutineRunner__get_Instance();
  if (__this_01 == (Helpers_CoroutineRunner_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this_01,_Str_CoRetryGameLinkPollAfterDelay);
  if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState == 2) {
    serializer = Twitch_DataBodies_GameLink_EGameLink_FetchToken_MockResponseExtensions__ToAuthCode
                           (gameLinkFetchTokenMockResponse);
    __this_00 = (Unity_Services_Core_Configuration_StreamingAssetsConfigurationLoader_o *)
                func_0x00018044fd60(Twitch_DataBodies_GameLink_GameLink_FetchToken_Request_TypeInfo)
    ;
    Twitch_DataBodies_GameLink_GameLink_FetchToken_Request___ctor
              (__this_00,(Unity_Services_Core_Internal_Serialization_IJsonSerializer_o *)serializer);
    content = CI_HttpClient_StringContent__FromObject((Il2CppObject *)__this_00);
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    __this = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
    uri = Twitch_TwitchManager_TypeInfo->static_fields->GAME_LINK_FETCH_TOKEN_URI;
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    if (__this == (CI_HttpClient_HttpClient_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    CI_HttpClient_HttpClient__Post
              (__this,uri,(CI_HttpClient_IHttpContent_o *)content,0,responseCallback,
               (System_Action_UploadStatusMessage__o *)0x0);
  }
  return;
}


// RVA 0x5cf450


void Twitch_TwitchManager__DoTryPollForGameLink
               (int32_t gameLinkFetchTokenMockResponse,MethodInfo *method)

{
  CI_HttpClient_HttpClient_o *__this;
  System_Uri_o *uri;
  code *pcVar1;
  System_String_o *serializer;
  Unity_Services_Core_Configuration_StreamingAssetsConfigurationLoader_o *__this_00;
  CI_HttpClient_StringContent_o *content;
  System_Action_HttpResponseMessage__o *responseCallback;
  
  if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState == 2) {
    serializer = Twitch_DataBodies_GameLink_EGameLink_FetchToken_MockResponseExtensions__ToAuthCode
                           (gameLinkFetchTokenMockResponse);
    __this_00 = (Unity_Services_Core_Configuration_StreamingAssetsConfigurationLoader_o *)
                func_0x00018044fd60(Twitch_DataBodies_GameLink_GameLink_FetchToken_Request_TypeInfo)
    ;
    Twitch_DataBodies_GameLink_GameLink_FetchToken_Request___ctor
              (__this_00,(Unity_Services_Core_Internal_Serialization_IJsonSerializer_o *)serializer);
    content = CI_HttpClient_StringContent__FromObject((Il2CppObject *)__this_00);
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    __this = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
    uri = Twitch_TwitchManager_TypeInfo->static_fields->GAME_LINK_FETCH_TOKEN_URI;
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    if (__this == (CI_HttpClient_HttpClient_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    CI_HttpClient_HttpClient__Post
              (__this,uri,(CI_HttpClient_IHttpContent_o *)content,0,responseCallback,
               (System_Action_UploadStatusMessage__o *)0x0);
  }
  return;
}


// RVA 0x5d20d0


void Twitch_TwitchManager__OnGameLink_FetchToken_ResponseReceived
               (CI_HttpClient_HttpResponseMessage_o *httpResponse,MethodInfo *method)

{
  int iVar1;
  Il2CppClass *pIVar2;
  CI_HttpClient_HttpClient_o *pCVar3;
  UnityEngine_ILogger_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  Il2CppObject *pIVar9;
  MethodInfo *pMVar10;
  System_String_array *values;
  Helpers_CoroutineRunner_o *pHVar11;
  System_Collections_IEnumerator_o *pSVar12;
  UnityEngine_Coroutine_o *pUVar13;
  float fVar14;
  undefined4 auStackX_8 [2];
  
  if (cRam0000000184bddc33 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Newtonsoft_Json_JsonConvert_DeserializeObject<GameLink_FetchToken_Response>__
                 );
    il2cpp_init_metadata(&Newtonsoft_Json_JsonConvert_TypeInfo);
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    il2cpp_init_metadata(&Str__TwitchManager__GameLinkFetchToken__);
    il2cpp_init_metadata(&Str___0___GameLinkFetchToken___1___still_awaiting_response__Will);
    il2cpp_init_metadata(&Str__);
    il2cpp_init_metadata(&Str___still_awaiting_response__Retry_is_not_permitted_);
    il2cpp_init_metadata(&Str_TwitchManager);
    il2cpp_init_metadata();
    cRam0000000184bddc33 = '\x01';
  }
  if (httpResponse == (CI_HttpClient_HttpResponseMessage_o *)0x0) {
code_r0x0001805d24eb:
    /*NullRef*/ THROW();
    return;
  }
  iVar1 = (httpResponse->fields)._StatusCode_k__BackingField;
  if (iVar1 != 200) {
    if (iVar1 != 0xca) {
      pSVar7 = Twitch_TwitchManager__DumpHttpResponseOutput(httpResponse);
      pSVar7 = System_String__Concat
                         (_Str__TwitchManager__GameLinkFetchToken__,pSVar7);
      pUVar4 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
      if (pUVar4 == (UnityEngine_ILogger_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar4,0,pSVar7);
      return;
    }
    fVar14 = UnityEngine_Time__get_realtimeSinceStartup();
    if (Twitch_TwitchManager_TypeInfo->static_fields->_timeToStopPolling <= fVar14) {
      pSVar7 = Twitch_TwitchManager__DumpHttpResponseOutput(httpResponse);
      pSVar7 = System_String__Concat
                         (_Str__TwitchManager__GameLinkFetchToken__,pSVar7,
                          _Str___response_timed_out_);
      pUVar4 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
      if (pUVar4 == (UnityEngine_ILogger_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar4,3,pSVar7);
      return;
    }
    if (Twitch_TwitchManager_TypeInfo->static_fields->_AllowAutoRetryFetchToken_k__BackingField !=
        false) {
      pMVar10 = (MethodInfo *)
                Twitch_TwitchManager__DumpHttpResponseOutput(httpResponse);
      auStackX_8[0] = 0x40a00000;
      pIVar9 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,auStackX_8);
      pSVar7 = System_String__Format
                         (_Str___0___GameLinkFetchToken___1___still_awaiting_response__Will,
                          _Str_TwitchManager,(Il2CppObject *)pMVar10,pIVar9);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
      pHVar11 = Helpers_CoroutineRunner__get_Instance();
      pSVar12 = (System_Collections_IEnumerator_o *)
                func_0x00018044fd60(
                                   Twitch_TwitchManager_<CoRetryGameLinkPollAfterDelay>d__130_TypeInfo
                                   );
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)pSVar12,
                 (System_Type_o *)0x0,pMVar10);
      *(undefined4 *)&pSVar12[1].klass = 0;
      if (pHVar11 == (Helpers_CoroutineRunner_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)pHVar11,pSVar12);
      return;
    }
    pSVar7 = Twitch_TwitchManager__DumpHttpResponseOutput(httpResponse);
    pSVar7 = System_String__Concat
                       (_Str__TwitchManager__GameLinkFetchToken__,pSVar7,
                        _Str___still_awaiting_response__Retry_is_not_permitted_);
    pUVar4 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
    if (pUVar4 == (UnityEngine_ILogger_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar4,2,pSVar7);
    return;
  }
  pSVar7 = CI_HttpClient_HttpResponseMessage__ReadAsString(httpResponse);
  pSVar8 = Twitch_TwitchManager__DumpHttpResponseOutput(httpResponse);
  pSVar8 = System_String__Concat(_Str__TwitchManager__GameLinkFetchToken__,pSVar8)
  ;
  UnityEngine_Debug__Log((Il2CppObject *)pSVar8);
  pIVar9 = Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                     (pSVar7,
                      _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<GameLink_FetchToken_Response>__
                     );
  if (pIVar9 == (Il2CppObject *)0x0) goto code_r0x0001805d24eb;
  pSVar7 = System_String__Concat
                     ((System_String_o *)pIVar9[1].monitor,_Str__,(System_String_o *)pIVar9[1].klass
                      );
  Twitch_TwitchManager__set_LastKnownBearerToken(pSVar7);
  pIVar2 = pIVar9[3].klass;
  pSVar7 = (System_String_o *)pIVar9[2].monitor;
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  pCVar3 = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
  if (pCVar3 == (CI_HttpClient_HttpClient_o *)0x0) goto code_r0x0001805d39af;
  pMVar10 = (MethodInfo *)(pCVar3->fields)._Headers_k__BackingField;
  pSVar8 = Twitch_TwitchManager__get_LastKnownBearerToken();
  if (pMVar10 == (MethodInfo *)0x0) goto code_r0x0001805d39af;
  FUN_180004330(1,System_Collections_Generic_IDictionary<string__string>_TypeInfo,pMVar10,
                _Str_authorization,pSVar8);
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_ChannelId_k__BackingField = pSVar7;
  func_0x00018044ee10(&Twitch_TwitchManager_TypeInfo->static_fields->_ChannelId_k__BackingField,
                      pSVar7);
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField =
       (System_String_o *)pIVar2;
  func_0x00018044ee10(&Twitch_TwitchManager_TypeInfo->static_fields->_ChannelName_k__BackingField,
                      pIVar2);
  Twitch_TwitchManager__ClearActiveGameLink();
  values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,7);
  if (values == (System_String_array *)0x0) goto code_r0x0001805d39af;
  if ((int)values->max_length == 0) {
code_r0x0001805d39b5:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  values->m_Items[0] = _Str__TwitchManager__Now_connected_with_with_auth_token_;
  func_0x00018044ee10();
  pSVar8 = Twitch_TwitchManager__get_LastKnownBearerToken();
  if ((uint)values->max_length < 2) goto code_r0x0001805d39b5;
  values->m_Items[1] = pSVar8;
  func_0x00018044ee10(values->m_Items + 1,pSVar8);
  if ((uint)values->max_length < 3) goto code_r0x0001805d39b5;
  values->m_Items[2] = _Str__to_channel_;
  func_0x00018044ee10(values->m_Items + 2);
  if ((uint)values->max_length < 4) goto code_r0x0001805d39b5;
  values->m_Items[3] = (System_String_o *)pIVar2;
  func_0x00018044ee10(values->m_Items + 3,pIVar2);
  if ((uint)values->max_length < 5) goto code_r0x0001805d39b5;
  values->m_Items[4] = _Str___channelId_;
  func_0x00018044ee10(values->m_Items + 4);
  if ((uint)values->max_length < 6) goto code_r0x0001805d39b5;
  values->m_Items[5] = pSVar7;
  func_0x00018044ee10(values->m_Items + 5,pSVar7);
  if ((uint)values->max_length < 7) goto code_r0x0001805d39b5;
  values->m_Items[6] = _Str__;
  func_0x00018044ee10(values->m_Items + 6);
  pSVar7 = System_String__Concat(values);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
  Twitch_TwitchManager__set_ConnectionState(3);
  Twitch_TwitchManager__KillNamedEnemiesUpdateCoroutine();
  Twitch_TwitchManager__KillUpdateFunFactsCoroutine();
  if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 3) {
    return;
  }
  pHVar11 = Helpers_CoroutineRunner__get_Instance();
  pSVar12 = (System_Collections_IEnumerator_o *)
            func_0x00018044fd60(Twitch_TwitchManager_<CoRunNamedEnemiesUpdates>d__94_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pSVar12,(System_Type_o *)0x0
             ,pMVar10);
  *(undefined4 *)&pSVar12[1].klass = 0;
  if (pHVar11 == (Helpers_CoroutineRunner_o *)0x0) goto code_r0x0001805d39af;
  pMVar10 = (MethodInfo *)0x0;
  pUVar13 = UnityEngine_MonoBehaviour__StartCoroutine
                      ((UnityEngine_MonoBehaviour_o *)pHVar11,pSVar12);
  Twitch_TwitchManager_TypeInfo->static_fields->_namedEnemiesCoroutine = pUVar13;
  func_0x00018044ee10();
  bVar6 = Twitch_TwitchManager__get_IsInPlayablePartOfRun();
  if (bVar6) {
    bVar6 = Twitch_TwitchManager__SetRichPresence_Gameplay();
    if (!bVar6) goto code_r0x0001805d38e9;
  }
  else {
code_r0x0001805d38e9:
    Twitch_TwitchManager__SetRichPresence_FunFact();
  }
  pHVar11 = Helpers_CoroutineRunner__get_Instance();
  pSVar12 = (System_Collections_IEnumerator_o *)
            func_0x00018044fd60(Twitch_TwitchManager_<CoRunUpdateFunFactUpdates>d__105_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pSVar12,(System_Type_o *)0x0
             ,pMVar10);
  *(undefined4 *)&pSVar12[1].klass = 0;
  if (pHVar11 != (Helpers_CoroutineRunner_o *)0x0) {
    pUVar13 = UnityEngine_MonoBehaviour__StartCoroutine
                        ((UnityEngine_MonoBehaviour_o *)pHVar11,pSVar12);
    Twitch_TwitchManager_TypeInfo->static_fields->_updateFunFactCoroutine = pUVar13;
    func_0x00018044ee10(&Twitch_TwitchManager_TypeInfo->static_fields->_updateFunFactCoroutine,
                        pUVar13);
    return;
  }
code_r0x0001805d39af:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cf100


System_Collections_IEnumerator_o *
Twitch_TwitchManager__CoRetryGameLinkPollAfterDelay(MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this;
  MethodInfo *in_R8;
  
  __this = (System_Collections_IEnumerator_o *)
           func_0x00018044fd60(Twitch_TwitchManager_<CoRetryGameLinkPollAfterDelay>d__130_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  *(undefined4 *)&__this[1].klass = 0;
  return __this;
}


// RVA 0x5cf940


void Twitch_TwitchManager__GameLink_RefreshStatus(int32_t mockResponse,MethodInfo *method)

{
  CI_HttpClient_HttpClient_o *__this;
  System_Uri_o *uri;
  code *pcVar1;
  System_String_o *overrideValue;
  System_Action_HttpResponseMessage__o *responseCallback;
  
  Twitch_TwitchManager__set_ConnectionState(1);
  overrideValue =
       Twitch_DataBodies_GameLink_EGameLink_RefreshStatus_MockResponseExtensions__ToAuthCode
                 (mockResponse);
  Twitch_TwitchManager__SetAuthenticationHeader(overrideValue);
  __this = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
  uri = Twitch_TwitchManager_TypeInfo->static_fields->GAME_LINK_STATUS_URI;
  responseCallback =
       (System_Action_HttpResponseMessage__o *)
       func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
  System_Action<object>___ctor();
  if (__this != (CI_HttpClient_HttpClient_o *)0x0) {
    CI_HttpClient_HttpClient__Get(__this,uri,0,responseCallback);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d28c0


void Twitch_TwitchManager__OnGameLink_Status_ResponseReceived
               (CI_HttpClient_HttpResponseMessage_o *httpResponse,MethodInfo *method)

{
  Il2CppClass *channelId;
  Helpers_Events_Event_ETwitchConnectionState__o *__this;
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  Il2CppObject *arg2;
  int32_t aiStackX_8 [2];
  undefined4 auStackX_18 [4];
  
  if (cRam0000000184bddc36 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&System_Net_HttpStatusCode_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Newtonsoft_Json_JsonConvert_DeserializeObject<GameLink_RefreshStatus_Response>__
                 );
    il2cpp_init_metadata(&Newtonsoft_Json_JsonConvert_TypeInfo);
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    il2cpp_init_metadata(&Str__TwitchManager__GameLinkRefreshStatus__);
    il2cpp_init_metadata(&Str_TwitchManager);
    il2cpp_init_metadata(&Str___0___GameLinkRefreshStatus___1_____2_);
    cRam0000000184bddc36 = '\x01';
  }
  if (httpResponse == (CI_HttpClient_HttpResponseMessage_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar2 = CI_HttpClient_HttpResponseMessage__get_IsSuccessStatusCode(httpResponse)
  ;
  if (!bVar2) {
    pSVar3 = Twitch_TwitchManager__DumpHttpResponseOutput(httpResponse);
    pSVar4 = System_String__Concat
                       (_Str__TwitchManager__GameLinkRefreshStatus__,pSVar3);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
    FUN_1805baea0(pSVar3,0);
    if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 4) {
      aiStackX_8[0] = Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState;
      pIVar5 = (Il2CppObject *)
               func_0x00018044ede0(Twitch_ETwitchConnectionState_TypeInfo,aiStackX_8);
      auStackX_18[0] = 4;
      arg2 = (Il2CppObject *)func_0x00018044ede0(Twitch_ETwitchConnectionState_TypeInfo,auStackX_18)
      ;
      pSVar3 = System_String__Format
                         (_Str___0___State_changed_from__1__to__2_,_Str_TwitchManager,pIVar5,arg2);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar3);
      Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState = 4;
      if (Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState != 3) {
        Twitch_TwitchManager__KillCurrentActivePollCoroutine();
        Twitch_TwitchManager__KillNamedEnemiesUpdateCoroutine();
        Twitch_TwitchManager__KillUpdateFunFactsCoroutine();
      }
      __this = Twitch_TwitchManager_TypeInfo->static_fields->OnStateChanged;
      if (__this != (Helpers_Events_Event_ETwitchConnectionState__o *)0x0) {
        this->_arg0 = 4;
        Helpers_Events_BaseEvent__Invoke((Helpers_Events_BaseEvent_o *)__this);
        this->_arg0 = 0;
        return;
      }
    }
    return;
  }
  pSVar3 = CI_HttpClient_HttpResponseMessage__ReadAsString(httpResponse);
  aiStackX_8[0] = (httpResponse->fields)._StatusCode_k__BackingField;
  pIVar5 = (Il2CppObject *)func_0x00018044ede0(System_Net_HttpStatusCode_TypeInfo,aiStackX_8);
  pSVar4 = System_String__Format
                     (_Str___0___GameLinkRefreshStatus___1_____2_,_Str_TwitchManager,pIVar5,
                      (Il2CppObject *)pSVar3);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar4);
  pIVar5 = Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                     (pSVar3,
                      _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<GameLink_RefreshStatus_Response>__
                     );
  if (pIVar5 != (Il2CppObject *)0x0) {
    channelId = pIVar5[1].klass;
    pSVar3 = (System_String_o *)pIVar5[1].monitor;
    Twitch_TwitchManager__SetConfirmedConnectedState
              ((System_String_o *)channelId,pSVar3);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d0c20


void Twitch_TwitchManager__GamePolls_Create
               (int32_t mockResponse,
               Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request_o *dataRequest,
               MethodInfo *method)

{
  CI_HttpClient_HttpClient_o *__this;
  System_Uri_o *uri;
  code *pcVar1;
  undefined4 uVar2;
  int32_t iVar3;
  int32_t iVar4;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  CI_HttpClient_StringContent_o *content;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pTVar5;
  System_String_o *overrideValue;
  System_DateTime_o SVar6;
  System_Action_HttpResponseMessage__o *responseCallback;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_38;
  
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(Twitch_TwitchManager_<>c__DisplayClass136_0_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,method);
  content = CI_HttpClient_StringContent__FromObject((Il2CppObject *)dataRequest);
  if (dataRequest != (Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request_o *)0x0) {
    pTVar5 = Twitch_DataBodies_GamePolls_Create_AGamePolls_Create_Request__ToEventIdentifier
                       (&TStack_38,dataRequest);
    if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
      uVar2 = *(undefined4 *)((longlong)&(pTVar5->fields)._UniqueId_k__BackingField + 4);
      iVar3 = (pTVar5->fields)._RunId_k__BackingField;
      iVar4 = (pTVar5->fields)._EventId_k__BackingField;
      *(undefined4 *)&__this_00[1].klass =
           *(undefined4 *)&(pTVar5->fields)._UniqueId_k__BackingField;
      *(undefined4 *)((longlong)&__this_00[1].klass + 4) = uVar2;
      *(int32_t *)&__this_00[1].monitor = iVar3;
      *(int32_t *)((longlong)&__this_00[1].monitor + 4) = iVar4;
      func_0x00018044ee10(__this_00 + 1);
      overrideValue =
           Twitch_DataBodies_GamePolls_Create_EEGamePolls_Create_MockResponseExtensions__ToAuthCode
                     (mockResponse);
      Twitch_TwitchManager__SetAuthenticationHeader(overrideValue);
      SVar6 = System_DateTime__get_Now();
      __this_00[2].klass =
           (System_Configuration_ConfigurationCollectionAttribute_c *)SVar6.fields._dateData;
      __this = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
      uri = Twitch_TwitchManager_TypeInfo->static_fields->GAME_POLLS_CREATE_URI;
      responseCallback =
           (System_Action_HttpResponseMessage__o *)
           func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
      System_Action<object>___ctor();
      if (__this != (CI_HttpClient_HttpClient_o *)0x0) {
        CI_HttpClient_HttpClient__Post
                  (__this,uri,(CI_HttpClient_IHttpContent_o *)content,0,responseCallback,
                   (System_Action_UploadStatusMessage__o *)0x0);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d0130


void Twitch_TwitchManager__GamePolls_Create_ResponseReceived
               (CI_HttpClient_HttpResponseMessage_o *httpResponse,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               System_DateTime_o timeRequested,MethodInfo *method)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  Twitch_TwitchManager_StaticFields *pTVar4;
  System_Collections_Generic_Dictionary_PollEventIdentifier__DateTime__o *__this;
  System_Collections_Generic_Dictionary_PollEventIdentifier__GamePolls_Response__o *__this_00;
  code *pcVar5;
  UnityEngine_InputSystem_InputActionState_o *pUVar6;
  undefined8 uVar7;
  bool bVar8;
  System_String_o *pSVar9;
  System_Object_array *pSVar10;
  longlong lVar11;
  Il2CppObject *pIVar12;
  System_String_o *pSVar13;
  Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *__this_01;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pTVar14;
  System_DateTime_Fields value;
  Helpers_CoroutineRunner_o *__this_02;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar15;
  undefined8 uVar16;
  Helpers_Events_Event_PollEventIdentifier__o *__this_03;
  System_Nullable_InputAction_CallbackContext__o *arg0;
  int32_t aiStackX_8 [2];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 auStack_90 [2];
  System_DateTime_Fields SStack_88;
  System_String_o *pSStack_78;
  UnityEngine_InputSystem_InputActionState_o *pUStack_70;
  undefined8 uStack_68;
  System_Nullable_InputAction_CallbackContext__o aSStack_58 [2];
  
  if (cRam0000000184bddc38 == '\0') {
    il2cpp_init_metadata(&System_DateTime_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<PollEventIdentifier__DateTime>_set_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<PollEventIdentifier__GamePolls_Response>_set_Item__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<PollEventIdentifier>_Invoke__);
    il2cpp_init_metadata(&System_Net_HttpStatusCode_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Newtonsoft_Json_JsonConvert_DeserializeObject<GamePolls_Create_Response_StaleData>__
                 );
    il2cpp_init_metadata(&Method_Newtonsoft_Json_JsonConvert_DeserializeObject<GamePolls_Response>__);
    il2cpp_init_metadata(&Newtonsoft_Json_JsonConvert_TypeInfo);
    il2cpp_init_metadata(&Method_System_Nullable<PollEventIdentifier>__ctor__);
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    il2cpp_init_metadata(&Str___0___GamePolls_Create___1_____2____3_);
    il2cpp_init_metadata(&Str_TwitchManager);
    il2cpp_init_metadata(&Str___0___GamePolls_Create__Poll_is_out_of_order_for_current_ses);
    il2cpp_init_metadata(&Str__TwitchManager__GamePolls_Create__Received_mismatching_Event);
    il2cpp_init_metadata(&Str__TwitchManager__GamePolls_Create__Invalid_poll_data_request);
    cRam0000000184bddc38 = '\x01';
  }
  SStack_88._dateData = 0;
  if (httpResponse == (CI_HttpClient_HttpResponseMessage_o *)0x0) {
code_r0x0001805d0b15:
    /*NullRef*/ THROW();
    return;
  }
  pSVar9 = CI_HttpClient_HttpResponseMessage__ReadAsString(httpResponse);
  bVar8 = CI_HttpClient_HttpResponseMessage__get_IsSuccessStatusCode(httpResponse)
  ;
  if (bVar8) {
    pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,4);
    if (pSVar10 == (System_Object_array *)0x0) {
code_r0x0001805d0c0f:
      /*NullRef*/ THROW();
      return;
    }
    if ((_Str_TwitchManager != (Il2CppObject *)0x0) &&
       (lVar11 = func_0x00018044ee30(_Str_TwitchManager,(((pSVar10->obj).klass)->_1).element_class),
       lVar11 == 0)) {
      uVar16 = func_0x00018044f6f0();
      FUN_18044fd80(uVar16,0);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    pIVar12 = _Str_TwitchManager;
    if ((int)pSVar10->max_length == 0) {
code_r0x0001805d0c09:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar10->m_Items[0] = _Str_TwitchManager;
    func_0x00018044ee10(pSVar10->m_Items,pIVar12);
    aiStackX_8[0] = (httpResponse->fields)._StatusCode_k__BackingField;
    pIVar12 = (Il2CppObject *)func_0x00018044ede0(System_Net_HttpStatusCode_TypeInfo,aiStackX_8);
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar11 = func_0x00018044ee30(pIVar12,(((pSVar10->obj).klass)->_1).element_class),
       lVar11 == 0)) {
      uVar16 = func_0x00018044f6f0();
      FUN_18044fd80(uVar16,0);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    if ((uint)pSVar10->max_length < 2) goto code_r0x0001805d0c09;
    pSVar10->m_Items[1] = pIVar12;
    func_0x00018044ee10(pSVar10->m_Items + 1,pIVar12);
    if ((pSVar9 != (System_String_o *)0x0) &&
       (lVar11 = func_0x00018044ee30(pSVar9,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0
       )) {
      uVar16 = func_0x00018044f6f0();
      FUN_18044fd80(uVar16,0);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    if ((uint)pSVar10->max_length < 3) goto code_r0x0001805d0c09;
    pSVar10->m_Items[2] = (Il2CppObject *)pSVar9;
    func_0x00018044ee10(pSVar10->m_Items + 2);
    pSVar13 = Twitch_TwitchManager__DumpResponseTime(timeRequested);
    if ((pSVar13 != (System_String_o *)0x0) &&
       (lVar11 = func_0x00018044ee30(pSVar13,(((pSVar10->obj).klass)->_1).element_class),
       lVar11 == 0)) {
      uVar16 = func_0x00018044f6f0();
      FUN_18044fd80(uVar16,0);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    if ((uint)pSVar10->max_length < 4) goto code_r0x0001805d0c09;
    pSVar10->m_Items[3] = (Il2CppObject *)pSVar13;
    func_0x00018044ee10(pSVar10->m_Items + 3,pSVar13);
    pSVar13 = System_String__Format
                        (_Str___0___GamePolls_Create___1_____2____3_,pSVar10);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar13);
    __this_01 = (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)
                Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                          (pSVar9,
                           _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<GamePolls_Response>__
                          );
    if (__this_01 == (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)0x0)
    goto code_r0x0001805d0c0f;
    pSStack_78 = (pollEventIdentifier->fields)._UniqueId_k__BackingField;
    pUStack_70 = *(UnityEngine_InputSystem_InputActionState_o **)
                  &(pollEventIdentifier->fields)._RunId_k__BackingField;
    pTVar14 = Twitch_DataBodies_GamePolls_Create_GamePolls_Response__ToEventIdentifier
                        ((Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *)aSStack_58,
                         __this_01);
    aSStack_58[0].fields._0_8_ = (pTVar14->fields)._UniqueId_k__BackingField;
    aSStack_58[0].fields.value.fields.m_State =
         *(UnityEngine_InputSystem_InputActionState_o **)&(pTVar14->fields)._RunId_k__BackingField;
    bVar8 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                      ((Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *)aSStack_58,
                       (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *)&pSStack_78);
    if (bVar8) {
      UnityEngine_Debug__LogError
                (_Str__TwitchManager__GamePolls_Create__Received_mismatching_Event,(MethodInfo *)0x0
                );
      return;
    }
    pSStack_78 = (System_String_o *)0x0;
    pUStack_70 = (UnityEngine_InputSystem_InputActionState_o *)0x0;
    aSStack_58[0].fields._0_8_ = (pollEventIdentifier->fields)._UniqueId_k__BackingField;
    aSStack_58[0].fields.value.fields.m_State =
         *(UnityEngine_InputSystem_InputActionState_o **)
          &(pollEventIdentifier->fields)._RunId_k__BackingField;
    uStack_68._0_4_ = 0;
    uStack_68._4_4_ = 0;
    System_Nullable<ArraySegment<byte>>___ctor
              ((System_Nullable_InputAction_CallbackContext__o *)&pSStack_78,
               (UnityEngine_InputSystem_InputAction_CallbackContext_o *)aSStack_58,
               _Method_System_Nullable<PollEventIdentifier>__ctor__);
    uVar16 = uStack_68;
    pUVar6 = pUStack_70;
    pSVar9 = pSStack_78;
    uVar7 = uStack_68;
    pTVar4 = Twitch_TwitchManager_TypeInfo->static_fields;
    *(System_String_o **)&(pTVar4->_CurrentActivePoll_k__BackingField).fields = pSVar9;
    (pTVar4->_CurrentActivePoll_k__BackingField).fields.value.fields._UniqueId_k__BackingField =
         (System_String_o *)pUVar6;
    uStack_68._0_4_ = (int32_t)uVar16;
    uStack_68._4_4_ = SUB84(uVar16,4);
    (pTVar4->_CurrentActivePoll_k__BackingField).fields.value.fields._RunId_k__BackingField =
         (int32_t)uStack_68;
    (pTVar4->_CurrentActivePoll_k__BackingField).fields.value.fields._EventId_k__BackingField =
         uStack_68._4_4_;
    uStack_68 = uVar7;
    func_0x00018044ee10(&(Twitch_TwitchManager_TypeInfo->static_fields->
                         _CurrentActivePoll_k__BackingField).fields.value);
    __this = Twitch_TwitchManager_TypeInfo->static_fields->_timestampOfPollCreationTime;
    SStack_88._dateData = (uint64_t)System_DateTime__get_Now();
    value._dateData =
         (uint64_t)System_DateTime__ToUniversalTime((System_DateTime_o)&SStack_88)
    ;
    if (__this == (System_Collections_Generic_Dictionary_PollEventIdentifier__DateTime__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    aSStack_58[0].fields._0_8_ = (pollEventIdentifier->fields)._UniqueId_k__BackingField;
    aSStack_58[0].fields.value.fields.m_State =
         *(UnityEngine_InputSystem_InputActionState_o **)
          &(pollEventIdentifier->fields)._RunId_k__BackingField;
    System_Collections_Generic_Dictionary<PollEventIdentifier__DateTime>__set_Item
              (__this,(Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *)aSStack_58,
               (System_DateTime_o)value._dateData,
               _Method_System_Collections_Generic_Dictionary<PollEventIdentifier__DateTime>_set_Item__
              );
    if (Twitch_TwitchManager_TypeInfo->static_fields->_pollCoroutine ==
        (UnityEngine_Coroutine_o *)0x0) {
      __this_02 = Helpers_CoroutineRunner__get_Instance();
      routine = (System_Collections_IEnumerator_o *)
                func_0x00018044fd60(Twitch_TwitchManager_<CoRunCurrentPollUpdates>d__87_TypeInfo);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
                 (System_Type_o *)0x0,(MethodInfo *)value._dateData);
      *(undefined4 *)&routine[1].klass = 0;
      if (__this_02 == (Helpers_CoroutineRunner_o *)0x0) goto code_r0x0001805d0b15;
      pUVar15 = UnityEngine_MonoBehaviour__StartCoroutine
                          ((UnityEngine_MonoBehaviour_o *)__this_02,routine);
      Twitch_TwitchManager_TypeInfo->static_fields->_pollCoroutine = pUVar15;
      func_0x00018044ee10(&Twitch_TwitchManager_TypeInfo->static_fields->_pollCoroutine,pUVar15);
    }
    __this_00 = Twitch_TwitchManager_TypeInfo->static_fields->_latestPollResults;
    if (__this_00 ==
        (System_Collections_Generic_Dictionary_PollEventIdentifier__GamePolls_Response__o *)0x0)
    goto code_r0x0001805d0b15;
    aSStack_58[0].fields._0_8_ = (pollEventIdentifier->fields)._UniqueId_k__BackingField;
    aSStack_58[0].fields.value.fields.m_State =
         *(UnityEngine_InputSystem_InputActionState_o **)
          &(pollEventIdentifier->fields)._RunId_k__BackingField;
    System_Collections_Generic_Dictionary<PollEventIdentifier__object>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *)aSStack_58,
               (Il2CppObject *)__this_01,
               _Method_System_Collections_Generic_Dictionary<PollEventIdentifier__GamePolls_Response>_set_Item__
              );
    __this_03 = Twitch_TwitchManager_TypeInfo->static_fields->OnCurrentPollStarted;
    if (__this_03 == (Helpers_Events_Event_PollEventIdentifier__o *)0x0) {
      return;
    }
    aSStack_58[0].fields._0_8_ = (pollEventIdentifier->fields)._UniqueId_k__BackingField;
    aSStack_58[0].fields.value.fields.m_State =
         *(UnityEngine_InputSystem_InputActionState_o **)
          &(pollEventIdentifier->fields)._RunId_k__BackingField;
    arg0 = aSStack_58;
    goto code_r0x0001805d046a;
  }
  pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,4);
  if (pSVar10 == (System_Object_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((_Str_TwitchManager != (Il2CppObject *)0x0) &&
     (lVar11 = func_0x00018044ee30(_Str_TwitchManager,(((pSVar10->obj).klass)->_1).element_class),
     lVar11 == 0)) {
    uVar16 = func_0x00018044f6f0();
    FUN_18044fd80(uVar16,0);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pIVar12 = _Str_TwitchManager;
  if ((int)pSVar10->max_length == 0) {
code_r0x0001805d0bb7:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar10->m_Items[0] = _Str_TwitchManager;
  func_0x00018044ee10(pSVar10->m_Items,pIVar12);
  aiStackX_8[0] = (httpResponse->fields)._StatusCode_k__BackingField;
  pIVar12 = (Il2CppObject *)func_0x00018044ede0(System_Net_HttpStatusCode_TypeInfo,aiStackX_8);
  if ((pIVar12 != (Il2CppObject *)0x0) &&
     (lVar11 = func_0x00018044ee30(pIVar12,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)
     ) {
    uVar16 = func_0x00018044f6f0();
    FUN_18044fd80(uVar16,0);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  if ((uint)pSVar10->max_length < 2) goto code_r0x0001805d0bb7;
  pSVar10->m_Items[1] = pIVar12;
  func_0x00018044ee10(pSVar10->m_Items + 1,pIVar12);
  if ((pSVar9 != (System_String_o *)0x0) &&
     (lVar11 = func_0x00018044ee30(pSVar9,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0))
  {
    uVar16 = func_0x00018044f6f0();
    FUN_18044fd80(uVar16,0);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  if ((uint)pSVar10->max_length < 3) goto code_r0x0001805d0bb7;
  pSVar10->m_Items[2] = (Il2CppObject *)pSVar9;
  func_0x00018044ee10(pSVar10->m_Items + 2);
  pSVar13 = Twitch_TwitchManager__DumpResponseTime(timeRequested);
  if ((pSVar13 != (System_String_o *)0x0) &&
     (lVar11 = func_0x00018044ee30(pSVar13,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)
     ) {
    uVar16 = func_0x00018044f6f0();
    FUN_18044fd80(uVar16,0);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  if ((uint)pSVar10->max_length < 4) goto code_r0x0001805d0bb7;
  pSVar10->m_Items[3] = (Il2CppObject *)pSVar13;
  func_0x00018044ee10(pSVar10->m_Items + 3,pSVar13);
  pSVar13 = System_String__Format
                      (_Str___0___GamePolls_Create___1_____2____3_,pSVar10);
  UnityEngine_Debug__LogError((Il2CppObject *)pSVar13);
  bVar8 = Twitch_TwitchManager__TryHandleErrorInConnection(httpResponse);
  if (!bVar8) {
    iVar1 = (httpResponse->fields)._StatusCode_k__BackingField;
    if (iVar1 == 400) {
      pSVar9 = _Str__TwitchManager__GamePolls_Create__Invalid_poll_data_request;
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60();
        pSVar9 = _Str__TwitchManager__GamePolls_Create__Invalid_poll_data_request;
      }
    }
    else {
      if (iVar1 != 0x19a) goto code_r0x0001805d0424;
      pIVar12 = Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                          (pSVar9,
                           _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<GamePolls_Create_Response_StaleData>__
                          );
      if (pIVar12 == (Il2CppObject *)0x0) {
code_r0x0001805d0bb1:
        /*NullRef*/ THROW();
        return;
      }
      uVar2 = *(undefined4 *)&pIVar12[1].monitor;
      uVar3 = *(undefined4 *)((longlong)&pIVar12[1].monitor + 4);
      pSVar10 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,5);
      if (pSVar10 == (System_Object_array *)0x0) goto code_r0x0001805d0bb1;
      if ((_Str_TwitchManager != (Il2CppObject *)0x0) &&
         (lVar11 = func_0x00018044ee30(_Str_TwitchManager,(((pSVar10->obj).klass)->_1).element_class
                                      ), lVar11 == 0)) {
        uVar16 = func_0x00018044f6f0();
        FUN_18044fd80(uVar16,0);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      pIVar12 = _Str_TwitchManager;
      if ((int)pSVar10->max_length == 0) {
code_r0x0001805d0bab:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pSVar10->m_Items[0] = _Str_TwitchManager;
      func_0x00018044ee10(pSVar10->m_Items,pIVar12);
      aiStackX_8[0] = FUN_1805bac80(0);
      pIVar12 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
      if ((pIVar12 != (Il2CppObject *)0x0) &&
         (lVar11 = func_0x00018044ee30(pIVar12,(((pSVar10->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar16 = func_0x00018044f6f0();
        FUN_18044fd80(uVar16,0);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if ((uint)pSVar10->max_length < 2) goto code_r0x0001805d0bab;
      pSVar10->m_Items[1] = pIVar12;
      func_0x00018044ee10(pSVar10->m_Items + 1,pIVar12);
      uStack_98 = FUN_1805bac30(0);
      pIVar12 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&uStack_98);
      if ((pIVar12 != (Il2CppObject *)0x0) &&
         (lVar11 = func_0x00018044ee30(pIVar12,(((pSVar10->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar16 = func_0x00018044f6f0();
        FUN_18044fd80(uVar16,0);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if ((uint)pSVar10->max_length < 3) goto code_r0x0001805d0bab;
      pSVar10->m_Items[2] = pIVar12;
      func_0x00018044ee10(pSVar10->m_Items + 2,pIVar12);
      uStack_94 = uVar2;
      pIVar12 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,&uStack_94);
      if ((pIVar12 != (Il2CppObject *)0x0) &&
         (lVar11 = func_0x00018044ee30(pIVar12,(((pSVar10->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar16 = func_0x00018044f6f0();
        FUN_18044fd80(uVar16,0);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if ((uint)pSVar10->max_length < 4) goto code_r0x0001805d0bab;
      pSVar10->m_Items[3] = pIVar12;
      func_0x00018044ee10(pSVar10->m_Items + 3,pIVar12);
      auStack_90[0] = uVar3;
      pIVar12 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,auStack_90);
      if ((pIVar12 != (Il2CppObject *)0x0) &&
         (lVar11 = func_0x00018044ee30(pIVar12,(((pSVar10->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar16 = func_0x00018044f6f0();
        FUN_18044fd80(uVar16,0);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if ((uint)pSVar10->max_length < 5) goto code_r0x0001805d0bab;
      pSVar10->m_Items[4] = pIVar12;
      func_0x00018044ee10(pSVar10->m_Items + 4,pIVar12);
      pSVar9 = System_String__Format
                         (_Str___0___GamePolls_Create__Poll_is_out_of_order_for_current_ses,pSVar10);
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar9);
  }
code_r0x0001805d0424:
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  __this_03 = Twitch_TwitchManager_TypeInfo->static_fields->OnCurrentPollError;
  if (__this_03 == (Helpers_Events_Event_PollEventIdentifier__o *)0x0) {
    return;
  }
  pSStack_78 = (pollEventIdentifier->fields)._UniqueId_k__BackingField;
  pUStack_70 = *(UnityEngine_InputSystem_InputActionState_o **)
                &(pollEventIdentifier->fields)._RunId_k__BackingField;
  arg0 = (System_Nullable_InputAction_CallbackContext__o *)&pSStack_78;
code_r0x0001805d046a:
  Helpers_Events_Event<PollEventIdentifier>__Invoke
            (__this_03,(Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *)arg0,
             _Method_Helpers_Events_Event<PollEventIdentifier>_Invoke__);
  return;
}


// RVA 0x5d1440


void Twitch_TwitchManager__GamePolls_Status
               (int32_t mockResponse,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_PollEventIdentifier__Uri__o *pSVar1;
  CI_HttpClient_HttpClient_o *__this;
  code *pcVar2;
  undefined4 uVar3;
  int32_t iVar4;
  int32_t iVar5;
  bool bVar6;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_String_o *pSVar7;
  System_Uri_o *pSVar8;
  System_DateTime_o SVar9;
  System_Action_HttpResponseMessage__o *responseCallback;
  System_Uri_o *pSStackX_10;
  undefined1 auStack_18 [16];
  
  if (cRam0000000184bddc39 == '\0') {
    il2cpp_init_metadata(&System_Action<HttpResponseMessage>_TypeInfo);
    il2cpp_init_metadata(&System_DateTime_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<PollEventIdentifier__Uri>_Add__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<PollEventIdentifier__Uri>_TryGetValue__
                 );
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    il2cpp_init_metadata(&Method_Twitch_TwitchManager_<>c__DisplayClass140_0_<GamePolls_Status>b__0__);
    il2cpp_init_metadata(&Twitch_TwitchManager_<>c__DisplayClass140_0_TypeInfo);
    il2cpp_init_metadata(&System_Uri_TypeInfo);
    il2cpp_init_metadata(&Str_https___everything_is_crab_backend_odddreamsdigital_com_game);
    cRam0000000184bddc39 = '\x01';
  }
  pSStackX_10 = (System_Uri_o *)0x0;
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(Twitch_TwitchManager_<>c__DisplayClass140_0_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,method);
  if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    uVar3 = *(undefined4 *)((longlong)&(pollEventIdentifier->fields)._UniqueId_k__BackingField + 4);
    iVar4 = (pollEventIdentifier->fields)._RunId_k__BackingField;
    iVar5 = (pollEventIdentifier->fields)._EventId_k__BackingField;
    *(undefined4 *)&__this_00[1].klass =
         *(undefined4 *)&(pollEventIdentifier->fields)._UniqueId_k__BackingField;
    *(undefined4 *)((longlong)&__this_00[1].klass + 4) = uVar3;
    *(int32_t *)&__this_00[1].monitor = iVar4;
    *(int32_t *)((longlong)&__this_00[1].monitor + 4) = iVar5;
    func_0x00018044ee10(__this_00 + 1,0);
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    pSVar1 = Twitch_TwitchManager_TypeInfo->static_fields->_eventToUri;
    if (pSVar1 != (System_Collections_Generic_Dictionary_PollEventIdentifier__Uri__o *)0x0) {
      auStack_18._0_8_ = __this_00[1].klass;
      auStack_18._8_8_ = __this_00[1].monitor;
      bVar6 = System_Collections_Generic_Dictionary<PollEventIdentifier__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                         (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *)auStack_18,
                         (Il2CppObject **)&pSStackX_10,
                         _Method_System_Collections_Generic_Dictionary<PollEventIdentifier__Uri>_TryGetValue__
                        );
      if (!bVar6) {
        pSVar7 = System_String__Format
                           (_Str_https___everything_is_crab_backend_odddreamsdigital_com_game,
                            (Il2CppObject *)__this_00[1].klass);
        pSVar8 = (System_Uri_o *)func_0x00018044fd60(System_Uri_TypeInfo);
        System_Uri___ctor(pSVar8,pSVar7);
        pSStackX_10 = pSVar8;
        if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
        }
        pSVar1 = Twitch_TwitchManager_TypeInfo->static_fields->_eventToUri;
        if (pSVar1 == (System_Collections_Generic_Dictionary_PollEventIdentifier__Uri__o *)0x0)
        goto code_r0x0001805d16bc;
        auStack_18._0_8_ = __this_00[1].klass;
        auStack_18._8_8_ = __this_00[1].monitor;
        System_Collections_Generic_Dictionary<PollEventIdentifier__object>__Add
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                   (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *)auStack_18,
                   (Il2CppObject *)pSStackX_10,
                   _Method_System_Collections_Generic_Dictionary<PollEventIdentifier__Uri>_Add__);
      }
      pSVar7 = Twitch_DataBodies_GamePolls_Status_EGamePolls_Status_MockResponseExtensions__ToAuthCode
                         (mockResponse);
      Twitch_TwitchManager__SetAuthenticationHeader(pSVar7);
      SVar9 = System_DateTime__get_Now();
      pSVar8 = pSStackX_10;
      __this_00[2].klass =
           (System_Configuration_ConfigurationCollectionAttribute_c *)SVar9.fields._dateData;
      __this = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
      responseCallback =
           (System_Action_HttpResponseMessage__o *)
           func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
      System_Action<object>___ctor();
      if (__this != (CI_HttpClient_HttpClient_o *)0x0) {
        CI_HttpClient_HttpClient__Get(__this,pSVar8,0,responseCallback);
        return;
      }
    }
  }
code_r0x0001805d16bc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d0db0


void Twitch_TwitchManager__GamePolls_Status_ResponseReceived
               (CI_HttpClient_HttpResponseMessage_o *httpResponse,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               System_DateTime_o timeRequested,MethodInfo *method)

{
  int iVar1;
  Helpers_Events_Event_PollEventIdentifier__o *__this;
  System_Collections_Generic_Dictionary_PollEventIdentifier__GamePolls_Response__o *__this_00;
  Twitch_TwitchManager_StaticFields *pTVar2;
  code *pcVar3;
  undefined1 auVar4 [8];
  bool bVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  System_Object_array *args;
  longlong lVar8;
  Il2CppObject *pIVar9;
  Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *__this_01;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pTVar10;
  undefined8 uVar11;
  Helpers_Events_Event_PollEventIdentifier__GamePolls_Response__o *__this_02;
  int32_t aiStackX_8 [2];
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_58;
  undefined1 auStack_48 [8];
  System_String_o *pSStack_40;
  System_String_o *pSStack_38;
  
  if (cRam0000000184bddc3a == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<PollEventIdentifier__GamePolls_Response>_set_Item__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<PollEventIdentifier>_Invoke__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<PollEventIdentifier__GamePolls_Response>_Invoke__);
    il2cpp_init_metadata(&System_Net_HttpStatusCode_TypeInfo);
    il2cpp_init_metadata(&Method_Newtonsoft_Json_JsonConvert_DeserializeObject<GamePolls_Response>__);
    il2cpp_init_metadata(&Newtonsoft_Json_JsonConvert_TypeInfo);
    il2cpp_init_metadata(&Method_System_Nullable<PollEventIdentifier>_GetValueOrDefault__);
    il2cpp_init_metadata(&Method_System_Nullable<PollEventIdentifier>_get_HasValue__);
    il2cpp_init_metadata(&object___TypeInfo);
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    il2cpp_init_metadata(&Str__TwitchManager__GamePolls_Status__Poll_existed_but_is_no_lon);
    il2cpp_init_metadata(&Str___0___GamePolls_Status___1_____2____3_);
    il2cpp_init_metadata(&Str_TwitchManager);
    il2cpp_init_metadata(&Str__TwitchManager__GamePolls_Status__Unable_to_find_poll__Treat);
    il2cpp_init_metadata(&Str___);
    il2cpp_init_metadata(&Str__TwitchManager__GamePolls_Status__);
    il2cpp_init_metadata(&Str__TwitchManager__GamePolls_Status__Received_mismatching_Event);
    cRam0000000184bddc3a = '\x01';
  }
  if (httpResponse == (CI_HttpClient_HttpResponseMessage_o *)0x0) {
code_r0x0001805d13e8:
    /*NullRef*/ THROW();
    return;
  }
  bVar5 = CI_HttpClient_HttpResponseMessage__get_IsSuccessStatusCode(httpResponse)
  ;
  if (bVar5) {
    pSVar6 = CI_HttpClient_HttpResponseMessage__ReadAsString(httpResponse);
    args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,4);
    if (args == (System_Object_array *)0x0) {
code_r0x0001805d1434:
      /*NullRef*/ THROW();
      return;
    }
    if ((_Str_TwitchManager != (Il2CppObject *)0x0) &&
       (lVar8 = func_0x00018044ee30(_Str_TwitchManager,(((args->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar11 = func_0x00018044f6f0();
      FUN_18044fd80(uVar11,0);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    pIVar9 = _Str_TwitchManager;
    if ((int)args->max_length != 0) {
      args->m_Items[0] = _Str_TwitchManager;
      func_0x00018044ee10(args->m_Items,pIVar9);
      aiStackX_8[0] = (httpResponse->fields)._StatusCode_k__BackingField;
      pIVar9 = (Il2CppObject *)func_0x00018044ede0(System_Net_HttpStatusCode_TypeInfo,aiStackX_8);
      if ((pIVar9 != (Il2CppObject *)0x0) &&
         (lVar8 = func_0x00018044ee30(pIVar9,(((args->obj).klass)->_1).element_class), lVar8 == 0))
      {
        uVar11 = func_0x00018044f6f0();
        FUN_18044fd80(uVar11,0);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      if (1 < (uint)args->max_length) {
        args->m_Items[1] = pIVar9;
        func_0x00018044ee10(args->m_Items + 1,pIVar9);
        if ((pSVar6 != (System_String_o *)0x0) &&
           (lVar8 = func_0x00018044ee30(pSVar6,(((args->obj).klass)->_1).element_class), lVar8 == 0)
           ) {
          uVar11 = func_0x00018044f6f0();
          FUN_18044fd80(uVar11,0);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        if (2 < (uint)args->max_length) {
          args->m_Items[2] = (Il2CppObject *)pSVar6;
          func_0x00018044ee10(args->m_Items + 2);
          pSVar7 = Twitch_TwitchManager__DumpResponseTime(timeRequested);
          if ((pSVar7 != (System_String_o *)0x0) &&
             (lVar8 = func_0x00018044ee30(pSVar7,(((args->obj).klass)->_1).element_class),
             lVar8 == 0)) {
            uVar11 = func_0x00018044f6f0();
            FUN_18044fd80(uVar11,0);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          if (3 < (uint)args->max_length) {
            args->m_Items[3] = (Il2CppObject *)pSVar7;
            func_0x00018044ee10(args->m_Items + 3,pSVar7);
            pSVar7 = System_String__Format
                               (_Str___0___GamePolls_Status___1_____2____3_,args);
            UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
            __this_01 = (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)
                        Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                                  (pSVar6,
                                   _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<GamePolls_Response>__
                                  );
            if (__this_01 != (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)0x0) {
              TStack_58.fields._UniqueId_k__BackingField =
                   (pollEventIdentifier->fields)._UniqueId_k__BackingField;
              TStack_58.fields._RunId_k__BackingField =
                   (pollEventIdentifier->fields)._RunId_k__BackingField;
              TStack_58.fields._EventId_k__BackingField =
                   (pollEventIdentifier->fields)._EventId_k__BackingField;
              pTVar10 = Twitch_DataBodies_GamePolls_Create_GamePolls_Response__ToEventIdentifier
                                  ((Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *)
                                   auStack_48,__this_01);
              auStack_48 = (undefined1  [8])(pTVar10->fields)._UniqueId_k__BackingField;
              pSStack_40._0_4_ = (pTVar10->fields)._RunId_k__BackingField;
              pSStack_40._4_4_ = (pTVar10->fields)._EventId_k__BackingField;
              bVar5 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                                ((Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *)
                                 auStack_48,&TStack_58);
              if (bVar5) {
                UnityEngine_Debug__LogError
                          (_Str__TwitchManager__GamePolls_Status__Received_mismatching_Event);
                return;
              }
              if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
              }
              __this_00 = Twitch_TwitchManager_TypeInfo->static_fields->_latestPollResults;
              if (__this_00 !=
                  (System_Collections_Generic_Dictionary_PollEventIdentifier__GamePolls_Response__o
                   *)0x0) {
                auStack_48 = (undefined1  [8])
                             (pollEventIdentifier->fields)._UniqueId_k__BackingField;
                pSStack_40._0_4_ = (pollEventIdentifier->fields)._RunId_k__BackingField;
                pSStack_40._4_4_ = (pollEventIdentifier->fields)._EventId_k__BackingField;
                System_Collections_Generic_Dictionary<PollEventIdentifier__object>__set_Item
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                           (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *)auStack_48,
                           (Il2CppObject *)__this_01,
                           _Method_System_Collections_Generic_Dictionary<PollEventIdentifier__GamePolls_Response>_set_Item__
                          );
                if ((__this_01->fields)._Status_k__BackingField == 0) {
                  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
                    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
                  }
                  __this_02 = Twitch_TwitchManager_TypeInfo->static_fields->OnCurrentPollUpdated;
                }
                else {
                  iVar1 = (__this_01->fields)._Status_k__BackingField;
                  if (((iVar1 - 1U & 0xfffffffd) != 0) && (iVar1 != 2)) {
                    return;
                  }
                  pTVar2 = Twitch_TwitchManager_TypeInfo->static_fields;
                  auStack_48 = (undefined1  [8])
                               (pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields.
                               _UniqueId_k__BackingField;
                  pSStack_40 = *(System_String_o **)
                                &(pTVar2->_CurrentActivePoll_k__BackingField).fields.value.fields.
                                 _RunId_k__BackingField;
                  auVar4 = (undefined1  [8])
                           *(System_String_o **)&(pTVar2->_CurrentActivePoll_k__BackingField).fields
                  ;
                  pSVar6 = (System_String_o *)auStack_48;
                  pSStack_38 = pSStack_40;
                  if ((pTVar2->_CurrentActivePoll_k__BackingField).fields.hasValue != false) {
                    TStack_58.fields._UniqueId_k__BackingField =
                         (pollEventIdentifier->fields)._UniqueId_k__BackingField;
                    TStack_58.fields._RunId_k__BackingField =
                         (pollEventIdentifier->fields)._RunId_k__BackingField;
                    TStack_58.fields._EventId_k__BackingField =
                         (pollEventIdentifier->fields)._EventId_k__BackingField;
                    bVar5 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__Equals
                                      (&TStack_58,
                                       (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *)
                                       auStack_48);
                    auVar4 = auStack_48;
                    pSVar6 = pSStack_40;
                    if (bVar5) {
                      auStack_48 = (undefined1  [8])0x0;
                      pSStack_40 = (System_String_o *)0x0;
                      pSStack_38 = (System_String_o *)0x0;
                      FUN_1805bae20(auStack_48,0);
                      auVar4 = auStack_48;
                      pSVar6 = pSStack_40;
                    }
                  }
                  pSStack_40 = pSVar6;
                  auStack_48 = auVar4;
                  __this_02 = Twitch_TwitchManager_TypeInfo->static_fields->OnCurrentPollFinished;
                }
                if (__this_02 ==
                    (Helpers_Events_Event_PollEventIdentifier__GamePolls_Response__o *)0x0) {
                  return;
                }
                auStack_48 = (undefined1  [8])
                             (pollEventIdentifier->fields)._UniqueId_k__BackingField;
                pSStack_40._0_4_ = (pollEventIdentifier->fields)._RunId_k__BackingField;
                pSStack_40._4_4_ = (pollEventIdentifier->fields)._EventId_k__BackingField;
                Helpers_Events_Event<PollEventIdentifier__object>__Invoke
                          ((Helpers_Events_Event_T0__T1__o *)__this_02,
                           (Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *)auStack_48,
                           (Il2CppObject *)__this_01,
                           _Method_Helpers_Events_Event<PollEventIdentifier__GamePolls_Response>_Invoke__
                          );
                return;
              }
              goto code_r0x0001805d13e8;
            }
            goto code_r0x0001805d1434;
          }
        }
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6 = Twitch_TwitchManager__DumpHttpResponseOutput(httpResponse);
  pSVar7 = Twitch_TwitchManager__DumpResponseTime(timeRequested);
  pSVar6 = System_String__Concat
                     (_Str__TwitchManager__GamePolls_Status__,pSVar6,_Str___,pSVar7);
  UnityEngine_Debug__LogError((Il2CppObject *)pSVar6);
  bVar5 = Twitch_TwitchManager__TryHandleErrorInConnection(httpResponse);
  if (!bVar5) {
    iVar1 = (httpResponse->fields)._StatusCode_k__BackingField;
    if (iVar1 == 0x194) {
      pIVar9 = _Str__TwitchManager__GamePolls_Status__Unable_to_find_poll__Treat;
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60();
        pIVar9 = _Str__TwitchManager__GamePolls_Status__Unable_to_find_poll__Treat;
      }
    }
    else {
      if (iVar1 != 0x19a) goto code_r0x0001805d0fb0;
      pIVar9 = _Str__TwitchManager__GamePolls_Status__Poll_existed_but_is_no_lon;
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60();
        pIVar9 = _Str__TwitchManager__GamePolls_Status__Poll_existed_but_is_no_lon;
      }
    }
    UnityEngine_Debug__LogError(pIVar9);
  }
code_r0x0001805d0fb0:
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  __this = Twitch_TwitchManager_TypeInfo->static_fields->OnCurrentPollError;
  if (__this != (Helpers_Events_Event_PollEventIdentifier__o *)0x0) {
    TStack_58.fields._UniqueId_k__BackingField =
         (pollEventIdentifier->fields)._UniqueId_k__BackingField;
    TStack_58.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
    TStack_58.fields._EventId_k__BackingField =
         (pollEventIdentifier->fields)._EventId_k__BackingField;
    Helpers_Events_Event<PollEventIdentifier>__Invoke
              (__this,&TStack_58,_Method_Helpers_Events_Event<PollEventIdentifier>_Invoke__);
  }
  return;
}


// RVA 0x5cfe60


void Twitch_TwitchManager__GamePolls_Cancel
               (int32_t mockResponse,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               MethodInfo *method)

{
  Twitch_TwitchManager_StaticFields *pTVar1;
  CI_HttpClient_HttpClient_o *__this;
  code *pcVar2;
  undefined4 uVar3;
  int32_t iVar4;
  int32_t iVar5;
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar6;
  bool bVar7;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_String_o *pSVar8;
  System_Uri_o *__this_01;
  System_Action_HttpResponseMessage__o *responseCallback;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_58;
  undefined1 auStack_48 [64];
  
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(Twitch_TwitchManager_<>c__DisplayClass143_0_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,method);
  if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    uVar3 = *(undefined4 *)((longlong)&(pollEventIdentifier->fields)._UniqueId_k__BackingField + 4);
    iVar4 = (pollEventIdentifier->fields)._RunId_k__BackingField;
    iVar5 = (pollEventIdentifier->fields)._EventId_k__BackingField;
    *(undefined4 *)&__this_00[1].klass =
         *(undefined4 *)&(pollEventIdentifier->fields)._UniqueId_k__BackingField;
    *(undefined4 *)((longlong)&__this_00[1].klass + 4) = uVar3;
    *(int32_t *)&__this_00[1].monitor = iVar4;
    *(int32_t *)((longlong)&__this_00[1].monitor + 4) = iVar5;
    func_0x00018044ee10(__this_00 + 1,0);
    pSVar6 = __this_00[1].klass;
    pSVar8 = (System_String_o *)__this_00[1].monitor;
    pTVar1 = Twitch_TwitchManager_TypeInfo->static_fields;
    auStack_48._0_8_ = *(undefined8 *)&(pTVar1->_CurrentActivePoll_k__BackingField).fields;
    auStack_48._8_8_ =
         (pTVar1->_CurrentActivePoll_k__BackingField).fields.value.fields._UniqueId_k__BackingField;
    auStack_48._16_4_ =
         (pTVar1->_CurrentActivePoll_k__BackingField).fields.value.fields._RunId_k__BackingField;
    auStack_48._20_4_ =
         (pTVar1->_CurrentActivePoll_k__BackingField).fields.value.fields._EventId_k__BackingField;
    if ((pTVar1->_CurrentActivePoll_k__BackingField).fields.hasValue != false) {
      TStack_58.fields._UniqueId_k__BackingField = (System_String_o *)auStack_48._8_8_;
      TStack_58.fields._8_8_ = auStack_48._16_8_;
      auStack_48._0_8_ = pSVar6;
      auStack_48._8_8_ = pSVar8;
      bVar7 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__Equals
                        ((Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *)auStack_48,
                         &TStack_58);
      if (bVar7) {
        pTVar1 = Twitch_TwitchManager_TypeInfo->static_fields;
        *(undefined8 *)&(pTVar1->_CurrentActivePoll_k__BackingField).fields = 0;
        (pTVar1->_CurrentActivePoll_k__BackingField).fields.value.fields._UniqueId_k__BackingField =
             (System_String_o *)0x0;
        (pTVar1->_CurrentActivePoll_k__BackingField).fields.value.fields._RunId_k__BackingField = 0;
        (pTVar1->_CurrentActivePoll_k__BackingField).fields.value.fields._EventId_k__BackingField =
             0;
        func_0x00018044ee10(&(Twitch_TwitchManager_TypeInfo->static_fields->
                             _CurrentActivePoll_k__BackingField).fields.value,0);
      }
    }
    pSVar8 = System_String__Format
                       (_Str_https___everything_is_crab_backend_odddreamsdigital_com_game,
                        (Il2CppObject *)__this_00[1].klass);
    __this_01 = (System_Uri_o *)func_0x00018044fd60(System_Uri_TypeInfo);
    System_Uri___ctor(__this_01,pSVar8);
    pSVar8 = Twitch_DataBodies_GamePolls_Cancel_EGamePolls_Cancel_MockResponseExtensions__ToAuthCode
                       (mockResponse);
    Twitch_TwitchManager__SetAuthenticationHeader(pSVar8);
    __this = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    if (__this != (CI_HttpClient_HttpClient_o *)0x0) {
      CI_HttpClient_HttpClient__Post(__this,__this_01,0,responseCallback);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5cfbd0


void Twitch_TwitchManager__GamePolls_Cancel_ResponseReceived
               (CI_HttpClient_HttpResponseMessage_o *httpResponse,
               Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pollEventIdentifier,
               MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  System_String_o *message;
  Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *__this;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o *pTVar6;
  int32_t aiStackX_8 [2];
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_28;
  Twitch_DataBodies_GamePolls_Create_PollEventIdentifier_o TStack_18;
  
  if (httpResponse == (CI_HttpClient_HttpResponseMessage_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar3 = CI_HttpClient_HttpResponseMessage__get_IsSuccessStatusCode(httpResponse)
  ;
  if (bVar3) {
    pSVar4 = CI_HttpClient_HttpResponseMessage__ReadAsString(httpResponse);
    aiStackX_8[0] = (httpResponse->fields)._StatusCode_k__BackingField;
    pIVar5 = (Il2CppObject *)func_0x00018044ede0(System_Net_HttpStatusCode_TypeInfo,aiStackX_8);
    message = System_String__Format
                        (_Str___0___GamePolls_Cancel___1_____2_,_Str_TwitchManager,pIVar5,
                         (Il2CppObject *)pSVar4);
    UnityEngine_Debug__Log((Il2CppObject *)message);
    __this = (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)
             Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                       (pSVar4,
                        _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<GamePolls_Response>__)
    ;
    if (__this == (Twitch_DataBodies_GamePolls_Create_GamePolls_Response_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    TStack_28.fields._UniqueId_k__BackingField =
         (pollEventIdentifier->fields)._UniqueId_k__BackingField;
    TStack_28.fields._RunId_k__BackingField = (pollEventIdentifier->fields)._RunId_k__BackingField;
    TStack_28.fields._EventId_k__BackingField =
         (pollEventIdentifier->fields)._EventId_k__BackingField;
    pTVar6 = Twitch_DataBodies_GamePolls_Create_GamePolls_Response__ToEventIdentifier
                       (&TStack_18,__this);
    TStack_18.fields._UniqueId_k__BackingField = (pTVar6->fields)._UniqueId_k__BackingField;
    TStack_18.fields._RunId_k__BackingField = (pTVar6->fields)._RunId_k__BackingField;
    TStack_18.fields._EventId_k__BackingField = (pTVar6->fields)._EventId_k__BackingField;
    bVar3 = Twitch_DataBodies_GamePolls_Create_PollEventIdentifier__op_Inequality
                      (&TStack_18,&TStack_28);
    if (!bVar3) {
      return;
    }
    pIVar5 = _Str__TwitchManager__GamePolls_Cancel__Received_mismatching_Event;
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60();
      pIVar5 = _Str__TwitchManager__GamePolls_Cancel__Received_mismatching_Event;
    }
  }
  else {
    pSVar4 = Twitch_TwitchManager__DumpHttpResponseOutput(httpResponse);
    pSVar4 = System_String__Concat(_Str__TwitchManager__GamePolls_Cancel__,pSVar4)
    ;
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
    bVar3 = Twitch_TwitchManager__TryHandleErrorInConnection(httpResponse);
    if (bVar3) {
      return;
    }
    iVar1 = (httpResponse->fields)._StatusCode_k__BackingField;
    if (iVar1 == 0x194) {
      pIVar5 = _Str__TwitchManager__GamePolls_Cancel__Unable_to_find_poll__Treat;
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60();
        pIVar5 = _Str__TwitchManager__GamePolls_Cancel__Unable_to_find_poll__Treat;
      }
    }
    else {
      if (iVar1 != 0x19a) {
        return;
      }
      pIVar5 = _Str__TwitchManager__GamePolls_Cancel__Poll_existed_but_is_no_lon;
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60();
        pIVar5 = _Str__TwitchManager__GamePolls_Cancel__Poll_existed_but_is_no_lon;
      }
    }
  }
  UnityEngine_Debug__LogError(pIVar5);
  return;
}


// RVA 0x5d5ae0


void Twitch_TwitchManager__ViewerNamePool_Fetch(int32_t mockResponse,MethodInfo *method)

{
  CI_HttpClient_HttpClient_o *__this;
  System_Uri_o *uri;
  code *pcVar1;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_String_o *overrideValue;
  System_DateTime_o SVar2;
  System_Action_HttpResponseMessage__o *responseCallback;
  MethodInfo *in_R8;
  
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(Twitch_TwitchManager_<>c__DisplayClass146_0_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,in_R8);
  overrideValue =
       Twitch_DataBodies_ViewerNamePool_Fetch_EMockStatus_ViewerNamePool_FetchExtensions__ToAuthCode
                 (mockResponse);
  Twitch_TwitchManager__SetAuthenticationHeader(overrideValue);
  SVar2 = System_DateTime__get_Now();
  if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this_00[1].klass =
         (System_Configuration_ConfigurationCollectionAttribute_c *)SVar2.fields._dateData;
    __this = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
    uri = Twitch_TwitchManager_TypeInfo->static_fields->VIEWER_NAME_POOL_URI;
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    if (__this != (CI_HttpClient_HttpClient_o *)0x0) {
      CI_HttpClient_HttpClient__Get(__this,uri,0,responseCallback);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d57d0


void Twitch_TwitchManager__ViewerNamePool_Fetch_ResponseReceived
               (CI_HttpClient_HttpResponseMessage_o *httpResponse,System_DateTime_o timeRequested,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  code *pcVar4;
  bool bVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  Il2CppObject *pIVar8;
  System_String_o *str3;
  System_String_array *pSVar9;
  int index;
  Helpers_Events_Event_o *pHStackX_8;
  System_String_o *pSStackY_20;
  
  if (cRam0000000184bddc3e == '\0') {
    il2cpp_init_metadata(&Method_System_Array_Empty<string>__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&System_Net_HttpStatusCode_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Newtonsoft_Json_JsonConvert_DeserializeObject<ViewerNamePool_Fetch_Response>__
                 );
    il2cpp_init_metadata(&Newtonsoft_Json_JsonConvert_TypeInfo);
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    il2cpp_init_metadata(&Str__TwitchManager__ViewerNamePool_Fetch__);
    il2cpp_init_metadata(&Str___0___ViewerNamePool_Fetch__Unknown_error___1_);
    il2cpp_init_metadata(&Str_TwitchManager);
    il2cpp_init_metadata(&Str___);
    cRam0000000184bddc3e = '\x01';
  }
  if (httpResponse == (CI_HttpClient_HttpResponseMessage_o *)0x0) {
code_r0x0001805d5ad9:
    /*NullRef*/ THROW();
    return;
  }
  bVar5 = CI_HttpClient_HttpResponseMessage__get_IsSuccessStatusCode(httpResponse)
  ;
  if (bVar5) {
    pSVar6 = CI_HttpClient_HttpResponseMessage__ReadAsString(httpResponse);
    pSVar7 = Twitch_TwitchManager__DumpHttpResponseOutput(httpResponse);
    str3 = Twitch_TwitchManager__DumpResponseTime(timeRequested);
    pSVar7 = System_String__Concat
                       (_Str__TwitchManager__ViewerNamePool_Fetch__,pSVar7,_Str___,str3);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
    pIVar8 = Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                       (pSVar6,
                        _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<ViewerNamePool_Fetch_Response>__
                       );
    if (pIVar8 == (Il2CppObject *)0x0) goto code_r0x0001805d5ad9;
    if ((pIVar8[1].klass == (Il2CppClass *)0x0) ||
       (pSVar9 = (System_String_array *)pIVar8[1].klass, pSVar9->max_length == 0)) {
      pSVar9 = (System_String_array *)FUN_180003f00(_Method_System_Array_Empty<string>__);
    }
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    Twitch_TwitchManager_TypeInfo->static_fields->_latestViewers = pSVar9;
    func_0x00018044ee10(&Twitch_TwitchManager_TypeInfo->static_fields->_latestViewers);
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    pHStackX_8 = Twitch_TwitchManager_TypeInfo->static_fields->OnActiveViewersUpdated;
    if (pHStackX_8 != (Helpers_Events_Event_o *)0x0) {
      if (DAT_184bdf179 == '\0') {
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<object__int>_get_Key__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_Clear__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Count__
                     );
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__)
        ;
        il2cpp_init_metadata(&Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
        DAT_184bdf179 = '\x01';
      }
      if ((pHStackX_8->fields).super.m_IsInvoking == false) {
        (pHStackX_8->fields).super.m_IsInvoking = true;
        if ((pHStackX_8->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)pHStackX_8);
        }
        if ((pHStackX_8->fields).super.m_CachedListeners !=
            (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
          iVar2 = (((pHStackX_8->fields).super.m_CachedListeners)->fields)._size;
          for (index = 0; index < iVar2; index = index + 1) {
            __this = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                     (pHStackX_8->fields).super.m_CachedListeners;
            if (__this == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
            {
              FUN_18044fdc0();
              FUN_18044bb50();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            System_Collections_Generic_List<DataPoint<object>>__get_Item
                      ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)&pSStackY_20,
                       __this,index,
                       _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                      );
            (*(pHStackX_8->klass->vtable)._4_InvokeImpl.methodPtr)
                      (pHStackX_8,pSStackY_20,(pHStackX_8->klass->vtable)._4_InvokeImpl.method);
          }
          if (((pHStackX_8->fields).super.m_SingleCallListeners !=
               (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
             (pSVar3 = (pHStackX_8->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size)
             ) {
            piVar1 = &(pSVar3->fields)._version;
            *piVar1 = *piVar1 + 1;
            length = (pSVar3->fields)._size;
            (pSVar3->fields)._size = 0;
            if (0 < length) {
              System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
            }
            (pHStackX_8->fields).super.m_AreListenersDirty = true;
          }
        }
        if ((pHStackX_8->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)pHStackX_8);
        }
        (pHStackX_8->fields).super.m_IsInvoking = false;
      }
      else {
        UnityEngine_Debug__LogWarning
                  (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
      }
      return;
    }
  }
  else {
    pSVar6 = Twitch_TwitchManager__DumpHttpResponseOutput(httpResponse);
    pSVar7 = Twitch_TwitchManager__DumpResponseTime(timeRequested);
    pSVar6 = System_String__Concat
                       (_Str__TwitchManager__ViewerNamePool_Fetch__,pSVar6,_Str___,pSVar7);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar6);
    bVar5 = Twitch_TwitchManager__TryHandleErrorInConnection(httpResponse);
    if (!bVar5) {
      pHStackX_8 = (Helpers_Events_Event_o *)
                   CONCAT44(pHStackX_8._4_4_,(httpResponse->fields)._StatusCode_k__BackingField);
      pIVar8 = (Il2CppObject *)func_0x00018044ede0(System_Net_HttpStatusCode_TypeInfo,&pHStackX_8);
      pSVar6 = System_String__Format
                         (_Str___0___ViewerNamePool_Fetch__Unknown_error___1_,_Str_TwitchManager,
                          pIVar8);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar6);
    }
  }
  return;
}


// RVA 0x5d3200


void Twitch_TwitchManager__RichPresence_Set
               (int32_t mockResponse,
               Twitch_LocalizationSupport_LocalizedDataBlob_o *localizedDataBlob,MethodInfo *method)

{
  CI_HttpClient_HttpClient_o *__this;
  System_Uri_o *uri;
  code *pcVar1;
  bool bVar2;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_String_o *overrideValue;
  System_DateTime_o SVar3;
  Twitch_DataBodies_RichPresence_Set_RichPresence_Localised_Set_Request_o *__this_01;
  CI_HttpClient_StringContent_o *content;
  System_Action_HttpResponseMessage__o *responseCallback;
  
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(Twitch_TwitchManager_<>c__DisplayClass149_0_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,method);
  overrideValue =
       Twitch_DataBodies_RichPresence_ERichPresence_Set_MockStatusExtensions__ToAuthCode
                 (mockResponse);
  Twitch_TwitchManager__SetAuthenticationHeader(overrideValue);
  SVar3 = System_DateTime__get_Now();
  if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this_00[1].klass =
         (System_Configuration_ConfigurationCollectionAttribute_c *)SVar3.fields._dateData;
    bVar2 = RemoteConfigManager__get_EnableTwitchLocalisation();
    if (bVar2) {
      __this_01 = (Twitch_DataBodies_RichPresence_Set_RichPresence_Localised_Set_Request_o *)
                  func_0x00018044fd60(
                                     Twitch_DataBodies_RichPresence_Set_RichPresence_Localised_Set_Request_TypeInfo
                                     );
      Twitch_DataBodies_RichPresence_Set_RichPresence_Localised_Set_Request___ctor
                (__this_01,localizedDataBlob);
    }
    else {
      __this_01 = (Twitch_DataBodies_RichPresence_Set_RichPresence_Localised_Set_Request_o *)
                  func_0x00018044fd60(
                                     Twitch_DataBodies_RichPresence_Set_RichPresence_Set_Request_TypeInfo
                                     );
      Twitch_DataBodies_RichPresence_Set_RichPresence_Set_Request___ctor
                ((Twitch_DataBodies_RichPresence_Set_RichPresence_Set_Request_o *)__this_01,
                 localizedDataBlob);
    }
    content = CI_HttpClient_StringContent__FromObject((Il2CppObject *)__this_01);
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    __this = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
    uri = Twitch_TwitchManager_TypeInfo->static_fields->RICH_PRESENCE_URI;
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    if (__this != (CI_HttpClient_HttpClient_o *)0x0) {
      CI_HttpClient_HttpClient__Put
                (__this,uri,(CI_HttpClient_IHttpContent_o *)content,0,responseCallback,
                 (System_Action_UploadStatusMessage__o *)0x0);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d2f70


void Twitch_TwitchManager__RichPresence_Set_ResponseReceived
               (CI_HttpClient_HttpResponseMessage_o *httpResponse,System_DateTime_o timeRequested,
               MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  Il2CppObject *arg1;
  System_String_o *str3;
  int aiStackX_8 [2];
  
  if (cRam0000000184bddc40 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&System_Net_HttpStatusCode_TypeInfo);
    il2cpp_init_metadata(&Method_Newtonsoft_Json_JsonConvert_DeserializeObject<RichPresence_Set_Response>__
                 );
    il2cpp_init_metadata(&Newtonsoft_Json_JsonConvert_TypeInfo);
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    il2cpp_init_metadata(&Str__TwitchManager__RichPresence_Set__);
    il2cpp_init_metadata(&Str___0___RichPresence_Set__Unknown_error___1_);
    il2cpp_init_metadata(&Str_TwitchManager);
    il2cpp_init_metadata(&Str__TwitchManager__RichPresence_Set__Invalid_data_request);
    il2cpp_init_metadata(&Str___);
    cRam0000000184bddc40 = '\x01';
  }
  if (httpResponse != (CI_HttpClient_HttpResponseMessage_o *)0x0) {
    bVar3 = CI_HttpClient_HttpResponseMessage__get_IsSuccessStatusCode
                      (httpResponse);
    if (bVar3) {
      pSVar4 = CI_HttpClient_HttpResponseMessage__ReadAsString(httpResponse);
      pSVar5 = Twitch_TwitchManager__DumpHttpResponseOutput(httpResponse);
      str3 = Twitch_TwitchManager__DumpResponseTime(timeRequested);
      pSVar5 = System_String__Concat
                         (_Str__TwitchManager__RichPresence_Set__,pSVar5,_Str___,str3);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
      Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                (pSVar4,
                 _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<RichPresence_Set_Response>__)
      ;
      return;
    }
    pSVar4 = Twitch_TwitchManager__DumpHttpResponseOutput(httpResponse);
    pSVar5 = Twitch_TwitchManager__DumpResponseTime(timeRequested);
    pSVar4 = System_String__Concat
                       (_Str__TwitchManager__RichPresence_Set__,pSVar4,_Str___,pSVar5);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
    bVar3 = Twitch_TwitchManager__TryHandleErrorInConnection(httpResponse);
    if (!bVar3) {
      iVar1 = (httpResponse->fields)._StatusCode_k__BackingField;
      if (iVar1 == 400) {
        pSVar4 = _Str__TwitchManager__RichPresence_Set__Invalid_data_request;
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60();
          pSVar4 = _Str__TwitchManager__RichPresence_Set__Invalid_data_request;
        }
      }
      else {
        if (iVar1 == 0x19a) {
          return;
        }
        aiStackX_8[0] = iVar1;
        arg1 = (Il2CppObject *)func_0x00018044ede0(System_Net_HttpStatusCode_TypeInfo,aiStackX_8);
        pSVar4 = System_String__Format
                           (_Str___0___RichPresence_Set__Unknown_error___1_,_Str_TwitchManager,arg1);
      }
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d2de0


void Twitch_TwitchManager__RichPresence_Clear(int32_t mockResponse,MethodInfo *method)

{
  CI_HttpClient_HttpClient_o *__this;
  System_Uri_o *uri;
  code *pcVar1;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_String_o *overrideValue;
  System_DateTime_o SVar2;
  Twitch_DataBodies_RichPresence_RichPresence_Clear_Request_o *__this_01;
  CI_HttpClient_StringContent_o *content;
  System_Action_HttpResponseMessage__o *responseCallback;
  MethodInfo *in_R8;
  
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(Twitch_TwitchManager_<>c__DisplayClass151_0_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,in_R8);
  overrideValue =
       Twitch_DataBodies_RichPresence_ERichPresence_Set_MockStatusExtensions__ToAuthCode
                 (mockResponse);
  Twitch_TwitchManager__SetAuthenticationHeader(overrideValue);
  SVar2 = System_DateTime__get_Now();
  if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this_00[1].klass =
         (System_Configuration_ConfigurationCollectionAttribute_c *)SVar2.fields._dateData;
    __this_01 = (Twitch_DataBodies_RichPresence_RichPresence_Clear_Request_o *)
                func_0x00018044fd60(
                                   Twitch_DataBodies_RichPresence_RichPresence_Clear_Request_TypeInfo
                                   );
    Twitch_DataBodies_RichPresence_RichPresence_Clear_Request___ctor(__this_01);
    content = CI_HttpClient_StringContent__FromObject((Il2CppObject *)__this_01);
    __this = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
    uri = Twitch_TwitchManager_TypeInfo->static_fields->RICH_PRESENCE_URI;
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    if (__this != (CI_HttpClient_HttpClient_o *)0x0) {
      CI_HttpClient_HttpClient__Delete
                (__this,uri,(CI_HttpClient_IHttpContent_o *)content,0,responseCallback,
                 (System_Action_UploadStatusMessage__o *)0x0);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d2b50


void Twitch_TwitchManager__RichPresence_Clear_ResponseReceived
               (CI_HttpClient_HttpResponseMessage_o *httpResponse,System_DateTime_o timeRequested,
               MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  Il2CppObject *arg1;
  System_String_o *str3;
  int aiStackX_8 [2];
  
  if (cRam0000000184bddc42 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&System_Net_HttpStatusCode_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Newtonsoft_Json_JsonConvert_DeserializeObject<RichPresence_Clear_Response>__
                 );
    il2cpp_init_metadata(&Newtonsoft_Json_JsonConvert_TypeInfo);
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    il2cpp_init_metadata(&Str_TwitchManager);
    il2cpp_init_metadata(&Str__TwitchManager__RichPresence_Clear__);
    il2cpp_init_metadata(&Str__TwitchManager__RichPresence_Clear__Invalid_data_request);
    il2cpp_init_metadata(&Str___0___RichPresence_Clear__Unknown_error___1_);
    il2cpp_init_metadata(&Str___);
    cRam0000000184bddc42 = '\x01';
  }
  if (httpResponse != (CI_HttpClient_HttpResponseMessage_o *)0x0) {
    bVar3 = CI_HttpClient_HttpResponseMessage__get_IsSuccessStatusCode
                      (httpResponse);
    if (bVar3) {
      pSVar4 = CI_HttpClient_HttpResponseMessage__ReadAsString(httpResponse);
      pSVar5 = Twitch_TwitchManager__DumpHttpResponseOutput(httpResponse);
      str3 = Twitch_TwitchManager__DumpResponseTime(timeRequested);
      pSVar5 = System_String__Concat
                         (_Str__TwitchManager__RichPresence_Clear__,pSVar5,_Str___,str3);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
      Newtonsoft_Json_JsonConvert__DeserializeObject<object>
                (pSVar4,
                 _Method_Newtonsoft_Json_JsonConvert_DeserializeObject<RichPresence_Clear_Response>__
                );
      return;
    }
    pSVar4 = Twitch_TwitchManager__DumpHttpResponseOutput(httpResponse);
    pSVar5 = Twitch_TwitchManager__DumpResponseTime(timeRequested);
    pSVar4 = System_String__Concat
                       (_Str__TwitchManager__RichPresence_Clear__,pSVar4,_Str___,pSVar5);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
    bVar3 = Twitch_TwitchManager__TryHandleErrorInConnection(httpResponse);
    if (!bVar3) {
      iVar1 = (httpResponse->fields)._StatusCode_k__BackingField;
      if (iVar1 == 400) {
        pSVar4 = _Str__TwitchManager__RichPresence_Clear__Invalid_data_request;
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60();
          pSVar4 = _Str__TwitchManager__RichPresence_Clear__Invalid_data_request;
        }
      }
      else {
        if (iVar1 == 0x19a) {
          return;
        }
        aiStackX_8[0] = iVar1;
        arg1 = (Il2CppObject *)func_0x00018044ede0(System_Net_HttpStatusCode_TypeInfo,aiStackX_8);
        pSVar4 = System_String__Format
                           (_Str___0___RichPresence_Clear__Unknown_error___1_,_Str_TwitchManager,
                            arg1);
      }
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d3410


void Twitch_TwitchManager__SetAuthenticationHeader
               (System_String_o *overrideValue,MethodInfo *method)

{
  CI_HttpClient_HttpClient_o *pCVar1;
  System_Collections_Generic_IDictionary_string__string__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  
  bVar4 = System_String__IsNullOrWhiteSpace(overrideValue);
  if (bVar4) {
    overrideValue = Twitch_TwitchManager__get_LastKnownBearerToken();
  }
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  pCVar1 = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
  if ((pCVar1 != (CI_HttpClient_HttpClient_o *)0x0) &&
     (pSVar2 = (pCVar1->fields)._Headers_k__BackingField,
     pSVar2 != (System_Collections_Generic_IDictionary_string__string__o *)0x0)) {
    FUN_180004330(1,System_Collections_Generic_IDictionary<string__string>_TypeInfo,pSVar2,
                  _Str_authorization,overrideValue);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5d48e0


bool Twitch_TwitchManager__TryHandleErrorInConnection
               (CI_HttpClient_HttpResponseMessage_o *httpResponse,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  undefined1 uVar3;
  System_String_o *pSVar4;
  
  if (httpResponse != (CI_HttpClient_HttpResponseMessage_o *)0x0) {
    iVar1 = (httpResponse->fields)._StatusCode_k__BackingField;
    if ((iVar1 != 0x191) && (iVar1 != 0x193)) {
      return false;
    }
    pSVar4 = Twitch_TwitchManager__DumpHttpResponseOutput(httpResponse);
    FUN_1805baea0(pSVar4,0);
    if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
    }
    pSVar4 = System_String__Concat
                       (_Str__TwitchManager__ConnectionError__Lost_connection__or_never_h,
                        Twitch_TwitchManager_TypeInfo->static_fields->
                        _LastConnectionErrorMessage_k__BackingField);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
    Twitch_TwitchManager__set_ConnectionState(4);
    return true;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x5cf5e0


System_String_o *
Twitch_TwitchManager__DumpHttpResponseOutput
          (CI_HttpClient_HttpResponseMessage_o *httpResponse,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  Il2CppObject *arg0;
  int32_t aiStackX_8 [2];
  
  if (httpResponse == (CI_HttpClient_HttpResponseMessage_o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar1)();
    return pSVar3;
  }
  bVar2 = CI_HttpClient_HttpResponseMessage__get_HasContent(httpResponse);
  pSVar3 = _Str__NULL_;
  if (bVar2) {
    pSVar3 = CI_HttpClient_HttpResponseMessage__ReadAsString(httpResponse);
  }
  aiStackX_8[0] = (httpResponse->fields)._StatusCode_k__BackingField;
  arg0 = (Il2CppObject *)func_0x00018044ede0(System_Net_HttpStatusCode_TypeInfo,aiStackX_8);
  pSVar3 = System_String__Format(_Str__0_____1_,arg0,(Il2CppObject *)pSVar3);
  return pSVar3;
}


// RVA 0x5cf690


System_String_o *
Twitch_TwitchManager__DumpResponseTime(System_DateTime_o timeRequested,MethodInfo *method)

{
  Il2CppObject *arg0;
  System_String_o *str1;
  System_String_o *pSVar1;
  double dVar2;
  System_TimeSpan_Fields SStackX_8;
  System_DateTime_Fields SStackX_18;
  double dStackX_20;
  
  SStackX_18._dateData = 0;
  SStackX_8._ticks = 0;
  SStackX_18._dateData = (uint64_t)System_DateTime__get_Now();
  SStackX_8._ticks =
       (int64_t)System_DateTime__Subtract
                          ((System_DateTime_o)&SStackX_18,timeRequested);
  dStackX_20 = System_TimeSpan__get_TotalMilliseconds
                         ((System_TimeSpan_o)&SStackX_8);
  arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b70,&dStackX_20);
  str1 = System_String__Format(_Str_ResponseTime___0_ms,arg0);
  dVar2 = System_TimeSpan__get_TotalMilliseconds((System_TimeSpan_o)&SStackX_8);
  if (1000.0 < dVar2) {
    pSVar1 = System_String__Concat
                       (_Str__Twitch__ResponseDelay__Received_following_response_with_MAJ,str1);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar1);
  }
  else {
    dVar2 = System_TimeSpan__get_TotalMilliseconds((System_TimeSpan_o)&SStackX_8);
    if (250.0 < dVar2) {
      pSVar1 = System_String__Concat
                         (_Str__Twitch__ResponseDelay___Received_following_response_with_a_,str1);
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar1);
      return str1;
    }
  }
  return str1;
}


// RVA 0x5d5c30


void Twitch_TwitchManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bddc47 == '\0') {
    il2cpp_init_metadata(&Method_System_Array_Empty<string>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<PollEventIdentifier__Uri>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<PollEventIdentifier__DateTime>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<PollEventIdentifier__GamePolls_Response>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<PollEventIdentifier__DateTime>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<PollEventIdentifier__Uri>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<PollEventIdentifier__GamePolls_Response>_TypeInfo
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<PollEventIdentifier>__ctor__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<ETwitchConnectionState>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<ETwitchConnectionState>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event<PollEventIdentifier>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<PollEventIdentifier__GamePolls_Response>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<PollEventIdentifier__GamePolls_Response>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_Event_TypeInfo);
    il2cpp_init_metadata(&CI_HttpClient_HttpClient_TypeInfo);
    il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
    il2cpp_init_metadata(&System_Uri_TypeInfo);
    il2cpp_init_metadata(&Str_https___everything_is_crab_backend_odddreamsdigital_com_game);
    il2cpp_init_metadata(&Str_https___everything_is_crab_backend_odddreamsdigital_com_game);
    il2cpp_init_metadata(&Str_https___everything_is_crab_backend_odddreamsdigital_com_game);
    il2cpp_init_metadata(&Str_https___everything_is_crab_backend_odddreamsdigital_com_game);
    il2cpp_init_metadata(&Str_https___everything_is_crab_backend_odddreamsdigital_com_game);
    il2cpp_init_metadata(&Str__Unknown_Error_);
    il2cpp_init_metadata(&Str_https___everything_is_crab_backend_odddreamsdigital_com_game);
    cRam0000000184bddc47 = '\x01';
  }
  Twitch_TwitchManager_TypeInfo->static_fields->s_ConnectionState = 0;
  Twitch_TwitchManager_TypeInfo->static_fields->_LastConnectionErrorMessage_k__BackingField =
       _Str__Unknown_Error_;
  ppSVar3 = &Twitch_TwitchManager_TypeInfo->static_fields->
             _LastConnectionErrorMessage_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


