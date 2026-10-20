// RVA 0x76d1a0


void CI_HttpClient_HttpClient_<>c__DisplayClass61_0__<DeleteAsync>b__0
               (CI_HttpClient_HttpClient___c__DisplayClass61_0_o *__this,
               CI_HttpClient_HttpResponseMessage_o *r,MethodInfo *method)

{
  System_Threading_Tasks_TaskCompletionSource_HttpResponseMessage__o *pSVar1;
  System_Threading_Tasks_Task_object__o *__this_00;
  code *pcVar2;
  bool bVar3;
  
  if (cRam0000000184bdead3 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_SetResult__
                 );
    cRam0000000184bdead3 = '\x01';
  }
  pSVar1 = this->task;
  if (pSVar1 != (System_Threading_Tasks_TaskCompletionSource_HttpResponseMessage__o *)0x0) {
    __this_00 = (System_Threading_Tasks_Task_object__o *)(pSVar1->fields)._task;
    if (__this_00 != (System_Threading_Tasks_Task_object__o *)0x0) {
      bVar3 = System_Threading_Tasks_Task<object>__TrySetResult
                        (__this_00,(Il2CppObject *)r,
                         *(MethodInfo_1360620 **)
                          (*(longlong *)
                            (*(longlong *)
                              (*(longlong *)
                                (*(longlong *)
                                  (*(longlong *)
                                    (
                                    _Method_System_Threading_Tasks_TaskCompletionSource<HttpResponseMessage>_SetResult__
                                    + 0x20) + 0xc0) + 0x48) + 0x20) + 0xc0) + 0x40));
      if (!bVar3) {
        FUN_18010a860(pSVar1);
        System_ThrowHelper__ThrowInvalidOperationException(0x2e);
      }
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


