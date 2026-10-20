// RVA 0x2028480


void MoreMountains_Tools_MMDebugMenuTabManager__Select
               (MoreMountains_Tools_MMDebugMenuTabManager_o *__this,int32_t selected,
               MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  MethodInfo *pMVar5;
  undefined1 auStack_58 [16];
  UnityEngine_Component_o *pUStack_48;
  undefined1 auStack_40 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_38;
  UnityEngine_Component_o *pUStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  UnityEngine_Component_o *pUStack_18;
  
  if (cRam0000000184be6e2c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMDebugMenuTabContents>_Dispose__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMDebugMenuTab>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMDebugMenuTab>_MoveNext__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMDebugMenuTabContents>_MoveNext__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMDebugMenuTab>_get_Current__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMDebugMenuTabContents>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMDebugMenuTabContents>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMDebugMenuTab>_GetEnumerator__);
    cRam0000000184be6e2c = '\x01';
  }
  auStack_40 = (undefined1  [8])0x0;
  pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_30 = (UnityEngine_Component_o *)0x0;
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_18 = (UnityEngine_Component_o *)0x0;
  pSVar1 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Tabs;
  if (pSVar1 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    pMVar5 = _Method_System_Collections_Generic_List<MMDebugMenuTab>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,pSVar1,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMDebugMenuTab>_GetEnumerator__);
    auStack_40 = (undefined1  [8])auStack_58._0_8_;
    pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58._8_8_;
    pUStack_30 = pUStack_48;
    auStack_58._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_58._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
                         _Method_System_Collections_Generic_List_Enumerator<MMDebugMenuTab>_MoveNext__
                        );
      if (!bVar3) break;
      if (pUStack_30 == (UnityEngine_Component_o *)0x0) {
        FUN_18044fdc0();
        FUN_18044bb50();
        goto code_r0x0001820286dc;
      }
      if ((int)pUStack_30[4].fields.super.m_CachedPtr != selected) {
        (*(code *)pUStack_30->klass[1]._1.this_arg.data)
                  (pUStack_30,*(undefined8 *)&pUStack_30->klass[1]._1.this_arg.bits);
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40,
               _Method_System_Collections_Generic_List_Enumerator<MMDebugMenuTab>_Dispose__,pMVar5);
    pSVar1 = (System_Collections_Generic_List_TextSection_Relocation__o *)
             this->TabsContents;
    if (pSVar1 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      pMVar5 = _Method_System_Collections_Generic_List<MMDebugMenuTabContents>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,pSVar1,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<MMDebugMenuTabContents>_GetEnumerator__);
      auStack_28 = (undefined1  [8])auStack_58._0_8_;
      pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58._8_8_;
      pUStack_18 = pUStack_48;
      auStack_58._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_58._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
      while( true ) {
        bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                           _Method_System_Collections_Generic_List_Enumerator<MMDebugMenuTabContents>_MoveNext__
                          );
        if (!bVar3) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                     _Method_System_Collections_Generic_List_Enumerator<MMDebugMenuTabContents>_Dispose__
                     ,pMVar5);
          return;
        }
        if (pUStack_18 == (UnityEngine_Component_o *)0x0) break;
        if (*(int *)&pUStack_18[1].monitor == selected) {
          pUVar4 = UnityEngine_Component__get_gameObject(pUStack_18);
          if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820286e1;
          pMVar5 = (MethodInfo *)0x0;
          UnityEngine_GameObject__SetActive(pUVar4,true);
        }
        else {
          pUVar4 = UnityEngine_Component__get_gameObject(pUStack_18);
          if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820286dc;
          pMVar5 = (MethodInfo *)0x0;
          UnityEngine_GameObject__SetActive(pUVar4,false);
        }
      }
      goto code_r0x0001820286e6;
    }
  }
  /*NullRef*/ THROW();
  return;
code_r0x0001820286dc:
  FUN_18044fdc0();
code_r0x0001820286e1:
  FUN_18044fdc0();
code_r0x0001820286e6:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


