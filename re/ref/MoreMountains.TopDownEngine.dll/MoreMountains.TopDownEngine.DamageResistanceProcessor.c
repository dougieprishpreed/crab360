// RVA 0x20c5600


System_Collections_Generic_List_DamageResistance__o *
MoreMountains_TopDownEngine_DamageResistanceProcessor__get_TemporaryDamageResistanceList
          (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *pMVar1;
  code *pcVar2;
  System_Collections_Generic_List_DamageResistance__o *pSVar3;
  
  pMVar1 = this->TemporaryDamageResistanceProcessor;
  if (pMVar1 != (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *)0x0) {
    return (pMVar1->fields).TemporaryDamageResistanceList;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_List_DamageResistance__o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x20c4500


void MoreMountains_TopDownEngine_DamageResistanceProcessor__Initialization
               (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *__this_00;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *source;
  System_Collections_Generic_List_DamageResistance__o *pSVar2;
  
  if (this->AutoFillDamageResistanceList != false) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      source = UnityEngine_GameObject__GetComponentsInChildren<object>
                         (__this_00,this->IgnoreDisabledResistances == false,
                          _Method_UnityEngine_GameObject_GetComponentsInChildren<DamageResistance>__
                         );
      if (source != (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array *)0x0) {
        if (source->max_length != 0) {
          pSVar2 = (System_Collections_Generic_List_DamageResistance__o *)
                   System_Linq_Enumerable__ToList<object>
                             ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                              _Method_System_Linq_Enumerable_ToList<DamageResistance>__);
          this->PermanentDamageResistanceList = pSVar2;
          func_0x00018044ee10(&this->PermanentDamageResistanceList,pSVar2);
        }
        goto code_r0x0001820c4587;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x0001820c4587:
                                          (*(__this->klass->vtable)._6_SortDamageResistanceList.methodPtr)
            (__this,(__this->klass->vtable)._6_SortDamageResistanceList.method);
  return;
}


// RVA 0x20c53f0


void MoreMountains_TopDownEngine_DamageResistanceProcessor__SortDamageResistanceList
               (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  MoreMountains_TopDownEngine_DamageResistance_array *keys;
  System_Collections_Generic_List_DamageResistance__o *pSVar2;
  MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *pMVar3;
  code *pcVar4;
  MethodInfo_EA8490 *pMVar5;
  Il2CppClass *pIVar6;
  System_Comparison_DamageResistance__o *pSVar7;
  
  if (cRam0000000184be72a4 == '\0') {
    il2cpp_init_metadata(&System_Comparison<DamageResistance>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageResistance>_Sort__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c_<SortDamageResistanceList>b__9_0__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c_<SortDamageResistanceList>b__9_1__
                 );
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c_TypeInfo);
    cRam0000000184be72a4 = '\x01';
  }
  pSVar2 = this->PermanentDamageResistanceList;
  if (*(int *)&(MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c_TypeInfo->_2).field_0x1c
      == 0) {
    func_0x00018044fe60();
  }
  pSVar7 = MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c_TypeInfo->static_fields->
           __9__9_0;
  if (pSVar7 == (System_Comparison_DamageResistance__o *)0x0) {
    if (*(int *)&(MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60();
    }
    pSVar7 = (System_Comparison_DamageResistance__o *)
             func_0x00018044fd60(System_Comparison<DamageResistance>_TypeInfo);
    System_Func<object__long__long>___ctor();
    MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c_TypeInfo->static_fields->__9__9_0 =
         pSVar7;
    func_0x00018044ee10(&MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c_TypeInfo->
                         static_fields->__9__9_0,pSVar7);
  }
  if (pSVar2 != (System_Collections_Generic_List_DamageResistance__o *)0x0) {
    System_Collections_Generic_List<object>__Sort
              ((System_Collections_Generic_List_object__o *)pSVar2,(System_Comparison_T__o *)pSVar7,
               _Method_System_Collections_Generic_List<DamageResistance>_Sort__);
    pMVar3 = this->TemporaryDamageResistanceProcessor;
    if (pMVar3 != (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *)0x0) {
      pSVar2 = (pMVar3->fields).TemporaryDamageResistanceList;
      if (*(int *)&(MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c_TypeInfo->_2).
                   field_0x1c == 0) {
        func_0x00018044fe60();
      }
      pSVar7 = MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c_TypeInfo->static_fields->
               __9__9_1;
      if (pSVar7 == (System_Comparison_DamageResistance__o *)0x0) {
        if (*(int *)&(MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60();
        }
        pSVar7 = (System_Comparison_DamageResistance__o *)
                 func_0x00018044fd60(System_Comparison<DamageResistance>_TypeInfo);
        System_Func<object__long__long>___ctor();
        MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c_TypeInfo->static_fields->__9__9_1
             = pSVar7;
        func_0x00018044ee10(&MoreMountains_TopDownEngine_DamageResistanceProcessor_<>c_TypeInfo->
                             static_fields->__9__9_1,pSVar7);
      }
      pMVar5 = _Method_System_Collections_Generic_List<DamageResistance>_Sort__;
      if (pSVar2 != (System_Collections_Generic_List_DamageResistance__o *)0x0) {
        if (pSVar7 == (System_Comparison_DamageResistance__o *)0x0) {
          System_ThrowHelper__ThrowArgumentNullException(0x22);
        }
        if (1 < (pSVar2->fields)._size) {
          keys = (pSVar2->fields)._items;
          length = (pSVar2->fields)._size;
          pIVar6 = pMVar5->klass->rgctx_data->_54_System_Collections_Generic_ArraySortHelper_T_;
          if (((pIVar6->_2).field_0x6d & 1) == 0) {
            pIVar6 = (Il2CppClass *)FUN_18044d630(pIVar6);
          }
          if (*(int *)&(pIVar6->_2).field_0x1c == 0) {
            func_0x00018044fe60(pIVar6);
          }
          System_Collections_Generic_ArraySortHelper<object>__Sort
                    ((System_Object_array *)keys,0,length,(System_Comparison_T__o *)pSVar7,
                     (MethodInfo_D6A5D0 *)
                     pMVar5->klass->rgctx_data->
                     _53_System_Collections_Generic_ArraySortHelper_T__Sort);
        }
        piVar1 = &(pSVar2->fields)._version;
        *piVar1 = *piVar1 + 1;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c4760


float MoreMountains_TopDownEngine_DamageResistanceProcessor__ProcessDamage
                (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *__this,float damage,
                System_Collections_Generic_List_TypedDamage__o *typedDamages,bool damageApplied,
                MethodInfo *method)

{
  System_Collections_Generic_List_DamageResistance__o *pSVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *pSVar2;
  Il2CppClass *pIVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  bool bVar6;
  bool bVar7;
  Il2CppObject *pIVar8;
  MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *pMVar9;
  int32_t index;
  Il2CppClass *pIVar10;
  int index_00;
  float fVar11;
  float fVar12;
  float fStack_114;
  undefined1 auStack_108 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_100;
  Il2CppObject *pIStack_f8;
  undefined8 uStack_f0;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_e8;
  undefined1 auStack_e0 [16];
  Il2CppObject *pIStack_d0;
  undefined8 uStack_c8;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_c0;
  undefined1 auStack_b8 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_b0;
  Il2CppObject *pIStack_a8;
  Il2CppObject *pIStack_a0;
  undefined1 auStack_98 [16];
  Il2CppObject *pIStack_88;
  
  if (cRam0000000184be72a5 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<TypedDamage>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<TypedDamage>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<TypedDamage>_get_Current__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageResistance>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageResistance>_get_Item__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be72a5 = '\x01';
  }
  auStack_108 = (undefined1  [8])0x0;
  pSStack_100 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_f8 = (Il2CppObject *)0x0;
  auStack_b8 = (undefined1  [8])0x0;
  pSStack_b0 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_a8 = (Il2CppObject *)0x0;
  pSVar1 = this->PermanentDamageResistanceList;
  if (pSVar1 != (System_Collections_Generic_List_DamageResistance__o *)0x0) {
    if ((pSVar1->fields)._size == 0) {
      pMVar9 = this->TemporaryDamageResistanceProcessor;
      if ((pMVar9 == (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *)0x0) ||
         (pSVar1 = (pMVar9->fields).TemporaryDamageResistanceList,
         pSVar1 == (System_Collections_Generic_List_DamageResistance__o *)0x0))
      goto code_r0x0001820c4e34;
      if ((pSVar1->fields)._size == 0) {
        fVar12 = damage;
        if (typedDamages != (System_Collections_Generic_List_TypedDamage__o *)0x0) {
          for (index_00 = 0; index_00 < (typedDamages->fields)._size; index_00 = index_00 + 1) {
            pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)typedDamages,index_00,
                                _Method_System_Collections_Generic_List<TypedDamage>_get_Item__);
            if (pIVar8 == (Il2CppObject *)0x0) goto code_r0x0001820c4e34;
            fVar11 = (float)(*pIVar8->klass->vtable[4].methodPtr)
                                      (pIVar8,pIVar8->klass->vtable[4].method);
            fVar12 = fVar12 + fVar11;
          }
        }
        if (this->IgnoreUnknownDamageTypes == false) {
          return fVar12;
        }
        return damage;
      }
    }
    pIVar10 = _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_e0,
               (System_Collections_Generic_List_TextSection_Relocation__o *)
               this->PermanentDamageResistanceList,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
    auStack_108 = (undefined1  [8])auStack_e0._0_8_;
    pSStack_100 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_e0._8_8_;
    pIStack_f8 = pIStack_d0;
    index = 0;
    uStack_f0 = 0;
    fStack_114 = damage;
    pSStack_e8 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_108;
    while (bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                             ((System_Collections_Generic_List_Enumerator_T__o *)auStack_108,
                              _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__
                             ), bVar6) {
      if (pIStack_f8 == (Il2CppObject *)0x0) {
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar4 = (code *)swi(3);
        fVar12 = (float)(*pcVar4)();
        return fVar12;
      }
      pIVar10 = (Il2CppClass *)0x0;
      fStack_114 = (float)(*pIStack_f8->klass->vtable[5].methodPtr)
                                    (pIStack_f8,fStack_114,0,(ulonglong)damageApplied,
                                     pIStack_f8->klass->vtable[5].method);
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_108,
               _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__,
               (MethodInfo *)pIVar10);
    pMVar9 = this->TemporaryDamageResistanceProcessor;
    if (pMVar9 != (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *)0x0) {
      while (pSVar1 = (pMVar9->fields).TemporaryDamageResistanceList,
            pSVar1 != (System_Collections_Generic_List_DamageResistance__o *)0x0) {
        if ((pSVar1->fields)._size <= index) {
          if (typedDamages == (System_Collections_Generic_List_TypedDamage__o *)0x0) {
            return fStack_114;
          }
          pIVar10 = _Method_System_Collections_Generic_List<TypedDamage>_GetEnumerator__;
          System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_e0,
                     (System_Collections_Generic_List_TextSection_Relocation__o *)typedDamages,
                     (MethodInfo_DD9F30 *)
                     _Method_System_Collections_Generic_List<TypedDamage>_GetEnumerator__);
          auStack_b8 = (undefined1  [8])auStack_e0._0_8_;
          pSStack_b0 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_e0._8_8_;
          pIStack_a8 = pIStack_d0;
          uStack_f0 = 0;
          pSStack_e8 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_b8;
          goto code_r0x0001820c4ae0;
        }
        pMVar9 = this->TemporaryDamageResistanceProcessor;
        if (((pMVar9 == (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *)0x0) ||
            (pSVar1 = (pMVar9->fields).TemporaryDamageResistanceList,
            pSVar1 == (System_Collections_Generic_List_DamageResistance__o *)0x0)) ||
           (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar1,index,
                                _Method_System_Collections_Generic_List<DamageResistance>_get_Item__
                               ), pIVar8 == (Il2CppObject *)0x0)) break;
        fStack_114 = (float)(*pIVar8->klass->vtable[5].methodPtr)
                                      (pIVar8,fStack_114,0,(ulonglong)damageApplied,
                                       pIVar8->klass->vtable[5].method);
        index = index + 1;
        pMVar9 = this->TemporaryDamageResistanceProcessor;
        if (pMVar9 == (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *)0x0)
        break;
      }
    }
  }
code_r0x0001820c4e34:
  FUN_18044fdc0();
code_r0x0001820c4e3a:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x0001820c4e46:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x0001820c4e51:
  FUN_18044fdc0();
code_r0x0001820c4e56:
  FUN_18044fdc0();
code_r0x0001820c4e5b:
  FUN_18044fdc0();
code_r0x0001820c4e60:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  fVar12 = (float)(*pcVar4)();
  return fVar12;
code_r0x0001820c4ae0:
  bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_b8,
                     _Method_System_Collections_Generic_List_Enumerator<TypedDamage>_MoveNext__);
  pIVar8 = pIStack_a8;
  if (!bVar6) {
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              (pSStack_e8,_Method_System_Collections_Generic_List_Enumerator<TypedDamage>_Dispose__,
               (MethodInfo *)pIVar10);
    return fStack_114;
  }
  pIStack_a0 = pIStack_a8;
  if (pIStack_a8 == (Il2CppObject *)0x0) goto code_r0x0001820c4e60;
  fVar12 = (float)(*pIStack_a8->klass->vtable[4].methodPtr)(pIStack_a8);
  fVar12 = RoundingHelpers__RoundWithChance(fVar12);
  pSVar2 = (System_Collections_Generic_List_TextSection_Relocation__o *)
           this->PermanentDamageResistanceList;
  if (pSVar2 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
  goto code_r0x0001820c4e5b;
  bVar6 = false;
  pIVar10 = _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_98,pSVar2,
             (MethodInfo_DD9F30 *)
             _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
  auStack_108 = (undefined1  [8])auStack_98._0_8_;
  pSStack_100 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_98._8_8_;
  pIStack_f8 = pIStack_88;
  uStack_c8 = 0;
  pSStack_c0 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_108;
  while (bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                           ((System_Collections_Generic_List_Enumerator_T__o *)auStack_108,
                            _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__
                           ), pIVar5 = pIStack_f8, bVar7) {
    if (pIStack_f8 == (Il2CppObject *)0x0) goto code_r0x0001820c4e3a;
    pIVar10 = pIStack_f8[4].klass;
    pIVar3 = pIVar8[1].klass;
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pIVar10,(UnityEngine_Object_o *)pIVar3);
    if (bVar7) {
      bVar6 = true;
    }
    pIVar3 = pIVar5->klass;
    pIVar10 = pIVar8[1].klass;
    fVar12 = (float)(*pIVar3->vtable[5].methodPtr)
                              (pIVar5,fVar12,pIVar10,(ulonglong)damageApplied,
                               pIVar3->vtable[5].method);
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_108,
             _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__,
             (MethodInfo *)pIVar10);
  pMVar9 = this->TemporaryDamageResistanceProcessor;
  if (pMVar9 == (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *)0x0)
  goto code_r0x0001820c4e56;
  pSVar2 = (System_Collections_Generic_List_TextSection_Relocation__o *)
           (pMVar9->fields).TemporaryDamageResistanceList;
  if (pSVar2 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
  goto code_r0x0001820c4e51;
  pIVar10 = _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_98,pSVar2,
             (MethodInfo_DD9F30 *)
             _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
  auStack_108 = (undefined1  [8])auStack_98._0_8_;
  pSStack_100 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_98._8_8_;
  pIStack_f8 = pIStack_88;
  auStack_e0._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
  auStack_e0._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_108;
  while (bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                           ((System_Collections_Generic_List_Enumerator_T__o *)auStack_108,
                            _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__
                           ), pIVar5 = pIStack_f8, bVar7) {
    if (pIStack_f8 == (Il2CppObject *)0x0) goto code_r0x0001820c4e46;
    pIVar10 = pIStack_f8[4].klass;
    pIVar3 = pIVar8[1].klass;
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pIVar10,(UnityEngine_Object_o *)pIVar3);
    if (bVar7) {
      bVar6 = true;
    }
    pIVar3 = pIVar5->klass;
    pIVar10 = pIVar8[1].klass;
    fVar12 = (float)(*pIVar3->vtable[5].methodPtr)
                              (pIVar5,fVar12,pIVar10,(ulonglong)damageApplied,
                               pIVar3->vtable[5].method);
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_108,
             _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__,
             (MethodInfo *)pIVar10);
  if ((this->IgnoreUnknownDamageTypes == false) || (bVar6)) {
    fStack_114 = fStack_114 + fVar12;
  }
  goto code_r0x0001820c4ae0;
}


// RVA 0x20c4470


MoreMountains_TopDownEngine_DamageResistance_o *
MoreMountains_TopDownEngine_DamageResistanceProcessor__FetchGeneralDamageResistance
          (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_DamageResistance__o *pSVar2;
  MoreMountains_TopDownEngine_DamageResistance_o *pMVar3;
  int index;
  
  if (this->PermanentDamageResistanceList ==
      (System_Collections_Generic_List_DamageResistance__o *)0x0) {
    return (MoreMountains_TopDownEngine_DamageResistance_o *)0x0;
  }
  pSVar2 = this->PermanentDamageResistanceList;
  index = 0;
  do {
    if ((pSVar2->fields)._size <= index) {
      return (MoreMountains_TopDownEngine_DamageResistance_o *)0x0;
    }
    pSVar2 = this->PermanentDamageResistanceList;
    if ((pSVar2 == (System_Collections_Generic_List_DamageResistance__o *)0x0) ||
       (pMVar3 = (MoreMountains_TopDownEngine_DamageResistance_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar2,index,
                            _Method_System_Collections_Generic_List<DamageResistance>_get_Item__),
       pMVar3 == (MoreMountains_TopDownEngine_DamageResistance_o *)0x0)) break;
    if ((pMVar3->fields).DamageTypeMode == 0) {
      return pMVar3;
    }
    pSVar2 = this->PermanentDamageResistanceList;
    index = index + 1;
  } while (pSVar2 != (System_Collections_Generic_List_DamageResistance__o *)0x0);
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pMVar3 = (MoreMountains_TopDownEngine_DamageResistance_o *)(*pcVar1)();
  return pMVar3;
}


// RVA 0x20c4350


MoreMountains_TopDownEngine_DamageResistance_o *
MoreMountains_TopDownEngine_DamageResistanceProcessor__FetchDamageResistanceOfType
          (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *__this,
          MoreMountains_TopDownEngine_DamageType_o *damageType,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_List_DamageResistance__o *pSVar3;
  MoreMountains_TopDownEngine_DamageResistance_o *pMVar4;
  int index;
  
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)damageType,(UnityEngine_Object_o *)0x0);
  if ((!bVar2) ||
     (this->PermanentDamageResistanceList ==
      (System_Collections_Generic_List_DamageResistance__o *)0x0)) {
    return (MoreMountains_TopDownEngine_DamageResistance_o *)0x0;
  }
  pSVar3 = this->PermanentDamageResistanceList;
  index = 0;
  do {
    if ((pSVar3->fields)._size <= index) {
      return (MoreMountains_TopDownEngine_DamageResistance_o *)0x0;
    }
    pSVar3 = this->PermanentDamageResistanceList;
    if ((pSVar3 == (System_Collections_Generic_List_DamageResistance__o *)0x0) ||
       (pMVar4 = (MoreMountains_TopDownEngine_DamageResistance_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar3,index,
                            _Method_System_Collections_Generic_List<DamageResistance>_get_Item__),
       pMVar4 == (MoreMountains_TopDownEngine_DamageResistance_o *)0x0)) break;
    if ((pMVar4->fields).DamageTypeMode == 1) {
      x = (UnityEngine_Object_o *)(pMVar4->fields).TypeResistance;
      bVar2 = UnityEngine_Object__op_Equality
                        (x,(UnityEngine_Object_o *)damageType);
      if (bVar2) {
        return pMVar4;
      }
    }
    pSVar3 = this->PermanentDamageResistanceList;
    index = index + 1;
  } while (pSVar3 != (System_Collections_Generic_List_DamageResistance__o *)0x0);
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pMVar4 = (MoreMountains_TopDownEngine_DamageResistance_o *)(*pcVar1)();
  return pMVar4;
}


// RVA 0x20c52a0


void MoreMountains_TopDownEngine_DamageResistanceProcessor__SetResistanceByLabel
               (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *__this,
               System_String_o *searchedLabel,bool active,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  UnityEngine_Component_o *__this_01;
  bool bVar2;
  char cVar3;
  UnityEngine_GameObject_o *__this_02;
  MethodInfo *method_00;
  undefined1 auStack_60 [16];
  UnityEngine_Component_o *pUStack_50;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  UnityEngine_Component_o *pUStack_38;
  
  if (cRam0000000184be72a8 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
    cRam0000000184be72a8 = '\x01';
  }
  auStack_48 = (undefined1  [8])0x0;
  pvStack_40 = (void *)0x0;
  pUStack_38 = (UnityEngine_Component_o *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->PermanentDamageResistanceList;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,__this_00,
             (MethodInfo_DD9F30 *)
             _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
  auStack_48 = (undefined1  [8])auStack_60._0_8_;
  pvStack_40 = (void *)auStack_60._8_8_;
  pUStack_38 = pUStack_50;
  auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
  auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
  while( true ) {
    do {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                         _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__
                        );
      __this_01 = pUStack_38;
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                   _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__,
                   method_00);
        return;
      }
      if (pUStack_38 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820c53de;
      method_00 = (MethodInfo *)0x0;
      cVar3 = func_0x000182133030(pUStack_38[2].klass);
    } while (cVar3 == '\0');
    __this_02 = UnityEngine_Component__get_gameObject(__this_01);
    if (__this_02 == (UnityEngine_GameObject_o *)0x0) break;
    method_00 = (MethodInfo *)0x0;
    UnityEngine_GameObject__SetActive(__this_02,active);
  }
  FUN_18044fdc0();
code_r0x0001820c53de:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x20c45b0


void MoreMountains_TopDownEngine_DamageResistanceProcessor__InterruptDamageOverTime
               (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *__this,
               MoreMountains_TopDownEngine_DamageType_o *damageType,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  UnityEngine_Object_o *x;
  UnityEngine_Component_c *pUVar1;
  void *pvVar2;
  code *pcVar3;
  UnityEngine_Component_o *pUVar4;
  bool bVar5;
  UnityEngine_GameObject_o *__this_01;
  MethodInfo *method_00;
  undefined1 auStack_60 [16];
  UnityEngine_Component_o *pUStack_50;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  UnityEngine_Component_o *pUStack_38;
  
  if (cRam0000000184be72a9 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be72a9 = '\x01';
  }
  auStack_48 = (undefined1  [8])0x0;
  pvStack_40 = (void *)0x0;
  pUStack_38 = (UnityEngine_Component_o *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->PermanentDamageResistanceList;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,__this_00,
             (MethodInfo_DD9F30 *)
             _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
  auStack_48 = (undefined1  [8])auStack_60._0_8_;
  pvStack_40 = (void *)auStack_60._8_8_;
  pUStack_38 = pUStack_50;
  auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
  auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
code_r0x0001820c4662:
  do {
    bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                       _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__
                      );
    pUVar4 = pUStack_38;
    if (!bVar5) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                 _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__,
                 method_00);
      return;
    }
    if (pUStack_38 == (UnityEngine_Component_o *)0x0) {
code_r0x0001820c4746:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    __this_01 = UnityEngine_Component__get_gameObject(pUStack_38);
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
      FUN_18044fdc0();
      goto code_r0x0001820c4746;
    }
    bVar5 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
  } while (!bVar5);
  if (*(int *)&pUVar4[2].monitor != 0) {
    x = (UnityEngine_Object_o *)pUVar4[2].fields.super.m_CachedPtr;
    method_00 = (MethodInfo *)0x0;
    bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)damageType);
    if (!bVar5) goto code_r0x0001820c4662;
  }
  if ((*(char *)&pUVar4[5].monitor != '\0') &&
     (pUVar1 = pUVar4[5].klass, pUVar1 != (UnityEngine_Component_c *)0x0)) {
    pvVar2 = (pUVar1->_1).image;
    (**(code **)((longlong)pvVar2 + 0x348))(pUVar1,*(undefined8 *)((longlong)pvVar2 + 0x350));
  }
  goto code_r0x0001820c4662;
}


// RVA 0x20c3b50


bool MoreMountains_TopDownEngine_DamageResistanceProcessor__CheckPreventCharacterConditionChange
               (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *__this,
               MoreMountains_TopDownEngine_DamageType_o *typedDamage,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  UnityEngine_Object_o *x;
  code *pcVar1;
  UnityEngine_Component_o *pUVar2;
  bool bVar3;
  undefined1 uVar4;
  UnityEngine_GameObject_o *__this_01;
  MethodInfo *method_00;
  undefined1 auStack_60 [16];
  UnityEngine_Component_o *pUStack_50;
  undefined1 auStack_48 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_40;
  UnityEngine_Component_o *pUStack_38;
  
  if (cRam0000000184be72aa == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be72aa = '\x01';
  }
  auStack_48 = (undefined1  [8])0x0;
  pSStack_40 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_38 = (UnityEngine_Component_o *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->PermanentDamageResistanceList;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    FUN_18044fdc0();
code_r0x0001820c3d27:
    FUN_18044fdc0();
  }
  else {
    method_00 = _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
    auStack_48 = (undefined1  [8])auStack_60._0_8_;
    pSStack_40 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60._8_8_;
    pUStack_38 = pUStack_50;
    auStack_60._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                         _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__
                        );
      pUVar2 = pUStack_38;
      if (!bVar3) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                   _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__,
                   method_00);
        return false;
      }
      if (pUStack_38 == (UnityEngine_Component_o *)0x0) break;
      __this_01 = UnityEngine_Component__get_gameObject(pUStack_38);
      if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820c3d27;
      bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
      if (bVar3) {
        method_00 = (MethodInfo *)0x0;
        bVar3 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)typedDamage,(UnityEngine_Object_o *)0x0);
        if (bVar3) {
          if ((*(int *)&pUVar2[2].monitor == 0) && (*(char *)&pUVar2[4].klass != '\0')) {
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                       _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__
                       ,method_00);
            return true;
          }
        }
        else {
          x = (UnityEngine_Object_o *)pUVar2[2].fields.super.m_CachedPtr;
          method_00 = (MethodInfo *)0x0;
          bVar3 = UnityEngine_Object__op_Equality
                            (x,(UnityEngine_Object_o *)typedDamage);
          if ((bVar3) && (*(char *)&pUVar2[4].klass != '\0')) {
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                       _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__
                       ,method_00);
            return true;
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  uVar4 = (*pcVar1)();
  return (bool)uVar4;
}


// RVA 0x20c4160


bool MoreMountains_TopDownEngine_DamageResistanceProcessor__CheckPreventMovementModifier
               (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *__this,
               MoreMountains_TopDownEngine_DamageType_o *typedDamage,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  UnityEngine_Object_o *x;
  code *pcVar1;
  UnityEngine_Component_o *pUVar2;
  bool bVar3;
  undefined1 uVar4;
  UnityEngine_GameObject_o *__this_01;
  MethodInfo *method_00;
  undefined1 auStack_60 [16];
  UnityEngine_Component_o *pUStack_50;
  undefined1 auStack_48 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_40;
  UnityEngine_Component_o *pUStack_38;
  
  if (cRam0000000184be72ab == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be72ab = '\x01';
  }
  auStack_48 = (undefined1  [8])0x0;
  pSStack_40 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_38 = (UnityEngine_Component_o *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->PermanentDamageResistanceList;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    FUN_18044fdc0();
code_r0x0001820c4337:
    FUN_18044fdc0();
  }
  else {
    method_00 = _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
    auStack_48 = (undefined1  [8])auStack_60._0_8_;
    pSStack_40 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60._8_8_;
    pUStack_38 = pUStack_50;
    auStack_60._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                         _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__
                        );
      pUVar2 = pUStack_38;
      if (!bVar3) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                   _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__,
                   method_00);
        return false;
      }
      if (pUStack_38 == (UnityEngine_Component_o *)0x0) break;
      __this_01 = UnityEngine_Component__get_gameObject(pUStack_38);
      if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820c4337;
      bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
      if (bVar3) {
        method_00 = (MethodInfo *)0x0;
        bVar3 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)typedDamage,(UnityEngine_Object_o *)0x0);
        if (bVar3) {
          if ((*(int *)&pUVar2[2].monitor == 0) &&
             (*(char *)((longlong)&pUVar2[4].klass + 1) != '\0')) {
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                       _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__
                       ,method_00);
            return true;
          }
        }
        else {
          x = (UnityEngine_Object_o *)pUVar2[2].fields.super.m_CachedPtr;
          method_00 = (MethodInfo *)0x0;
          bVar3 = UnityEngine_Object__op_Equality
                            (x,(UnityEngine_Object_o *)typedDamage);
          if ((bVar3) && (*(char *)((longlong)&pUVar2[4].klass + 1) != '\0')) {
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                       _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__
                       ,method_00);
            return true;
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  uVar4 = (*pcVar1)();
  return (bool)uVar4;
}


// RVA 0x20c3d40


bool MoreMountains_TopDownEngine_DamageResistanceProcessor__CheckPreventKnockback
               (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *__this,
               System_Collections_Generic_List_TypedDamage__o *typedDamages,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *pSVar1;
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *y;
  code *pcVar2;
  UnityEngine_Component_o *pUVar3;
  UnityEngine_Component_o *pUVar4;
  bool bVar5;
  undefined1 uVar6;
  UnityEngine_GameObject_o *pUVar7;
  MethodInfo *pMVar8;
  undefined1 auStack_a8 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_a0;
  UnityEngine_Component_o *pUStack_98;
  undefined1 auStack_90 [16];
  UnityEngine_Component_o *pUStack_80;
  undefined1 auStack_78 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_70;
  UnityEngine_Component_o *pUStack_68;
  undefined1 auStack_48 [16];
  UnityEngine_Component_o *pUStack_38;
  
  if (cRam0000000184be72ac == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<TypedDamage>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<TypedDamage>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<TypedDamage>_get_Current__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_get_Count__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be72ac = '\x01';
  }
  auStack_a8 = (undefined1  [8])0x0;
  pSStack_a0 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_98 = (UnityEngine_Component_o *)0x0;
  auStack_78 = (undefined1  [8])0x0;
  pSStack_70 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_68 = (UnityEngine_Component_o *)0x0;
  if ((typedDamages == (System_Collections_Generic_List_TypedDamage__o *)0x0) ||
     ((typedDamages->fields)._size == 0)) {
    pSVar1 = (System_Collections_Generic_List_TextSection_Relocation__o *)
             this->PermanentDamageResistanceList;
    if (pSVar1 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      FUN_18044fdc0();
code_r0x0001820c4133:
      FUN_18044fdc0();
code_r0x0001820c4138:
      FUN_18044fdc0();
      FUN_18044bb50();
code_r0x0001820c4144:
      FUN_18044fdc0();
code_r0x0001820c4149:
      FUN_18044fdc0();
      FUN_18044bb50();
code_r0x0001820c4154:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar2 = (code *)swi(3);
      uVar6 = (*pcVar2)();
      return (bool)uVar6;
    }
    pMVar8 = _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_90,pSVar1,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
    auStack_a8 = (undefined1  [8])auStack_90._0_8_;
    pSStack_a0 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90._8_8_;
    pUStack_98 = pUStack_80;
    do {
      bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a8,
                         _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__
                        );
      pUVar3 = pUStack_98;
      if (!bVar5) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8,
                   _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__,
                   pMVar8);
        goto code_r0x0001820c4126;
      }
      if (pUStack_98 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820c4138;
      pUVar7 = UnityEngine_Component__get_gameObject(pUStack_98);
      if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820c4133;
      bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7);
    } while (((!bVar5) || (*(int *)&pUVar3[2].monitor != 0)) ||
            (*(char *)((longlong)&pUVar3[4].klass + 2) == '\0'));
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8,
               _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__,pMVar8
              );
code_r0x0001820c409a:
    bVar5 = true;
  }
  else {
    pMVar8 = _Method_System_Collections_Generic_List<TypedDamage>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_90,
               (System_Collections_Generic_List_TextSection_Relocation__o *)typedDamages,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<TypedDamage>_GetEnumerator__);
    auStack_78 = (undefined1  [8])auStack_90._0_8_;
    pSStack_70 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90._8_8_;
    pUStack_68 = pUStack_80;
    while( true ) {
      bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_78,
                         _Method_System_Collections_Generic_List_Enumerator<TypedDamage>_MoveNext__)
      ;
      pUVar3 = pUStack_68;
      if (!bVar5) break;
      pSVar1 = (System_Collections_Generic_List_TextSection_Relocation__o *)
               this->PermanentDamageResistanceList;
      if (pSVar1 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
      goto code_r0x0001820c4154;
      pMVar8 = _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,pSVar1,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
      auStack_a8 = (undefined1  [8])auStack_48._0_8_;
      pSStack_a0 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48._8_8_;
      pUStack_98 = pUStack_38;
      auStack_90._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_90._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8;
      while( true ) {
        bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a8,
                           _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__
                          );
        pUVar4 = pUStack_98;
        if (!bVar5) break;
        if (pUStack_98 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820c4149;
        pUVar7 = UnityEngine_Component__get_gameObject(pUStack_98);
        if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820c4144;
        bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7);
        if (bVar5) {
          if (pUVar3 == (UnityEngine_Component_o *)0x0) {
            if ((*(int *)&pUVar4[2].monitor == 0) &&
               (*(char *)((longlong)&pUVar4[4].klass + 2) != '\0')) {
              BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                        ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8,
                         _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__
                         ,pMVar8);
              BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                        ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_78,
                         _Method_System_Collections_Generic_List_Enumerator<TypedDamage>_Dispose__,
                         pMVar8);
              goto code_r0x0001820c409a;
            }
          }
          else {
            x = (UnityEngine_Object_o *)pUVar4[2].fields.super.m_CachedPtr;
            y = (UnityEngine_Object_o *)(pUVar3->fields).super.m_CachedPtr;
            pMVar8 = (MethodInfo *)0x0;
            bVar5 = UnityEngine_Object__op_Equality(x,y);
            if ((bVar5) && (*(char *)((longlong)&pUVar4[4].klass + 2) != '\0')) {
              BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                        ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8,
                         _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__
                         ,pMVar8);
              BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                        ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_78,
                         _Method_System_Collections_Generic_List_Enumerator<TypedDamage>_Dispose__,
                         pMVar8);
              goto code_r0x0001820c409a;
            }
          }
        }
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_a8,
                 _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__,
                 pMVar8);
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_78,
               _Method_System_Collections_Generic_List_Enumerator<TypedDamage>_Dispose__,pMVar8);
code_r0x0001820c4126:
    bVar5 = false;
  }
  return bVar5;
}


// RVA 0x20c4e70


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_DamageResistanceProcessor__ProcessKnockbackForce
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_DamageResistanceProcessor_o *__this,
          UnityEngine_Vector3_o *knockback,
          System_Collections_Generic_List_TypedDamage__o *typedDamages,MethodInfo *method)

{
  undefined8 uVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *pSVar2;
  code *pcVar3;
  float fVar4;
  _union_13 _Var5;
  _union_13 _Var6;
  bool bVar7;
  undefined8 *puVar8;
  UnityEngine_Vector3_o *pUVar9;
  MethodInfo *pMVar10;
  undefined1 auStack_d8 [16];
  _union_14 _Stack_c8;
  _union_14 *p_Stack_c0;
  _union_13 _Stack_b8;
  _union_14 _Stack_b0;
  _union_14 *p_Stack_a8;
  _union_13 _Stack_a0;
  _union_14 _Stack_98;
  _union_14 *p_Stack_90;
  _union_13 _Stack_88;
  undefined1 auStack_80 [40];
  _union_14 _Stack_58;
  _union_14 *p_Stack_50;
  _union_13 _Stack_48;
  
  if (cRam0000000184be72ad == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<TypedDamage>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<TypedDamage>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<DamageResistance>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<TypedDamage>_get_Current__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DamageResistance>_get_Count__);
    cRam0000000184be72ad = '\x01';
  }
  _Stack_c8.genericMethod = (void *)0x0;
  p_Stack_c0 = (_union_14 *)0x0;
  _Stack_b8.rgctx_data = (Il2CppRGCTXData *)0x0;
  _Stack_98.genericMethod = (void *)0x0;
  p_Stack_90 = (_union_14 *)0x0;
  _Stack_88.rgctx_data = (Il2CppRGCTXData *)0x0;
  pSVar2 = (System_Collections_Generic_List_TextSection_Relocation__o *)
           this->PermanentDamageResistanceList;
  if (pSVar2 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    if ((pSVar2->fields)._size != 0) {
      pMVar10 = _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)&_Stack_b0,pSVar2,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
      _Stack_c8 = _Stack_b0;
      p_Stack_c0 = p_Stack_a8;
      _Stack_b8 = _Stack_a0;
      while( true ) {
        bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&_Stack_c8,
                           _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__
                          );
        if (!bVar7) break;
        if (_Stack_b8.rgctx_data == (Il2CppRGCTXData *)0x0) goto code_r0x0001820c526a;
        auStack_d8._0_8_ = *(undefined8 *)&knockback->fields;
        auStack_d8._8_4_ = (knockback->fields).z;
        pMVar10 = (MethodInfo *)auStack_d8;
        puVar8 = (undefined8 *)
                 (*((*_Stack_b8.rgctx_data).klass)->vtable[6].methodPtr)
                           (auStack_80,_Stack_b8.rgctx_data,pMVar10,0,
                            ((*_Stack_b8.rgctx_data).klass)->vtable[6].method);
        uVar1 = *puVar8;
        (knockback->fields).x = (float)(int)uVar1;
        (knockback->fields).y = (float)(int)((ulonglong)uVar1 >> 0x20);
        (knockback->fields).z = *(float *)(puVar8 + 1);
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)&_Stack_c8,
                 _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__,
                 pMVar10);
      if (typedDamages != (System_Collections_Generic_List_TypedDamage__o *)0x0) {
        pMVar10 = _Method_System_Collections_Generic_List<TypedDamage>_GetEnumerator__;
        System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)&_Stack_b0,
                   (System_Collections_Generic_List_TextSection_Relocation__o *)typedDamages,
                   (MethodInfo_DD9F30 *)
                   _Method_System_Collections_Generic_List<TypedDamage>_GetEnumerator__);
        _Stack_98 = _Stack_b0;
        p_Stack_90 = p_Stack_a8;
        _Stack_88 = _Stack_a0;
        while( true ) {
          bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)&_Stack_98,
                             _Method_System_Collections_Generic_List_Enumerator<TypedDamage>_MoveNext__
                            );
          _Var6 = _Stack_88;
          if (!bVar7) break;
          pSVar2 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                   this->PermanentDamageResistanceList;
          if (pSVar2 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
          goto code_r0x0001820c528b;
          pMVar10 = _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__;
          System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)&_Stack_58,pSVar2,
                     (MethodInfo_DD9F30 *)
                     _Method_System_Collections_Generic_List<DamageResistance>_GetEnumerator__);
          _Stack_c8 = _Stack_58;
          p_Stack_c0 = p_Stack_50;
          _Stack_b8 = _Stack_48;
          _Stack_b0.genericMethod = (void *)0x0;
          p_Stack_a8 = &_Stack_c8;
code_r0x0001820c5110:
          bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)&_Stack_c8,
                             _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_MoveNext__
                            );
          _Var5 = _Stack_b8;
          if (bVar7) {
            if (this->IgnoreDisabledResistances == false) goto code_r0x0001820c514c;
            if (_Stack_b8.rgctx_data != (Il2CppRGCTXData *)0x0) goto code_r0x0001820c513e;
            goto code_r0x0001820c5276;
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)&_Stack_c8,
                     _Method_System_Collections_Generic_List_Enumerator<DamageResistance>_Dispose__,
                     pMVar10);
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)&_Stack_98,
                   _Method_System_Collections_Generic_List_Enumerator<TypedDamage>_Dispose__,pMVar10
                  );
      }
    }
    fVar4 = (knockback->fields).y;
    (__return_storage_ptr__->fields).x = (knockback->fields).x;
    (__return_storage_ptr__->fields).y = fVar4;
    (__return_storage_ptr__->fields).z = (knockback->fields).z;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
code_r0x0001820c526a:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x0001820c5276:
  FUN_18044fdc0();
code_r0x0001820c527b:
  FUN_18044fdc0();
code_r0x0001820c5280:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x0001820c528b:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  pUVar9 = (UnityEngine_Vector3_o *)(*pcVar3)();
  return pUVar9;
code_r0x0001820c513e:
  bVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)_Stack_b8.rgctx_data);
  if (bVar7) {
code_r0x0001820c514c:
    if (_Var6.rgctx_data == (Il2CppRGCTXData *)0x0) goto code_r0x0001820c5280;
    if (_Var5.rgctx_data == (Il2CppRGCTXData *)0x0) goto code_r0x0001820c527b;
    auStack_d8._0_8_ = *(undefined8 *)&knockback->fields;
    auStack_d8._8_4_ = (knockback->fields).z;
    pMVar10 = (MethodInfo *)auStack_d8;
    puVar8 = (undefined8 *)
             (*((*_Var5.rgctx_data).klass)->vtable[6].methodPtr)
                       (auStack_80,_Var5.rgctx_data,pMVar10,_Var6.rgctx_data[2].rgctxDataDummy,
                        ((*_Var5.rgctx_data).klass)->vtable[6].method);
    uVar1 = *puVar8;
    (knockback->fields).x = (float)(int)uVar1;
    (knockback->fields).y = (float)(int)((ulonglong)uVar1 >> 0x20);
    (knockback->fields).z = *(float *)(puVar8 + 1);
  }
  goto code_r0x0001820c5110;
}


// RVA 0x20c55f0


void MoreMountains_TopDownEngine_DamageResistanceProcessor___ctor
               (MoreMountains_TopDownEngine_DamageResistanceProcessor_o *__this,MethodInfo *method)

{
  this->AutoFillDamageResistanceList = true;
  this->IgnoreDisabledResistances = true;
  return;
}


