// RVA 0x5da460


void Twitch_TwitchManager_<>c__DisplayClass151_0__<RichPresence_Clear>b__0
               (Twitch_TwitchManager___c__DisplayClass151_0_o *__this,
               CI_HttpClient_HttpResponseMessage_o *response,MethodInfo *method)

{
  int iVar1;
  System_DateTime_o timeRequested;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  Il2CppObject *arg1;
  System_String_o *str3;
  
  timeRequested.fields._dateData =
       (System_DateTime_Fields)this->timeRequested.fields._dateData;
  if (cRam0000000184bddc42 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo,timeRequested.fields._dateData,0);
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
  if (response != (CI_HttpClient_HttpResponseMessage_o *)0x0) {
    bVar3 = CI_HttpClient_HttpResponseMessage__get_IsSuccessStatusCode(response);
    if (bVar3) {
      pSVar4 = CI_HttpClient_HttpResponseMessage__ReadAsString(response);
      pSVar5 = Twitch_TwitchManager__DumpHttpResponseOutput(response);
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
    pSVar4 = Twitch_TwitchManager__DumpHttpResponseOutput(response);
    pSVar5 = Twitch_TwitchManager__DumpResponseTime(timeRequested);
    pSVar4 = System_String__Concat
                       (_Str__TwitchManager__RichPresence_Clear__,pSVar4,_Str___,pSVar5);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
    bVar3 = Twitch_TwitchManager__TryHandleErrorInConnection(response);
    if (!bVar3) {
      iVar1 = (response->fields)._StatusCode_k__BackingField;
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
        arg1 = (Il2CppObject *)
               func_0x00018044ede0(System_Net_HttpStatusCode_TypeInfo,&stack0x00000008);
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


