// RVA 0x1ffc270


void MoreMountains_Tools_MMAutoExecution__Awake
               (MoreMountains_Tools_MMAutoExecution_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be6c81 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMAutoExecutionItem>_GetEnumerator__);
    cRam0000000184be6c81 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Events;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMAutoExecutionItem>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMAutoExecutionItem>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_MoveNext__
                        );
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_Dispose__
                   ,method_00);
        return;
      }
      if (pIStack_18 == (Il2CppObject *)0x0) break;
      if ((*(char *)&pIStack_18[1].klass != '\0') && (pIStack_18[1].monitor != (void *)0x0)) {
        UnityEngine_Events_UnityEvent__Invoke
                  ((UnityEngine_Events_UnityEvent_o *)pIStack_18[1].monitor);
      }
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ffc6f0


void MoreMountains_Tools_MMAutoExecution__Start
               (MoreMountains_Tools_MMAutoExecution_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be6c82 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMAutoExecutionItem>_GetEnumerator__);
    cRam0000000184be6c82 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Events;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMAutoExecutionItem>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMAutoExecutionItem>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_MoveNext__
                        );
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_Dispose__
                   ,method_00);
        return;
      }
      if (pIStack_18 == (Il2CppObject *)0x0) break;
      if ((*(char *)((longlong)&pIStack_18[1].klass + 3) != '\0') &&
         (pIStack_18[1].monitor != (void *)0x0)) {
        UnityEngine_Events_UnityEvent__Invoke
                  ((UnityEngine_Events_UnityEvent_o *)pIStack_18[1].monitor);
      }
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ffc4b0


void MoreMountains_Tools_MMAutoExecution__OnEnable
               (MoreMountains_Tools_MMAutoExecution_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be6c83 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMAutoExecutionItem>_GetEnumerator__);
    cRam0000000184be6c83 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Events;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMAutoExecutionItem>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMAutoExecutionItem>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_MoveNext__
                        );
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_Dispose__
                   ,method_00);
        return;
      }
      if (pIStack_18 == (Il2CppObject *)0x0) break;
      if ((*(char *)((longlong)&pIStack_18[1].klass + 1) != '\0') &&
         (pIStack_18[1].monitor != (void *)0x0)) {
        UnityEngine_Events_UnityEvent__Invoke
                  ((UnityEngine_Events_UnityEvent_o *)pIStack_18[1].monitor);
      }
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ffc390


void MoreMountains_Tools_MMAutoExecution__OnDisable
               (MoreMountains_Tools_MMAutoExecution_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be6c84 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMAutoExecutionItem>_GetEnumerator__);
    cRam0000000184be6c84 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Events;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMAutoExecutionItem>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMAutoExecutionItem>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_MoveNext__
                        );
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_Dispose__
                   ,method_00);
        return;
      }
      if (pIStack_18 == (Il2CppObject *)0x0) break;
      if ((*(char *)((longlong)&pIStack_18[1].klass + 2) != '\0') &&
         (pIStack_18[1].monitor != (void *)0x0)) {
        UnityEngine_Events_UnityEvent__Invoke
                  ((UnityEngine_Events_UnityEvent_o *)pIStack_18[1].monitor);
      }
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1ffc5d0


void MoreMountains_Tools_MMAutoExecution__OnInstantiate
               (MoreMountains_Tools_MMAutoExecution_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be6c85 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMAutoExecutionItem>_GetEnumerator__);
    cRam0000000184be6c85 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Events;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMAutoExecutionItem>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMAutoExecutionItem>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_MoveNext__
                        );
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_System_Collections_Generic_List_Enumerator<MMAutoExecutionItem>_Dispose__
                   ,method_00);
        return;
      }
      if (pIStack_18 == (Il2CppObject *)0x0) break;
      if ((*(char *)((longlong)&pIStack_18[1].klass + 4) != '\0') &&
         (pIStack_18[1].monitor != (void *)0x0)) {
        UnityEngine_Events_UnityEvent__Invoke
                  ((UnityEngine_Events_UnityEvent_o *)pIStack_18[1].monitor);
      }
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


