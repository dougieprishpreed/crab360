// RVA 0x76d680


void CI_HttpClient_HttpClient_<>c__DisplayClass91_0__<RaiseErrorResponse>b__0
               (CI_HttpClient_HttpClient___c__DisplayClass91_0_o *__this,MethodInfo *method)

{
  System_Action_HttpResponseMessage__o *pSVar1;
  code *pcVar2;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  MethodInfo *in_R8;
  
  pSVar1 = this->action;
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(CI_HttpClient_HttpResponseMessage_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,in_R8);
  if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this_00[4].monitor = this->exception;
    func_0x00018044ee10(&__this_00[4].monitor);
    if (pSVar1 != (System_Action_HttpResponseMessage__o *)0x0) {
                                              (*(code *)(pSVar1->fields).super.super.invoke_impl)
                ((pSVar1->fields).super.super.method_code,__this_00,
                 (pSVar1->fields).super.super.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


