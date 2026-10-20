// RVA 0x76cb20


void CI_HttpClient_Core_HttpBase_<>c__DisplayClass11_0__<RaiseResponseCallback>b__0
               (CI_HttpClient_Core_HttpBase___c__DisplayClass11_0_o *__this,MethodInfo *method)

{
  System_Action_HttpResponseMessage__o *pSVar1;
  System_Byte_array *pSVar2;
  CI_HttpClient_Core_HttpBase_o *pCVar3;
  System_Net_HttpWebResponse_o *pSVar4;
  code *pcVar5;
  undefined4 uVar6;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar7;
  MethodInfo *in_R8;
  
  pSVar1 = this->responseCallback;
  pSVar2 = this->data;
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(CI_HttpClient_HttpResponseMessage_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,in_R8);
  __this_00[5].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)pSVar2;
  func_0x00018044ee10(__this_00 + 5,pSVar2);
  pCVar3 = this->__4__this;
  if (pCVar3 != (CI_HttpClient_Core_HttpBase_o *)0x0) {
    if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
      __this_00[1].klass =
           (System_Configuration_ConfigurationCollectionAttribute_c *)(pCVar3->fields)._request;
      func_0x00018044ee10(__this_00 + 1);
      pCVar3 = this->__4__this;
      if (pCVar3 != (CI_HttpClient_Core_HttpBase_o *)0x0) {
        __this_00[1].monitor = (pCVar3->fields)._response;
        func_0x00018044ee10(&__this_00[1].monitor);
        pCVar3 = this->__4__this;
        if (pCVar3 != (CI_HttpClient_Core_HttpBase_o *)0x0) {
          pSVar4 = (pCVar3->fields)._response;
          if (pSVar4 != (System_Net_HttpWebResponse_o *)0x0) {
            pSVar7 = (System_Configuration_ConfigurationCollectionAttribute_c *)
                     (*(pSVar4->klass->vtable)._12_get_ContentLength.methodPtr)
                               (pSVar4,(pSVar4->klass->vtable)._12_get_ContentLength.method);
            __this_00[2].klass = pSVar7;
            __this_00[3].klass =
                 (System_Configuration_ConfigurationCollectionAttribute_c *)
                 this->contentReadThisRound;
            __this_00[2].monitor = (void *)this->totalContentRead;
            pCVar3 = this->__4__this;
            if (pCVar3 != (CI_HttpClient_Core_HttpBase_o *)0x0) {
              pSVar4 = (pCVar3->fields)._response;
              if (pSVar4 != (System_Net_HttpWebResponse_o *)0x0) {
                uVar6 = (*(pSVar4->klass->vtable)._16_get_StatusCode.methodPtr)
                                  (pSVar4,(pSVar4->klass->vtable)._16_get_StatusCode.method);
                *(undefined4 *)&__this_00[3].monitor = uVar6;
                pCVar3 = this->__4__this;
                if (pCVar3 != (CI_HttpClient_Core_HttpBase_o *)0x0) {
                  pSVar4 = (pCVar3->fields)._response;
                  if (pSVar4 != (System_Net_HttpWebResponse_o *)0x0) {
                    pSVar7 = (System_Configuration_ConfigurationCollectionAttribute_c *)
                             (*(pSVar4->klass->vtable)._17_get_StatusDescription.methodPtr)
                                       (pSVar4,(pSVar4->klass->vtable)._17_get_StatusDescription.
                                               method);
                    __this_00[4].klass = pSVar7;
                    func_0x00018044ee10(__this_00 + 4,pSVar7);
                    if (pSVar1 != (System_Action_HttpResponseMessage__o *)0x0) {
                      (*(code *)(pSVar1->fields).super.super.invoke_impl)
                                ((pSVar1->fields).super.super.method_code,__this_00,
                                 (pSVar1->fields).super.super.method);
                      return;
                    }
                    FUN_18044fdc0();
                  }
                  FUN_18044fdc0();
                }
                FUN_18044fdc0();
              }
              FUN_18044fdc0();
            }
            FUN_18044fdc0();
          }
          FUN_18044fdc0();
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


