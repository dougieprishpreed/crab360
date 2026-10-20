// RVA 0x2021560


UnityEngine_Component_o *
MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc
          (UnityEngine_GameObject_o *this,System_Type_o *componentType,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_Component__o *pSVar2;
  code *pcVar3;
  UnityEngine_Component_o *pUVar4;
  
  if (*(int *)&(MoreMountains_Tools_GameObjectExtensions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_GameObjectExtensions_TypeInfo);
  }
  if (this != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__GetComponents
              (this,componentType,
               MoreMountains_Tools_GameObjectExtensions_TypeInfo->static_fields->m_ComponentCache);
    pSVar2 = MoreMountains_Tools_GameObjectExtensions_TypeInfo->static_fields->m_ComponentCache;
    if (pSVar2 != (System_Collections_Generic_List_Component__o *)0x0) {
      if ((pSVar2->fields)._size < 1) {
        pUVar4 = (UnityEngine_Component_o *)0x0;
      }
      else {
        pSVar2 = MoreMountains_Tools_GameObjectExtensions_TypeInfo->static_fields->m_ComponentCache;
        if (pSVar2 == (System_Collections_Generic_List_Component__o *)0x0)
        goto code_r0x0001820216a4;
        pUVar4 = (UnityEngine_Component_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar2,0,
                            _Method_System_Collections_Generic_List<Component>_get_Item__);
      }
      pSVar2 = MoreMountains_Tools_GameObjectExtensions_TypeInfo->static_fields->m_ComponentCache;
      if (pSVar2 != (System_Collections_Generic_List_Component__o *)0x0) {
        length = (pSVar2->fields)._size;
        piVar1 = &(pSVar2->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar2->fields)._size = 0;
        if (0 < length) {
          System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
        }
        return pUVar4;
      }
    }
  }
code_r0x0001820216a4:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pUVar4 = (UnityEngine_Component_o *)(*pcVar3)();
  return pUVar4;
}


// RVA 0x20216b0


void MoreMountains_Tools_GameObjectExtensions___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_GameObjectExtensions_StaticFields *pMVar3;
  System_Collections_Generic_List_Component__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_List_Component__o *)
           func_0x00018044fd60(System_Collections_Generic_List<Component>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<Component>__ctor__);
  MoreMountains_Tools_GameObjectExtensions_TypeInfo->static_fields->m_ComponentCache = __this;
  pMVar3 = MoreMountains_Tools_GameObjectExtensions_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


