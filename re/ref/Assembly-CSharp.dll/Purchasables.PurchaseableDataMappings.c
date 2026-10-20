// RVA 0x7e2840


Purchasables_PurchaseableData_o *
Purchasables_PurchaseableDataMappings__GetData
          (Purchasables_PurchaseableDataMappings_o *__this,int32_t item,MethodInfo *method)

{
  Purchasables_PurchaseableDataMappings_PurchaseableItemToDataDictionary_o *__this_00;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar1;
  code *pcVar2;
  longlong lVar3;
  uint uVar4;
  Il2CppObject *key;
  Purchasables_PurchaseableData_o *pPVar5;
  
  if (cRam0000000184bdf10c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EPurchasableItem__PurchaseableData>_get_Item__
                 );
    cRam0000000184bdf10c = '\x01';
  }
  lVar3 = 
  _Method_System_Collections_Generic_Dictionary<EPurchasableItem__PurchaseableData>_get_Item__;
  __this_00 = this->_purchaseableItemToDataDictionary;
  if (__this_00 == (Purchasables_PurchaseableDataMappings_PurchaseableItemToDataDictionary_o *)0x0)
  {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pPVar5 = (Purchasables_PurchaseableData_o *)(*pcVar2)();
    return pPVar5;
  }
  uVar4 = System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__FindEntry
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,item,
                     *(MethodInfo_17F2270 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          _Method_System_Collections_Generic_Dictionary<EPurchasableItem__PurchaseableData>_get_Item__
                          + 0x20) + 0xc0) + 0x110));
  if ((int)uVar4 < 0) {
    key = (Il2CppObject *)
          func_0x00018044ede0(*(undefined8 *)
                               (*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x70));
    System_ThrowHelper__ThrowKeyNotFoundException(key);
    return (Purchasables_PurchaseableData_o *)0x0;
  }
  pSVar1 = (__this_00->fields).super.super.super._entries;
  if (pSVar1 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
    if (uVar4 < (uint)pSVar1->max_length) {
      return (Purchasables_PurchaseableData_o *)pSVar1->m_Items[(int)uVar4].fields.value;
    }
    FUN_18044fdb0();
    pcVar2 = (code *)swi(3);
    pPVar5 = (Purchasables_PurchaseableData_o *)(*pcVar2)();
    return pPVar5;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pPVar5 = (Purchasables_PurchaseableData_o *)(*pcVar2)();
  return pPVar5;
}


// RVA 0x7e28a0


bool Purchasables_PurchaseableDataMappings__IsAvailable
               (Purchasables_PurchaseableDataMappings_o *__this,int32_t item,MethodInfo *method)

{
  Purchasables_PurchaseableDataMappings_PurchaseableItemToDataDictionary_o *__this_00;
  code *pcVar1;
  undefined1 uVar2;
  Il2CppObject *pIVar3;
  
  if (cRam0000000184bdf10d == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EPurchasableItem__PurchaseableData>_get_Item__
                 );
    cRam0000000184bdf10d = '\x01';
  }
  __this_00 = this->_purchaseableItemToDataDictionary;
  if (__this_00 != (Purchasables_PurchaseableDataMappings_PurchaseableItemToDataDictionary_o *)0x0)
  {
    pIVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                       ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,item,
                        _Method_System_Collections_Generic_Dictionary<EPurchasableItem__PurchaseableData>_get_Item__
                       );
    if (pIVar3 != (Il2CppObject *)0x0) {
      return *(char *)&pIVar3[1].klass == '\0';
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


