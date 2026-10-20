// RVA 0x2048f60


void MoreMountains_Tools_MMDebug_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMDebug___c_StaticFields *pMVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMDebug_<>c_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9 =
       (MoreMountains_Tools_MMDebug___c_o *)__this;
  pMVar3 = MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields;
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


// RVA 0x2048c60


System_Collections_Generic_IEnumerable_MethodInfo__o *
MoreMountains_Tools_MMDebug_<>c__<get_Commands>b__6_0
          (MoreMountains_Tools_MMDebug___c_o *__this,System_Reflection_Assembly_o *m,
          MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  QFSW_QC_Serializers_IDictionarySerializer__GetObjectStream_d__0_o *__this_00;
  System_Collections_Generic_IEnumerable_MethodInfo__o *pSVar4;
  System_String_o *pSVar5;
  System_Exception_o *pSVar6;
  System_Collections_IDictionary_o *pSVar7;
  QFSW_QC_Serializers_IDictionarySerializer__GetObjectStream_d__0_c *pQVar8;
  
  if (m == (System_Reflection_Assembly_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_Collections_Generic_IEnumerable_MethodInfo__o *)(*pcVar2)();
    return pSVar4;
  }
  pSVar7 = (System_Collections_IDictionary_o *)
           (*(m->klass->vtable)._18_GetTypes.methodPtr)(m,(m->klass->vtable)._18_GetTypes.method);
  if (*(int *)&(MoreMountains_Tools_MMDebug_<>c_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMDebug_<>c_TypeInfo);
  }
  pQVar8 = (QFSW_QC_Serializers_IDictionarySerializer__GetObjectStream_d__0_c *)
           MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__6_1;
  if (pQVar8 == (QFSW_QC_Serializers_IDictionarySerializer__GetObjectStream_d__0_c *)0x0) {
    if (*(int *)&(MoreMountains_Tools_MMDebug_<>c_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMDebug_<>c_TypeInfo);
    }
    pQVar8 = (QFSW_QC_Serializers_IDictionarySerializer__GetObjectStream_d__0_c *)
             func_0x00018044fd60(System_Func<Type__IEnumerable<MethodInfo>>_TypeInfo);
    System_Func<object__Nullable<bool>>___ctor();
    MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__6_1 =
         (System_Func_Type__IEnumerable_MethodInfo___o *)pQVar8;
    func_0x00018044ee10(&MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__6_1,pQVar8);
  }
  lVar1 = _Method_System_Linq_Enumerable_SelectMany<Type__MethodInfo>__;
  if (*(longlong *)(_Method_System_Linq_Enumerable_SelectMany<Type__MethodInfo>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_System_Linq_Enumerable_SelectMany<Type__MethodInfo>__);
  }
  if (pSVar7 != (System_Collections_IDictionary_o *)0x0) {
    if (pQVar8 == (QFSW_QC_Serializers_IDictionarySerializer__GetObjectStream_d__0_c *)0x0) {
      pSVar5 = (System_String_o *)func_0x00018044faf0(&Str_selector);
      pSVar6 = System_Linq_Error__ArgumentNull(pSVar5);
      FUN_18044fd80(pSVar6,lVar1);
      pcVar2 = (code *)swi(3);
      pSVar4 = (System_Collections_Generic_IEnumerable_MethodInfo__o *)(*pcVar2)();
      return pSVar4;
    }
    lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 0x10);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
    lVar3 = **(longlong **)(lVar1 + 0x38);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    __this_00 = (QFSW_QC_Serializers_IDictionarySerializer__GetObjectStream_d__0_o *)
                func_0x00018044fd60(lVar3);
    General_RarityMapping_<GetEnumerableItems>d__7<AttackDamageDataWrapper>___ctor
              (__this_00,-2,*(MethodInfo **)(*(longlong *)(lVar1 + 0x38) + 8));
    if (__this_00 != (QFSW_QC_Serializers_IDictionarySerializer__GetObjectStream_d__0_o *)0x0) {
      (__this_00->fields).__3__value = pSVar7;
      func_0x00018044ee10(&(__this_00->fields).__3__value,pSVar7);
      __this_00[1].klass = pQVar8;
      func_0x00018044ee10(__this_00 + 1,pQVar8);
      return (System_Collections_Generic_IEnumerable_MethodInfo__o *)__this_00;
    }
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_Collections_Generic_IEnumerable_MethodInfo__o *)(*pcVar2)();
    return pSVar4;
  }
  pSVar5 = (System_String_o *)func_0x00018044faf0(&Str_source);
  pSVar6 = System_Linq_Error__ArgumentNull(pSVar5);
  FUN_18044fd80(pSVar6,lVar1);
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_IEnumerable_MethodInfo__o *)(*pcVar2)();
  return pSVar4;
}


// RVA 0x2048da0


System_Collections_Generic_IEnumerable_MethodInfo__o *
MoreMountains_Tools_MMDebug_<>c__<get_Commands>b__6_1
          (MoreMountains_Tools_MMDebug___c_o *__this,System_Type_o *n,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_TSource__c *pSVar2;
  MethodInfo_161E690 *pMVar3;
  code *pcVar4;
  longlong lVar5;
  Il2CppClass *pIVar6;
  System_Collections_Generic_IEnumerable_MethodInfo__o *pSVar7;
  longlong lVar8;
  System_Linq_Enumerable_WhereListIterator_TSource__o *__this_00;
  System_Collections_Generic_List_TSource__o *source;
  System_String_o *pSVar9;
  System_Exception_o *pSVar10;
  System_Collections_Generic_List_TSource__o *source_00;
  System_Func_MethodInfo__bool__o *predicate;
  
  if (n == (System_Type_o *)0x0) {
    FUN_18044fdc0();
    pcVar4 = (code *)swi(3);
    pSVar7 = (System_Collections_Generic_IEnumerable_MethodInfo__o *)(*pcVar4)();
    return pSVar7;
  }
  source_00 = (System_Collections_Generic_List_TSource__o *)
              (*(n->klass->vtable)._106_unknown.methodPtr)
                        (n,0x38,(n->klass->vtable)._106_unknown.method);
  if (*(int *)&(MoreMountains_Tools_MMDebug_<>c_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMDebug_<>c_TypeInfo);
  }
  predicate = MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__6_2;
  if (predicate == (System_Func_MethodInfo__bool__o *)0x0) {
    if (*(int *)&(MoreMountains_Tools_MMDebug_<>c_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMDebug_<>c_TypeInfo);
    }
    predicate = (System_Func_MethodInfo__bool__o *)
                func_0x00018044fd60(System_Func<MethodInfo__bool>_TypeInfo);
    System_Func<object__bool>___ctor();
    MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__6_2 = predicate;
    func_0x00018044ee10(&MoreMountains_Tools_MMDebug_<>c_TypeInfo->static_fields->__9__6_2,predicate
                       );
  }
  lVar5 = _Method_System_Linq_Enumerable_Where<MethodInfo>__;
  if (*(longlong *)(_Method_System_Linq_Enumerable_Where<MethodInfo>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_System_Linq_Enumerable_Where<MethodInfo>__);
  }
  if (source_00 != (System_Collections_Generic_List_TSource__o *)0x0) {
    if (predicate == (System_Func_MethodInfo__bool__o *)0x0) {
      pSVar9 = (System_String_o *)func_0x00018044faf0(&Str_predicate);
      pSVar10 = System_Linq_Error__ArgumentNull(pSVar9);
      FUN_18044fd80(pSVar10,lVar5);
      pcVar4 = (code *)swi(3);
      pSVar7 = (System_Collections_Generic_IEnumerable_MethodInfo__o *)(*pcVar4)();
      return pSVar7;
    }
    pIVar6 = *(Il2CppClass **)(*(longlong *)(lVar5 + 0x38) + 0x10);
    if (((pIVar6->_2).field_0x6d & 1) == 0) {
      pIVar6 = (Il2CppClass *)FUN_18044d630(pIVar6);
    }
    bVar1 = (pIVar6->_2).naturalAligment;
    if ((bVar1 <= (source_00->klass->_2).naturalAligment) &&
       ((source_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] == pIVar6)) {
      pIVar6 = *(Il2CppClass **)(*(longlong *)(lVar5 + 0x38) + 0x10);
      if (((pIVar6->_2).field_0x6d & 1) == 0) {
        pIVar6 = (Il2CppClass *)FUN_18044d630(pIVar6);
      }
      bVar1 = (pIVar6->_2).naturalAligment;
      if ((bVar1 <= (source_00->klass->_2).naturalAligment) &&
         ((source_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] == pIVar6)) {
        pIVar6 = *(Il2CppClass **)(*(longlong *)(lVar5 + 0x38) + 0x10);
        if (((pIVar6->_2).field_0x6d & 1) == 0) {
          pIVar6 = (Il2CppClass *)FUN_18044d630(pIVar6);
        }
        pSVar2 = source_00->klass;
        bVar1 = (pIVar6->_2).naturalAligment;
        if ((bVar1 <= (pSVar2->_2).naturalAligment) &&
           ((pSVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] == pIVar6)) {
                                                  pSVar7 = (System_Collections_Generic_IEnumerable_MethodInfo__o *)
                   (*(pSVar2->vtable)._15_Remove.methodPtr)
                             (source_00,predicate,(pSVar2->vtable)._15_Remove.method);
          return pSVar7;
        }
        FUN_18044ee50(source_00,pIVar6);
        pcVar4 = (code *)swi(3);
        pSVar7 = (System_Collections_Generic_IEnumerable_MethodInfo__o *)(*pcVar4)();
        return pSVar7;
      }
      FUN_18044ee50(source_00,pIVar6);
      pcVar4 = (code *)swi(3);
      pSVar7 = (System_Collections_Generic_IEnumerable_MethodInfo__o *)(*pcVar4)();
      return pSVar7;
    }
    lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 0x20);
    if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
      lVar8 = FUN_18044d630(lVar8);
    }
    lVar8 = func_0x00018044ee30(source_00,lVar8);
    if (lVar8 == 0) {
      pIVar6 = *(Il2CppClass **)(*(longlong *)(lVar5 + 0x38) + 0x38);
      if (((pIVar6->_2).field_0x6d & 1) == 0) {
        pIVar6 = (Il2CppClass *)FUN_18044d630(pIVar6);
      }
      bVar1 = (pIVar6->_2).naturalAligment;
      if (((source_00->klass->_2).naturalAligment < bVar1) ||
         ((source_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != pIVar6)) {
        lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 0x50);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        __this_00 = (System_Linq_Enumerable_WhereListIterator_TSource__o *)
                    func_0x00018044fd60(lVar8);
        System_Linq_Enumerable_WhereEnumerableIterator<int>___ctor
                  (__this_00,source_00,(System_Func_TSource__bool__o *)predicate,
                   *(MethodInfo_161E690 **)(*(longlong *)(lVar5 + 0x38) + 0x58));
      }
      else {
        lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 0x40);
        if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
          lVar8 = FUN_18044d630(lVar8);
        }
        __this_00 = (System_Linq_Enumerable_WhereListIterator_TSource__o *)
                    func_0x00018044fd60(lVar8);
        pIVar6 = *(Il2CppClass **)(*(longlong *)(lVar5 + 0x38) + 0x38);
        pMVar3 = *(MethodInfo_161E690 **)(*(longlong *)(lVar5 + 0x38) + 0x48);
        if (((pIVar6->_2).field_0x6d & 1) == 0) {
          pIVar6 = (Il2CppClass *)FUN_18044d630(pIVar6);
        }
        bVar1 = (pIVar6->_2).naturalAligment;
        if (((source_00->klass->_2).naturalAligment < bVar1) ||
           ((source_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != pIVar6)) {
          FUN_18044ee50(source_00,pIVar6);
          pcVar4 = (code *)swi(3);
          pSVar7 = (System_Collections_Generic_IEnumerable_MethodInfo__o *)(*pcVar4)();
          return pSVar7;
        }
        System_Linq_Enumerable_WhereEnumerableIterator<int>___ctor
                  (__this_00,source_00,(System_Func_TSource__bool__o *)predicate,pMVar3);
      }
    }
    else {
      lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 0x28);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      __this_00 = (System_Linq_Enumerable_WhereListIterator_TSource__o *)func_0x00018044fd60(lVar8);
      lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 0x20);
      pMVar3 = *(MethodInfo_161E690 **)(*(longlong *)(lVar5 + 0x38) + 0x30);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      source = (System_Collections_Generic_List_TSource__o *)func_0x00018044ee30(source_00,lVar8);
      if (source == (System_Collections_Generic_List_TSource__o *)0x0) {
        FUN_18044ee50(source_00,lVar8);
        pcVar4 = (code *)swi(3);
        pSVar7 = (System_Collections_Generic_IEnumerable_MethodInfo__o *)(*pcVar4)();
        return pSVar7;
      }
      System_Linq_Enumerable_WhereEnumerableIterator<int>___ctor
                (__this_00,source,(System_Func_TSource__bool__o *)predicate,pMVar3);
    }
    return (System_Collections_Generic_IEnumerable_MethodInfo__o *)__this_00;
  }
  pSVar9 = (System_String_o *)func_0x00018044faf0(&Str_source);
  pSVar10 = System_Linq_Error__ArgumentNull(pSVar9);
  FUN_18044fd80(pSVar10,lVar5);
  pcVar4 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_IEnumerable_MethodInfo__o *)(*pcVar4)();
  return pSVar7;
}


// RVA 0x2048ee0


bool MoreMountains_Tools_MMDebug_<>c__<get_Commands>b__6_2
               (MoreMountains_Tools_MMDebug___c_o *__this,System_Reflection_MethodInfo_o *o,
               MethodInfo *method)

{
  Il2CppObject *pIVar1;
  
  if (cRam0000000184be6eff == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Reflection_CustomAttributeExtensions_GetCustomAttribute<MMDebugLogCommandAttribute>__
                 );
    cRam0000000184be6eff = '\x01';
  }
  pIVar1 = System_Reflection_CustomAttributeExtensions__GetCustomAttribute<object>
                     ((System_Reflection_MemberInfo_o *)o,
                      _Method_System_Reflection_CustomAttributeExtensions_GetCustomAttribute<MMDebugLogCommandAttribute>__
                     );
  return pIVar1 != (Il2CppObject *)0x0;
}


// RVA 0x2048b60


bool MoreMountains_Tools_MMDebug_<>c__<DebugLogCommand>b__7_2
               (MoreMountains_Tools_MMDebug___c_o *__this,System_Reflection_MethodInfo_o *m,
               MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  
  if (m != (System_Reflection_MethodInfo_o *)0x0) {
    lVar3 = (*(m->klass->vtable)._16_unknown.methodPtr)(m,(m->klass->vtable)._16_unknown.method);
    if (lVar3 != 0) {
      return *(int *)(lVar3 + 0x18) != 0;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x2048b20


bool MoreMountains_Tools_MMDebug_<>c__<DebugLogCommand>b__7_1
               (MoreMountains_Tools_MMDebug___c_o *__this,System_Reflection_MethodInfo_o *m,
               MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  
  if (m != (System_Reflection_MethodInfo_o *)0x0) {
    lVar3 = (*(m->klass->vtable)._16_unknown.methodPtr)(m,(m->klass->vtable)._16_unknown.method);
    if (lVar3 != 0) {
      return *(int *)(lVar3 + 0x18) == 0;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


