// RVA 0x6e0be0


System_Collections_Generic_List_KeyValuePair_ERarity__float___o *
Unlockables_Genetics_Stubborn_Stubborn_GeneticData__GetRarityMpChances
          (Unlockables_Genetics_Stubborn_Stubborn_GeneticData_o *__this,MethodInfo *method)

{
  Unlockables_Genetics_Stubborn_Stubborn_GeneticData_WeightedMpChancesRarityMapping_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  System_Collections_Generic_List_KeyValuePair_ERarity__float___o *pSVar4;
  System_Collections_Generic_IEnumerable_KeyValuePair_ERarity__T___o *pSVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  int *piVar8;
  ushort uVar9;
  undefined8 uStackX_18;
  System_Collections_Generic_List_KeyValuePair_ERarity__float___o *pSStackX_20;
  undefined1 auStack_30 [24];
  ulonglong uVar10;
  
  if (cRam0000000184bde6be == '\0') {
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<KeyValuePair<ERarity__WeightedMpChances>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<ERarity__WeightedMpChances>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<ERarity__float>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ERarity__WeightedMpChances>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ERarity__WeightedMpChances>_get_Value__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<KeyValuePair<ERarity__float>>_TypeInfo);
    il2cpp_init_metadata(&Method_General_RarityMapping<WeightedMpChances>_GetEnumerableItems__);
    cRam0000000184bde6be = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_KeyValuePair_ERarity__float___o *)
           func_0x00018044fd60(
                              System_Collections_Generic_List<KeyValuePair<ERarity__float>>_TypeInfo
                              );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar4,
             _Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>__ctor__);
  __this_00 = this->_mpChancesRarityMapping;
  if (__this_00 !=
      (Unlockables_Genetics_Stubborn_Stubborn_GeneticData_WeightedMpChancesRarityMapping_o *)0x0) {
    pSVar5 = General_RarityMapping<Color>__GetEnumerableItems
                       ((General_RarityMapping_T__o *)__this_00,
                        _Method_General_RarityMapping<WeightedMpChances>_GetEnumerableItems__);
    if (pSVar5 != (System_Collections_Generic_IEnumerable_KeyValuePair_ERarity__T___o *)0x0) {
      pSStackX_20 = pSVar4;
      plVar6 = (longlong *)
               FUN_180003600(0,
                             System_Collections_Generic_IEnumerable<KeyValuePair<ERarity__WeightedMpChances>>_TypeInfo
                             ,pSVar5);
      while (plVar6 != (longlong *)0x0) {
        cVar3 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
        if (cVar3 == '\0') {
          if (plVar6 != (longlong *)0x0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,plVar6);
          }
          return pSVar4;
        }
        if (plVar6 == (longlong *)0x0) goto code_r0x0001806e0e78;
        lVar1 = *plVar6;
        if (*(ushort *)(lVar1 + 0x12e) != 0) {
          uVar10 = 0;
          do {
            if (*(System_Collections_Generic_IEnumerator_KeyValuePair_ERarity__WeightedMpChances___c
                  **)(*(longlong *)(lVar1 + 0xb0) + uVar10 * 0x10) ==
                System_Collections_Generic_IEnumerator<KeyValuePair<ERarity__WeightedMpChances>>_TypeInfo
               ) {
              puVar7 = (undefined8 *)
                       ((longlong)*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + uVar10 * 0x10) * 0x10 +
                        0x138 + lVar1);
              goto code_r0x0001806e0d86;
            }
            uVar9 = (short)uVar10 + 1;
            uVar10 = (ulonglong)uVar9;
          } while (uVar9 < *(ushort *)(lVar1 + 0x12e));
        }
        puVar7 = (undefined8 *)
                 FUN_18044cf50(plVar6,
                               System_Collections_Generic_IEnumerator<KeyValuePair<ERarity__WeightedMpChances>>_TypeInfo
                               ,0);
code_r0x0001806e0d86:
        piVar8 = (int *)(*(code *)*puVar7)(auStack_30,plVar6,puVar7[1]);
        if (*piVar8 != 4) {
          if (*(longlong *)(piVar8 + 2) == 0) goto code_r0x0001806e0e73;
          uStackX_18 = 0;
          System_ValueTuple<int__float>___ctor
                    ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)&uStackX_18,*piVar8,
                     *(float *)(*(longlong *)(piVar8 + 2) + 0x14),
                     _Method_System_Collections_Generic_KeyValuePair<ERarity__float>__ctor__);
          if (pSVar4 == (System_Collections_Generic_List_KeyValuePair_ERarity__float___o *)0x0)
          goto code_r0x0001806e0e6d;
          FUN_180004de0(pSVar4,uStackX_18,
                        _Method_System_Collections_Generic_List<KeyValuePair<ERarity__float>>_Add__)
          ;
        }
      }
      goto code_r0x0001806e0e7d;
    }
  }
  FUN_18044fdc0();
code_r0x0001806e0e6d:
  FUN_18044fdc0();
code_r0x0001806e0e73:
  FUN_18044fdc0();
code_r0x0001806e0e78:
  FUN_18044fdc0();
code_r0x0001806e0e7d:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_List_KeyValuePair_ERarity__float___o *)(*pcVar2)();
  return pSVar4;
}


