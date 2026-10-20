// RVA 0x5da3a0


void Twitch_TwitchManager_<>c__DisplayClass146_0__<ViewerNamePool_Fetch>b__0
               (Twitch_TwitchManager___c__DisplayClass146_0_o *__this,
               CI_HttpClient_HttpResponseMessage_o *response,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  Helpers_Events_Event_o *__this_00;
  System_DateTime_o timeRequested;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_01;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  code *pcVar4;
  bool bVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  Il2CppObject *pIVar8;
  System_String_o *str3;
  System_String_array *pSVar9;
  int index;
  System_String_o *pSStackY_20;
  
  timeRequested.fields._dateData =
       (System_DateTime_Fields)this->timeRequested.fields._dateData;
  if (cRam0000000184bddc3e == '\0') {
    il2cpp_init_metadata(&Method_System_Array_Empty<string>__,timeRequested.fields._dateData,0);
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
  if (response == (CI_HttpClient_HttpResponseMessage_o *)0x0) {
code_r0x0001805d5ad9:
    /*NullRef*/ THROW();
    return;
  }
  bVar5 = CI_HttpClient_HttpResponseMessage__get_IsSuccessStatusCode(response);
  if (bVar5) {
    pSVar6 = CI_HttpClient_HttpResponseMessage__ReadAsString(response);
    pSVar7 = Twitch_TwitchManager__DumpHttpResponseOutput(response);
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
    __this_00 = Twitch_TwitchManager_TypeInfo->static_fields->OnActiveViewersUpdated;
    if (__this_00 != (Helpers_Events_Event_o *)0x0) {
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
      if ((__this_00->fields).super.m_IsInvoking == false) {
        (__this_00->fields).super.m_IsInvoking = true;
        if ((__this_00->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)__this_00);
        }
        if ((__this_00->fields).super.m_CachedListeners !=
            (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
          iVar2 = (((__this_00->fields).super.m_CachedListeners)->fields)._size;
          for (index = 0; index < iVar2; index = index + 1) {
            __this_01 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                        (__this_00->fields).super.m_CachedListeners;
            if (__this_01 ==
                (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
              FUN_18044fdc0();
              FUN_18044bb50();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            System_Collections_Generic_List<DataPoint<object>>__get_Item
                      ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)&pSStackY_20,
                       __this_01,index,
                       _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                      );
            (*(__this_00->klass->vtable)._4_InvokeImpl.methodPtr)
                      (__this_00,pSStackY_20,(__this_00->klass->vtable)._4_InvokeImpl.method);
          }
          if (((__this_00->fields).super.m_SingleCallListeners !=
               (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
             (pSVar3 = (__this_00->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size))
          {
            piVar1 = &(pSVar3->fields)._version;
            *piVar1 = *piVar1 + 1;
            length = (pSVar3->fields)._size;
            (pSVar3->fields)._size = 0;
            if (0 < length) {
              System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
            }
            (__this_00->fields).super.m_AreListenersDirty = true;
          }
        }
        if ((__this_00->fields).super.m_AreListenersDirty != false) {
          Helpers_Events_BaseEvent__UpdateCachedListeners
                    ((Helpers_Events_BaseEvent_o *)__this_00);
        }
        (__this_00->fields).super.m_IsInvoking = false;
      }
      else {
        UnityEngine_Debug__LogWarning
                  (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
      }
      return;
    }
  }
  else {
    pSVar6 = Twitch_TwitchManager__DumpHttpResponseOutput(response);
    pSVar7 = Twitch_TwitchManager__DumpResponseTime(timeRequested);
    pSVar6 = System_String__Concat
                       (_Str__TwitchManager__ViewerNamePool_Fetch__,pSVar6,_Str___,pSVar7);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar6);
    bVar5 = Twitch_TwitchManager__TryHandleErrorInConnection(response);
    if (!bVar5) {
      pIVar8 = (Il2CppObject *)
               func_0x00018044ede0(System_Net_HttpStatusCode_TypeInfo,&stack0x00000008);
      pSVar6 = System_String__Format
                         (_Str___0___ViewerNamePool_Fetch__Unknown_error___1_,_Str_TwitchManager,
                          pIVar8);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar6);
    }
  }
  return;
}


