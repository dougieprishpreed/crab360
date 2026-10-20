// RVA 0x7f03b0


Newtonsoft_Json_Linq_JObject_o *
BugReporting_BugReportHelpers__GetAppliedStatusProviders
          (World_Statuses_StatusController_o *statusController,MethodInfo *method)

{
  undefined4 uVar1;
  System_Collections_Generic_HashSet_ulong__o *__this;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  Newtonsoft_Json_Linq_JObject_o *pNVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  longlong lVar9;
  Newtonsoft_Json_Linq_JArray_o *__this_00;
  System_String_o *pSVar10;
  Newtonsoft_Json_Linq_JToken_o *item;
  ushort uVar11;
  ushort uVar12;
  MethodInfo *method_00;
  undefined1 auStack_90 [8];
  void *pvStack_88;
  Il2CppObject *pIStack_80;
  undefined1 auStack_78 [8];
  void *pvStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [24];
  
  if (cRam0000000184bdf29e == '\0') {
    il2cpp_init_metadata(&World_Statuses_EAppliedStatus_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<IStatusChanger>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet_Enumerator<IStatusChanger>_MoveNext__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_HashSet_Enumerator<IStatusChanger>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_get_Count__);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<KeyValuePair<EAppliedStatus__HashSet<IStatusChanger>>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<EAppliedStatus__HashSet<IStatusChanger>>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&World_Statuses_IStatusChanger_TypeInfo);
    il2cpp_init_metadata(&Newtonsoft_Json_Linq_JArray_TypeInfo);
    il2cpp_init_metadata(&Newtonsoft_Json_Linq_JObject_TypeInfo);
    il2cpp_init_metadata(&Newtonsoft_Json_Linq_JToken_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EAppliedStatus__HashSet<IStatusChanger>>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EAppliedStatus__HashSet<IStatusChanger>>_get_Value__
                 );
    cRam0000000184bdf29e = '\x01';
  }
  auStack_90 = (undefined1  [8])0x0;
  pvStack_88 = (void *)0x0;
  pIStack_80 = (Il2CppObject *)0x0;
  pNVar5 = (Newtonsoft_Json_Linq_JObject_o *)
           func_0x00018044fd60(Newtonsoft_Json_Linq_JObject_TypeInfo);
  Newtonsoft_Json_Linq_JObject___ctor(pNVar5);
  if ((statusController == (World_Statuses_StatusController_o *)0x0) ||
     ((statusController->fields)._appliedStatusChanges ==
      (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *)0x0)) {
    FUN_18044fdc0();
code_r0x0001807f0890:
    FUN_18044fdc0();
code_r0x0001807f0896:
    FUN_18044fdc0();
    FUN_18044fdc0();
    FUN_18044bb50();
code_r0x0001807f08a6:
    FUN_18044fdc0();
code_r0x0001807f08ab:
    FUN_18044fdc0();
code_r0x0001807f08b0:
    FUN_18044fdc0();
  }
  else {
    plVar6 = (longlong *)
             FUN_180003600(0,
                           System_Collections_Generic_IEnumerable<KeyValuePair<EAppliedStatus__HashSet<IStatusChanger>>>_TypeInfo
                          );
    while (plVar6 != (longlong *)0x0) {
      cVar3 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
      if (cVar3 == '\0') {
        if (plVar6 != (longlong *)0x0) {
          FUN_180002010(0,System_IDisposable_TypeInfo,plVar6);
        }
        return pNVar5;
      }
      if (plVar6 == (longlong *)0x0) goto code_r0x0001807f08b0;
      lVar9 = *plVar6;
      uVar12 = 0;
      if (*(ushort *)(lVar9 + 0x12e) != 0) {
        uVar11 = uVar12;
        do {
          if (*(System_Collections_Generic_IEnumerator_KeyValuePair_EAppliedStatus__HashSet_IStatusChanger____c
                **)(*(longlong *)(lVar9 + 0xb0) + (ulonglong)uVar11 * 0x10) ==
              System_Collections_Generic_IEnumerator<KeyValuePair<EAppliedStatus__HashSet<IStatusChanger>>>_TypeInfo
             ) {
            puVar7 = (undefined8 *)
                     ((longlong)*(int *)(*(longlong *)(lVar9 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10)
                      * 0x10 + 0x138 + lVar9);
            goto code_r0x0001807f0596;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(ushort *)(lVar9 + 0x12e));
      }
      puVar7 = (undefined8 *)
               FUN_18044cf50(plVar6,
                             System_Collections_Generic_IEnumerator<KeyValuePair<EAppliedStatus__HashSet<IStatusChanger>>>_TypeInfo
                             ,0);
code_r0x0001807f0596:
      puVar8 = (undefined4 *)(*(code *)*puVar7)(auStack_40,plVar6,puVar7[1]);
      if (plVar6 == (longlong *)0x0) goto code_r0x0001807f08ab;
      uVar1 = *puVar8;
      lVar9 = *plVar6;
      if (*(ushort *)(lVar9 + 0x12e) != 0) {
        do {
          if (*(System_Collections_Generic_IEnumerator_KeyValuePair_EAppliedStatus__HashSet_IStatusChanger____c
                **)(*(longlong *)(lVar9 + 0xb0) + (ulonglong)uVar12 * 0x10) ==
              System_Collections_Generic_IEnumerator<KeyValuePair<EAppliedStatus__HashSet<IStatusChanger>>>_TypeInfo
             ) {
            puVar7 = (undefined8 *)
                     ((longlong)*(int *)(*(longlong *)(lVar9 + 0xb0) + 8 + (ulonglong)uVar12 * 0x10)
                      * 0x10 + 0x138 + lVar9);
            goto code_r0x0001807f0616;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(ushort *)(lVar9 + 0x12e));
      }
      puVar7 = (undefined8 *)
               FUN_18044cf50(plVar6,
                             System_Collections_Generic_IEnumerator<KeyValuePair<EAppliedStatus__HashSet<IStatusChanger>>>_TypeInfo
                             ,0);
code_r0x0001807f0616:
      lVar9 = (*(code *)*puVar7)(auStack_30,plVar6,puVar7[1]);
      __this = *(System_Collections_Generic_HashSet_ulong__o **)(lVar9 + 8);
      if ((__this != (System_Collections_Generic_HashSet_ulong__o *)0x0) &&
         (this->_count != 0)) {
        __this_00 = (Newtonsoft_Json_Linq_JArray_o *)
                    func_0x00018044fd60(Newtonsoft_Json_Linq_JArray_TypeInfo);
        Newtonsoft_Json_Linq_JArray___ctor(__this_00);
        method_00 = _Method_System_Collections_Generic_HashSet<IStatusChanger>_GetEnumerator__;
        System_Collections_Generic_HashSet<GridCellId>__GetEnumerator
                  ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_78,__this,
                   (MethodInfo_1BF65C0 *)
                   _Method_System_Collections_Generic_HashSet<IStatusChanger>_GetEnumerator__);
        auStack_90 = auStack_78;
        pvStack_88 = pvStack_70;
        pIStack_80 = (Il2CppObject *)CONCAT44(uStack_64,uStack_68);
        while( true ) {
          bVar4 = System_Collections_Generic_HashSet_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_90,
                             _Method_System_Collections_Generic_HashSet_Enumerator<IStatusChanger>_MoveNext__
                            );
          if (!bVar4) break;
          if (pIStack_80 == (Il2CppObject *)0x0) goto code_r0x0001807f0890;
          pSVar10 = (System_String_o *)FUN_180003600(0);
          item = Newtonsoft_Json_Linq_JToken__op_Implicit(pSVar10);
          if (__this_00 == (Newtonsoft_Json_Linq_JArray_o *)0x0) goto code_r0x0001807f0896;
          method_00 = (MethodInfo *)0x0;
          Newtonsoft_Json_Linq_JArray__Add
                    ((Newtonsoft_Json_Linq_JContainer_o *)__this_00,item);
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
                   _Method_System_Collections_Generic_HashSet_Enumerator<IStatusChanger>_Dispose__,
                   method_00);
        auStack_78 = (undefined1  [8])World_Statuses_EAppliedStatus_TypeInfo;
        pvStack_70 = (void *)0xffffffffffffffff;
        uStack_68 = uVar1;
        pSVar10 = System_Enum__ToString((System_Enum_o *)auStack_78);
        if (pNVar5 == (Newtonsoft_Json_Linq_JObject_o *)0x0) goto code_r0x0001807f08a6;
        Newtonsoft_Json_Linq_JObject__Add
                  (pNVar5,pSVar10,(Newtonsoft_Json_Linq_JToken_o *)__this_00);
      }
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  pNVar5 = (Newtonsoft_Json_Linq_JObject_o *)(*pcVar2)();
  return pNVar5;
}


