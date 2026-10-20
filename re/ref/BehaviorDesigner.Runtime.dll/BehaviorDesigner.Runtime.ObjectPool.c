// RVA 0x89c790


void BehaviorDesigner_Runtime_ObjectPool__Clear(MethodInfo *method)

{
  System_Collections_Generic_Dictionary_Type__object__o *__this;
  code *pcVar1;
  bool abStackX_10 [8];
  Il2CppObject *pIStackX_18;
  
  pIStackX_18 = (Il2CppObject *)0x0;
  abStackX_10[0] = false;
  if (*(int *)&(BehaviorDesigner_Runtime_ObjectPool_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
  }
  pIStackX_18 = BehaviorDesigner_Runtime_ObjectPool_TypeInfo->static_fields->lockObject;
  abStackX_10[0] = false;
  System_Threading_Monitor__Enter(pIStackX_18,abStackX_10);
  if (*(int *)&(BehaviorDesigner_Runtime_ObjectPool_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_ObjectPool_TypeInfo);
  }
  __this = BehaviorDesigner_Runtime_ObjectPool_TypeInfo->static_fields->poolDictionary;
  if (__this != (System_Collections_Generic_Dictionary_Type__object__o *)0x0) {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
               _Method_System_Collections_Generic_Dictionary<Type__object>_Clear__);
    if (abStackX_10[0] != false) {
      System_Threading_Monitor__Exit(pIStackX_18);
    }
    return;
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x89c8b0


void BehaviorDesigner_Runtime_ObjectPool___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_ObjectPool_StaticFields *pBVar3;
  System_Collections_Generic_Dictionary_Type__object__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_Dictionary_Type__object__o *)
           func_0x00018044fd60(System_Collections_Generic_Dictionary<Type__object>_TypeInfo);
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
             _Method_System_Collections_Generic_Dictionary<Type__object>__ctor__);
  BehaviorDesigner_Runtime_ObjectPool_TypeInfo->static_fields->poolDictionary = __this;
  pBVar3 = BehaviorDesigner_Runtime_ObjectPool_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


