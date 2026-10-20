// RVA 0x1ffd010


void MoreMountains_Tools_MMInputExecution__HandleInput
               (MoreMountains_Tools_MMInputExecution_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be6c87 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMInputExecutionBinding>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMInputExecutionBinding>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMInputExecutionBinding>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMInputExecutionBinding>_GetEnumerator__);
    cRam0000000184be6c87 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  if (this->Bindings != (System_Collections_Generic_List_MMInputExecutionBinding__o *)0x0
     ) {
    method_00 = _Method_System_Collections_Generic_List<MMInputExecutionBinding>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_TextSection_Relocation__o *)
               this->Bindings,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMInputExecutionBinding>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<MMInputExecutionBinding>_MoveNext__
                        );
      if (!bVar2) break;
      if (pIStack_18 == (Il2CppObject *)0x0) {
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      (*pIStack_18->klass->vtable[4].methodPtr)(pIStack_18,pIStack_18->klass->vtable[4].method);
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
               _Method_System_Collections_Generic_List_Enumerator<MMInputExecutionBinding>_Dispose__
               ,method_00);
  }
  return;
}


