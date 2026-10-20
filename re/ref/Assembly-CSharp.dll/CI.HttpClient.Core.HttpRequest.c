// RVA 0x760290


void CI_HttpClient_Core_HttpRequest___ctor
               (CI_HttpClient_Core_HttpRequest_o *__this,int32_t httpAction,
               System_Net_HttpWebRequest_o *request,CI_HttpClient_Core_IDispatcher_o *dispatcher,
               MethodInfo *method)

{
  System_Net_HttpWebRequest_o *pSVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             (MethodInfo *)request);
  this->super._request = request;
  func_0x00018044ee10(&__this->fields,request);
  this->super._dispatcher = dispatcher;
  func_0x00018044ee10(&this->super._dispatcher);
  pSVar1 = this->super._request;
  SStack_48.klass = (System_Enum_c *)CI_HttpClient_HttpAction_TypeInfo;
  SStack_48.monitor = (void *)0xffffffffffffffff;
  iStack_38 = httpAction;
  pSVar3 = System_Enum__ToString(&SStack_48);
  if (pSVar3 != (System_String_o *)0x0) {
    pSVar3 = System_String__ToUpper(pSVar3);
    if (pSVar1 != (System_Net_HttpWebRequest_o *)0x0) {
      (*(pSVar1->klass->vtable)._10_set_Method.methodPtr)
                (pSVar1,pSVar3,(pSVar1->klass->vtable)._10_set_Method.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x760240


void CI_HttpClient_Core_HttpRequest__Execute
               (CI_HttpClient_Core_HttpRequest_o *__this,int32_t completionOption,
               System_Action_HttpResponseMessage__o *responseCallback,int32_t downloadBlockSize,
               MethodInfo *method)

{
  CI_HttpClient_Core_HttpBase__HandleResponseRead
            ((CI_HttpClient_Core_HttpBase_o *)__this,responseCallback,completionOption,
             downloadBlockSize);
  return;
}


// RVA 0x760070


void CI_HttpClient_Core_HttpRequest__Execute
               (CI_HttpClient_Core_HttpRequest_o *__this,CI_HttpClient_IHttpContent_o *content,
               int32_t completionOption,System_Action_HttpResponseMessage__o *responseCallback,
               System_Action_UploadStatusMessage__o *uploadStatusCallback,int32_t downloadBlockSize,
               int32_t uploadBlockSize,MethodInfo *method)

{
  ushort uVar1;
  System_Net_HttpWebRequest_o *pSVar2;
  CI_HttpClient_IHttpContent_c *pCVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  undefined8 uVar6;
  Il2CppMethodPointer *ppIVar7;
  ushort uVar8;
  
  pSVar2 = this->super._request;
  if (content == (CI_HttpClient_IHttpContent_o *)0x0) {
    if (pSVar2 != (System_Net_HttpWebRequest_o *)0x0) {
      (*(pSVar2->klass->vtable)._15_set_ContentLength.methodPtr)
                (pSVar2,0,(pSVar2->klass->vtable)._15_set_ContentLength.method);
code_r0x000180760192:
      CI_HttpClient_Core_HttpBase__HandleRequestWrite
                ((CI_HttpClient_Core_HttpBase_o *)__this,content,uploadStatusCallback,
                 uploadBlockSize);
      CI_HttpClient_Core_HttpBase__HandleResponseRead
                ((CI_HttpClient_Core_HttpBase_o *)__this,responseCallback,completionOption,
                 downloadBlockSize);
      return;
    }
    FUN_18044fdc0();
  }
  else {
    uVar6 = FUN_180003600(2,CI_HttpClient_IHttpContent_TypeInfo,content);
    if (pSVar2 == (System_Net_HttpWebRequest_o *)0x0) goto code_r0x00018076022f;
    (*(pSVar2->klass->vtable)._15_set_ContentLength.methodPtr)
              (pSVar2,uVar6,(pSVar2->klass->vtable)._15_set_ContentLength.method);
    pSVar2 = this->super._request;
    pCVar3 = content->klass;
    uVar1._0_1_ = (pCVar3->_2).rank;
    uVar1._1_1_ = (pCVar3->_2).minimumAlignment;
    uVar8 = 0;
    if (uVar1 != 0) {
      pIVar4 = (pCVar3->_1).interfaceOffsets;
      do {
        if (pIVar4[uVar8].interfaceType == (Il2CppClass *)CI_HttpClient_IHttpContent_TypeInfo) {
          ppIVar7 = &pCVar3->vtable[pIVar4[uVar8].offset + 3].methodPtr;
          goto code_r0x000180760169;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar1);
    }
    ppIVar7 = (Il2CppMethodPointer *)FUN_18044cf50(content,CI_HttpClient_IHttpContent_TypeInfo,3);
code_r0x000180760169:
    uVar6 = (**ppIVar7)(content,(MethodInfo *)ppIVar7[1]);
    if (pSVar2 != (System_Net_HttpWebRequest_o *)0x0) {
      (*(pSVar2->klass->vtable)._16_set_ContentType.methodPtr)
                (pSVar2,uVar6,(pSVar2->klass->vtable)._16_set_ContentType.method);
      goto code_r0x000180760192;
    }
  }
  FUN_18044fdc0();
code_r0x00018076022f:
  /*NullRef*/ THROW();
  return;
}


