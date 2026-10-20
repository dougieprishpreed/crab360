// RVA 0x76d520


void CI_HttpClient_HttpClient_<>c__DisplayClass76_0__<QueueRequest>b__0
               (CI_HttpClient_HttpClient___c__DisplayClass76_0_o *__this,Il2CppObject *t,
               MethodInfo *method)

{
  int32_t httpAction;
  CI_HttpClient_HttpClient_o *pCVar1;
  CI_HttpClient_Core_IDispatcher_o *dispatcher;
  code *pcVar2;
  System_Net_HttpWebRequest_o *request;
  CI_HttpClient_Core_HttpRequest_o *__this_00;
  
  pCVar1 = this->__4__this;
  if (pCVar1 != (CI_HttpClient_HttpClient_o *)0x0) {
    request = CI_HttpClient_HttpClient__CreateRequest
                        (pCVar1,this->uri,this->headers);
    httpAction = this->httpAction;
    dispatcher = CI_HttpClient_HttpClient_TypeInfo->static_fields->_dispatcher;
    __this_00 = (CI_HttpClient_Core_HttpRequest_o *)
                func_0x00018044fd60(CI_HttpClient_Core_HttpRequest_TypeInfo);
    CI_HttpClient_Core_HttpRequest___ctor(__this_00,httpAction,request,dispatcher)
    ;
    pCVar1 = this->__4__this;
    if (pCVar1 != (CI_HttpClient_HttpClient_o *)0x0) {
      if (__this_00 != (CI_HttpClient_Core_HttpRequest_o *)0x0) {
        CI_HttpClient_Core_HttpRequest__Execute
                  (__this_00,this->httpContent,this->httpCompletionOption,
                   this->responseCallback,this->uploadStatusCallback,
                   (pCVar1->fields)._DownloadBlockSize_k__BackingField,
                   (pCVar1->fields)._UploadBlockSize_k__BackingField);
        pCVar1 = this->__4__this;
        if (pCVar1 != (CI_HttpClient_HttpClient_o *)0x0) {
          CI_HttpClient_HttpClient__RemoveRequest(pCVar1,request);
          return;
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  /*NullRef*/ THROW();
  return;
}


