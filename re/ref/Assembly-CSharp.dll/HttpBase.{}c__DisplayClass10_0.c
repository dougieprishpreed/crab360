// RVA 0x76ca80


void CI_HttpClient_Core_HttpBase_<>c__DisplayClass10_0__<RaiseUploadStatusCallback>b__0
               (CI_HttpClient_Core_HttpBase___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  System_Action_UploadStatusMessage__o *pSVar1;
  code *pcVar2;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  MethodInfo *in_R8;
  
  pSVar1 = this->uploadStatusCallback;
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(CI_HttpClient_UploadStatusMessage_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,in_R8);
  if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    __this_00[1].klass =
         (System_Configuration_ConfigurationCollectionAttribute_c *)this->contentLength;
    __this_00[2].klass =
         (System_Configuration_ConfigurationCollectionAttribute_c *)
         this->contentUploadedThisRound;
    __this_00[1].monitor = (void *)this->totalContentUploaded;
    if (pSVar1 != (System_Action_UploadStatusMessage__o *)0x0) {
                                              (*(code *)(pSVar1->fields).super.super.invoke_impl)
                ((pSVar1->fields).super.super.method_code,__this_00,
                 (pSVar1->fields).super.super.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


