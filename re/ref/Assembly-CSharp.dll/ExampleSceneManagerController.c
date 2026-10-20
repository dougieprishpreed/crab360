// RVA 0x5abc90


void ExampleSceneManagerController__Upload
               (ExampleSceneManagerController_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Slider_o *pUVar1;
  code *pcVar2;
  CI_HttpClient_HttpClient_o *__this_00;
  System_Byte_array *content;
  System_Random_o *__this_01;
  CI_HttpClient_ByteArrayContent_o *__this_02;
  System_Uri_o *__this_03;
  System_Action_HttpResponseMessage__o *responseCallback;
  System_Action_UploadStatusMessage__o *uploadStatusCallback;
  
  __this_00 = (CI_HttpClient_HttpClient_o *)func_0x00018044fd60(CI_HttpClient_HttpClient_TypeInfo);
  CI_HttpClient_HttpClient___ctor(__this_00);
  content = (System_Byte_array *)func_0x00018044ee90(byte___TypeInfo);
  __this_01 = (System_Random_o *)func_0x00018044fd60(System_Random_TypeInfo);
  System_Random___ctor(__this_01);
  if (__this_01 != (System_Random_o *)0x0) {
    (*(__this_01->klass->vtable)._9_NextBytes.methodPtr)
              (__this_01,content,(__this_01->klass->vtable)._9_NextBytes.method);
    __this_02 = (CI_HttpClient_ByteArrayContent_o *)
                func_0x00018044fd60(CI_HttpClient_ByteArrayContent_TypeInfo);
    CI_HttpClient_ByteArrayContent___ctor
              (__this_02,content,_Str_application_bytes);
    pUVar1 = this->ProgressSlider;
    if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
      (*(pUVar1->klass->vtable)._47_set_value.methodPtr)(pUVar1,0);
      __this_03 = (System_Uri_o *)func_0x00018044fd60(System_Uri_TypeInfo);
      System_Uri___ctor(__this_03,_Str_http___httpbin_org_post);
      if (*(int *)&(ExampleSceneManagerController_<>c_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60();
      }
      responseCallback = ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__3_0;
      if (responseCallback == (System_Action_HttpResponseMessage__o *)0x0) {
        if (*(int *)&(ExampleSceneManagerController_<>c_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60();
        }
        responseCallback =
             (System_Action_HttpResponseMessage__o *)
             func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
        System_Action<object>___ctor();
        ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__3_0 = responseCallback;
        func_0x00018044ee10(&ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__3_0,
                            responseCallback);
      }
      uploadStatusCallback =
           (System_Action_UploadStatusMessage__o *)
           func_0x00018044fd60(System_Action<UploadStatusMessage>_TypeInfo);
      System_Action<object>___ctor();
      if (__this_00 != (CI_HttpClient_HttpClient_o *)0x0) {
        CI_HttpClient_HttpClient__Post
                  (__this_00,__this_03,(CI_HttpClient_IHttpContent_o *)__this_02,0,responseCallback,
                   uploadStatusCallback);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5aaf00


void ExampleSceneManagerController__Download
               (ExampleSceneManagerController_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Slider_o *pUVar1;
  code *pcVar2;
  CI_HttpClient_HttpClient_o *__this_00;
  System_Uri_o *__this_01;
  System_Action_HttpResponseMessage__o *responseCallback;
  
  __this_00 = (CI_HttpClient_HttpClient_o *)func_0x00018044fd60(CI_HttpClient_HttpClient_TypeInfo);
  CI_HttpClient_HttpClient___ctor(__this_00);
  pUVar1 = this->ProgressSlider;
  if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
    (*(pUVar1->klass->vtable)._47_set_value.methodPtr)(pUVar1,0x42c80000);
    __this_01 = (System_Uri_o *)func_0x00018044fd60(System_Uri_TypeInfo);
    System_Uri___ctor(__this_01,_Str_http___httpbin_org_bytes_1000000);
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    if (__this_00 != (CI_HttpClient_HttpClient_o *)0x0) {
      CI_HttpClient_HttpClient__Get(__this_00,__this_01,1,responseCallback);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5aba80


void ExampleSceneManagerController__UploadDownload
               (ExampleSceneManagerController_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Slider_o *pUVar1;
  code *pcVar2;
  CI_HttpClient_HttpClient_o *__this_00;
  System_Byte_array *content;
  System_Random_o *__this_01;
  CI_HttpClient_ByteArrayContent_o *__this_02;
  System_Uri_o *__this_03;
  System_Action_HttpResponseMessage__o *responseCallback;
  System_Action_UploadStatusMessage__o *uploadStatusCallback;
  
  __this_00 = (CI_HttpClient_HttpClient_o *)func_0x00018044fd60(CI_HttpClient_HttpClient_TypeInfo);
  CI_HttpClient_HttpClient___ctor(__this_00);
  content = (System_Byte_array *)func_0x00018044ee90(byte___TypeInfo);
  __this_01 = (System_Random_o *)func_0x00018044fd60(System_Random_TypeInfo);
  System_Random___ctor(__this_01);
  if (__this_01 != (System_Random_o *)0x0) {
    (*(__this_01->klass->vtable)._9_NextBytes.methodPtr)
              (__this_01,content,(__this_01->klass->vtable)._9_NextBytes.method);
    __this_02 = (CI_HttpClient_ByteArrayContent_o *)
                func_0x00018044fd60(CI_HttpClient_ByteArrayContent_TypeInfo);
    CI_HttpClient_ByteArrayContent___ctor
              (__this_02,content,_Str_application_bytes);
    pUVar1 = this->ProgressSlider;
    if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
      (*(pUVar1->klass->vtable)._47_set_value.methodPtr)(pUVar1,0);
      __this_03 = (System_Uri_o *)func_0x00018044fd60(System_Uri_TypeInfo);
      System_Uri___ctor(__this_03,_Str_http___httpbin_org_post);
      responseCallback =
           (System_Action_HttpResponseMessage__o *)
           func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
      System_Action<object>___ctor();
      uploadStatusCallback =
           (System_Action_UploadStatusMessage__o *)
           func_0x00018044fd60(System_Action<UploadStatusMessage>_TypeInfo);
      System_Action<object>___ctor();
      if (__this_00 != (CI_HttpClient_HttpClient_o *)0x0) {
        CI_HttpClient_HttpClient__Post
                  (__this_00,__this_03,(CI_HttpClient_IHttpContent_o *)__this_02,1,responseCallback,
                   uploadStatusCallback);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5aad80


void ExampleSceneManagerController__Delete
               (ExampleSceneManagerController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  CI_HttpClient_HttpClient_o *__this_00;
  System_Uri_o *__this_01;
  System_Action_HttpResponseMessage__o *responseCallback;
  
  __this_00 = (CI_HttpClient_HttpClient_o *)func_0x00018044fd60(CI_HttpClient_HttpClient_TypeInfo);
  CI_HttpClient_HttpClient___ctor(__this_00);
  __this_01 = (System_Uri_o *)func_0x00018044fd60(System_Uri_TypeInfo);
  System_Uri___ctor(__this_01,_Str_http___httpbin_org_delete);
  if (*(int *)&(ExampleSceneManagerController_<>c_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  responseCallback = ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__6_0;
  if (responseCallback == (System_Action_HttpResponseMessage__o *)0x0) {
    if (*(int *)&(ExampleSceneManagerController_<>c_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60();
    }
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__6_0 = responseCallback;
    func_0x00018044ee10(&ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__6_0,
                        responseCallback);
  }
  if (__this_00 != (CI_HttpClient_HttpClient_o *)0x0) {
    CI_HttpClient_HttpClient__Delete(__this_00,__this_01,0,responseCallback);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ab030


void ExampleSceneManagerController__Get(ExampleSceneManagerController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  CI_HttpClient_HttpClient_o *__this_00;
  System_Uri_o *__this_01;
  System_Action_HttpResponseMessage__o *responseCallback;
  
  __this_00 = (CI_HttpClient_HttpClient_o *)func_0x00018044fd60(CI_HttpClient_HttpClient_TypeInfo);
  CI_HttpClient_HttpClient___ctor(__this_00);
  __this_01 = (System_Uri_o *)func_0x00018044fd60(System_Uri_TypeInfo);
  System_Uri___ctor(__this_01,_Str_http___httpbin_org_get);
  if (*(int *)&(ExampleSceneManagerController_<>c_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  responseCallback = ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__7_0;
  if (responseCallback == (System_Action_HttpResponseMessage__o *)0x0) {
    if (*(int *)&(ExampleSceneManagerController_<>c_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60();
    }
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__7_0 = responseCallback;
    func_0x00018044ee10(&ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__7_0,
                        responseCallback);
  }
  if (__this_00 != (CI_HttpClient_HttpClient_o *)0x0) {
    CI_HttpClient_HttpClient__Get(__this_00,__this_01,0,responseCallback);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ab1b0


void ExampleSceneManagerController__Patch
               (ExampleSceneManagerController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  CI_HttpClient_HttpClient_o *__this_00;
  CI_HttpClient_StringContent_o *__this_01;
  System_Uri_o *__this_02;
  System_Action_HttpResponseMessage__o *responseCallback;
  
  __this_00 = (CI_HttpClient_HttpClient_o *)func_0x00018044fd60(CI_HttpClient_HttpClient_TypeInfo);
  CI_HttpClient_HttpClient___ctor(__this_00);
  __this_01 = (CI_HttpClient_StringContent_o *)
              func_0x00018044fd60(CI_HttpClient_StringContent_TypeInfo);
  CI_HttpClient_StringContent___ctor(__this_01,_Str_Hello_World);
  __this_02 = (System_Uri_o *)func_0x00018044fd60(System_Uri_TypeInfo);
  System_Uri___ctor(__this_02,_Str_http___httpbin_org_patch);
  if (*(int *)&(ExampleSceneManagerController_<>c_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  responseCallback = ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__8_0;
  if (responseCallback == (System_Action_HttpResponseMessage__o *)0x0) {
    if (*(int *)&(ExampleSceneManagerController_<>c_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60();
    }
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__8_0 = responseCallback;
    func_0x00018044ee10(&ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__8_0,
                        responseCallback);
  }
  if (__this_00 != (CI_HttpClient_HttpClient_o *)0x0) {
    CI_HttpClient_HttpClient__Patch
              (__this_00,__this_02,(CI_HttpClient_IHttpContent_o *)__this_01,0,responseCallback,
               (System_Action_UploadStatusMessage__o *)0x0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ab360


void ExampleSceneManagerController__Post(ExampleSceneManagerController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  CI_HttpClient_HttpClient_o *__this_00;
  CI_HttpClient_StringContent_o *__this_01;
  System_Uri_o *__this_02;
  System_Action_HttpResponseMessage__o *responseCallback;
  
  __this_00 = (CI_HttpClient_HttpClient_o *)func_0x00018044fd60(CI_HttpClient_HttpClient_TypeInfo);
  CI_HttpClient_HttpClient___ctor(__this_00);
  __this_01 = (CI_HttpClient_StringContent_o *)
              func_0x00018044fd60(CI_HttpClient_StringContent_TypeInfo);
  CI_HttpClient_StringContent___ctor(__this_01,_Str_Hello_World);
  __this_02 = (System_Uri_o *)func_0x00018044fd60(System_Uri_TypeInfo);
  System_Uri___ctor(__this_02,_Str_http___httpbin_org_post);
  if (*(int *)&(ExampleSceneManagerController_<>c_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  responseCallback = ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__9_0;
  if (responseCallback == (System_Action_HttpResponseMessage__o *)0x0) {
    if (*(int *)&(ExampleSceneManagerController_<>c_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60();
    }
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__9_0 = responseCallback;
    func_0x00018044ee10(&ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__9_0,
                        responseCallback);
  }
  if (__this_00 != (CI_HttpClient_HttpClient_o *)0x0) {
    CI_HttpClient_HttpClient__Post
              (__this_00,__this_02,(CI_HttpClient_IHttpContent_o *)__this_01,0,responseCallback,
               (System_Action_UploadStatusMessage__o *)0x0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ab510


void ExampleSceneManagerController__Put(ExampleSceneManagerController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  CI_HttpClient_HttpClient_o *__this_00;
  CI_HttpClient_StringContent_o *__this_01;
  System_Uri_o *__this_02;
  System_Action_HttpResponseMessage__o *responseCallback;
  
  __this_00 = (CI_HttpClient_HttpClient_o *)func_0x00018044fd60(CI_HttpClient_HttpClient_TypeInfo);
  CI_HttpClient_HttpClient___ctor(__this_00);
  __this_01 = (CI_HttpClient_StringContent_o *)
              func_0x00018044fd60(CI_HttpClient_StringContent_TypeInfo);
  CI_HttpClient_StringContent___ctor(__this_01,_Str_Hello_World);
  __this_02 = (System_Uri_o *)func_0x00018044fd60(System_Uri_TypeInfo);
  System_Uri___ctor(__this_02,_Str_http___httpbin_org_put);
  if (*(int *)&(ExampleSceneManagerController_<>c_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60();
  }
  responseCallback = ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__10_0;
  if (responseCallback == (System_Action_HttpResponseMessage__o *)0x0) {
    if (*(int *)&(ExampleSceneManagerController_<>c_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60();
    }
    responseCallback =
         (System_Action_HttpResponseMessage__o *)
         func_0x00018044fd60(System_Action<HttpResponseMessage>_TypeInfo);
    System_Action<object>___ctor();
    ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__10_0 = responseCallback;
    func_0x00018044ee10(&ExampleSceneManagerController_<>c_TypeInfo->static_fields->__9__10_0,
                        responseCallback);
  }
  if (__this_00 != (CI_HttpClient_HttpClient_o *)0x0) {
    CI_HttpClient_HttpClient__Put
              (__this_00,__this_02,(CI_HttpClient_IHttpContent_o *)__this_01,0,responseCallback,
               (System_Action_UploadStatusMessage__o *)0x0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x58b640


void ExampleSceneManagerController___ctor
               (Unity_Services_Core_Components_ServicesBehaviour_o *__this,MethodInfo *method)

{
  return;
}


// RVA 0x5ab990


void ExampleSceneManagerController__<Upload>b__3_1
               (ExampleSceneManagerController_o *__this,CI_HttpClient_UploadStatusMessage_o *u,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  UnityEngine_UI_Slider_c *pUVar3;
  code *pcVar4;
  System_String_o *pSVar5;
  int32_t aiStackX_8 [2];
  
  aiStackX_8[0] = 0;
  if (u != (CI_HttpClient_UploadStatusMessage_o *)0x0) {
    pUVar1 = this->LeftText;
    aiStackX_8[0] = CI_HttpClient_UploadStatusMessage__get_PercentageComplete(u);
    pSVar5 = System_Int32__ToString((int32_t)aiStackX_8);
    pSVar5 = System_String__Concat(_Str_Upload__,pSVar5,_Str__);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,pSVar5,(pUVar1->klass->vtable)._75_set_text.method);
      pUVar2 = this->ProgressSlider;
      CI_HttpClient_UploadStatusMessage__get_PercentageComplete(u);
      if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
        pUVar3 = pUVar2->klass;
        (*(pUVar3->vtable)._47_set_value.methodPtr)
                  (pUVar2,pUVar3,(pUVar3->vtable)._47_set_value.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ab6c0


void ExampleSceneManagerController__<Download>b__4_0
               (ExampleSceneManagerController_o *__this,CI_HttpClient_HttpResponseMessage_o *r,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  code *pcVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  int32_t aiStackX_8 [2];
  
  aiStackX_8[0] = 0;
  if (r != (CI_HttpClient_HttpResponseMessage_o *)0x0) {
    pUVar1 = this->RightText;
    aiStackX_8[0] = CI_HttpClient_HttpResponseMessage__get_PercentageComplete(r);
    pSVar5 = System_Int32__ToString((int32_t)aiStackX_8);
    pSVar5 = System_String__Concat(_Str_Download__,pSVar5,_Str__);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,pSVar5,(pUVar1->klass->vtable)._75_set_text.method);
      pUVar2 = this->ProgressSlider;
      iVar4 = CI_HttpClient_HttpResponseMessage__get_PercentageComplete(r);
      if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
        (*(pUVar2->klass->vtable)._47_set_value.methodPtr)
                  (pUVar2,(ulonglong)(100 - iVar4),(pUVar2->klass->vtable)._47_set_value.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ab7b0


void ExampleSceneManagerController__<UploadDownload>b__5_0
               (ExampleSceneManagerController_o *__this,CI_HttpClient_HttpResponseMessage_o *r,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  code *pcVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  int32_t aiStackX_8 [2];
  
  aiStackX_8[0] = 0;
  if (r != (CI_HttpClient_HttpResponseMessage_o *)0x0) {
    pUVar1 = this->RightText;
    aiStackX_8[0] = CI_HttpClient_HttpResponseMessage__get_PercentageComplete(r);
    pSVar5 = System_Int32__ToString((int32_t)aiStackX_8);
    pSVar5 = System_String__Concat(_Str_Download__,pSVar5,_Str__);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,pSVar5,(pUVar1->klass->vtable)._75_set_text.method);
      pUVar2 = this->ProgressSlider;
      iVar4 = CI_HttpClient_HttpResponseMessage__get_PercentageComplete(r);
      if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
        (*(pUVar2->klass->vtable)._47_set_value.methodPtr)
                  (pUVar2,(ulonglong)(100 - iVar4),(pUVar2->klass->vtable)._47_set_value.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ab8a0


void ExampleSceneManagerController__<UploadDownload>b__5_1
               (ExampleSceneManagerController_o *__this,CI_HttpClient_UploadStatusMessage_o *u,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  UnityEngine_UI_Slider_c *pUVar3;
  code *pcVar4;
  System_String_o *pSVar5;
  int32_t aiStackX_8 [2];
  
  aiStackX_8[0] = 0;
  if (u != (CI_HttpClient_UploadStatusMessage_o *)0x0) {
    pUVar1 = this->LeftText;
    aiStackX_8[0] = CI_HttpClient_UploadStatusMessage__get_PercentageComplete(u);
    pSVar5 = System_Int32__ToString((int32_t)aiStackX_8);
    pSVar5 = System_String__Concat(_Str_Upload__,pSVar5,_Str__);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,pSVar5,(pUVar1->klass->vtable)._75_set_text.method);
      pUVar2 = this->ProgressSlider;
      CI_HttpClient_UploadStatusMessage__get_PercentageComplete(u);
      if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
        pUVar3 = pUVar2->klass;
        (*(pUVar3->vtable)._47_set_value.methodPtr)
                  (pUVar2,pUVar3,(pUVar3->vtable)._47_set_value.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


