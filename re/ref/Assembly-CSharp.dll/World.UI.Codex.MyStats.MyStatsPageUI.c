// RVA 0x86e5d0


void World_UI_Codex_MyStats_MyStatsPageUI__ShowSubsection
               (World_UI_Codex_MyStats_MyStatsPageUI_o *__this,int32_t requestedSubsection,
               MethodInfo *method)

{
  World_UI_Codex_MyStats_MyStatsPageUI_MyStatsSubsectionsMappings_o *__this_00;
  UnityEngine_Component_c *pUVar1;
  code *pcVar2;
  int iVar3;
  UnityEngine_Component_o *pUVar4;
  bool bVar5;
  UnityEngine_GameObject_o *__this_01;
  MethodInfo *method_00;
  undefined1 auStack_80 [8];
  void *pvStack_78;
  Il2CppObject *pIStack_70;
  UnityEngine_Component_o *pUStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  Il2CppObject *pIStack_48;
  UnityEngine_Component_o *pUStack_40;
  int32_t iStack_38;
  undefined4 uStack_34;
  
  if (cRam0000000184bdf6bc == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EMyStatsSubsection__AMyStatsSubsectionUI>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EMyStatsSubsection__AMyStatsSubsectionUI>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EMyStatsSubsection__AMyStatsSubsectionUI>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EMyStatsSubsection__AMyStatsSubsectionUI>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EMyStatsSubsection__AMyStatsSubsectionUI>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EMyStatsSubsection__AMyStatsSubsectionUI>_get_Value__
                 );
    cRam0000000184bdf6bc = '\x01';
  }
  auStack_80 = (undefined1  [8])0x0;
  pvStack_78 = (void *)0x0;
  pIStack_70 = (Il2CppObject *)0x0;
  pUStack_68 = (UnityEngine_Component_o *)0x0;
  uStack_60._0_4_ = 0;
  uStack_60._4_4_ = 0;
  __this_00 = this->_subsectionsMappings;
  if (__this_00 == (World_UI_Codex_MyStats_MyStatsPageUI_MyStatsSubsectionsMappings_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = 
  _Method_System_Collections_Generic_Dictionary<EMyStatsSubsection__AMyStatsSubsectionUI>_GetEnumerator__
  ;
  System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_58,
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             (MethodInfo_174BC60 *)
             _Method_System_Collections_Generic_Dictionary<EMyStatsSubsection__AMyStatsSubsectionUI>_GetEnumerator__
            );
  auStack_80 = (undefined1  [8])auStack_58._0_8_;
  pvStack_78 = (void *)auStack_58._8_8_;
  pIStack_70 = pIStack_48;
  pUStack_68 = pUStack_40;
  uStack_60._0_4_ = iStack_38;
  uStack_60._4_4_ = uStack_34;
  while( true ) {
    bVar5 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                       auStack_80,
                       _Method_System_Collections_Generic_Dictionary_Enumerator<EMyStatsSubsection__AMyStatsSubsectionUI>_MoveNext__
                      );
    pUVar4 = pUStack_68;
    if (!bVar5) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_80,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<EMyStatsSubsection__AMyStatsSubsectionUI>_Dispose__
                 ,method_00);
      return;
    }
    iVar3 = (int)pIStack_70;
    bVar5 = requestedSubsection == (int)pIStack_70;
    if (pUStack_68 == (UnityEngine_Component_o *)0x0) break;
    __this_01 = UnityEngine_Component__get_gameObject(pUStack_68);
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
      FUN_18044fdc0();
      break;
    }
    method_00 = (MethodInfo *)0x0;
    UnityEngine_GameObject__SetActive(__this_01,bVar5);
    if (requestedSubsection == iVar3) {
      pUVar1 = pUVar4->klass;
      (*(code *)pUVar1[1]._1.name)(pUVar4,pUVar1[1]._1.namespaze);
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


