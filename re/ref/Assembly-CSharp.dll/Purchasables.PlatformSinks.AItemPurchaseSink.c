// RVA 0x7d1700


void Purchasables_PlatformSinks_AItemPurchaseSink__EnumeratePurchased
               (Purchasables_PlatformSinks_AItemPurchaseSink_o *__this,
               Purchasables_PlatformSinks_AItemPurchaseSink_OnEnumerationCompleteDelegate_o
               *OnEnumerationComplete,Purchasables_PurchaseableDataMappings_o *dataMappings,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_HashSet_EPurchasableItem__o *__this_00;
  code *pcVar3;
  Helpers_CoroutineRunner_o *pHVar4;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar5;
  UnityEngine_Coroutine_o **ppUVar6;
  ulonglong uVar7;
  bool bVar8;
  
  if (this->_runningCoroutine == (UnityEngine_Coroutine_o *)0x0) {
    this->_onEnumerationCompleteCallback = OnEnumerationComplete;
    func_0x00018044ee10(&__this->fields,OnEnumerationComplete);
    __this_00 = this->_purchasedItems;
    if (__this_00 != (System_Collections_Generic_HashSet_EPurchasableItem__o *)0x0) {
      System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                ((System_Collections_Generic_HashSet_T__o *)__this_00,
                 _Method_System_Collections_Generic_HashSet<EPurchasableItem>_Clear__);
      pHVar4 = Helpers_CoroutineRunner__get_Instance();
      routine = (System_Collections_IEnumerator_o *)
                (*(code *)__this->klass[1]._1.image)(__this,dataMappings);
      if (pHVar4 != (Helpers_CoroutineRunner_o *)0x0) {
        pUVar5 = UnityEngine_MonoBehaviour__StartCoroutine
                           ((UnityEngine_MonoBehaviour_o *)pHVar4,routine);
        this->_runningCoroutine = pUVar5;
        goto SUB_18044ee10;
      }
    }
  }
  else {
    pHVar4 = Helpers_CoroutineRunner__get_Instance();
    if (pHVar4 != (Helpers_CoroutineRunner_o *)0x0) {
      UnityEngine_MonoBehaviour__StopCoroutine
                ((UnityEngine_MonoBehaviour_o *)pHVar4,this->_runningCoroutine);
      this->_runningCoroutine = (UnityEngine_Coroutine_o *)0x0;
SUB_18044ee10:
      ppUVar6 = &this->_runningCoroutine;
      if (_DAT_184bfa5b8 != 0) {
        uVar7 = (ulonglong)((uint)((ulonglong)ppUVar6 >> 0x12) & 0x7fff);
        do {
          uVar2 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
          puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
          LOCK();
          bVar8 = uVar2 == *puVar1;
          if (bVar8) {
            *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar6 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar8);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d1890


void Purchasables_PlatformSinks_AItemPurchaseSink__SetIsPurchased
               (Purchasables_PlatformSinks_AItemPurchaseSink_o *__this,int32_t item,bool isPurchased
               ,MethodInfo *method)

{
  int32_t *piVar1;
  undefined4 uVar2;
  System_Collections_Generic_HashSet_EPurchasableItem__o *__this_00;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar3;
  System_Int32_array *pSVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *pSVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  System_InvalidOperationException_o *pSVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar16;
  int iVar17;
  uint uVar18;
  int32_t aiStackX_10 [2];
  longlong alStackX_18 [2];
  
  aiStackX_10[0] = item;
  arg1 = (Il2CppObject *)func_0x00018044ede0(Purchasables_EPurchasableItem_TypeInfo,aiStackX_10);
  alStackX_18[0] = CONCAT71(alStackX_18[0]._1_7_,isPurchased);
  arg2 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,alStackX_18);
  pSVar8 = System_String__Format
                     (_Str___0___Item_installed_owned_state___1_____2_,
                      _Str_PurchasablesSyncerRuntimeManager,arg1,arg2);
  UnityEngine_Debug__Log((Il2CppObject *)pSVar8);
  __this_00 = this->_purchasedItems;
  if (__this_00 == (System_Collections_Generic_HashSet_EPurchasableItem__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (!isPurchased) {
    alStackX_18[0] = _Method_System_Collections_Generic_HashSet<EPurchasableItem>_Remove__;
    if (((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_buckets ==
        (System_Int32_array *)0x0) {
      return;
    }
    pSVar3 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_comparer;
    aiStackX_10[0] = item;
    if (pSVar3 != (System_Collections_Generic_IEqualityComparer_T__o *)0x0) {
      lVar10 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)
                        (*(longlong *)
                          (_Method_System_Collections_Generic_HashSet<EPurchasableItem>_Remove__ +
                          0x20) + 0xc0) + 0xb0) + 0x20) + 0xc0) + 0x20);
      if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
        lVar10 = FUN_18044d630(lVar10);
      }
      uVar7 = FUN_180004190(1,lVar10,pSVar3,item);
      pSVar4 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_buckets;
      if (pSVar4 != (System_Int32_array *)0x0) {
        uVar13 = (int)(uVar7 & 0x7fffffff) % (int)pSVar4->max_length;
        if ((uint)pSVar4->max_length <= uVar13) {
code_r0x000181c033df:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        uVar14 = pSVar4->m_Items[(int)uVar13] - 1;
        if (-1 < (int)uVar14) {
          pSVar16 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_slots;
          if (pSVar16 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0)
          goto code_r0x000181c03397;
          iVar17 = 0;
          uVar18 = 0xffffffff;
          do {
            uVar15 = uVar14;
            if ((uint)pSVar16->max_length <= uVar15) goto code_r0x000181c033df;
            if ((&pSVar16->m_Items[0].fields.hashCode)[(ulonglong)uVar15 * 3] ==
                (uVar7 & 0x7fffffff)) {
              pSVar3 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->
                       _comparer;
              if (pSVar3 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
              goto code_r0x000181c03397;
              uVar2 = *(undefined4 *)
                       ((longlong)&pSVar16->m_Items[0].fields.value + (ulonglong)uVar15 * 0xc);
              lVar10 = *(longlong *)
                        (*(longlong *)(*(longlong *)(alStackX_18[0] + 0x20) + 0xc0) + 0x20);
              if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
                lVar10 = FUN_18044d630(lVar10);
              }
              cVar6 = FUN_1800058d0(0,lVar10,pSVar3,uVar2,aiStackX_10[0]);
              if (cVar6 != '\0') {
                if ((uint)pSVar16->max_length <= uVar15) goto code_r0x000181c033df;
                if ((int)uVar18 < 0) {
                  pSVar4 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->
                           _buckets;
                  if (pSVar4 == (System_Int32_array *)0x0) goto code_r0x000181c03397;
                  if ((uint)pSVar4->max_length <= uVar13) goto code_r0x000181c033df;
                  pSVar4->m_Items[(int)uVar13] =
                       (&pSVar16->m_Items[0].fields.next)[(ulonglong)uVar15 * 3] + 1;
                }
                else {
                  if ((uint)pSVar16->max_length <= uVar18) goto code_r0x000181c033df;
                  (&pSVar16->m_Items[0].fields.next)[(longlong)(int)uVar18 * 3] =
                       (&pSVar16->m_Items[0].fields.next)[(ulonglong)uVar15 * 3];
                }
                if ((uVar15 < (uint)pSVar16->max_length) &&
                   ((&pSVar16->m_Items[0].fields.hashCode)[(ulonglong)uVar15 * 3] = -1,
                   uVar15 < (uint)pSVar16->max_length)) {
                  (&pSVar16->m_Items[0].fields.next)[(ulonglong)uVar15 * 3] =
                       ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->
                       _freeList;
                  piVar1 = &((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->
                            _version;
                  *piVar1 = *piVar1 + 1;
                  iVar17 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->
                           _count + -1;
                  ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_count =
                       iVar17;
                  if (iVar17 == 0) {
                    ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_lastIndex
                         = 0;
                    uVar15 = 0xffffffff;
                  }
                  ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_freeList =
                       uVar15;
                  return;
                }
                goto code_r0x000181c033df;
              }
            }
            if ((int)pSVar16->max_length <= iVar17) {
              uVar11 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
              pSVar12 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar11);
              pSVar8 = (System_String_o *)
                       func_0x00018044faf0(&
                                           Str_Operations_that_change_non_concurrent_collections_must_have_
                                          );
              System_InvalidOperationException___ctor(pSVar12,pSVar8);
              FUN_18044fd80(pSVar12,alStackX_18[0]);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            if ((uint)pSVar16->max_length <= uVar15) goto code_r0x000181c033df;
            iVar17 = iVar17 + 1;
            uVar14 = (&pSVar16->m_Items[0].fields.next)[(ulonglong)uVar15 * 3];
            uVar18 = uVar15;
          } while (-1 < (int)uVar14);
        }
        return;
      }
    }
code_r0x000181c03397:
    /*NullRef*/ THROW();
    return;
  }
  lVar10 = *(longlong *)
            (*(longlong *)
              (*(longlong *)
                (_Method_System_Collections_Generic_HashSet<EPurchasableItem>_Add__ + 0x20) + 0xc0)
            + 0xa8);
  aiStackX_10[0] = item;
  alStackX_18[0] = lVar10;
  if (((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_buckets ==
      (System_Int32_array *)0x0) {
    FUN_180200c20(__this_00,0,
                  *(undefined8 *)(*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
  }
  pSVar3 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_comparer;
  if (pSVar3 != (System_Collections_Generic_IEqualityComparer_T__o *)0x0) {
    lVar9 = *(longlong *)
             (*(longlong *)
               (*(longlong *)
                 (*(longlong *)(*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0xb0) + 0x20) +
               0xc0) + 0x20);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_18044d630(lVar9);
    }
    uVar7 = FUN_180004190(1,lVar9,pSVar3,item);
    pSVar4 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_buckets;
    if (pSVar4 != (System_Int32_array *)0x0) {
      uVar7 = uVar7 & 0x7fffffff;
      uVar13 = (int)uVar7 % (int)pSVar4->max_length;
      if (uVar13 < (uint)pSVar4->max_length) {
        uVar14 = pSVar4->m_Items[(int)uVar13] - 1;
        pSVar16 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_slots;
        if (-1 < (int)uVar14) {
          if (pSVar16 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0)
          goto LAB_181befbc2;
          iVar17 = 0;
          do {
            if ((uint)pSVar16->max_length <= uVar14) goto LAB_181befbbc;
            if ((&pSVar16->m_Items[0].fields.hashCode)[(ulonglong)uVar14 * 3] == uVar7) {
              pSVar3 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->
                       _comparer;
              if (pSVar3 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
              goto LAB_181befbc2;
              uVar2 = *(undefined4 *)
                       ((longlong)&pSVar16->m_Items[0].fields.value + (ulonglong)uVar14 * 0xc);
              lVar10 = *(longlong *)
                        (*(longlong *)(*(longlong *)(alStackX_18[0] + 0x20) + 0xc0) + 0x20);
              if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
                lVar10 = FUN_18044d630(lVar10);
              }
              cVar6 = FUN_1800058d0(0,lVar10,pSVar3,uVar2,aiStackX_10[0]);
              if (cVar6 != '\0') {
                return;
              }
            }
            if ((int)pSVar16->max_length <= iVar17) {
              uVar11 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
              pSVar12 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar11);
              pSVar8 = (System_String_o *)
                       func_0x00018044faf0(&
                                           Str_Operations_that_change_non_concurrent_collections_must_have_
                                          );
              System_InvalidOperationException___ctor(pSVar12,pSVar8);
              FUN_18044fd80(pSVar12,alStackX_18[0]);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            if ((uint)pSVar16->max_length <= uVar14) goto LAB_181befbbc;
            iVar17 = iVar17 + 1;
            uVar14 = (&pSVar16->m_Items[0].fields.next)[(ulonglong)uVar14 * 3];
            lVar10 = alStackX_18[0];
            item = aiStackX_10[0];
          } while (-1 < (int)uVar14);
        }
        if (pSVar16 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181befbc2;
        if (((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_freeList < 0) {
          if (((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_lastIndex ==
              (int)pSVar16->max_length) {
            System_Collections_Generic_HashSet<Int32Enum>__IncreaseCapacity
                      ((System_Collections_Generic_HashSet_T__o *)__this_00,
                       *(MethodInfo_1BF7C50 **)
                        (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x1a8));
            pSVar4 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_buckets;
            if (pSVar4 == (System_Int32_array *)0x0) goto LAB_181befbc2;
            pSVar16 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_slots;
            uVar13 = (int)uVar7 % (int)pSVar4->max_length;
          }
          uVar14 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_lastIndex;
          piVar1 = &((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_lastIndex
          ;
          *piVar1 = *piVar1 + 1;
          if (pSVar16 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0)
          goto LAB_181befbc2;
        }
        else {
          uVar14 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_freeList;
          if ((uint)pSVar16->max_length <= uVar14) goto LAB_181befbbc;
          ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_freeList =
               (&pSVar16->m_Items[0].fields.next)[(longlong)(int)uVar14 * 3];
        }
        if ((uVar14 < (uint)pSVar16->max_length) &&
           ((&pSVar16->m_Items[0].fields.hashCode)[(longlong)(int)uVar14 * 3] = uVar7,
           uVar14 < (uint)pSVar16->max_length)) {
          *(int32_t *)((longlong)&pSVar16->m_Items[0].fields.value + (longlong)(int)uVar14 * 0xc) =
               item;
          pSVar4 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_buckets;
          if (pSVar4 == (System_Int32_array *)0x0) goto LAB_181befbc2;
          if ((uVar13 < (uint)pSVar4->max_length) && (uVar14 < (uint)pSVar16->max_length)) {
            (&pSVar16->m_Items[0].fields.next)[(longlong)(int)uVar14 * 3] =
                 pSVar4->m_Items[(int)uVar13] + -1;
            pSVar4 = ((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_buckets;
            if (pSVar4 == (System_Int32_array *)0x0) goto LAB_181befbc2;
            if (uVar13 < (uint)pSVar4->max_length) {
              pSVar4->m_Items[(int)uVar13] = uVar14 + 1;
              piVar1 = &((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->_count
              ;
              *piVar1 = *piVar1 + 1;
              piVar1 = &((System_Collections_Generic_HashSet_T__Fields *)&__this_00->fields)->
                        _version;
              *piVar1 = *piVar1 + 1;
              return;
            }
          }
        }
      }
LAB_181befbbc:
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
LAB_181befbc2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d1860


void Purchasables_PlatformSinks_AItemPurchaseSink__MarkComplete
               (Sirenix_Serialization_CustomLogger_o *__this,System_String_o *warning,
               MethodInfo *method)

{
  System_Action_string__o *pSVar1;
  code *pcVar2;
  
  pSVar1 = this->logWarningDelegate;
  if (pSVar1 != (System_Action_string__o *)0x0) {
                                            (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,warning,(pSVar1->fields).super.super.method)
    ;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d17f0


bool Purchasables_PlatformSinks_AItemPurchaseSink__IsPurchased
               (Purchasables_PlatformSinks_AItemPurchaseSink_o *__this,int32_t item,
               MethodInfo *method)

{
  undefined4 uVar1;
  System_Collections_Generic_HashSet_EPurchasableItem__o *pSVar2;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar3;
  System_Int32_array *pSVar4;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar5;
  code *pcVar6;
  longlong lVar7;
  char cVar8;
  undefined1 uVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_InvalidOperationException_o *__this_00;
  System_String_o *message;
  uint uVar13;
  int iVar14;
  
  lVar7 = _Method_System_Collections_Generic_HashSet<EPurchasableItem>_Contains__;
  if (item == 0) {
    return false;
  }
  pSVar2 = this->_purchasedItems;
  if (pSVar2 == (System_Collections_Generic_HashSet_EPurchasableItem__o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar9;
  }
  if ((pSVar2->fields)._buckets == (System_Int32_array *)0x0) {
    return false;
  }
  pSVar3 = (pSVar2->fields)._comparer;
  if (pSVar3 != (System_Collections_Generic_IEqualityComparer_T__o *)0x0) {
    lVar11 = *(longlong *)
              (*(longlong *)
                (*(longlong *)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)
                        (_Method_System_Collections_Generic_HashSet<EPurchasableItem>_Contains__ +
                        0x20) + 0xc0) + 0xb0) + 0x20) + 0xc0) + 0x20);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    uVar10 = FUN_180004190(1,lVar11,pSVar3,item);
    pSVar4 = (pSVar2->fields)._buckets;
    if (pSVar4 != (System_Int32_array *)0x0) {
      uVar13 = (int)(uVar10 & 0x7fffffff) % (int)pSVar4->max_length;
      if ((uint)pSVar4->max_length <= uVar13) {
LAB_181bf3c91:
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar9;
      }
      uVar13 = pSVar4->m_Items[(int)uVar13] - 1;
      if (-1 < (int)uVar13) {
        pSVar5 = (pSVar2->fields)._slots;
        if (pSVar5 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181bf3c4e;
        iVar14 = 0;
        do {
          if ((uint)pSVar5->max_length <= uVar13) goto LAB_181bf3c91;
          if ((&pSVar5->m_Items[0].fields.hashCode)[(ulonglong)uVar13 * 3] == (uVar10 & 0x7fffffff))
          {
            pSVar3 = (pSVar2->fields)._comparer;
            if (pSVar3 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
            goto LAB_181bf3c4e;
            uVar1 = *(undefined4 *)
                     ((longlong)&pSVar5->m_Items[0].fields.value + (ulonglong)uVar13 * 0xc);
            lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x20);
            if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
              lVar11 = FUN_18044d630(lVar11);
            }
            cVar8 = FUN_1800058d0(0,lVar11,pSVar3,uVar1,item);
            if (cVar8 != '\0') {
              return true;
            }
          }
          if ((int)pSVar5->max_length <= iVar14) {
            uVar12 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
            __this_00 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar12);
            message = (System_String_o *)
                      func_0x00018044faf0(&
                                          Str_Operations_that_change_non_concurrent_collections_must_have_
                                         );
            System_InvalidOperationException___ctor(__this_00,message);
            FUN_18044fd80(__this_00,lVar7);
            pcVar6 = (code *)swi(3);
            uVar9 = (*pcVar6)();
            return (bool)uVar9;
          }
          if ((uint)pSVar5->max_length <= uVar13) goto LAB_181bf3c91;
          iVar14 = iVar14 + 1;
          uVar13 = (&pSVar5->m_Items[0].fields.next)[(ulonglong)uVar13 * 3];
        } while (-1 < (int)uVar13);
      }
      return false;
    }
  }
LAB_181bf3c4e:
  /*NullRef*/ THROW();
  return (bool)uVar9;
}


// RVA 0x7d19c0


void Purchasables_PlatformSinks_AItemPurchaseSink___ctor
               (Purchasables_PlatformSinks_AItemPurchaseSink_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_EPurchasableItem__o *__this_00;
  
  __this_00 = (System_Collections_Generic_HashSet_EPurchasableItem__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EPurchasableItem>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this_00,
             _Method_System_Collections_Generic_HashSet<EPurchasableItem>__ctor__);
  this->_purchasedItems = __this_00;
  func_0x00018044ee10(&this->_purchasedItems,__this_00);
  return;
}


