// RVA 0x7460b0


void CI_HttpClient_HttpClient___ctor(CI_HttpClient_HttpClient_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  System_Collections_Generic_List_HttpWebRequest__o *__this_01;
  Il2CppObject *pIVar2;
  UnityEngine_GameObject_o *__this_02;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  this->_DownloadBlockSize_k__BackingField = 10000;
  this->_UploadBlockSize_k__BackingField = 10000;
  this->_Timeout_k__BackingField = 100000;
  this->_ReadWriteTimeout_k__BackingField = 300000;
  this->_KeepAlive_k__BackingField = true;
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<string__string>_TypeInfo);
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            (__this_00,_Method_System_Collections_Generic_Dictionary<string__string>__ctor__);
  this->_Headers_k__BackingField =
       (System_Collections_Generic_IDictionary_string__string__o *)__this_00;
  func_0x00018044ee10(&this->_Headers_k__BackingField,__this_00);
  __this_01 = (System_Collections_Generic_List_HttpWebRequest__o *)
              func_0x00018044fd60(System_Collections_Generic_List<HttpWebRequest>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<HttpWebRequest>__ctor__);
  this->_requests = __this_01;
  func_0x00018044ee10(&this->_requests);
  pIVar2 = (Il2CppObject *)func_0x00018044fd60(object_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)pIVar2,(System_Type_o *)0x0,
             in_R8);
  this->_lock = pIVar2;
  func_0x00018044ee10(&this->_lock,pIVar2);
  if (CI_HttpClient_HttpClient_TypeInfo->static_fields->_dispatcher ==
      (CI_HttpClient_Core_IDispatcher_o *)0x0) {
    __this_02 = (UnityEngine_GameObject_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(__this_02,_Str_HttpClientDispatcher);
    if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pIVar2 = UnityEngine_GameObject__AddComponent<object>
                       (__this_02,_Method_UnityEngine_GameObject_AddComponent<Dispatcher>__);
    CI_HttpClient_HttpClient_TypeInfo->static_fields->_dispatcher =
         (CI_HttpClient_Core_IDispatcher_o *)pIVar2;
    func_0x00018044ee10(CI_HttpClient_HttpClient_TypeInfo->static_fields,pIVar2);
  }
  return;
}


// RVA 0x7440e0


void CI_HttpClient_HttpClient__Abort(CI_HttpClient_HttpClient_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  bool abStackX_8 [8];
  Il2CppObject *pIStackX_18;
  undefined1 auStack_58 [16];
  Il2CppObject *pIStack_48;
  undefined1 auStack_40 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_38;
  Il2CppObject *pIStack_30;
  undefined8 uStack_28;
  bool *pbStack_20;
  Il2CppObject **ppIStack_18;
  
  auStack_40 = (undefined1  [8])0x0;
  pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_30 = (Il2CppObject *)0x0;
  pIStackX_18 = this->_lock;
  abStackX_8[0] = false;
  uStack_28 = 0;
  pbStack_20 = abStackX_8;
  ppIStack_18 = &pIStackX_18;
  System_Threading_Monitor__Enter(pIStackX_18,abStackX_8);
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->_requests;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<HttpWebRequest>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<HttpWebRequest>_GetEnumerator__);
    auStack_40 = (undefined1  [8])auStack_58._0_8_;
    pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58._8_8_;
    pIStack_30 = pIStack_48;
    auStack_58._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_58._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
                         _Method_System_Collections_Generic_List_Enumerator<HttpWebRequest>_MoveNext__
                        );
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40,
                   _Method_System_Collections_Generic_List_Enumerator<HttpWebRequest>_Dispose__,
                   method_00);
        if (abStackX_8[0] != false) {
          System_Threading_Monitor__Exit(pIStackX_18);
        }
        return;
      }
      if (pIStack_30 == (Il2CppObject *)0x0) break;
      (*pIStack_30->klass->vtable[0x20].methodPtr)
                (pIStack_30,pIStack_30->klass->vtable[0x20].method);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    FUN_18044bb50();
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7453f0


void CI_HttpClient_HttpClient__Delete
               (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,int32_t completionOption,
               System_Action_HttpResponseMessage__o *responseCallback,MethodInfo *method)

{
  CI_HttpClient_HttpClient__QueueRequest
            (__this,uri,0,completionOption,responseCallback);
  return;
}


// RVA 0x745420


void CI_HttpClient_HttpClient__Delete
               (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,
               CI_HttpClient_IHttpContent_o *content,int32_t completionOption,
               System_Action_HttpResponseMessage__o *responseCallback,
               System_Action_UploadStatusMessage__o *uploadStatusCallback,MethodInfo *method)

{
  CI_HttpClient_HttpClient__QueueRequest
            (__this,uri,0,completionOption,content,responseCallback,uploadStatusCallback,
             (System_Collections_Generic_IDictionary_string__string__o *)0x0);
  return;
}


// RVA 0x7451a0


System_Threading_Tasks_Task_HttpResponseMessage__o *
CI_HttpClient_HttpClient__DeleteAsync
          (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,MethodInfo *method)

{
  code *pcVar1;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  System_String_o *pSVar2;
  System_Action_HttpResponseMessage__o *responseCallback;
  System_Threading_Tasks_Task_HttpResponseMessage__o *pSVar3;
  
  if (cRam0000000184bdeac2 == '\0') {
    il2cpp_init_metadata(&System_Action<HttpResponseMessage>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_get_Task__
                 );
    il2cpp_init_metadata(&System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_TypeInfo);
    il2cpp_init_metadata(&Method_CI_HttpClient_HttpClient_<>c__DisplayClass60_0_<DeleteAsync>b__0__);
    il2cpp_init_metadata(&CI_HttpClient_HttpClient_<>c__DisplayClass60_0_TypeInfo);
    cRam0000000184bdeac2 = '\x01';
  }
  __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
              func_0x00018044fd60(CI_HttpClient_HttpClient_<>c__DisplayClass60_0_TypeInfo);
  ExampleSceneManagerController_<>c___ctor(__this_00);
  pSVar2 = (System_String_o *)
           func_0x00018044fd60(
                              System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_TypeInfo
                              );
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)pSVar2,
             _Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>__ctor__);
  if (__this_00 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
    (__this_00->fields).m_Current = pSVar2;
    func_0x00018044ee10(&__this_00->fields,pSVar2);
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    CI_HttpClient_HttpClient__QueueRequest(__this,uri,0,0,responseCallback);
    pSVar2 = (__this_00->fields).m_Current;
    if (pSVar2 != (System_String_o *)0x0) {
      return (System_Threading_Tasks_Task_HttpResponseMessage__o *)pSVar2->fields;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Threading_Tasks_Task_HttpResponseMessage__o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x7452c0


System_Threading_Tasks_Task_HttpResponseMessage__o *
CI_HttpClient_HttpClient__DeleteAsync
          (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,
          CI_HttpClient_IHttpContent_o *content,MethodInfo *method)

{
  code *pcVar1;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  System_String_o *pSVar2;
  System_Action_HttpResponseMessage__o *responseCallback;
  System_Threading_Tasks_Task_HttpResponseMessage__o *pSVar3;
  
  if (cRam0000000184bdeac3 == '\0') {
    il2cpp_init_metadata(&System_Action<HttpResponseMessage>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_get_Task__
                 );
    il2cpp_init_metadata(&System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_TypeInfo);
    il2cpp_init_metadata(&Method_CI_HttpClient_HttpClient_<>c__DisplayClass61_0_<DeleteAsync>b__0__);
    il2cpp_init_metadata(&CI_HttpClient_HttpClient_<>c__DisplayClass61_0_TypeInfo);
    cRam0000000184bdeac3 = '\x01';
  }
  __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
              func_0x00018044fd60(CI_HttpClient_HttpClient_<>c__DisplayClass61_0_TypeInfo);
  ExampleSceneManagerController_<>c___ctor(__this_00);
  pSVar2 = (System_String_o *)
           func_0x00018044fd60(
                              System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_TypeInfo
                              );
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)pSVar2,
             _Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>__ctor__);
  if (__this_00 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
    (__this_00->fields).m_Current = pSVar2;
    func_0x00018044ee10(&__this_00->fields,pSVar2);
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    CI_HttpClient_HttpClient__QueueRequest
              (__this,uri,0,0,content,responseCallback,(System_Action_UploadStatusMessage__o *)0x0,
               (System_Collections_Generic_IDictionary_string__string__o *)0x0);
    pSVar2 = (__this_00->fields).m_Current;
    if (pSVar2 != (System_String_o *)0x0) {
      return (System_Threading_Tasks_Task_HttpResponseMessage__o *)pSVar2->fields;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Threading_Tasks_Task_HttpResponseMessage__o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x7455b0


void CI_HttpClient_HttpClient__Get
               (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,int32_t completionOption,
               System_Action_HttpResponseMessage__o *responseCallback,MethodInfo *method)

{
  CI_HttpClient_HttpClient__QueueRequest
            (__this,uri,1,completionOption,responseCallback);
  return;
}


// RVA 0x745490


System_Threading_Tasks_Task_HttpResponseMessage__o *
CI_HttpClient_HttpClient__GetAsync
          (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,MethodInfo *method)

{
  code *pcVar1;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  System_String_o *pSVar2;
  System_Action_HttpResponseMessage__o *responseCallback;
  System_Threading_Tasks_Task_HttpResponseMessage__o *pSVar3;
  
  if (cRam0000000184bdeac4 == '\0') {
    il2cpp_init_metadata(&System_Action<HttpResponseMessage>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_get_Task__
                 );
    il2cpp_init_metadata(&System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_TypeInfo);
    il2cpp_init_metadata(&Method_CI_HttpClient_HttpClient_<>c__DisplayClass63_0_<GetAsync>b__0__);
    il2cpp_init_metadata(&CI_HttpClient_HttpClient_<>c__DisplayClass63_0_TypeInfo);
    cRam0000000184bdeac4 = '\x01';
  }
  __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
              func_0x00018044fd60(CI_HttpClient_HttpClient_<>c__DisplayClass63_0_TypeInfo);
  ExampleSceneManagerController_<>c___ctor(__this_00);
  pSVar2 = (System_String_o *)
           func_0x00018044fd60(
                              System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_TypeInfo
                              );
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)pSVar2,
             _Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>__ctor__);
  if (__this_00 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
    (__this_00->fields).m_Current = pSVar2;
    func_0x00018044ee10(&__this_00->fields,pSVar2);
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    CI_HttpClient_HttpClient__QueueRequest(__this,uri,1,0,responseCallback);
    pSVar2 = (__this_00->fields).m_Current;
    if (pSVar2 != (System_String_o *)0x0) {
      return (System_Threading_Tasks_Task_HttpResponseMessage__o *)pSVar2->fields;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Threading_Tasks_Task_HttpResponseMessage__o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x745740


void CI_HttpClient_HttpClient__Patch
               (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,
               CI_HttpClient_IHttpContent_o *content,int32_t completionOption,
               System_Action_HttpResponseMessage__o *responseCallback,
               System_Action_UploadStatusMessage__o *uploadStatusCallback,MethodInfo *method)

{
  CI_HttpClient_HttpClient__QueueRequest
            (__this,uri,2,completionOption,content,responseCallback,uploadStatusCallback,
             (System_Collections_Generic_IDictionary_string__string__o *)0x0);
  return;
}


// RVA 0x745710


void CI_HttpClient_HttpClient__Patch
               (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,int32_t completionOption,
               System_Action_HttpResponseMessage__o *responseCallback,MethodInfo *method)

{
  CI_HttpClient_HttpClient__QueueRequest
            (__this,uri,2,completionOption,responseCallback);
  return;
}


// RVA 0x7455e0


System_Threading_Tasks_Task_o *
CI_HttpClient_HttpClient__PatchAsync
          (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,
          CI_HttpClient_IHttpContent_o *content,MethodInfo *method)

{
  code *pcVar1;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  System_String_o *pSVar2;
  System_Action_HttpResponseMessage__o *responseCallback;
  System_Threading_Tasks_Task_o *pSVar3;
  
  if (cRam0000000184bdeac5 == '\0') {
    il2cpp_init_metadata(&System_Action<HttpResponseMessage>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_get_Task__
                 );
    il2cpp_init_metadata(&System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_TypeInfo);
    il2cpp_init_metadata(&Method_CI_HttpClient_HttpClient_<>c__DisplayClass66_0_<PatchAsync>b__0__);
    il2cpp_init_metadata(&CI_HttpClient_HttpClient_<>c__DisplayClass66_0_TypeInfo);
    cRam0000000184bdeac5 = '\x01';
  }
  __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
              func_0x00018044fd60(CI_HttpClient_HttpClient_<>c__DisplayClass66_0_TypeInfo);
  ExampleSceneManagerController_<>c___ctor(__this_00);
  pSVar2 = (System_String_o *)
           func_0x00018044fd60(
                              System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_TypeInfo
                              );
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)pSVar2,
             _Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>__ctor__);
  if (__this_00 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
    (__this_00->fields).m_Current = pSVar2;
    func_0x00018044ee10(&__this_00->fields,pSVar2);
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    CI_HttpClient_HttpClient__QueueRequest
              (__this,uri,2,0,content,responseCallback,(System_Action_UploadStatusMessage__o *)0x0,
               (System_Collections_Generic_IDictionary_string__string__o *)0x0);
    pSVar2 = (__this_00->fields).m_Current;
    if (pSVar2 != (System_String_o *)0x0) {
      return (System_Threading_Tasks_Task_o *)pSVar2->fields;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Threading_Tasks_Task_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x7458b0


void CI_HttpClient_HttpClient__Post
               (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,
               CI_HttpClient_IHttpContent_o *content,int32_t completionOption,
               System_Action_HttpResponseMessage__o *responseCallback,
               System_Action_UploadStatusMessage__o *uploadStatusCallback,MethodInfo *method)

{
  CI_HttpClient_HttpClient__QueueRequest
            (__this,uri,3,completionOption,content,responseCallback,uploadStatusCallback,
             (System_Collections_Generic_IDictionary_string__string__o *)0x0);
  return;
}


// RVA 0x7458f0


void CI_HttpClient_HttpClient__Post
               (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,int32_t completionOption,
               System_Action_HttpResponseMessage__o *responseCallback,MethodInfo *method)

{
  CI_HttpClient_HttpClient__QueueRequest
            (__this,uri,3,completionOption,responseCallback);
  return;
}


// RVA 0x745780


System_Threading_Tasks_Task_o *
CI_HttpClient_HttpClient__PostAsync
          (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,
          CI_HttpClient_IHttpContent_o *content,MethodInfo *method)

{
  code *pcVar1;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  System_String_o *pSVar2;
  System_Action_HttpResponseMessage__o *responseCallback;
  System_Threading_Tasks_Task_o *pSVar3;
  
  if (cRam0000000184bdeac6 == '\0') {
    il2cpp_init_metadata(&System_Action<HttpResponseMessage>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_get_Task__
                 );
    il2cpp_init_metadata(&System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_TypeInfo);
    il2cpp_init_metadata(&Method_CI_HttpClient_HttpClient_<>c__DisplayClass69_0_<PostAsync>b__0__);
    il2cpp_init_metadata(&CI_HttpClient_HttpClient_<>c__DisplayClass69_0_TypeInfo);
    cRam0000000184bdeac6 = '\x01';
  }
  __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
              func_0x00018044fd60(CI_HttpClient_HttpClient_<>c__DisplayClass69_0_TypeInfo);
  ExampleSceneManagerController_<>c___ctor(__this_00);
  pSVar2 = (System_String_o *)
           func_0x00018044fd60(
                              System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_TypeInfo
                              );
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)pSVar2,
             _Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>__ctor__);
  if (__this_00 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
    (__this_00->fields).m_Current = pSVar2;
    func_0x00018044ee10(&__this_00->fields,pSVar2);
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    CI_HttpClient_HttpClient__QueueRequest
              (__this,uri,3,0,content,responseCallback,(System_Action_UploadStatusMessage__o *)0x0,
               (System_Collections_Generic_IDictionary_string__string__o *)0x0);
    pSVar2 = (__this_00->fields).m_Current;
    if (pSVar2 != (System_String_o *)0x0) {
      return (System_Threading_Tasks_Task_o *)pSVar2->fields;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Threading_Tasks_Task_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x745a80


void CI_HttpClient_HttpClient__Put
               (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,
               CI_HttpClient_IHttpContent_o *content,int32_t completionOption,
               System_Action_HttpResponseMessage__o *responseCallback,
               System_Action_UploadStatusMessage__o *uploadStatusCallback,MethodInfo *method)

{
  CI_HttpClient_HttpClient__QueueRequest
            (__this,uri,4,completionOption,content,responseCallback,uploadStatusCallback,
             (System_Collections_Generic_IDictionary_string__string__o *)0x0);
  return;
}


// RVA 0x745a50


void CI_HttpClient_HttpClient__Put
               (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,int32_t completionOption,
               System_Action_HttpResponseMessage__o *responseCallback,MethodInfo *method)

{
  CI_HttpClient_HttpClient__QueueRequest
            (__this,uri,4,completionOption,responseCallback);
  return;
}


// RVA 0x745920


System_Threading_Tasks_Task_o *
CI_HttpClient_HttpClient__PutAsync
          (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,
          CI_HttpClient_IHttpContent_o *content,MethodInfo *method)

{
  code *pcVar1;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  System_String_o *pSVar2;
  System_Action_HttpResponseMessage__o *responseCallback;
  System_Threading_Tasks_Task_o *pSVar3;
  
  if (cRam0000000184bdeac7 == '\0') {
    il2cpp_init_metadata(&System_Action<HttpResponseMessage>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_get_Task__
                 );
    il2cpp_init_metadata(&System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_TypeInfo);
    il2cpp_init_metadata(&Method_CI_HttpClient_HttpClient_<>c__DisplayClass72_0_<PutAsync>b__0__);
    il2cpp_init_metadata(&CI_HttpClient_HttpClient_<>c__DisplayClass72_0_TypeInfo);
    cRam0000000184bdeac7 = '\x01';
  }
  __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
              func_0x00018044fd60(CI_HttpClient_HttpClient_<>c__DisplayClass72_0_TypeInfo);
  ExampleSceneManagerController_<>c___ctor(__this_00);
  pSVar2 = (System_String_o *)
           func_0x00018044fd60(
                              System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_TypeInfo
                              );
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)pSVar2,
             _Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>__ctor__);
  if (__this_00 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
    (__this_00->fields).m_Current = pSVar2;
    func_0x00018044ee10(&__this_00->fields,pSVar2);
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    CI_HttpClient_HttpClient__QueueRequest
              (__this,uri,4,0,content,responseCallback,(System_Action_UploadStatusMessage__o *)0x0,
               (System_Collections_Generic_IDictionary_string__string__o *)0x0);
    pSVar2 = (__this_00->fields).m_Current;
    if (pSVar2 != (System_String_o *)0x0) {
      return (System_Threading_Tasks_Task_o *)pSVar2->fields;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Threading_Tasks_Task_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x746050


void CI_HttpClient_HttpClient__Send
               (CI_HttpClient_HttpClient_o *__this,CI_HttpClient_HttpRequestMessage_o *request,
               int32_t completionOption,System_Action_HttpResponseMessage__o *responseCallback,
               System_Action_UploadStatusMessage__o *uploadStatusCallback,MethodInfo *method)

{
  code *pcVar1;
  
  if (request != (CI_HttpClient_HttpRequestMessage_o *)0x0) {
    CI_HttpClient_HttpClient__QueueRequest
              (__this,(request->fields)._Uri_k__BackingField,
               (request->fields)._Method_k__BackingField,completionOption,
               (request->fields)._Content_k__BackingField,responseCallback,uploadStatusCallback,
               (request->fields)._Headers_k__BackingField);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x745f10


System_Threading_Tasks_Task_HttpResponseMessage__o *
CI_HttpClient_HttpClient__SendAsync
          (CI_HttpClient_HttpClient_o *__this,CI_HttpClient_HttpRequestMessage_o *request,
          MethodInfo *method)

{
  code *pcVar1;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  System_String_o *pSVar2;
  System_Action_HttpResponseMessage__o *responseCallback;
  System_Threading_Tasks_Task_HttpResponseMessage__o *pSVar3;
  
  if (cRam0000000184bdeac8 == '\0') {
    il2cpp_init_metadata(&System_Action<HttpResponseMessage>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_get_Task__
                 );
    il2cpp_init_metadata(&System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_TypeInfo);
    il2cpp_init_metadata(&Method_CI_HttpClient_HttpClient_<>c__DisplayClass74_0_<SendAsync>b__0__);
    il2cpp_init_metadata(&CI_HttpClient_HttpClient_<>c__DisplayClass74_0_TypeInfo);
    cRam0000000184bdeac8 = '\x01';
  }
  __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
              func_0x00018044fd60(CI_HttpClient_HttpClient_<>c__DisplayClass74_0_TypeInfo);
  ExampleSceneManagerController_<>c___ctor(__this_00);
  pSVar2 = (System_String_o *)
           func_0x00018044fd60(
                              System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_TypeInfo
                              );
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)pSVar2,
             _Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>__ctor__);
  if (__this_00 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
    (__this_00->fields).m_Current = pSVar2;
    func_0x00018044ee10(&__this_00->fields,pSVar2);
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    if (request != (CI_HttpClient_HttpRequestMessage_o *)0x0) {
      CI_HttpClient_HttpClient__QueueRequest
                (__this,(request->fields)._Uri_k__BackingField,
                 (request->fields)._Method_k__BackingField,0,
                 (request->fields)._Content_k__BackingField,responseCallback,
                 (System_Action_UploadStatusMessage__o *)0x0,
                 (request->fields)._Headers_k__BackingField);
      pSVar2 = (__this_00->fields).m_Current;
      if (pSVar2 != (System_String_o *)0x0) {
        return (System_Threading_Tasks_Task_HttpResponseMessage__o *)pSVar2->fields;
      }
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Threading_Tasks_Task_HttpResponseMessage__o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x745be0


void CI_HttpClient_HttpClient__QueueRequest
               (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,int32_t httpAction,
               int32_t httpCompletionOption,System_Action_HttpResponseMessage__o *responseCallback,
               MethodInfo *method)

{
  code *pcVar1;
  System_Threading_WaitCallback_o *callBack;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  int32_t aiStackX_8 [8];
  
  __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
              func_0x00018044fd60(CI_HttpClient_HttpClient_<>c__DisplayClass75_0_TypeInfo);
  ExampleSceneManagerController_<>c___ctor(__this_00);
  if (__this_00 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
    (__this_00->fields).m_Current = (System_String_o *)__this;
    func_0x00018044ee10(&__this_00->fields,__this);
    __this_00[1].klass = (Unity_Services_Core_Environments_Internal_Environments_c *)uri;
    func_0x00018044ee10(__this_00 + 1,uri);
    __this_00[1].fields.m_Current = (System_String_o *)responseCallback;
    *(int32_t *)&__this_00[1].monitor = httpAction;
    *(int32_t *)((longlong)&__this_00[1].monitor + 4) = httpCompletionOption;
    func_0x00018044ee10(&__this_00[1].fields);
    callBack = (System_Threading_WaitCallback_o *)
               func_0x00018044fd60(System_Threading_WaitCallback_TypeInfo);
    System_Threading_ParameterizedThreadStart___ctor();
    aiStackX_8[0] = 1;
    System_Threading_ThreadPool__QueueUserWorkItemHelper
              (callBack,(Il2CppObject *)0x0,aiStackX_8,true,true);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x745ac0


void CI_HttpClient_HttpClient__QueueRequest
               (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,int32_t httpAction,
               int32_t httpCompletionOption,CI_HttpClient_IHttpContent_o *httpContent,
               System_Action_HttpResponseMessage__o *responseCallback,
               System_Action_UploadStatusMessage__o *uploadStatusCallback,
               System_Collections_Generic_IDictionary_string__string__o *headers,MethodInfo *method)

{
  code *pcVar1;
  System_Threading_WaitCallback_o *callBack;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  int32_t aiStackX_8 [8];
  
  __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
              func_0x00018044fd60(CI_HttpClient_HttpClient_<>c__DisplayClass76_0_TypeInfo);
  ExampleSceneManagerController_<>c___ctor(__this_00);
  if (__this_00 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
    (__this_00->fields).m_Current = (System_String_o *)__this;
    func_0x00018044ee10(&__this_00->fields,__this);
    __this_00[1].klass = (Unity_Services_Core_Environments_Internal_Environments_c *)uri;
    func_0x00018044ee10(__this_00 + 1,uri);
    __this_00[1].monitor = headers;
    func_0x00018044ee10(&__this_00[1].monitor);
    __this_00[2].klass = (Unity_Services_Core_Environments_Internal_Environments_c *)httpContent;
    *(int32_t *)&__this_00[1].fields.m_Current = httpAction;
    func_0x00018044ee10(__this_00 + 2);
    __this_00[2].fields.m_Current = (System_String_o *)responseCallback;
    *(int32_t *)&__this_00[2].monitor = httpCompletionOption;
    func_0x00018044ee10(&__this_00[2].fields);
    __this_00[3].klass =
         (Unity_Services_Core_Environments_Internal_Environments_c *)uploadStatusCallback;
    func_0x00018044ee10(__this_00 + 3);
    callBack = (System_Threading_WaitCallback_o *)
               func_0x00018044fd60(System_Threading_WaitCallback_TypeInfo);
    System_Threading_ParameterizedThreadStart___ctor();
    aiStackX_8[0] = 1;
    System_Threading_ThreadPool__QueueUserWorkItemHelper
              (callBack,(Il2CppObject *)0x0,aiStackX_8,true,true);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x745cc0


void CI_HttpClient_HttpClient__QueueWorkItem
               (CI_HttpClient_HttpClient_o *__this,System_Threading_WaitCallback_o *action,
               MethodInfo *method)

{
  int32_t aiStackX_8 [8];
  
  aiStackX_8[0] = 1;
  System_Threading_ThreadPool__QueueUserWorkItemHelper
            (action,(Il2CppObject *)0x0,aiStackX_8,true,true);
  return;
}


// RVA 0x744fd0


System_Net_HttpWebRequest_o *
CI_HttpClient_HttpClient__CreateRequest
          (CI_HttpClient_HttpClient_o *__this,System_Uri_o *uri,
          System_Collections_Generic_IDictionary_string__string__o *requestHeaders,
          MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  System_Net_HttpWebRequest_o *pSVar3;
  
  pSVar3 = (System_Net_HttpWebRequest_o *)System_Net_WebRequest__Create(uri);
  if (pSVar3 != (System_Net_HttpWebRequest_o *)0x0) {
    bVar1 = (System_Net_HttpWebRequest_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (pSVar3->klass->_2).naturalAligment) &&
       ((pSVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)System_Net_HttpWebRequest_TypeInfo)) {
      System_Net_HttpWebRequest__set_AutomaticDecompression
                (pSVar3,this->_AutomaticDecompression_k__BackingField);
      (*(pSVar3->klass->vtable)._34_set_AllowWriteStreamBuffering.methodPtr)(pSVar3,0);
      if (this->_Cache_k__BackingField != (System_Net_Cache_RequestCachePolicy_o *)0x0) {
        (*(pSVar3->klass->vtable)._8_set_CachePolicy.methodPtr)
                  (pSVar3,this->_Cache_k__BackingField);
      }
      if (this->_Certificates_k__BackingField !=
          (System_Security_Cryptography_X509Certificates_X509CertificateCollection_o *)0x0) {
        System_Net_HttpWebRequest__set_ClientCertificates
                  (pSVar3,this->_Certificates_k__BackingField);
      }
      if (this->_Cookies_k__BackingField != (System_Net_CookieContainer_o *)0x0) {
        (*(pSVar3->klass->vtable)._35_set_CookieContainer.methodPtr)
                  (pSVar3,this->_Cookies_k__BackingField,
                   (pSVar3->klass->vtable)._35_set_CookieContainer.method);
      }
      if (this->_Credentials_k__BackingField != (System_Net_ICredentials_o *)0x0) {
        (*(pSVar3->klass->vtable)._18_set_Credentials.methodPtr)
                  (pSVar3,this->_Credentials_k__BackingField,
                   (pSVar3->klass->vtable)._18_set_Credentials.method);
      }
      (pSVar3->fields).keepAlive = this->_KeepAlive_k__BackingField;
      CI_HttpClient_HttpClient__AddHeaders(__this,pSVar3,requestHeaders);
      if (this->_Proxy_k__BackingField != (System_Net_IWebProxy_o *)0x0) {
        (*(pSVar3->klass->vtable)._21_set_Proxy.methodPtr)
                  (pSVar3,this->_Proxy_k__BackingField,
                   (pSVar3->klass->vtable)._21_set_Proxy.method);
      }
      (*(pSVar3->klass->vtable)._23_set_Timeout.methodPtr)
                (pSVar3,(ulonglong)(uint)this->_Timeout_k__BackingField);
      System_Net_HttpWebRequest__set_ReadWriteTimeout
                (pSVar3,this->_ReadWriteTimeout_k__BackingField);
      CI_HttpClient_HttpClient__AddRequest(__this,pSVar3);
      return pSVar3;
    }
    FUN_18044ee50(pSVar3,System_Net_HttpWebRequest_TypeInfo);
    pcVar2 = (code *)swi(3);
    pSVar3 = (System_Net_HttpWebRequest_o *)(*pcVar2)();
    return pSVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_Net_HttpWebRequest_o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x745460


void CI_HttpClient_HttpClient__DisableWriteStreamBuffering
               (CI_HttpClient_HttpClient_o *__this,System_Net_HttpWebRequest_o *request,
               MethodInfo *method)

{
  code *pcVar1;
  
  if (request != (System_Net_HttpWebRequest_o *)0x0) {
                                            (*(request->klass->vtable)._34_set_AllowWriteStreamBuffering.methodPtr)
              (request,0,(request->klass->vtable)._34_set_AllowWriteStreamBuffering.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7442b0


void CI_HttpClient_HttpClient__AddCache
               (CI_HttpClient_HttpClient_o *__this,System_Net_HttpWebRequest_o *request,
               MethodInfo *method)

{
  code *pcVar1;
  
  if (this->_Cache_k__BackingField == (System_Net_Cache_RequestCachePolicy_o *)0x0) {
    return;
  }
  if (request != (System_Net_HttpWebRequest_o *)0x0) {
                                            (*(request->klass->vtable)._8_set_CachePolicy.methodPtr)
              (request,this->_Cache_k__BackingField,
               (request->klass->vtable)._8_set_CachePolicy.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7442f0


void CI_HttpClient_HttpClient__AddCertificates
               (CI_HttpClient_HttpClient_o *__this,System_Net_HttpWebRequest_o *request,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Security_Cryptography_X509Certificates_X509CertificateCollection_o *pSVar3;
  code *pcVar4;
  undefined8 uVar5;
  System_ArgumentNullException_o *__this_00;
  System_String_o *paramName;
  System_Security_Cryptography_X509Certificates_X509CertificateCollection_o **ppSVar6;
  ulonglong uVar7;
  bool bVar8;
  
  if (this->_Certificates_k__BackingField ==
      (System_Security_Cryptography_X509Certificates_X509CertificateCollection_o *)0x0) {
    return;
  }
  if (request == (System_Net_HttpWebRequest_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar3 = this->_Certificates_k__BackingField;
  if (pSVar3 == (System_Security_Cryptography_X509Certificates_X509CertificateCollection_o *)0x0) {
    uVar5 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
    __this_00 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar5);
    paramName = (System_String_o *)func_0x00018044faf0(&Str_value);
    System_ArgumentNullException___ctor(__this_00,paramName);
    uVar5 = func_0x00018044faf0(&Method_System_Net_HttpWebRequest_set_ClientCertificates__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  (request->fields).certificates = pSVar3;
  ppSVar6 = &(request->fields).certificates;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppSVar6 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar2 == *puVar1;
      if (bVar8) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar6 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x744330


void CI_HttpClient_HttpClient__AddCookies
               (CI_HttpClient_HttpClient_o *__this,System_Net_HttpWebRequest_o *request,
               MethodInfo *method)

{
  code *pcVar1;
  
  if (this->_Cookies_k__BackingField == (System_Net_CookieContainer_o *)0x0) {
    return;
  }
  if (request != (System_Net_HttpWebRequest_o *)0x0) {
                                            (*(request->klass->vtable)._35_set_CookieContainer.methodPtr)
              (request,this->_Cookies_k__BackingField,
               (request->klass->vtable)._35_set_CookieContainer.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x744370


void CI_HttpClient_HttpClient__AddCredentials
               (CI_HttpClient_HttpClient_o *__this,System_Net_HttpWebRequest_o *request,
               MethodInfo *method)

{
  code *pcVar1;
  
  if (this->_Credentials_k__BackingField == (System_Net_ICredentials_o *)0x0) {
    return;
  }
  if (request != (System_Net_HttpWebRequest_o *)0x0) {
                                            (*(request->klass->vtable)._18_set_Credentials.methodPtr)
              (request,this->_Credentials_k__BackingField,
               (request->klass->vtable)._18_set_Credentials.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x744d10


void CI_HttpClient_HttpClient__AddKeepAlive
               (CI_HttpClient_HttpClient_o *__this,System_Net_HttpWebRequest_o *request,
               MethodInfo *method)

{
  code *pcVar1;
  
  if (request != (System_Net_HttpWebRequest_o *)0x0) {
    (request->fields).keepAlive = this->_KeepAlive_k__BackingField;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x744960


void CI_HttpClient_HttpClient__AddHeaders
               (CI_HttpClient_HttpClient_o *__this,System_Net_HttpWebRequest_o *request,
               System_Collections_Generic_IDictionary_string__string__o *requestHeaders,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  undefined8 *puVar5;
  ushort uVar6;
  ushort uVar7;
  longlong *aplStack_78 [3];
  undefined8 uStack_60;
  longlong **pplStack_58;
  System_Collections_Generic_KeyValuePair_string__string__o SStack_48;
  undefined1 auStack_38 [16];
  
  aplStack_78[0] = (longlong *)0x0;
  uVar7 = 0;
  if (this->_Headers_k__BackingField ==
      (System_Collections_Generic_IDictionary_string__string__o *)0x0) {
code_r0x000180744b28:
    if (requestHeaders == (System_Collections_Generic_IDictionary_string__string__o *)0x0) {
      return;
    }
    aplStack_78[0] =
         (longlong *)
         FUN_180003600(0,
                       System_Collections_Generic_IEnumerable<KeyValuePair<string__string>>_TypeInfo
                       ,requestHeaders);
    uStack_60 = 0;
    pplStack_58 = aplStack_78;
    while (plVar3 = aplStack_78[0], aplStack_78[0] != (longlong *)0x0) {
      lVar1 = *aplStack_78[0];
      if (*(ushort *)(lVar1 + 0x12e) != 0) {
        uVar6 = uVar7;
        do {
          if (*(System_Collections_IEnumerator_c **)
               (*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar6 * 0x10) ==
              System_Collections_IEnumerator_TypeInfo) {
            puVar5 = (undefined8 *)
                     ((longlong)*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar6 * 0x10)
                      * 0x10 + 0x138 + lVar1);
            goto code_r0x000180744bc6;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(lVar1 + 0x12e));
      }
      puVar5 = (undefined8 *)FUN_18044cf50(aplStack_78[0],System_Collections_IEnumerator_TypeInfo,0)
      ;
code_r0x000180744bc6:
      cVar4 = (*(code *)*puVar5)(plVar3,puVar5[1]);
      plVar3 = aplStack_78[0];
      if (cVar4 == '\0') {
        if (aplStack_78[0] == (longlong *)0x0) {
          return;
        }
        FUN_180002010(0,System_IDisposable_TypeInfo,aplStack_78[0]);
        return;
      }
      if (aplStack_78[0] == (longlong *)0x0) goto code_r0x000180744cfd;
      lVar1 = *aplStack_78[0];
      if (*(ushort *)(lVar1 + 0x12e) != 0) {
        uVar6 = uVar7;
        do {
          if (*(System_Collections_Generic_IEnumerator_KeyValuePair_string__string___c **)
               (*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar6 * 0x10) ==
              System_Collections_Generic_IEnumerator<KeyValuePair<string__string>>_TypeInfo) {
            puVar5 = (undefined8 *)
                     ((longlong)*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar6 * 0x10)
                      * 0x10 + 0x138 + lVar1);
            goto code_r0x000180744c32;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(lVar1 + 0x12e));
      }
      puVar5 = (undefined8 *)
               FUN_18044cf50(aplStack_78[0],
                             System_Collections_Generic_IEnumerator<KeyValuePair<string__string>>_TypeInfo
                             ,0);
code_r0x000180744c32:
      puVar5 = (undefined8 *)(*(code *)*puVar5)(auStack_38,plVar3,puVar5[1]);
      SStack_48.fields.key = (System_String_o *)*puVar5;
      SStack_48.fields.value = (System_String_o *)puVar5[1];
      CI_HttpClient_HttpClient__AddHeader(__this,request,&SStack_48);
    }
  }
  else {
    aplStack_78[0] =
         (longlong *)
         FUN_180003600(0,
                       System_Collections_Generic_IEnumerable<KeyValuePair<string__string>>_TypeInfo
                       ,this->_Headers_k__BackingField);
    uStack_60 = 0;
    pplStack_58 = aplStack_78;
    while (aplStack_78[0] != (longlong *)0x0) {
      cVar4 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
      plVar3 = aplStack_78[0];
      if (cVar4 == '\0') {
        if (aplStack_78[0] != (longlong *)0x0) {
          FUN_180002010(0,System_IDisposable_TypeInfo,aplStack_78[0]);
        }
        goto code_r0x000180744b28;
      }
      if (aplStack_78[0] == (longlong *)0x0) {
        FUN_18044fdc0();
        break;
      }
      lVar1 = *aplStack_78[0];
      if (*(ushort *)(lVar1 + 0x12e) != 0) {
        uVar6 = uVar7;
        do {
          if (*(System_Collections_Generic_IEnumerator_KeyValuePair_string__string___c **)
               (*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar6 * 0x10) ==
              System_Collections_Generic_IEnumerator<KeyValuePair<string__string>>_TypeInfo) {
            puVar5 = (undefined8 *)
                     ((longlong)*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar6 * 0x10)
                      * 0x10 + 0x138 + lVar1);
            goto code_r0x000180744a82;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(lVar1 + 0x12e));
      }
      puVar5 = (undefined8 *)
               FUN_18044cf50(aplStack_78[0],
                             System_Collections_Generic_IEnumerator<KeyValuePair<string__string>>_TypeInfo
                             ,0);
code_r0x000180744a82:
      puVar5 = (undefined8 *)(*(code *)*puVar5)(auStack_38,plVar3,puVar5[1]);
      SStack_48.fields.key = (System_String_o *)*puVar5;
      SStack_48.fields.value = (System_String_o *)puVar5[1];
      CI_HttpClient_HttpClient__AddHeader(__this,request,&SStack_48);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
code_r0x000180744cfd:
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x7443b0


void CI_HttpClient_HttpClient__AddHeader
               (CI_HttpClient_HttpClient_o *__this,System_Net_HttpWebRequest_o *request,
               System_Collections_Generic_KeyValuePair_string__string__o *header,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  uint32_t uVar4;
  int32_t iVar5;
  System_String_o *pSVar6;
  longlong *plVar7;
  System_NotSupportedException_o *pSVar8;
  System_Globalization_CultureInfo_o *provider;
  System_ArgumentException_o *pSVar9;
  System_String_o *pSVar10;
  System_InvalidOperationException_o *pSVar11;
  System_Collections_Specialized_NameValueCollection_o *pSVar12;
  System_ArgumentNullException_o *pSVar13;
  undefined8 uVar14;
  System_Object_array *args;
  System_ArgumentOutOfRangeException_o *__this_00;
  System_String_o *pSVar15;
  System_Net_WebHeaderCollection_o *pSVar16;
  undefined8 unaff_RDI;
  longlong alStackX_18 [2];
  
  pSVar6 = (header->fields).key;
  if (pSVar6 == (System_String_o *)0x0) goto code_r0x0001807447ea;
  pSVar6 = System_String__ToLower(pSVar6);
  uVar4 = <PrivateImplementationDetails>__ComputeStringHash(pSVar6);
  if (uVar4 < 0x96da6b59) {
    if (uVar4 < 0x38b99eda) {
      if (uVar4 == 0x8247e29) {
        cVar2 = func_0x000182133030(pSVar6,_Str_accept);
        if (cVar2 != '\0') {
          if (request == (System_Net_HttpWebRequest_o *)0x0) goto code_r0x0001807447ea;
          pSVar6 = (header->fields).value;
          pSVar10 = _Str_Accept;
          if ((request->fields).requestSent != false) {
            uVar14 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
            pSVar11 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar14);
            pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_request_started);
            System_InvalidOperationException___ctor(pSVar11,pSVar6);
            uVar14 = func_0x00018044faf0(&Method_System_Net_HttpWebRequest_CheckRequestStarted__);
            FUN_18044fd80(pSVar11,uVar14);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          pSVar6 = System_Net_WebHeaderCollection__CheckBadChars(pSVar6,true);
          pSVar16 = (request->fields).webHeaders;
          if ((pSVar16 != (System_Net_WebHeaderCollection_o *)0x0) &&
             (System_Net_WebHeaderCollection__RemoveInternal(pSVar16,pSVar10),
             pSVar6 != (System_String_o *)0x0)) {
            if ((pSVar6->fields)._stringLength != 0) {
              pSVar16 = (request->fields).webHeaders;
              if (pSVar16 == (System_Net_WebHeaderCollection_o *)0x0) goto code_r0x000182941845;
              System_Net_WebHeaderCollection__AddInternal(pSVar16,pSVar10,pSVar6);
            }
            return;
          }
code_r0x000182941845:
          /*NullRef*/ THROW();
          return;
        }
      }
      else if (uVar4 == 0x24259bee) {
        cVar2 = func_0x000182133030(pSVar6,_Str_user_agent,0);
        if (cVar2 != '\0') {
          if (request != (System_Net_HttpWebRequest_o *)0x0) {
            pSVar6 = (header->fields).value;
            pSVar16 = (request->fields).webHeaders;
            pSVar10 = _Str_User_Agent;
            if (pSVar16 == (System_Net_WebHeaderCollection_o *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
code_r0x000182a5fb40:
            if ((pSVar10 == (System_String_o *)0x0) || ((pSVar10->fields)._stringLength == 0)) {
              uVar14 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
              pSVar13 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar14);
              pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_name);
              System_ArgumentNullException___ctor(pSVar13,pSVar6);
              uVar14 = func_0x00018044faf0(&Method_System_Net_WebHeaderCollection_SetInternal__);
              FUN_18044fd80(pSVar13,uVar14);
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            pSVar10 = System_Net_WebHeaderCollection__CheckBadChars(pSVar10,false)
            ;
            pSVar6 = System_Net_WebHeaderCollection__CheckBadChars(pSVar6,true);
            if ((((pSVar16->fields).m_Type == 6) && (pSVar6 != (System_String_o *)0x0)) &&
               (0xffff < (pSVar6->fields)._stringLength)) {
              uVar14 = func_0x00018044faf0(&object___TypeInfo);
              args = (System_Object_array *)func_0x00018044ee90(uVar14,1);
              uVar14 = func_0x00018044ede0(_DAT_184bf8b30,&stack0x00000010);
              FUN_1800020b0(args);
              FUN_180001f00(args,uVar14);
              FUN_180002160(args,0);
              pSVar10 = (System_String_o *)
                        func_0x00018044faf0(&Str_Header_values_cannot_be_longer_than__0__characters_
                                           );
              pSVar10 = SR__GetString(pSVar10,args);
              uVar14 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
              __this_00 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar14);
              pSVar15 = (System_String_o *)func_0x00018044faf0(&Str_value);
              System_ArgumentOutOfRangeException___ctor
                        (__this_00,pSVar15,(Il2CppObject *)pSVar6,pSVar10);
              uVar14 = func_0x00018044faf0(&Method_System_Net_WebHeaderCollection_SetInternal__);
              FUN_18044fd80(__this_00,uVar14);
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            System_Net_WebHeaderCollection__NormalizeCommonHeaders(pSVar16);
            BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetParent__OnReset
                      ((System_Collections_Specialized_NameValueCollection_o *)pSVar16);
            pSVar12 = System_Net_WebHeaderCollection__get_InnerCollection(pSVar16)
            ;
            if (pSVar12 == (System_Collections_Specialized_NameValueCollection_o *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
                                                    (*(pSVar12->klass->vtable)._18_Set.methodPtr)
                      (pSVar12,pSVar10,pSVar6,(pSVar12->klass->vtable)._18_Set.method);
            return;
          }
          goto code_r0x0001807447ea;
        }
      }
      else if ((uVar4 == 0x38b99ed9) &&
              (cVar2 = func_0x000182133030(pSVar6,_Str_connection), cVar2 != '\0')) {
        if (request == (System_Net_HttpWebRequest_o *)0x0) goto code_r0x0001807447ea;
        pSVar6 = (header->fields).value;
        if ((request->fields).requestSent != false) {
          uVar14 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
          pSVar11 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar14);
          pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_request_started);
          System_InvalidOperationException___ctor(pSVar11,pSVar6);
          uVar14 = func_0x00018044faf0(&Method_System_Net_HttpWebRequest_CheckRequestStarted__);
          FUN_18044fd80(pSVar11,uVar14);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        bVar3 = System_String__IsNullOrWhiteSpace(pSVar6);
        if (!bVar3) {
          if ((pSVar6 != (System_String_o *)0x0) &&
             (pSVar10 = System_String__ToLowerInvariant(pSVar6),
             pSVar10 != (System_String_o *)0x0)) {
            bVar3 = System_String__Contains(pSVar10,_Str_keep_alive);
            if ((bVar3) ||
               (bVar3 = System_String__Contains(pSVar10,_Str_close), bVar3)) {
              uVar14 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
              pSVar9 = (System_ArgumentException_o *)func_0x00018044fd60(uVar14);
              pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_value);
              pSVar10 = (System_String_o *)
                        func_0x00018044faf0(&
                                            Str_Keep_Alive_and_Close_may_not_be_set_using_this_property_
                                           );
              System_ArgumentException___ctor(pSVar9,pSVar10,pSVar6);
              uVar14 = func_0x00018044faf0(&Method_System_Net_HttpWebRequest_set_Connection__);
              FUN_18044fd80(pSVar9,uVar14);
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            pSVar6 = System_Net_HttpValidationHelpers__CheckBadHeaderValueChars
                               (pSVar6);
            pSVar16 = (request->fields).webHeaders;
            pSVar10 = _Str_Connection;
            if (pSVar16 != (System_Net_WebHeaderCollection_o *)0x0) {
System_Net_WebHeaderCollection__CheckUpdate:
              pSVar6 = System_Net_WebHeaderCollection__CheckBadChars(pSVar6,true);
              System_Net_WebHeaderCollection__NormalizeCommonHeaders(pSVar16);
              BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetParent__OnReset
                        ((System_Collections_Specialized_NameValueCollection_o *)pSVar16);
              pSVar12 = System_Net_WebHeaderCollection__get_InnerCollection
                                  (pSVar16);
              if (pSVar12 == (System_Collections_Specialized_NameValueCollection_o *)0x0) {
                /*NullRef*/ THROW();
                return;
              }
                                                      (*(pSVar12->klass->vtable)._18_Set.methodPtr)
                        (pSVar12,pSVar10,pSVar6,(pSVar12->klass->vtable)._18_Set.method);
              return;
            }
          }
code_r0x000182942769:
          /*NullRef*/ THROW();
          return;
        }
        pSVar16 = (request->fields).webHeaders;
        pSVar6 = _Str_Connection;
        if (pSVar16 == (System_Net_WebHeaderCollection_o *)0x0) goto code_r0x000182942769;
        goto code_r0x000182a5f8d0;
      }
    }
    else if (uVar4 == 0x4df9451d) {
      cVar2 = func_0x000182133030(pSVar6,_Str_content_length);
      if (cVar2 != '\0') {
        uVar14 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
        pSVar8 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar14);
        pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_Content_Length_is_set_automatically);
        System_NotSupportedException___ctor(pSVar8,pSVar6);
        uVar14 = func_0x00018044faf0(&Method_CI_HttpClient_HttpClient_AddHeader__);
        FUN_18044fd80(pSVar8,uVar14);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    else if (uVar4 == 0x83e879a9) {
      cVar2 = func_0x000182133030(pSVar6);
      if (cVar2 != '\0') {
        System_DateTime__Parse((header->fields).value);
        if (request != (System_Net_HttpWebRequest_o *)0x0) {
          if ((request->fields).requestSent != false) {
            uVar14 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
            pSVar11 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar14);
            pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_request_started);
            System_InvalidOperationException___ctor(pSVar11,pSVar6);
            uVar14 = func_0x00018044faf0(&Method_System_Net_HttpWebRequest_CheckRequestStarted__);
            FUN_18044fd80(pSVar11,uVar14);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          pSVar16 = (request->fields).webHeaders;
          System_DateTime__ToUniversalTime((System_DateTime_o)&stack0x00000010);
          pSVar6 = System_DateTime__ToString
                             ((System_DateTime_o)&stack0x00000008,_Str_r,
                              (System_IFormatProvider_o *)0x0);
          if (pSVar16 == (System_Net_WebHeaderCollection_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          System_Net_WebHeaderCollection__SetInternal
                    (pSVar16,_Str_If_Modified_Since,pSVar6);
          return;
        }
        goto code_r0x0001807447ea;
      }
    }
    else if ((uVar4 == 0x96da6b58) &&
            (cVar2 = func_0x000182133030(pSVar6,_Str_expect), cVar2 != '\0')) {
      if (request == (System_Net_HttpWebRequest_o *)0x0) goto code_r0x0001807447ea;
      pSVar6 = (header->fields).value;
      if ((request->fields).requestSent != false) {
        uVar14 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
        pSVar11 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar14);
        pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_request_started);
        System_InvalidOperationException___ctor(pSVar11,pSVar6);
        uVar14 = func_0x00018044faf0(&Method_System_Net_HttpWebRequest_CheckRequestStarted__);
        FUN_18044fd80(pSVar11,uVar14);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      if (pSVar6 != (System_String_o *)0x0) {
        pSVar10 = System_String__Trim(pSVar6);
        if (pSVar10 == (System_String_o *)0x0) goto code_r0x000182942a25;
        pSVar10 = System_String__ToLower(pSVar10);
        if ((pSVar10 != (System_String_o *)0x0) && ((pSVar10->fields)._stringLength != 0)) {
          cVar2 = func_0x000182133030(pSVar10,_Str_100_continue,0);
          if (cVar2 != '\0') {
            uVar14 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
            pSVar9 = (System_ArgumentException_o *)func_0x00018044fd60(uVar14);
            pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_value);
            pSVar10 = (System_String_o *)
                      func_0x00018044faf0(&Str_100_Continue_cannot_be_set_with_this_property_);
            System_ArgumentException___ctor(pSVar9,pSVar10,pSVar6);
            uVar14 = func_0x00018044faf0(&Method_System_Net_HttpWebRequest_set_Expect__);
            FUN_18044fd80(pSVar9,uVar14);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          pSVar16 = (request->fields).webHeaders;
          pSVar10 = _Str_Expect;
          if (pSVar16 != (System_Net_WebHeaderCollection_o *)0x0)
          goto System_Net_WebHeaderCollection__CheckUpdate;
          goto code_r0x000182942a25;
        }
      }
      pSVar16 = (request->fields).webHeaders;
      pSVar6 = _Str_Expect;
      if (pSVar16 == (System_Net_WebHeaderCollection_o *)0x0) {
code_r0x000182942a25:
        /*NullRef*/ THROW();
        return;
      }
      goto code_r0x000182a5f8d0;
    }
  }
  else if (uVar4 < 0xddb4744d) {
    if (uVar4 == 0xaffea56f) {
      cVar2 = func_0x000182133030(pSVar6,_Str_host);
      if (cVar2 != '\0') {
        uVar14 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
        pSVar8 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar14);
        pSVar6 = (System_String_o *)
                 func_0x00018044faf0(&
                                     Str_Host_is_automatically_set_by_the_system_to_current_host_info
                                    );
        System_NotSupportedException___ctor(pSVar8,pSVar6);
        uVar14 = func_0x00018044faf0(&Method_CI_HttpClient_HttpClient_AddHeader__);
        FUN_18044fd80(pSVar8,uVar14);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    else if (uVar4 == 0xd472dc59) {
      cVar2 = func_0x000182133030(pSVar6,_Str_date);
      if (cVar2 != '\0') {
        uVar14 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
        pSVar8 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar14);
        pSVar6 = (System_String_o *)
                 func_0x00018044faf0(&
                                     Str_Date_is_automatically_set_by_the_system_to_the_current_date
                                    );
        System_NotSupportedException___ctor(pSVar8,pSVar6);
        uVar14 = func_0x00018044faf0(&Method_CI_HttpClient_HttpClient_AddHeader__);
        FUN_18044fd80(pSVar8,uVar14);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    else if ((uVar4 == 0xddb4744c) &&
            (cVar2 = func_0x000182133030(pSVar6,_Str_transfer_encoding), cVar2 != '\0')) {
      uVar14 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
      pSVar8 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar14);
      pSVar6 = (System_String_o *)
               func_0x00018044faf0(&Str_Transfer_Encoding_is_not_currently_supported);
      System_NotSupportedException___ctor(pSVar8,pSVar6);
      uVar14 = func_0x00018044faf0(&Method_CI_HttpClient_HttpClient_AddHeader__);
      FUN_18044fd80(pSVar8,uVar14);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  else if (uVar4 == 0xec9af966) {
    cVar2 = func_0x000182133030(pSVar6,_Str_referer);
    if (cVar2 != '\0') {
      if (request == (System_Net_HttpWebRequest_o *)0x0) goto code_r0x0001807447ea;
      pSVar6 = (header->fields).value;
      if ((request->fields).requestSent != false) {
        uVar14 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
        pSVar11 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar14);
        pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_request_started);
        System_InvalidOperationException___ctor(pSVar11,pSVar6);
        uVar14 = func_0x00018044faf0(&Method_System_Net_HttpWebRequest_CheckRequestStarted__);
        FUN_18044fd80(pSVar11,uVar14);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      if (pSVar6 != (System_String_o *)0x0) {
        pSVar10 = System_String__Trim(pSVar6);
        if (pSVar10 == (System_String_o *)0x0) goto code_r0x00018294346d;
        if ((pSVar10->fields)._stringLength != 0) {
          pSVar16 = (request->fields).webHeaders;
          pSVar10 = _Str_Referer;
          if (pSVar16 != (System_Net_WebHeaderCollection_o *)0x0) goto code_r0x000182a5fb40;
          goto code_r0x00018294346d;
        }
      }
      pSVar16 = (request->fields).webHeaders;
      pSVar6 = _Str_Referer;
      if (pSVar16 == (System_Net_WebHeaderCollection_o *)0x0) {
code_r0x00018294346d:
        /*NullRef*/ THROW();
        return;
      }
code_r0x000182a5f8d0:
      System_Net_WebHeaderCollection__NormalizeCommonHeaders(pSVar16);
      if ((pSVar16->fields).m_InnerCollection !=
          (System_Collections_Specialized_NameValueCollection_o *)0x0) {
        BehaviorDesigner_Runtime_Tasks_Unity_UnityTransform_GetParent__OnReset
                  ((System_Collections_Specialized_NameValueCollection_o *)pSVar16,(MethodInfo *)0x0
                  );
        pSVar12 = (pSVar16->fields).m_InnerCollection;
        if (pSVar12 == (System_Collections_Specialized_NameValueCollection_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        (*(pSVar12->klass->vtable)._19_Remove.methodPtr)
                  (pSVar12,pSVar6,(pSVar12->klass->vtable)._19_Remove.method);
      }
      return;
    }
  }
  else if (uVar4 == 0xfadc0cd2) {
    cVar2 = func_0x000182133030(pSVar6,_Str_range,0);
    if (cVar2 != '\0') {
      iVar5 = System_Int32__Parse((header->fields).value);
      if (request != (System_Net_HttpWebRequest_o *)0x0) {
        pSVar6 = _Str_bytes;
        alStackX_18[0] = (longlong)iVar5;
        if (pSVar6 == (System_String_o *)0x0) {
          uVar14 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
          pSVar13 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar14);
          pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_rangeSpecifier);
          System_ArgumentNullException___ctor(pSVar13,pSVar6);
          uVar14 = func_0x00018044faf0(&Method_System_Net_HttpWebRequest_AddRange__);
          FUN_18044fd80(pSVar13,uVar14);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        bVar3 = System_Net_WebHeaderCollection__IsValidToken(pSVar6);
        if (!bVar3) {
          uVar14 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
          pSVar9 = (System_ArgumentException_o *)func_0x00018044fd60(uVar14);
          pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_rangeSpecifier);
          pSVar10 = (System_String_o *)func_0x00018044faf0(&Str_Invalid_range_specifier);
          System_ArgumentException___ctor(pSVar9,pSVar10,pSVar6);
          uVar14 = func_0x00018044faf0(&Method_System_Net_HttpWebRequest_AddRange__);
          FUN_18044fd80(pSVar9,uVar14);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        pSVar16 = (request->fields).webHeaders;
        if (pSVar16 != (System_Net_WebHeaderCollection_o *)0x0) {
          pSVar15 = (System_String_o *)
                    System_Collections_Specialized_NameValueCollection__get_Item
                              ((System_Linq_Expressions_LambdaExpression_o *)pSVar16,
                               (int32_t)_Str_Range);
          pSVar10 = _Str__;
          if (pSVar15 != (System_String_o *)0x0) {
            iVar5 = System_String__IndexOf(pSVar15,0x3d);
            pSVar10 = System_String__Substring(pSVar15,0,iVar5);
            iVar5 = System_String__Compare(pSVar10,pSVar6,5);
            pSVar6 = pSVar15;
            pSVar10 = _Str__;
            if (iVar5 != 0) {
              uVar14 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
              pSVar11 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar14);
              pSVar6 = (System_String_o *)
                       func_0x00018044faf0(&Str_A_different_range_specifier_is_already_in_use);
              System_InvalidOperationException___ctor(pSVar11,pSVar6);
              uVar14 = func_0x00018044faf0(&Method_System_Net_HttpWebRequest_AddRange__);
              FUN_18044fd80(pSVar11,uVar14);
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
          }
          pSVar6 = System_String__Concat(pSVar6,pSVar10);
          provider = System_Globalization_CultureInfo__get_InvariantCulture();
          pSVar15 = System_Int64__ToString
                              ((int64_t)alStackX_18,(System_IFormatProvider_o *)provider);
          pSVar10 = _Str_0;
          if (-1 < alStackX_18[0]) {
            pSVar10 = pSVar15;
            pSVar15 = _Str__;
          }
          pSVar6 = System_String__Concat(pSVar6,pSVar10,pSVar15);
          pSVar16 = (request->fields).webHeaders;
          if (pSVar16 != (System_Net_WebHeaderCollection_o *)0x0) {
            System_Net_WebHeaderCollection__ChangeInternal
                      (pSVar16,_Str_Range,pSVar6);
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
      goto code_r0x0001807447ea;
    }
  }
  else if ((uVar4 == 0xfcf70995) &&
          (cVar2 = func_0x000182133030(pSVar6,_Str_content_type), cVar2 != '\0')) {
    uVar14 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
    pSVar8 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar14);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_Content_Type_is_set_automatically);
    System_NotSupportedException___ctor(pSVar8,pSVar6);
    uVar14 = func_0x00018044faf0(&Method_CI_HttpClient_HttpClient_AddHeader__);
    FUN_18044fd80(pSVar8,uVar14);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if ((request != (System_Net_HttpWebRequest_o *)0x0) &&
     (plVar7 = (longlong *)
               (*(request->klass->vtable)._12_get_Headers.methodPtr)
                         (request,(request->klass->vtable)._12_get_Headers.method),
     plVar7 != (longlong *)0x0)) {
                                            (**(code **)(*plVar7 + 600))
              (plVar7,(header->fields).key,(header->fields).value,*(undefined8 *)(*plVar7 + 0x260));
    return;
  }
code_r0x0001807447ea:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x744d30


void CI_HttpClient_HttpClient__AddProxy
               (CI_HttpClient_HttpClient_o *__this,System_Net_HttpWebRequest_o *request,
               MethodInfo *method)

{
  code *pcVar1;
  
  if (this->_Proxy_k__BackingField == (System_Net_IWebProxy_o *)0x0) {
    return;
  }
  if (request != (System_Net_HttpWebRequest_o *)0x0) {
                                            (*(request->klass->vtable)._21_set_Proxy.methodPtr)
              (request,this->_Proxy_k__BackingField,
               (request->klass->vtable)._21_set_Proxy.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x744ea0


void CI_HttpClient_HttpClient__AddTimeouts
               (CI_HttpClient_HttpClient_o *__this,System_Net_HttpWebRequest_o *request,
               MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  System_InvalidOperationException_o *__this_00;
  undefined8 uVar3;
  System_ArgumentOutOfRangeException_o *__this_01;
  System_String_o *pSVar4;
  System_String_o *paramName;
  
  if (request == (System_Net_HttpWebRequest_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  (*(request->klass->vtable)._23_set_Timeout.methodPtr)
            (request,(ulonglong)(uint)this->_Timeout_k__BackingField);
  iVar1 = this->_ReadWriteTimeout_k__BackingField;
  if ((request->fields).requestSent == false) {
    if ((iVar1 < 1) && (iVar1 != -1)) {
      uVar3 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
      __this_01 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar3);
      pSVar4 = (System_String_o *)
               func_0x00018044faf0(&Str_Timeout_can_be_only_be_set_to__System_Threading_Timeout_Infi
                                  );
      paramName = (System_String_o *)func_0x00018044faf0(&Str_value);
      System_ArgumentOutOfRangeException___ctor(__this_01,paramName,pSVar4);
      uVar3 = func_0x00018044faf0(&Method_System_Net_HttpWebRequest_set_ReadWriteTimeout__);
      FUN_18044fd80(__this_01,uVar3);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (request->fields).readWriteTimeout = iVar1;
    return;
  }
  uVar3 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
  __this_00 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar3);
  pSVar4 = (System_String_o *)func_0x00018044faf0(&Str_request_started);
  System_InvalidOperationException___ctor(__this_00,pSVar4);
  uVar3 = func_0x00018044faf0(&Method_System_Net_HttpWebRequest_CheckRequestStarted__);
  FUN_18044fd80(__this_00,uVar3);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x744d70


void CI_HttpClient_HttpClient__AddRequest
               (CI_HttpClient_HttpClient_o *__this,System_Net_HttpWebRequest_o *request,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Il2CppObject *obj;
  System_Collections_Generic_List_HttpWebRequest__o *__this_00;
  System_Net_HttpWebRequest_array *pSVar3;
  code *pcVar4;
  longlong lVar5;
  bool abStackX_8 [8];
  
  obj = this->_lock;
  abStackX_8[0] = false;
  System_Threading_Monitor__Enter(obj,abStackX_8);
  lVar5 = _Method_System_Collections_Generic_List<HttpWebRequest>_Add__;
  __this_00 = this->_requests;
  if (__this_00 != (System_Collections_Generic_List_HttpWebRequest__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar3 = (__this_00->fields)._items;
    if (pSVar3 != (System_Net_HttpWebRequest_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if ((uint)pSVar3->max_length <= uVar2) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)request,
                   *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70)
                  );
code_r0x000180744e43:
        if (abStackX_8[0] != false) {
          System_Threading_Monitor__Exit(obj);
        }
        return;
      }
      (__this_00->fields)._size = uVar2 + 1;
      if (uVar2 < (uint)pSVar3->max_length) {
        pSVar3->m_Items[(int)uVar2] = request;
        func_0x00018044ee10(pSVar3->m_Items + (int)uVar2);
        goto code_r0x000180744e43;
      }
      FUN_18044fdb0();
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x745e40


void CI_HttpClient_HttpClient__RemoveRequest
               (CI_HttpClient_HttpClient_o *__this,System_Net_HttpWebRequest_o *request,
               MethodInfo *method)

{
  Il2CppObject *obj;
  System_Collections_Generic_List_HttpWebRequest__o *__this_00;
  code *pcVar1;
  bool abStackX_8 [8];
  
  obj = this->_lock;
  abStackX_8[0] = false;
  System_Threading_Monitor__Enter(obj,abStackX_8);
  __this_00 = this->_requests;
  if (__this_00 != (System_Collections_Generic_List_HttpWebRequest__o *)0x0) {
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)request,
               _Method_System_Collections_Generic_List<HttpWebRequest>_Remove__);
    if (abStackX_8[0] != false) {
      System_Threading_Monitor__Exit(obj);
    }
    return;
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x745cd0


void CI_HttpClient_HttpClient__RaiseErrorResponse
               (CI_HttpClient_HttpClient_o *__this,System_Action_HttpResponseMessage__o *action,
               System_Exception_o *exception,MethodInfo *method)

{
  ushort uVar1;
  CI_HttpClient_Core_IDispatcher_o *pCVar2;
  CI_HttpClient_Core_IDispatcher_c *pCVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_00;
  undefined8 uVar6;
  VirtualInvokeData *pVVar7;
  ushort uVar8;
  
  if (cRam0000000184bdead0 == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&CI_HttpClient_HttpClient_TypeInfo);
    il2cpp_init_metadata(&CI_HttpClient_Core_IDispatcher_TypeInfo);
    il2cpp_init_metadata(&Method_CI_HttpClient_HttpClient_<>c__DisplayClass91_0_<RaiseErrorResponse>b__0__)
    ;
    il2cpp_init_metadata(&CI_HttpClient_HttpClient_<>c__DisplayClass91_0_TypeInfo);
    cRam0000000184bdead0 = '\x01';
  }
  __this_00 = (Unity_Services_Core_Environments_Internal_Environments_o *)
              func_0x00018044fd60(CI_HttpClient_HttpClient_<>c__DisplayClass91_0_TypeInfo);
  ExampleSceneManagerController_<>c___ctor(__this_00);
  if (__this_00 != (Unity_Services_Core_Environments_Internal_Environments_o *)0x0) {
    (__this_00->fields).m_Current = (System_String_o *)action;
    func_0x00018044ee10(&__this_00->fields,action);
    __this_00[1].klass = (Unity_Services_Core_Environments_Internal_Environments_c *)exception;
    func_0x00018044ee10(__this_00 + 1,exception);
    if ((__this_00->fields).m_Current != (System_String_o *)0x0) {
      pCVar2 = CI_HttpClient_HttpClient_TypeInfo->static_fields->_dispatcher;
      uVar6 = func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pCVar2 == (CI_HttpClient_Core_IDispatcher_o *)0x0) goto code_r0x000180745e38;
      pCVar3 = pCVar2->klass;
      uVar8 = 0;
      uVar1._0_1_ = (pCVar3->_2).rank;
      uVar1._1_1_ = (pCVar3->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar4 = (pCVar3->_1).interfaceOffsets;
        do {
          if (pIVar4[uVar8].interfaceType == (Il2CppClass *)CI_HttpClient_Core_IDispatcher_TypeInfo)
          {
            pVVar7 = pCVar3->vtable + pIVar4[uVar8].offset;
            goto code_r0x000180745e02;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar1);
      }
      pVVar7 = (VirtualInvokeData *)FUN_18044cf50(pCVar2,CI_HttpClient_Core_IDispatcher_TypeInfo,0);
code_r0x000180745e02:
      (*pVVar7->methodPtr)(pCVar2,uVar6,pVVar7->method);
    }
    return;
  }
code_r0x000180745e38:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x744ef0


void CI_HttpClient_HttpClient__CreateDispatcherGameObject
               (CI_HttpClient_HttpClient_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  CI_HttpClient_HttpClient_StaticFields *pCVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  Il2CppObject *pIVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (CI_HttpClient_HttpClient_TypeInfo->static_fields->_dispatcher !=
      (CI_HttpClient_Core_IDispatcher_o *)0x0) {
    return;
  }
  __this_00 = (UnityEngine_GameObject_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(__this_00,_Str_HttpClientDispatcher);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pIVar5 = UnityEngine_GameObject__AddComponent<object>
                     (__this_00,_Method_UnityEngine_GameObject_AddComponent<Dispatcher>__);
  CI_HttpClient_HttpClient_TypeInfo->static_fields->_dispatcher =
       (CI_HttpClient_Core_IDispatcher_o *)pIVar5;
  pCVar3 = CI_HttpClient_HttpClient_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)pCVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar2 == *puVar1;
      if (bVar7) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pCVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


