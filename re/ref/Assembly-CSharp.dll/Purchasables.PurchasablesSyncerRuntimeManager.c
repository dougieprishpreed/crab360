// RVA 0x7e2700


void Purchasables_PurchasablesSyncerRuntimeManager__set_State
               (Purchasables_PurchasablesSyncerRuntimeManager_o *__this,int32_t value,
               MethodInfo *method)

{
  Helpers_Events_Event_uint__o *__this_00;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bdf105 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Purchasables_PurchasablesSyncerRuntimeManager_EPurchaseSyncerState_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<PurchasablesSyncerRuntimeManager_EPurchaseSyncerState>_Invoke__
                 );
    il2cpp_init_metadata(&Purchasables_PurchasablesSyncerRuntimeManager_TypeInfo);
    il2cpp_init_metadata(&Str___0___State_changed_from__1__to__2_);
    il2cpp_init_metadata(&Str_PurchasablesSyncerRuntimeManager);
    cRam0000000184bdf105 = '\x01';
  }
  if (this->__state != value) {
    aiStackX_10[0] = this->__state;
    arg1 = (Il2CppObject *)
           func_0x00018044ede0(Purchasables_PurchasablesSyncerRuntimeManager_EPurchaseSyncerState_TypeInfo
                               ,aiStackX_10);
    aiStackX_8[0] = value;
    arg2 = (Il2CppObject *)
           func_0x00018044ede0(Purchasables_PurchasablesSyncerRuntimeManager_EPurchaseSyncerState_TypeInfo
                               ,aiStackX_8);
    message = System_String__Format
                        (_Str___0___State_changed_from__1__to__2_,
                         _Str_PurchasablesSyncerRuntimeManager,arg1,arg2);
    UnityEngine_Debug__Log((Il2CppObject *)message);
    this->__state = value;
    if (*(int *)&(Purchasables_PurchasablesSyncerRuntimeManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Purchasables_PurchasablesSyncerRuntimeManager_TypeInfo);
    }
    __this_00 = (Helpers_Events_Event_uint__o *)
                Purchasables_PurchasablesSyncerRuntimeManager_TypeInfo->static_fields->
                OnSyncStateChanged;
    if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
      Helpers_Events_Event<int>__Invoke
                (__this_00,value,
                 _Method_Helpers_Events_Event<PurchasablesSyncerRuntimeManager_EPurchaseSyncerState>_Invoke__
                );
    }
  }
  return;
}


// RVA 0x7e26f0


bool Purchasables_PurchasablesSyncerRuntimeManager__get_IsReady
               (Purchasables_PurchasablesSyncerRuntimeManager_o *__this,MethodInfo *method)

{
  return this->__state == 2;
}


// RVA 0x7e2350


void Purchasables_PurchasablesSyncerRuntimeManager__Start
               (Purchasables_PurchasablesSyncerRuntimeManager_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  if (cRam0000000184bdf106 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Purchasables_PurchasablesSyncerRuntimeManager_OnPlatformSupportControllerReady__
                 );
    cRam0000000184bdf106 = '\x01';
  }
  lVar8 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PlatformSupportController>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  if (**(longlong **)(lVar8 + 0xb8) == 0) {
code_r0x0001807e242b:
    /*NullRef*/ THROW();
    return;
  }
  lVar8 = *(longlong *)(**(longlong **)(lVar8 + 0xb8) + 0x90);
  lVar9 = func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (lVar8 == 0) goto code_r0x0001807e242b;
  lVar13 = _Method_System_Collections_Generic_List<Action>_Add__;
  if (*(char *)(lVar8 + 0x10) != '\0') {
    if (lVar9 != 0) {
                                              (**(code **)(lVar9 + 0x18))(*(undefined8 *)(lVar9 + 0x40),*(undefined8 *)(lVar9 + 0x28));
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  lVar8 = *(longlong *)(lVar8 + 0x18);
  if (lVar8 == 0) goto code_r0x0001805cd2b7;
  *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
  lVar4 = *(longlong *)(lVar8 + 0x10);
  if (lVar4 == 0) goto code_r0x0001805cd2b7;
  uVar2 = *(uint *)(lVar8 + 0x18);
  if (uVar2 < *(uint *)(lVar4 + 0x18)) {
    *(uint *)(lVar8 + 0x18) = uVar2 + 1;
    if (*(uint *)(lVar4 + 0x18) <= uVar2) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    *(longlong *)(lVar4 + 0x20 + (longlong)(int)uVar2 * 8) = lVar9;
    uVar10 = lVar4 + 0x20 + (longlong)(int)uVar2 * 8;
    goto SUB_18044ee10;
  }
  lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70);
  lVar4 = *(longlong *)(lVar8 + 0x10);
  if (lVar4 == 0) goto LAB_180e9f789;
  uVar2 = *(uint *)(lVar8 + 0x18);
  uVar11 = uVar2 + 1;
  if (*(int *)(lVar4 + 0x18) < (int)uVar11) {
    if (*(longlong *)(lVar4 + 0x18) == 0) {
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      uVar6 = 4;
LAB_180e9f72f:
      uVar7 = uVar6;
    }
    else {
      uVar6 = *(int *)(lVar4 + 0x18) * 2;
      uVar7 = 0x7fefffff;
      lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x78);
      if (uVar6 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar11 <= (int)uVar7) {
      uVar11 = uVar7;
    }
    func_0x0001800324b0(lVar8,uVar11,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0xf0),
                        lVar13,unaff_RDI);
  }
  lVar13 = *(longlong *)(lVar8 + 0x10);
  *(uint *)(lVar8 + 0x18) = uVar2 + 1;
  if (lVar13 == 0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if (*(uint *)(lVar13 + 0x18) <= uVar2) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  *(longlong *)(lVar13 + 0x20 + (longlong)(int)uVar2 * 8) = lVar9;
  uVar10 = lVar13 + (longlong)(int)uVar2 * 8 + 0x20;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar12 = (ulonglong)((uint)(uVar10 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar12 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar12 * 8 + 0x184c42760);
      LOCK();
      bVar14 = uVar3 == *puVar1;
      if (bVar14) {
        *puVar1 = uVar3 | 1L << ((uint)(uVar10 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar14);
  }
  return;
}


// RVA 0x7e2140


void Purchasables_PurchasablesSyncerRuntimeManager__OnPlatformSupportControllerReady
               (Purchasables_PurchasablesSyncerRuntimeManager_o *__this,MethodInfo *method)

{
  Purchasables_PlatformSinks_AItemPurchaseSink_o **ppPVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Purchasables_PlatformSinks_AItemPurchaseSink_o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  __this_00 = (Purchasables_PlatformSinks_AItemPurchaseSink_o *)
              func_0x00018044fd60(Purchasables_PlatformSinks_Steam_ItemPurchaseSink_TypeInfo);
  Purchasables_PlatformSinks_AItemPurchaseSink___ctor(__this_00);
  ppPVar1 = &this->_itemPurchaseSink;
  this->_itemPurchaseSink = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppPVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppPVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7e1ec0


void Purchasables_PurchasablesSyncerRuntimeManager__EnumeratePurchases
               (Purchasables_PurchasablesSyncerRuntimeManager_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (cRam0000000184bdf108 == '\0') {
    il2cpp_init_metadata(&
                  Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate_TypeInfo
                 );
    il2cpp_init_metadata(&Method_Purchasables_PurchasablesSyncerRuntimeManager_OnSinkEnumerationComplete__)
    ;
    cRam0000000184bdf108 = '\x01';
  }
  Purchasables_PurchasablesSyncerRuntimeManager__set_State(__this,1);
  lVar4 = func_0x00018044fd60(
                             Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate_TypeInfo
                             );
  lVar3 = _Method_Purchasables_PurchasablesSyncerRuntimeManager_OnSinkEnumerationComplete__;
  *(undefined8 *)(lVar4 + 0x10) =
       *(undefined8 *)
        (_Method_Purchasables_PurchasablesSyncerRuntimeManager_OnSinkEnumerationComplete__ + 8);
  *(longlong *)(lVar4 + 0x28) = lVar3;
  *(Purchasables_PurchasablesSyncerRuntimeManager_o **)(lVar4 + 0x20) = __this;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)(lVar4 + 0x20U >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)(lVar4 + 0x20U >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x7e2320


void Purchasables_PurchasablesSyncerRuntimeManager__OnSinkEnumerationComplete
               (Purchasables_PurchasablesSyncerRuntimeManager_o *__this,bool success,
               MethodInfo *method)

{
  Helpers_Events_Event_uint__o *__this_00;
  code *pcVar1;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  uint arg0;
  uint auStackX_8 [2];
  int32_t aiStackX_10 [2];
  
  if (__this != (Purchasables_PurchasablesSyncerRuntimeManager_o *)0x0) {
    arg0 = !success | 2;
    if (cRam0000000184bdf105 == '\0') {
      il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo,arg0,0);
      il2cpp_init_metadata(&Purchasables_PurchasablesSyncerRuntimeManager_EPurchaseSyncerState_TypeInfo);
      il2cpp_init_metadata(&
                    Method_Helpers_Events_Event<PurchasablesSyncerRuntimeManager_EPurchaseSyncerState>_Invoke__
                   );
      il2cpp_init_metadata(&Purchasables_PurchasablesSyncerRuntimeManager_TypeInfo);
      il2cpp_init_metadata(&Str___0___State_changed_from__1__to__2_);
      il2cpp_init_metadata(&Str_PurchasablesSyncerRuntimeManager);
      cRam0000000184bdf105 = '\x01';
    }
    if (this->__state != arg0) {
      aiStackX_10[0] = this->__state;
      arg1 = (Il2CppObject *)
             func_0x00018044ede0(Purchasables_PurchasablesSyncerRuntimeManager_EPurchaseSyncerState_TypeInfo
                                 ,aiStackX_10);
      auStackX_8[0] = arg0;
      arg2 = (Il2CppObject *)
             func_0x00018044ede0(Purchasables_PurchasablesSyncerRuntimeManager_EPurchaseSyncerState_TypeInfo
                                 ,auStackX_8);
      message = System_String__Format
                          (_Str___0___State_changed_from__1__to__2_,
                           _Str_PurchasablesSyncerRuntimeManager,arg1,arg2);
      UnityEngine_Debug__Log((Il2CppObject *)message);
      this->__state = arg0;
      if (*(int *)&(Purchasables_PurchasablesSyncerRuntimeManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Purchasables_PurchasablesSyncerRuntimeManager_TypeInfo);
      }
      __this_00 = (Helpers_Events_Event_uint__o *)
                  Purchasables_PurchasablesSyncerRuntimeManager_TypeInfo->static_fields->
                  OnSyncStateChanged;
      if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
        Helpers_Events_Event<int>__Invoke
                  (__this_00,arg0,
                   _Method_Helpers_Events_Event<PurchasablesSyncerRuntimeManager_EPurchaseSyncerState>_Invoke__
                  );
      }
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7e20d0


bool Purchasables_PurchasablesSyncerRuntimeManager__IsPurchased
               (Purchasables_PurchasablesSyncerRuntimeManager_o *__this,int32_t item,
               MethodInfo *method)

{
  undefined4 uVar1;
  Purchasables_PlatformSinks_AItemPurchaseSink_o *pPVar2;
  System_Collections_Generic_HashSet_EPurchasableItem__o *pSVar3;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar4;
  System_Int32_array *pSVar5;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar6;
  code *pcVar7;
  longlong lVar8;
  char cVar9;
  undefined1 uVar10;
  uint uVar11;
  longlong lVar12;
  undefined8 uVar13;
  System_InvalidOperationException_o *__this_00;
  System_String_o *message;
  uint uVar14;
  int iVar15;
  
  if ((this->__state != 2) || (item == 0)) {
    return false;
  }
  pPVar2 = this->_itemPurchaseSink;
  if (pPVar2 != (Purchasables_PlatformSinks_AItemPurchaseSink_o *)0x0) {
    lVar8 = _Method_System_Collections_Generic_HashSet<EPurchasableItem>_Contains__;
    pSVar3 = (pPVar2->fields)._purchasedItems;
    if (pSVar3 != (System_Collections_Generic_HashSet_EPurchasableItem__o *)0x0) {
      if ((pSVar3->fields)._buckets == (System_Int32_array *)0x0) {
        return false;
      }
      pSVar4 = (pSVar3->fields)._comparer;
      if (pSVar4 != (System_Collections_Generic_IEqualityComparer_T__o *)0x0) {
        lVar12 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)
                        (*(longlong *)
                          (*(longlong *)
                            (_Method_System_Collections_Generic_HashSet<EPurchasableItem>_Contains__
                            + 0x20) + 0xc0) + 0xb0) + 0x20) + 0xc0) + 0x20);
        if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = FUN_18044d630(lVar12);
        }
        uVar11 = FUN_180004190(1,lVar12,pSVar4,item);
        pSVar5 = (pSVar3->fields)._buckets;
        if (pSVar5 != (System_Int32_array *)0x0) {
          uVar14 = (int)(uVar11 & 0x7fffffff) % (int)pSVar5->max_length;
          if ((uint)pSVar5->max_length <= uVar14) {
LAB_181bf3c91:
            /*IndexOutOfRange*/ THROW();
            return (bool)uVar10;
          }
          uVar14 = pSVar5->m_Items[(int)uVar14] - 1;
          if (-1 < (int)uVar14) {
            pSVar6 = (pSVar3->fields)._slots;
            if (pSVar6 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0)
            goto LAB_181bf3c4e;
            iVar15 = 0;
            do {
              if ((uint)pSVar6->max_length <= uVar14) goto LAB_181bf3c91;
              if ((&pSVar6->m_Items[0].fields.hashCode)[(ulonglong)uVar14 * 3] ==
                  (uVar11 & 0x7fffffff)) {
                pSVar4 = (pSVar3->fields)._comparer;
                if (pSVar4 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
                goto LAB_181bf3c4e;
                uVar1 = *(undefined4 *)
                         ((longlong)&pSVar6->m_Items[0].fields.value + (ulonglong)uVar14 * 0xc);
                lVar12 = *(longlong *)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x20);
                if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                  lVar12 = FUN_18044d630(lVar12);
                }
                cVar9 = FUN_1800058d0(0,lVar12,pSVar4,uVar1,item);
                if (cVar9 != '\0') {
                  return true;
                }
              }
              if ((int)pSVar6->max_length <= iVar15) {
                uVar13 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
                __this_00 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar13);
                message = (System_String_o *)
                          func_0x00018044faf0(&
                                              Str_Operations_that_change_non_concurrent_collections_must_have_
                                             );
                System_InvalidOperationException___ctor(__this_00,message);
                FUN_18044fd80(__this_00,lVar8);
                pcVar7 = (code *)swi(3);
                uVar10 = (*pcVar7)();
                return (bool)uVar10;
              }
              if ((uint)pSVar6->max_length <= uVar14) goto LAB_181bf3c91;
              iVar15 = iVar15 + 1;
              uVar14 = (&pSVar6->m_Items[0].fields.next)[(ulonglong)uVar14 * 3];
            } while (-1 < (int)uVar14);
          }
          return false;
        }
      }
LAB_181bf3c4e:
      /*NullRef*/ THROW();
      return (bool)uVar10;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar10;
}


// RVA 0x7e2440


bool Purchasables_PurchasablesSyncerRuntimeManager__TryOpenForPurchase
               (Purchasables_PurchasablesSyncerRuntimeManager_o *__this,int32_t item,
               MethodInfo *method)

{
  Purchasables_PlatformSinks_AItemPurchaseSink_o *pPVar1;
  System_Collections_Generic_HashSet_EPurchasableItem__o *__this_00;
  Purchasables_PurchaseableDataMappings_o *pPVar2;
  Purchasables_PurchaseableDataMappings_PurchaseableItemToDataDictionary_o *__this_01;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  Il2CppObject *pIVar7;
  Purchasables_PurchaseableData_o *pPVar8;
  World_UI_GenericPopupUI_o *__this_02;
  
  if ((this->__state != 2) || (item == 0)) {
    return false;
  }
  pPVar1 = this->_itemPurchaseSink;
  if (pPVar1 != (Purchasables_PlatformSinks_AItemPurchaseSink_o *)0x0) {
    __this_00 = (pPVar1->fields)._purchasedItems;
    if (__this_00 != (System_Collections_Generic_HashSet_EPurchasableItem__o *)0x0) {
      bVar4 = System_Collections_Generic_HashSet<int>__Contains
                        ((System_Collections_Generic_HashSet_T__o *)__this_00,item,
                         _Method_System_Collections_Generic_HashSet<EPurchasableItem>_Contains__);
      if (bVar4) {
        return false;
      }
      pPVar2 = this->_dataMappings;
      if (pPVar2 != (Purchasables_PurchaseableDataMappings_o *)0x0) {
        if ((bool)cRam0000000184bdf10d == bVar4) {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<EPurchasableItem__PurchaseableData>_get_Item__
                       );
          cRam0000000184bdf10d = '\x01';
        }
        __this_01 = (pPVar2->fields)._purchaseableItemToDataDictionary;
        if ((__this_01 !=
             (Purchasables_PurchaseableDataMappings_PurchaseableItemToDataDictionary_o *)0x0) &&
           (pIVar7 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                               ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                                item,
                                _Method_System_Collections_Generic_Dictionary<EPurchasableItem__PurchaseableData>_get_Item__
                               ), pIVar7 != (Il2CppObject *)0x0)) {
          if (*(char *)&pIVar7[1].klass != '\0') {
            return false;
          }
          pPVar2 = this->_dataMappings;
          if (pPVar2 != (Purchasables_PurchaseableDataMappings_o *)0x0) {
            pPVar8 = Purchasables_PurchaseableDataMappings__GetData(pPVar2,item);
            pPVar1 = this->_itemPurchaseSink;
            if (pPVar1 != (Purchasables_PlatformSinks_AItemPurchaseSink_o *)0x0) {
              cVar5 = (*(code *)pPVar1->klass[1]._1.name)(pPVar1,item,pPVar8);
              if (cVar5 == '\0') {
                __this_02 = (World_UI_GenericPopupUI_o *)
                            Singleton_get_Instance(
                                         _Method_AMonoBehaviourSingleton<GenericPopupUI>_get_Instance__
                                         );
                if (__this_02 == (World_UI_GenericPopupUI_o *)0x0) goto code_r0x0001807e25b9;
                World_UI_GenericPopupUI__ShowGenericPopup1Answer
                          (__this_02,this->_unableToOpenForPurchaseInfoLocKey,
                           this->_unableToOpenForPurchaseCloseButtonLocKey,
                           (System_Action_o *)0x0,true);
              }
              return (bool)cVar5;
            }
          }
        }
      }
    }
  }
code_r0x0001807e25b9:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x7e2060


bool Purchasables_PurchasablesSyncerRuntimeManager__IsAvailableInBuild
               (Purchasables_PurchasablesSyncerRuntimeManager_o *__this,int32_t item,
               MethodInfo *method)

{
  Purchasables_PurchaseableDataMappings_o *pPVar1;
  Purchasables_PurchaseableDataMappings_PurchaseableItemToDataDictionary_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  Il2CppObject *pIVar4;
  
  pPVar1 = this->_dataMappings;
  if (pPVar1 != (Purchasables_PurchaseableDataMappings_o *)0x0) {
    if (cRam0000000184bdf10d == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EPurchasableItem__PurchaseableData>_get_Item__
                   );
      cRam0000000184bdf10d = '\x01';
    }
    __this_00 = (pPVar1->fields)._purchaseableItemToDataDictionary;
    if (__this_00 != (Purchasables_PurchaseableDataMappings_PurchaseableItemToDataDictionary_o *)0x0
       ) {
      pIVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,item,
                          _Method_System_Collections_Generic_Dictionary<EPurchasableItem__PurchaseableData>_get_Item__
                         );
      if (pIVar4 != (Il2CppObject *)0x0) {
        return *(char *)&pIVar4[1].klass == '\0';
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7e26b0


void Purchasables_PurchasablesSyncerRuntimeManager___ctor
               (Purchasables_PurchasablesSyncerRuntimeManager_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  return;
}


// RVA 0x7e25c0


void Purchasables_PurchasablesSyncerRuntimeManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Purchasables_PurchasablesSyncerRuntimeManager_StaticFields *pPVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bdf10b == '\0') {
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<PurchasablesSyncerRuntimeManager_EPurchaseSyncerState>__ctor__
                 );
    il2cpp_init_metadata(&
                  Helpers_Events_Event<PurchasablesSyncerRuntimeManager_EPurchaseSyncerState>_TypeInfo
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EPurchasableItem__bool>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<EPurchasableItem__bool>_TypeInfo);
    il2cpp_init_metadata(&Purchasables_PurchasablesSyncerRuntimeManager_TypeInfo);
    cRam0000000184bdf10b = '\x01';
  }
  __this = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EPurchasableItem__bool>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this,_Method_Helpers_Events_Event<EPurchasableItem__bool>__ctor__);
  Purchasables_PurchasablesSyncerRuntimeManager_TypeInfo->static_fields->OnItemPurchased =
       (Helpers_Events_Event_EPurchasableItem__bool__o *)__this;
  pPVar3 = Purchasables_PurchasablesSyncerRuntimeManager_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pPVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pPVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


