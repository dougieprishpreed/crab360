// RVA 0x2029540


void MoreMountains_Tools_MMEventManager__InitializeStatics(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMEventManager_StaticFields *pMVar3;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184be6e3d == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    cRam0000000184be6e3d = '\x01';
  }
  __this = (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
             _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>__ctor__)
  ;
  MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList = __this;
  pMVar3 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields;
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


// RVA 0x2029700


void MoreMountains_Tools_MMEventManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMEventManager_StaticFields *pMVar3;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184be6e3e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    cRam0000000184be6e3e = '\x01';
  }
  __this = (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
             _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>__ctor__)
  ;
  MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList = __this;
  pMVar3 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields;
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


// RVA 0x20295e0


bool MoreMountains_Tools_MMEventManager__SubscriptionExists
               (System_Type_o *type,MoreMountains_Tools_MMEventListenerBase_o *receiver,
               MethodInfo *method)

{
  int32_t index;
  System_Collections_Generic_Dictionary_object__object__o *__this;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_object__o *pSStackX_8;
  
  if (cRam0000000184be6e3f == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    cRam0000000184be6e3f = '\x01';
  }
  pSStackX_8 = (System_Collections_Generic_List_object__o *)0x0;
  if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
  }
  __this = (System_Collections_Generic_Dictionary_object__object__o *)
           MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (__this != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (__this,(Il2CppObject *)type,(Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_TryGetValue__
                      );
    if (!bVar2) {
      return false;
    }
    if (pSStackX_8 != (System_Collections_Generic_List_object__o *)0x0) {
      index = (pSStackX_8->fields)._size;
      while( true ) {
        index = index + -1;
        if (index < 0) {
          return false;
        }
        if (pSStackX_8 == (System_Collections_Generic_List_object__o *)0x0) break;
        pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           (pSStackX_8,index,
                            _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__)
        ;
        if (pIVar4 == (Il2CppObject *)receiver) {
          return true;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


