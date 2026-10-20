// RVA 0x5d9080


bool Twitch_TwitchManager_<CoRunNamedEnemiesUpdates>d__94__MoveNext
               (Twitch_TwitchManager__CoRunNamedEnemiesUpdates_d__94_o *__this,MethodInfo *method)

{
  int iVar1;
  CI_HttpClient_HttpClient_o *__this_00;
  System_Uri_o *uri;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  UnityEngine_WaitForSecondsRealtime_o *pUVar6;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_01;
  System_String_o *overrideValue;
  System_DateTime_o SVar7;
  System_Action_HttpResponseMessage__o *responseCallback;
  MethodInfo *in_R8;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    pUVar6 = (UnityEngine_WaitForSecondsRealtime_o *)
             func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
    in_R8 = (MethodInfo *)0x0;
    UnityEngine_WaitForSecondsRealtime___ctor(pUVar6,120.0);
    this->_waitTimeBetweenQueries_5__2 = pUVar6;
    func_0x00018044ee10(&this->_waitTimeBetweenQueries_5__2);
  }
  else {
    if (iVar1 != 2) {
      return false;
    }
    this->__1__state = -1;
  }
  if (Twitch_TwitchManager_TypeInfo->static_fields->_namedEnemiesCoroutine ==
      (UnityEngine_Coroutine_o *)0x0) {
    return false;
  }
  bVar3 = Twitch_TwitchManager__get_IsConnected();
  if (!bVar3) {
    return false;
  }
  cVar4 = FUN_1805babd0(0);
  if (cVar4 != '\0') {
    if (cRam0000000184bddc3d == '\0') {
      il2cpp_init_metadata(&System_Action<HttpResponseMessage>_TypeInfo);
      il2cpp_init_metadata(&System_DateTime_TypeInfo);
      il2cpp_init_metadata(&Twitch_TwitchManager_TypeInfo);
      il2cpp_init_metadata(&Method_Twitch_TwitchManager_<>c__DisplayClass146_0_<ViewerNamePool_Fetch>b__0__
                   );
      il2cpp_init_metadata(&Twitch_TwitchManager_<>c__DisplayClass146_0_TypeInfo);
      cRam0000000184bddc3d = '\x01';
    }
    __this_01 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                func_0x00018044fd60(Twitch_TwitchManager_<>c__DisplayClass146_0_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              (__this_01,(System_Type_o *)0x0,in_R8);
    overrideValue =
         Twitch_DataBodies_ViewerNamePool_Fetch_EMockStatus_ViewerNamePool_FetchExtensions__ToAuthCode
                   (0);
    Twitch_TwitchManager__SetAuthenticationHeader(overrideValue);
    SVar7 = System_DateTime__get_Now();
    if (__this_01 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0)
    goto DAT_1805d9352;
    __this_01[1].klass =
         (System_Configuration_ConfigurationCollectionAttribute_c *)SVar7.fields._dateData;
    __this_00 = Twitch_TwitchManager_TypeInfo->static_fields->_httpClient;
    uri = Twitch_TwitchManager_TypeInfo->static_fields->VIEWER_NAME_POOL_URI;
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    if (__this_00 == (CI_HttpClient_HttpClient_o *)0x0) goto DAT_1805d9352;
    CI_HttpClient_HttpClient__Get(__this_00,uri,0,responseCallback);
  }
  pUVar6 = this->_waitTimeBetweenQueries_5__2;
  if (pUVar6 != (UnityEngine_WaitForSecondsRealtime_o *)0x0) {
    (*(pUVar6->klass->vtable)._8_Reset.methodPtr)(pUVar6,(pUVar6->klass->vtable)._8_Reset.method);
    this->__2__current = (Il2CppObject *)this->_waitTimeBetweenQueries_5__2;
    func_0x00018044ee10(&this->__2__current);
    this->__1__state = 2;
    return true;
  }
DAT_1805d9352:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x5d9360


void Twitch_TwitchManager_<CoRunNamedEnemiesUpdates>d__94__System_Collections_IEnumerator_Reset
               (Twitch_TwitchManager__CoRunNamedEnemiesUpdates_d__94_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_Twitch_TwitchManager_<CoRunNamedEnemiesUpdates>d__94_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


