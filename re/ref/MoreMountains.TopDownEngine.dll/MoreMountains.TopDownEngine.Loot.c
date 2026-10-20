// RVA 0x20f80a0


void MoreMountains_TopDownEngine_Loot__InitializeStatics(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_TopDownEngine_Loot_StaticFields *pMVar3;
  System_Collections_Generic_List_MMSimpleObjectPooler__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_List_MMSimpleObjectPooler__o *)
           func_0x00018044fd60(System_Collections_Generic_List<MMSimpleObjectPooler>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<MMSimpleObjectPooler>__ctor__);
  MoreMountains_TopDownEngine_Loot_TypeInfo->static_fields->SimplePoolers = __this;
  pMVar3 = MoreMountains_TopDownEngine_Loot_TypeInfo->static_fields;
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


// RVA 0x20f7290


void MoreMountains_TopDownEngine_Loot__Awake
               (MoreMountains_TopDownEngine_Loot_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    pMVar4 = (MoreMountains_TopDownEngine_Health_o *)
             UnityEngine_GameObject__GetComponentInParent<object>
                       (pUVar3,_Method_UnityEngine_GameObject_GetComponentInParent<Health>__);
    this->_health = pMVar4;
    func_0x00018044ee10(&this->_health);
    pMVar4 = this->_health;
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar2) {
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820f73af;
      pMVar4 = (MoreMountains_TopDownEngine_Health_o *)
               UnityEngine_GameObject__GetComponentInChildren<object>
                         (pUVar3,_Method_UnityEngine_GameObject_GetComponentInChildren<Health>__);
      this->_health = pMVar4;
      func_0x00018044ee10(&this->_health,pMVar4);
    }
    (*(__this->klass->vtable)._6_InitializeLootTable.methodPtr)
              (__this,(__this->klass->vtable)._6_InitializeLootTable.method);
    (*(__this->klass->vtable)._7_InitializePools.methodPtr)
              (__this,(__this->klass->vtable)._7_InitializePools.method);
                                            (*(__this->klass->vtable)._5_ResetRemainingQuantity.methodPtr)
              (__this,(__this->klass->vtable)._5_ResetRemainingQuantity.method);
    return;
  }
code_r0x0001820f73af:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f86a0


void MoreMountains_TopDownEngine_Loot__ResetRemainingQuantity
               (MoreMountains_TopDownEngine_Loot_o *__this,MethodInfo *method)

{
  this->RemainingQuantity = this->MaximumQuantity;
  return;
}


// RVA 0x20f7f60


void MoreMountains_TopDownEngine_Loot__InitializeLootTable
               (MoreMountains_TopDownEngine_Loot_o *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_Tools_MMLootTableGameObject_o *pMVar2;
  MoreMountains_Tools_MMLootTableGameObjectSO_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  
  iVar1 = this->LootMode;
  if (iVar1 == 1) {
    pMVar2 = this->LootTable;
    if (pMVar2 != (MoreMountains_Tools_MMLootTableGameObject_o *)0x0) {
                                              (*(pMVar2->klass->vtable)._4_ComputeWeights.methodPtr)
                (pMVar2,(pMVar2->klass->vtable)._4_ComputeWeights.method);
      return;
    }
code_r0x0001820f800a:
    /*NullRef*/ THROW();
    return;
  }
  if (iVar1 == 2) {
    pMVar3 = this->LootTableSO;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      pMVar3 = this->LootTableSO;
      if (pMVar3 != (MoreMountains_Tools_MMLootTableGameObjectSO_o *)0x0) {
                                                (*(pMVar3->klass->vtable)._5_ComputeWeights.methodPtr)
                  (pMVar3,(pMVar3->klass->vtable)._5_ComputeWeights.method);
        return;
      }
      goto code_r0x0001820f800a;
    }
  }
  return;
}


// RVA 0x20f8010


void MoreMountains_TopDownEngine_Loot__InitializePools
               (MoreMountains_TopDownEngine_Loot_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  int iVar2;
  ulonglong uVar3;
  MoreMountains_Tools_MMMultipleObjectPooler_o *pMVar4;
  MoreMountains_Tools_MMSimpleObjectPooler_o *pMVar5;
  MoreMountains_Tools_MMMultipleObjectPooler_o **ppMVar6;
  ulonglong uVar7;
  bool bVar8;
  
  if (this->PoolLoot == false) {
    return;
  }
  iVar2 = this->LootMode;
  if (iVar2 == 0) {
    pMVar5 = (MoreMountains_Tools_MMSimpleObjectPooler_o *)
             (*(__this->klass->vtable)._8_FindSimplePooler.methodPtr)
                       (__this,(__this->klass->vtable)._8_FindSimplePooler.method);
    this->_simplePooler = pMVar5;
    ppMVar6 = (MoreMountains_Tools_MMMultipleObjectPooler_o **)&this->_simplePooler;
  }
  else {
    if ((iVar2 != 1) && (iVar2 != 2)) {
      return;
    }
    pMVar4 = (MoreMountains_Tools_MMMultipleObjectPooler_o *)
             (*(__this->klass->vtable)._9_FindMultiplePooler.methodPtr)
                       (__this,(__this->klass->vtable)._9_FindMultiplePooler.method);
    this->_multipleObjectPooler = pMVar4;
    ppMVar6 = &this->_multipleObjectPooler;
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppMVar6 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar1;
      if (bVar8) {
        *puVar1 = uVar3 | 1L << ((uint)((ulonglong)ppMVar6 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x20f7b00


MoreMountains_Tools_MMSimpleObjectPooler_o *
MoreMountains_TopDownEngine_Loot__FindSimplePooler
          (MoreMountains_TopDownEngine_Loot_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *y;
  System_Collections_Generic_List_MMSimpleObjectPooler__o *__this_01;
  MoreMountains_Tools_MMSimpleObjectPooler_array *pMVar3;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  System_String_o *pSVar7;
  UnityEngine_GameObject_o *pUVar8;
  MoreMountains_Tools_MMSimpleObjectPooler_o *pMVar9;
  MethodInfo *method_00;
  undefined1 auStack_50 [16];
  MoreMountains_Tools_MMSimpleObjectPooler_o *pMStack_40;
  undefined1 auStack_38 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_30;
  MoreMountains_Tools_MMSimpleObjectPooler_o *pMStack_28;
  
  if (cRam0000000184be73eb == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSimpleObjectPooler>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSimpleObjectPooler>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSimpleObjectPooler>_get_Current__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_AddComponent<MMSimpleObjectPooler>__);
    il2cpp_init_metadata(&UnityEngine_GameObject_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSimpleObjectPooler>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSimpleObjectPooler>_GetEnumerator__);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Loot_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str__MMSimpleObjectPooler__);
    cRam0000000184be73eb = '\x01';
  }
  auStack_38 = (undefined1  [8])0x0;
  pSStack_30 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pMStack_28 = (MoreMountains_Tools_MMSimpleObjectPooler_o *)0x0;
  if (*(int *)&(MoreMountains_TopDownEngine_Loot_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_TopDownEngine_Loot_TypeInfo);
  }
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              MoreMountains_TopDownEngine_Loot_TypeInfo->static_fields->SimplePoolers;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMSimpleObjectPooler>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMSimpleObjectPooler>_GetEnumerator__);
    auStack_38 = (undefined1  [8])auStack_50._0_8_;
    pSStack_30 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_50._8_8_;
    pMStack_28 = pMStack_40;
    auStack_50._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_50._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38;
    while (bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                             ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,
                              _Method_System_Collections_Generic_List_Enumerator<MMSimpleObjectPooler>_MoveNext__
                             ), pMVar9 = pMStack_28, bVar6) {
      if (pMStack_28 == (MoreMountains_Tools_MMSimpleObjectPooler_o *)0x0)
      goto code_r0x0001820f7e2b;
      x = (UnityEngine_Object_o *)(pMStack_28->fields).GameObjectToPool;
      y = (UnityEngine_Object_o *)this->GameObjectToLoot;
      method_00 = (MethodInfo *)0x0;
      bVar6 = UnityEngine_Object__op_Equality(x,y);
      if (bVar6) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38,
                   _Method_System_Collections_Generic_List_Enumerator<MMSimpleObjectPooler>_Dispose__
                   ,method_00);
        return pMVar9;
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38,
               _Method_System_Collections_Generic_List_Enumerator<MMSimpleObjectPooler>_Dispose__,
               method_00);
    pUVar8 = this->GameObjectToLoot;
    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
      pSVar7 = (System_String_o *)func_0x00018347d990(pUVar8,0);
      pSVar7 = System_String__Concat(_Str__MMSimpleObjectPooler__,pSVar7);
      pUVar8 = (UnityEngine_GameObject_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor(pUVar8,pSVar7);
      if ((pUVar8 != (UnityEngine_GameObject_o *)0x0) &&
         (pMVar9 = (MoreMountains_Tools_MMSimpleObjectPooler_o *)
                   UnityEngine_GameObject__AddComponent<object>
                             (pUVar8,
                              _Method_UnityEngine_GameObject_AddComponent<MMSimpleObjectPooler>__),
         pMVar9 != (MoreMountains_Tools_MMSimpleObjectPooler_o *)0x0)) {
        (pMVar9->fields).GameObjectToPool = this->GameObjectToLoot;
        func_0x00018044ee10(&(pMVar9->fields).GameObjectToPool);
        (pMVar9->fields).PoolSize = this->PoolSize;
        (pMVar9->fields).super.NestUnderThis = true;
        (*(pMVar9->klass->vtable)._9_FillObjectPool.methodPtr)
                  (pMVar9,(pMVar9->klass->vtable)._9_FillObjectPool.method);
        if (*(int *)&(MoreMountains_TopDownEngine_Loot_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(MoreMountains_TopDownEngine_Loot_TypeInfo);
        }
        (*(pMVar9->klass->vtable)._14_set_Owner.methodPtr)
                  (pMVar9,MoreMountains_TopDownEngine_Loot_TypeInfo->static_fields->SimplePoolers,
                   (pMVar9->klass->vtable)._14_set_Owner.method);
        lVar5 = _Method_System_Collections_Generic_List<MMSimpleObjectPooler>_Add__;
        __this_01 = MoreMountains_TopDownEngine_Loot_TypeInfo->static_fields->SimplePoolers;
        if (__this_01 != (System_Collections_Generic_List_MMSimpleObjectPooler__o *)0x0) {
          piVar1 = &(__this_01->fields)._version;
          *piVar1 = *piVar1 + 1;
          pMVar3 = (__this_01->fields)._items;
          if (pMVar3 != (MoreMountains_Tools_MMSimpleObjectPooler_array *)0x0) {
            uVar2 = (__this_01->fields)._size;
            if ((uint)pMVar3->max_length <= uVar2) {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (Il2CppObject *)pMVar9,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
              return pMVar9;
            }
            (__this_01->fields)._size = uVar2 + 1;
            if (uVar2 < (uint)pMVar3->max_length) {
              pMVar3->m_Items[(int)uVar2] = pMVar9;
              func_0x00018044ee10(pMVar3->m_Items + (int)uVar2,pMVar9);
              return pMVar9;
            }
            FUN_18044fdb0();
            pcVar4 = (code *)swi(3);
            pMVar9 = (MoreMountains_Tools_MMSimpleObjectPooler_o *)(*pcVar4)();
            return pMVar9;
          }
        }
      }
    }
  }
  FUN_18044fdc0();
code_r0x0001820f7e2b:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  pMVar9 = (MoreMountains_Tools_MMSimpleObjectPooler_o *)(*pcVar4)();
  return pMVar9;
}


// RVA 0x20f73c0


MoreMountains_Tools_MMMultipleObjectPooler_o *
MoreMountains_TopDownEngine_Loot__FindMultiplePooler
          (MoreMountains_TopDownEngine_Loot_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_TextSection_Relocation__o *pSVar3;
  MoreMountains_Tools_MMLootTableGameObject_o *pMVar4;
  MoreMountains_Tools_MMMultipleObjectPoolerObject_array *pMVar5;
  MoreMountains_Tools_MMLootTableGameObjectSO_o *pMVar6;
  System_Collections_Generic_List_MMMultipleObjectPooler__o *__this_00;
  MoreMountains_Tools_MMMultipleObjectPooler_array *pMVar7;
  code *pcVar8;
  longlong lVar9;
  MoreMountains_Tools_MMMultipleObjectPooler_o *pMVar10;
  bool bVar11;
  char cVar12;
  System_String_o *name;
  UnityEngine_GameObject_o *__this_01;
  System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *pSVar13;
  MoreMountains_Tools_MMMultipleObjectPoolerObject_o *pMVar14;
  MoreMountains_Tools_MMMultipleObjectPooler_o *pMVar15;
  MethodInfo *pMVar16;
  undefined1 auStack_88 [16];
  MoreMountains_Tools_MMMultipleObjectPooler_o *pMStack_78;
  undefined1 auStack_70 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_68;
  MoreMountains_Tools_MMMultipleObjectPooler_o *pMStack_60;
  undefined1 auStack_58 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_50;
  MoreMountains_Tools_MMMultipleObjectPooler_o *pMStack_48;
  
  if (cRam0000000184be73ec == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMLootGameObject>_Dispose__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPooler>_Dispose__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMLootGameObject>_MoveNext__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPooler>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPooler>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMLootGameObject>_get_Current__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_AddComponent<MMMultipleObjectPooler>__);
    il2cpp_init_metadata(&UnityEngine_GameObject_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMMultipleObjectPooler>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMMultipleObjectPooler>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMLootGameObject>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMMultipleObjectPoolerObject>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Loot_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMMultipleObjectPoolerObject_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str__MMMultipleObjectPooler__);
    cRam0000000184be73ec = '\x01';
  }
  auStack_58 = (undefined1  [8])0x0;
  pSStack_50 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pMStack_48 = (MoreMountains_Tools_MMMultipleObjectPooler_o *)0x0;
  auStack_70 = (undefined1  [8])0x0;
  pSStack_68 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pMStack_60 = (MoreMountains_Tools_MMMultipleObjectPooler_o *)0x0;
  if (*(int *)&(MoreMountains_TopDownEngine_Loot_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_TopDownEngine_Loot_TypeInfo);
  }
  pSVar3 = (System_Collections_Generic_List_TextSection_Relocation__o *)
           MoreMountains_TopDownEngine_Loot_TypeInfo->static_fields->MultiplePoolers;
  if (pSVar3 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    pMVar16 = _Method_System_Collections_Generic_List<MMMultipleObjectPooler>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_88,pSVar3,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMMultipleObjectPooler>_GetEnumerator__);
    auStack_58 = (undefined1  [8])auStack_88._0_8_;
    pSStack_50 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_88._8_8_;
    pMStack_48 = pMStack_78;
    auStack_88._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_88._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58;
    while (bVar11 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,
                               _Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPooler>_MoveNext__
                              ), pMVar15 = pMStack_48, bVar11) {
      pMVar16 = (MethodInfo *)0x0;
      bVar11 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pMVar15,(UnityEngine_Object_o *)0x0);
      if (bVar11) {
        if (pMVar15 == (MoreMountains_Tools_MMMultipleObjectPooler_o *)0x0)
        goto code_r0x0001820f7aa2;
        pMVar16 = (MethodInfo *)0x0;
        cVar12 = func_0x000182133030((pMVar15->fields).MutualizedPoolName,
                                     this->MutualizedPoolName);
        if (cVar12 != '\0') {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58,
                     _Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPooler>_Dispose__
                     ,pMVar16);
          return pMVar15;
        }
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58,
               _Method_System_Collections_Generic_List_Enumerator<MMMultipleObjectPooler>_Dispose__,
               pMVar16);
    name = System_String__Concat
                     (_Str__MMMultipleObjectPooler__,this->MutualizedPoolName);
    __this_01 = (UnityEngine_GameObject_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(__this_01,name);
    if ((__this_01 != (UnityEngine_GameObject_o *)0x0) &&
       (pMVar15 = (MoreMountains_Tools_MMMultipleObjectPooler_o *)
                  UnityEngine_GameObject__AddComponent<object>
                            (__this_01,
                             _Method_UnityEngine_GameObject_AddComponent<MMMultipleObjectPooler>__),
       pMVar15 != (MoreMountains_Tools_MMMultipleObjectPooler_o *)0x0)) {
      (pMVar15->fields).super.MutualizeWaitingPools = true;
      (pMVar15->fields).MutualizedPoolName = this->MutualizedPoolName;
      func_0x00018044ee10(&(pMVar15->fields).MutualizedPoolName);
      (pMVar15->fields).super.NestUnderThis = true;
      pSVar13 = (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)
                func_0x00018044fd60(
                                   System_Collections_Generic_List<MMMultipleObjectPoolerObject>_TypeInfo
                                   );
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)pSVar13,
                 _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>__ctor__);
      (pMVar15->fields).Pool = pSVar13;
      func_0x00018044ee10(&(pMVar15->fields).Pool,pSVar13);
      if (this->LootMode == 1) {
        pMVar4 = this->LootTable;
        if ((pMVar4 == (MoreMountains_Tools_MMLootTableGameObject_o *)0x0) ||
           (pSVar3 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                     (pMVar4->fields).super.ObjectsToLoot,
           pSVar3 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0))
        goto code_r0x0001820f7a9c;
        pMVar16 = _Method_System_Collections_Generic_List<MMLootGameObject>_GetEnumerator__;
        System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_88,pSVar3,
                   (MethodInfo_DD9F30 *)
                   _Method_System_Collections_Generic_List<MMLootGameObject>_GetEnumerator__);
        auStack_70 = (undefined1  [8])auStack_88._0_8_;
        pSStack_68 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_88._8_8_;
        pMStack_60 = pMStack_78;
        auStack_88._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        auStack_88._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70;
        while (bVar11 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                                   _Method_System_Collections_Generic_List_Enumerator<MMLootGameObject>_MoveNext__
                                  ), pMVar10 = pMStack_60, bVar11) {
          pMVar14 = (MoreMountains_Tools_MMMultipleObjectPoolerObject_o *)
                    func_0x00018044fd60(MoreMountains_Tools_MMMultipleObjectPoolerObject_TypeInfo);
          MoreMountains_Tools_MMMultipleObjectPoolerObject___ctor(pMVar14);
          if (pMVar10 == (MoreMountains_Tools_MMMultipleObjectPooler_o *)0x0)
          goto code_r0x0001820f7ac2;
          if (pMVar14 == (MoreMountains_Tools_MMMultipleObjectPoolerObject_o *)0x0)
          goto code_r0x0001820f7abd;
          (pMVar14->fields).PoolSize =
               (int)*(float *)&(pMVar10->fields).super.super.m_CancellationTokenSource *
               this->PoolSize;
          (pMVar14->fields).GameObjectToPool =
               (UnityEngine_GameObject_o *)
               (pMVar10->fields).super.super.super.super.super.m_CachedPtr;
          func_0x00018044ee10(&pMVar14->fields);
          lVar9 = _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_Add__;
          pSVar13 = (pMVar15->fields).Pool;
          if (pSVar13 == (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0)
          goto code_r0x0001820f7ab8;
          piVar1 = &(pSVar13->fields)._version;
          *piVar1 = *piVar1 + 1;
          pMVar5 = (pSVar13->fields)._items;
          if (pMVar5 == (MoreMountains_Tools_MMMultipleObjectPoolerObject_array *)0x0)
          goto code_r0x0001820f7ab3;
          uVar2 = (pSVar13->fields)._size;
          pMVar16 = (MethodInfo *)(longlong)(int)uVar2;
          if (uVar2 < (uint)pMVar5->max_length) {
            (pSVar13->fields)._size = uVar2 + 1;
            if ((uint)pMVar5->max_length <= uVar2) goto code_r0x0001820f7aae;
            pMVar5->m_Items[(longlong)pMVar16] = pMVar14;
            func_0x00018044ee10(pMVar5->m_Items + (longlong)&pMVar16->methodPointer,pMVar14);
          }
          else {
            pMVar16 = *(MethodInfo **)(*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70);
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar13,(Il2CppObject *)pMVar14,
                       (MethodInfo_E9F6C0 *)pMVar16);
          }
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                   _Method_System_Collections_Generic_List_Enumerator<MMLootGameObject>_Dispose__,
                   pMVar16);
      }
      else if (this->LootMode == 2) {
        pMVar6 = this->LootTableSO;
        if (((pMVar6 == (MoreMountains_Tools_MMLootTableGameObjectSO_o *)0x0) ||
            (pMVar4 = (pMVar6->fields).LootTable,
            pMVar4 == (MoreMountains_Tools_MMLootTableGameObject_o *)0x0)) ||
           (pSVar3 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                     (pMVar4->fields).super.ObjectsToLoot,
           pSVar3 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0))
        goto code_r0x0001820f7a9c;
        pMVar16 = _Method_System_Collections_Generic_List<MMLootGameObject>_GetEnumerator__;
        System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_88,pSVar3,
                   (MethodInfo_DD9F30 *)
                   _Method_System_Collections_Generic_List<MMLootGameObject>_GetEnumerator__);
        auStack_70 = (undefined1  [8])auStack_88._0_8_;
        pSStack_68 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_88._8_8_;
        pMStack_60 = pMStack_78;
        auStack_88._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        auStack_88._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70;
        while (bVar11 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                                   _Method_System_Collections_Generic_List_Enumerator<MMLootGameObject>_MoveNext__
                                  ), pMVar10 = pMStack_60, bVar11) {
          pMVar14 = (MoreMountains_Tools_MMMultipleObjectPoolerObject_o *)
                    func_0x00018044fd60(MoreMountains_Tools_MMMultipleObjectPoolerObject_TypeInfo);
          MoreMountains_Tools_MMMultipleObjectPoolerObject___ctor(pMVar14);
          if (pMVar10 == (MoreMountains_Tools_MMMultipleObjectPooler_o *)0x0)
          goto code_r0x0001820f7ae2;
          if (pMVar14 == (MoreMountains_Tools_MMMultipleObjectPoolerObject_o *)0x0)
          goto code_r0x0001820f7add;
          (pMVar14->fields).PoolSize =
               (int)*(float *)&(pMVar10->fields).super.super.m_CancellationTokenSource *
               this->PoolSize;
          (pMVar14->fields).GameObjectToPool =
               (UnityEngine_GameObject_o *)
               (pMVar10->fields).super.super.super.super.super.m_CachedPtr;
          func_0x00018044ee10(&pMVar14->fields);
          lVar9 = _Method_System_Collections_Generic_List<MMMultipleObjectPoolerObject>_Add__;
          pSVar13 = (pMVar15->fields).Pool;
          if (pSVar13 == (System_Collections_Generic_List_MMMultipleObjectPoolerObject__o *)0x0)
          goto code_r0x0001820f7ad8;
          piVar1 = &(pSVar13->fields)._version;
          *piVar1 = *piVar1 + 1;
          pMVar5 = (pSVar13->fields)._items;
          if (pMVar5 == (MoreMountains_Tools_MMMultipleObjectPoolerObject_array *)0x0)
          goto code_r0x0001820f7ad3;
          uVar2 = (pSVar13->fields)._size;
          pMVar16 = (MethodInfo *)(longlong)(int)uVar2;
          if (uVar2 < (uint)pMVar5->max_length) {
            (pSVar13->fields)._size = uVar2 + 1;
            if ((uint)pMVar5->max_length <= uVar2) goto code_r0x0001820f7ace;
            pMVar5->m_Items[(longlong)pMVar16] = pMVar14;
            func_0x00018044ee10(pMVar5->m_Items + (longlong)&pMVar16->methodPointer,pMVar14);
          }
          else {
            pMVar16 = *(MethodInfo **)(*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70);
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar13,(Il2CppObject *)pMVar14,
                       (MethodInfo_E9F6C0 *)pMVar16);
          }
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                   _Method_System_Collections_Generic_List_Enumerator<MMLootGameObject>_Dispose__,
                   pMVar16);
      }
      (*(pMVar15->klass->vtable)._9_FillObjectPool.methodPtr)
                (pMVar15,(pMVar15->klass->vtable)._9_FillObjectPool.method);
      if (*(int *)&(MoreMountains_TopDownEngine_Loot_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_TopDownEngine_Loot_TypeInfo);
      }
      (*(pMVar15->klass->vtable)._14_set_Owner.methodPtr)
                (pMVar15,MoreMountains_TopDownEngine_Loot_TypeInfo->static_fields->MultiplePoolers,
                 (pMVar15->klass->vtable)._14_set_Owner.method);
      lVar9 = _Method_System_Collections_Generic_List<MMMultipleObjectPooler>_Add__;
      __this_00 = MoreMountains_TopDownEngine_Loot_TypeInfo->static_fields->MultiplePoolers;
      if (__this_00 != (System_Collections_Generic_List_MMMultipleObjectPooler__o *)0x0) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pMVar7 = (__this_00->fields)._items;
        if (pMVar7 != (MoreMountains_Tools_MMMultipleObjectPooler_array *)0x0) {
          uVar2 = (__this_00->fields)._size;
          if (uVar2 < (uint)pMVar7->max_length) {
            (__this_00->fields)._size = uVar2 + 1;
            if ((uint)pMVar7->max_length <= uVar2) {
              FUN_18044fdb0();
              pcVar8 = (code *)swi(3);
              pMVar15 = (MoreMountains_Tools_MMMultipleObjectPooler_o *)(*pcVar8)();
              return pMVar15;
            }
            pMVar7->m_Items[(int)uVar2] = pMVar15;
            func_0x00018044ee10(pMVar7->m_Items + (int)uVar2,pMVar15);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_00,
                       (Il2CppObject *)pMVar15,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
          }
          return pMVar15;
        }
      }
    }
  }
code_r0x0001820f7a9c:
  FUN_18044fdc0();
code_r0x0001820f7aa2:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x0001820f7aae:
  FUN_18044fdb0();
code_r0x0001820f7ab3:
  FUN_18044fdc0();
code_r0x0001820f7ab8:
  FUN_18044fdc0();
code_r0x0001820f7abd:
  FUN_18044fdc0();
code_r0x0001820f7ac2:
  FUN_18044fdc0();
  FUN_18044bb50();
code_r0x0001820f7ace:
  FUN_18044fdb0();
code_r0x0001820f7ad3:
  FUN_18044fdc0();
code_r0x0001820f7ad8:
  FUN_18044fdc0();
code_r0x0001820f7add:
  FUN_18044fdc0();
code_r0x0001820f7ae2:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar8 = (code *)swi(3);
  pMVar15 = (MoreMountains_Tools_MMMultipleObjectPooler_o *)(*pcVar8)();
  return pMVar15;
}


// RVA 0x20f87c0


void MoreMountains_TopDownEngine_Loot__SpawnLoot
               (MoreMountains_TopDownEngine_Loot_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  if (this->CanSpawn == false) {
    return;
  }
  lVar4 = (*(__this->klass->vtable)._12_SpawnLootCo.methodPtr)
                    (__this,(__this->klass->vtable)._12_SpawnLootCo.method);
  if (lVar4 == 0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this == (MoreMountains_TopDownEngine_Loot_o *)0x0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)0x0,_Str_obj);
    /*NullRef*/ THROW();
    return;
  }
  lVar1 = this->super.super.super.super.super.m_CachedPtr;
  if (lVar1 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)__this,_Str_obj);
  }
  if (_DAT_184bf3238 == (code *)0x0) {
    _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
  }
  cVar3 = (*_DAT_184bf3238)(lVar1);
  if (cVar3 != '\0') {
    if (DAT_184bf31d7 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                   );
      DAT_184bf31d7 = '\x01';
    }
    lVar1 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3248 == (code *)0x0) {
      _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
    }
                                            (*_DAT_184bf3248)(lVar1,lVar4);
    return;
  }
  uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
  pSVar6 = (System_String_o *)
           func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
  System_ArgumentException___ctor(__this_01,pSVar6);
  uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
  FUN_18044fd80(__this_01,uVar5);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x20f8720


void MoreMountains_TopDownEngine_Loot__SpawnLootDebug
               (MoreMountains_TopDownEngine_Loot_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  
  bVar4 = UnityEngine_Application__get_isPlaying();
  if (bVar4) {
                                            (*(__this->klass->vtable)._10_SpawnLoot.methodPtr)
              (__this,(__this->klass->vtable)._10_SpawnLoot.method);
    return;
  }
  uVar3 = _Str_This_debug_button_is_only_meant_to_be_used_while_in_Play_Mod;
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,2,uVar3);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f86b0


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_Loot__SpawnLootCo
          (MoreMountains_TopDownEngine_Loot_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MoreMountains_TopDownEngine_Loot_<SpawnLootCo>d__48_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20f8df0


void MoreMountains_TopDownEngine_Loot__Spawn
               (MoreMountains_TopDownEngine_Loot_o *__this,
               UnityEngine_GameObject_o *gameObjectToSpawn,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  MoreMountains_Tools_MMMultipleObjectPooler_o *pMVar4;
  
  if (this->PoolLoot == false) {
    pUVar3 = (UnityEngine_GameObject_o *)
             UnityEngine_Object__Instantiate<object>
                       ((Il2CppObject *)gameObjectToSpawn,
                        _Method_UnityEngine_Object_Instantiate<GameObject>__);
  }
  else {
    iVar1 = this->LootMode;
    if (iVar1 == 0) {
      pMVar4 = (MoreMountains_Tools_MMMultipleObjectPooler_o *)this->_simplePooler;
    }
    else {
      if (1 < iVar1 - 1U) {
        return;
      }
      pMVar4 = this->_multipleObjectPooler;
    }
    if (pMVar4 == (MoreMountains_Tools_MMMultipleObjectPooler_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = (UnityEngine_GameObject_o *)
             (*(pMVar4->klass->vtable)._10_GetPooledGameObject.methodPtr)
                       (pMVar4,(pMVar4->klass->vtable)._10_GetPooledGameObject.method);
  }
  this->_spawnedObject = pUVar3;
  func_0x00018044ee10(&this->_spawnedObject,pUVar3);
  return;
}


// RVA 0x20f8800


void MoreMountains_TopDownEngine_Loot__SpawnOneLoot
               (MoreMountains_TopDownEngine_Loot_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int32_t iVar5;
  MoreMountains_Tools_MMSpawnAroundProperties_o *pMVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  UnityEngine_Quaternion_StaticFields *pUVar8;
  code *pcVar9;
  UnityEngine_Vector2_o origin;
  undefined8 uVar10;
  undefined8 uVar11;
  UnityEngine_Vector2_Fields UVar12;
  UnityEngine_Vector2_Fields UVar13;
  bool bVar14;
  UnityEngine_LayerMask_o UVar15;
  UnityEngine_GameObject_o *pUVar16;
  UnityEngine_Transform_o *pUVar17;
  UnityEngine_Vector3_o *pUVar18;
  UnityEngine_Collider_array *pUVar19;
  undefined8 uVar20;
  UnityEngine_Vector2_o direction;
  UnityEngine_RaycastHit2D_o *pUVar21;
  UnityEngine_Object_o *pUVar22;
  int iVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  UnityEngine_Vector2_o size;
  float fVar27;
  float fStackX_c;
  UnityEngine_Vector3_Fields UStack_148;
  UnityEngine_Vector3_Fields UStack_138;
  UnityEngine_Vector3_Fields UStack_128;
  undefined8 uStack_118;
  UnityEngine_Vector3_Fields UStack_108;
  UnityEngine_Quaternion_Fields UStack_f8;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_RaycastHit2D_o aUStack_b8 [4];
  
  pUVar16 = (UnityEngine_GameObject_o *)
            (*(__this->klass->vtable)._15_GetObject.methodPtr)
                      (__this,(__this->klass->vtable)._15_GetObject.method);
  this->_objectToSpawn = pUVar16;
  func_0x00018044ee10(&this->_objectToSpawn);
  pUVar22 = (UnityEngine_Object_o *)this->_objectToSpawn;
  bVar14 = UnityEngine_Object__op_Equality(pUVar22,(UnityEngine_Object_o *)0x0);
  if ((!bVar14) &&
     ((this->LimitedLootQuantity == bVar14 || (0 < this->RemainingQuantity))))
  {
    (*(__this->klass->vtable)._13_Spawn.methodPtr)(__this);
    if (this->AvoidObstacles == false) {
      pUVar16 = this->_spawnedObject;
      pMVar6 = this->SpawnProperties;
      pUVar17 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820f8de8;
      pUVar18 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_108,pUVar17);
      UStack_148.x = (pUVar18->fields).x;
      UStack_148.y = (pUVar18->fields).y;
      UStack_148.z = (pUVar18->fields).z;
      MoreMountains_Tools_MMSpawnAround__ApplySpawnAroundProperties
                (pUVar16,pMVar6,(UnityEngine_Vector3_o *)&UStack_148);
    }
    else {
      iVar23 = 0;
      while (iVar23 < this->MaxAvoidAttempts) {
        pUVar16 = this->_spawnedObject;
        pMVar6 = this->SpawnProperties;
        pUVar17 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820f8de8;
        pUVar18 = UnityEngine_Transform__get_position(&UStack_e8,pUVar17);
        UStack_148.x = (pUVar18->fields).x;
        UStack_148.y = (pUVar18->fields).y;
        UStack_148.z = (pUVar18->fields).z;
        MoreMountains_Tools_MMSpawnAround__ApplySpawnAroundProperties
                  (pUVar16,pMVar6,(UnityEngine_Vector3_o *)&UStack_148);
        pUVar16 = this->_spawnedObject;
        if (this->DimensionMode == 0) {
          if ((pUVar16 == (UnityEngine_GameObject_o *)0x0) ||
             (pUVar17 = UnityEngine_GameObject__get_transform(pUVar16),
             pUVar17 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820f8de8;
          pUVar18 = UnityEngine_Transform__get_position(&UStack_c8,pUVar17);
          fVar2 = (pUVar18->fields).y;
          fVar4 = (pUVar18->fields).z;
          this->_raycastOrigin.fields.x = (pUVar18->fields).x;
          this->_raycastOrigin.fields.y = fVar2;
          this->_raycastOrigin.fields.z = fVar4;
          fVar4 = this->_raycastOrigin.fields.x;
          fVar2 = this->_raycastOrigin.fields.y;
          uStack_118._0_4_ = (UnityEngine_Vector3_TypeInfo->static_fields->rightVector).fields.x;
          uStack_118._4_4_ = (UnityEngine_Vector3_TypeInfo->static_fields->rightVector).fields.y;
          fVar3 = this->AvoidRadius;
          fVar26 = (float)(undefined4)uStack_118 * fVar3;
          fVar27 = (float)uStack_118._4_4_ * fVar3;
          uVar20 = FUN_1808a2f10(0);
          fStackX_c = (float)((ulonglong)uVar20 >> 0x20);
          size.fields.x = (float)uVar20 * fVar3;
          direction.fields = (UnityEngine_Vector2_Fields)FUN_18060cac0(0);
          fVar25 = this->AvoidRadius;
          UVar15 = UnityEngine_UIElements_EasingFunction__op_Implicit
                             (this->AvoidObstaclesLayerMask.fields.m_Mask);
          size.fields.y = fStackX_c * fVar3;
          origin.fields.y = fVar27 + fVar2;
          origin.fields.x = fVar26 + fVar4;
          pUVar21 = UnityEngine_Physics2D__BoxCast
                              (aUStack_b8,origin,size,0.0,direction,fVar25,
                               (int32_t)UVar15.fields.m_Mask);
          iVar5 = (pUVar21->fields).m_Collider;
          UVar12 = (pUVar21->fields).m_Point.fields;
          UVar13 = (pUVar21->fields).m_Normal.fields;
          fVar4 = (pUVar21->fields).m_Distance;
          fVar2 = (pUVar21->fields).m_Fraction;
          this->_raycastHit2D.fields.m_Centroid.fields =
               (pUVar21->fields).m_Centroid.fields;
          this->_raycastHit2D.fields.m_Point.fields = UVar12;
          this->_raycastHit2D.fields.m_Normal.fields = UVar13;
          this->_raycastHit2D.fields.m_Distance = fVar4;
          this->_raycastHit2D.fields.m_Fraction = fVar2;
          this->_raycastHit2D.fields.m_Collider = iVar5;
          pUVar22 = (UnityEngine_Object_o *)
                    UnityEngine_RaycastHit2D__get_collider
                              (&this->_raycastHit2D);
          bVar14 = UnityEngine_Object__op_Equality
                             (pUVar22,(UnityEngine_Object_o *)0x0);
          if (bVar14) break;
          iVar23 = iVar23 + 1;
        }
        else {
          if ((pUVar16 == (UnityEngine_GameObject_o *)0x0) ||
             (pUVar17 = UnityEngine_GameObject__get_transform(pUVar16),
             pUVar17 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820f8de8;
          pUVar18 = UnityEngine_Transform__get_position(&UStack_d8,pUVar17);
          uVar20._0_4_ = (pUVar18->fields).x;
          uVar20._4_4_ = (pUVar18->fields).y;
          fVar4 = (pUVar18->fields).z;
          this->_raycastOrigin.fields.x = (float)uVar20;
          this->_raycastOrigin.fields.y = uVar20._4_4_;
          this->_raycastOrigin.fields.z = fVar4;
          pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
          UStack_108.x = (pUVar7->oneVector).fields.x;
          UStack_108.y = (pUVar7->oneVector).fields.y;
          fVar2 = this->AvoidRadius;
          fVar3 = (pUVar7->oneVector).fields.z;
          uVar24._0_4_ = UStack_108.x * fVar2;
          fVar25 = UStack_108.y * fVar2;
          pUVar8 = UnityEngine_Quaternion_TypeInfo->static_fields;
          uVar10._0_4_ = (pUVar8->identityQuaternion).fields.x;
          uVar10._4_4_ = (pUVar8->identityQuaternion).fields.y;
          uVar11._0_4_ = (pUVar8->identityQuaternion).fields.z;
          uVar11._4_4_ = (pUVar8->identityQuaternion).fields.w;
          UVar15 = UnityEngine_UIElements_EasingFunction__op_Implicit
                             (this->AvoidObstaclesLayerMask.fields.m_Mask);
          uVar24._4_4_ = fVar25;
          UStack_138._0_8_ = uVar24;
          UStack_138.z = fVar3 * fVar2;
          UStack_128._0_8_ = uVar20;
          UStack_128.z = fVar4;
          UStack_f8._0_8_ = uVar10;
          UStack_f8._8_8_ = uVar11;
          pUVar19 = UnityEngine_Physics__OverlapBox
                              ((UnityEngine_Vector3_o *)&UStack_128,
                               (UnityEngine_Vector3_o *)&UStack_138,
                               (UnityEngine_Quaternion_o *)&UStack_f8,(int32_t)UVar15.fields.m_Mask);
          this->_overlapBox = pUVar19;
          func_0x00018044ee10(&this->_overlapBox);
          pUVar19 = this->_overlapBox;
          if (pUVar19 == (UnityEngine_Collider_array *)0x0) goto code_r0x0001820f8de8;
          if (pUVar19->max_length == 0) break;
          iVar23 = iVar23 + 1;
        }
      }
    }
    pUVar22 = (UnityEngine_Object_o *)this->_spawnedObject;
    bVar14 = UnityEngine_Object__op_Inequality
                       (pUVar22,(UnityEngine_Object_o *)0x0);
    if (bVar14) {
      pUVar16 = this->_spawnedObject;
      if ((pUVar16 == (UnityEngine_GameObject_o *)0x0) ||
         (pUVar16 = System_IntPtr__op_Explicit(pUVar16),
         pUVar16 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001820f8de8;
      UnityEngine_GameObject__SetActive(pUVar16,true);
    }
    pUVar16 = this->_spawnedObject;
    if (pUVar16 == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001820f8de8:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_GameObject__SendMessage(pUVar16,_Str_OnInstantiate,1);
    if (this->LimitedLootQuantity != false) {
      piVar1 = &this->RemainingQuantity;
      *piVar1 = *piVar1 + -1;
    }
  }
  return;
}


// RVA 0x20f7e40


UnityEngine_GameObject_o *
MoreMountains_TopDownEngine_Loot__GetObject
          (MoreMountains_TopDownEngine_Loot_o *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_Tools_MMLootTableGameObjectSO_o *pMVar2;
  MoreMountains_Tools_MMLootTableGameObject_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *pUVar6;
  longlong lVar7;
  
  this->_objectToSpawn = (UnityEngine_GameObject_o *)0x0;
  func_0x00018044ee10(&this->_objectToSpawn);
  iVar1 = this->LootMode;
  if (iVar1 == 0) {
    pUVar6 = this->GameObjectToLoot;
code_r0x0001820f7f2b:
    this->_objectToSpawn = pUVar6;
  }
  else {
    if (iVar1 == 1) {
      pMVar3 = this->LootTable;
      if (pMVar3 == (MoreMountains_Tools_MMLootTableGameObject_o *)0x0) {
code_r0x0001820f7f4b:
        FUN_18044fdc0();
        pcVar4 = (code *)swi(3);
        pUVar6 = (UnityEngine_GameObject_o *)(*pcVar4)();
        return pUVar6;
      }
      lVar7 = (*(pMVar3->klass->vtable)._5_GetLoot.methodPtr)();
      if (lVar7 == 0) {
        pUVar6 = (UnityEngine_GameObject_o *)0x0;
      }
      else {
        pUVar6 = *(UnityEngine_GameObject_o **)(lVar7 + 0x10);
      }
      goto code_r0x0001820f7f2b;
    }
    if (iVar1 != 2) goto code_r0x0001820f7f3e;
    pMVar2 = this->LootTableSO;
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      this->_objectToSpawn = (UnityEngine_GameObject_o *)0x0;
      pUVar6 = (UnityEngine_GameObject_o *)0x0;
    }
    else {
      pMVar2 = this->LootTableSO;
      if (pMVar2 == (MoreMountains_Tools_MMLootTableGameObjectSO_o *)0x0) goto code_r0x0001820f7f4b;
      pUVar6 = (UnityEngine_GameObject_o *)
               (*(pMVar2->klass->vtable)._4_GetLoot.methodPtr)
                         (pMVar2,(pMVar2->klass->vtable)._4_GetLoot.method);
      this->_objectToSpawn = pUVar6;
    }
  }
  func_0x00018044ee10(&this->_objectToSpawn,pUVar6);
code_r0x0001820f7f3e:
  return this->_objectToSpawn;
}


// RVA 0x20f8680


void MoreMountains_TopDownEngine_Loot__OnHit
               (MoreMountains_TopDownEngine_Loot_o *__this,MethodInfo *method)

{
  if (this->SpawnLootOnDamage != false) {
                                            (*(__this->klass->vtable)._10_SpawnLoot.methodPtr)
              (__this,(__this->klass->vtable)._10_SpawnLoot.method);
    return;
  }
  return;
}


// RVA 0x20f81a0


void MoreMountains_TopDownEngine_Loot__OnDeath
               (MoreMountains_TopDownEngine_Loot_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  if (this->SpawnLootOnDeath != false) {
                                            (*(__this->klass->vtable)._10_SpawnLoot.methodPtr)
              (__this,(__this->klass->vtable)._10_SpawnLoot.method);
    return;
  }
  return;
}


// RVA 0x20f8470


void MoreMountains_TopDownEngine_Loot__OnEnable
               (MoreMountains_TopDownEngine_Loot_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  MoreMountains_TopDownEngine_Health_OnHitDelegate_o *a;
  code *pcVar2;
  bool bVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar5;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar6;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar7;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar8;
  
  pMVar1 = this->_health;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pMVar1 = this->_health;
  if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    pMVar6 = (pMVar1->fields).OnDeath;
    pSVar4 = (System_Delegate_o *)
             func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    System_Threading_ParameterizedThreadStart___ctor();
    pMVar5 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
             System_Delegate__Combine((System_Delegate_o *)pMVar6,pSVar4);
    pMVar8 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    pMVar6 = pMVar8;
    if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
      (pMVar1->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    }
    else {
      pMVar7 = pMVar8;
      if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pMVar7 = pMVar5;
      }
      if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        FUN_18044ee50(pMVar5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pMVar1->fields).OnDeath = pMVar7;
      if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pMVar6 = pMVar5;
      }
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        FUN_18044ee50(pMVar5,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnDeath,pMVar6);
    pMVar1 = this->_health;
    if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      a = (pMVar1->fields).OnHit;
      pSVar4 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      pMVar6 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
               System_Delegate__Combine((System_Delegate_o *)a,pSVar4);
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        (pMVar1->fields).OnHit = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0;
      }
      else {
        pMVar5 = pMVar8;
        if ((MoreMountains_TopDownEngine_Health_OnHitDelegate_c *)pMVar6->klass ==
            MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
          pMVar5 = pMVar6;
        }
        if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar6);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        (pMVar1->fields).OnHit = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)pMVar5;
        if ((MoreMountains_TopDownEngine_Health_OnHitDelegate_c *)pMVar6->klass ==
            MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
          pMVar8 = pMVar6;
        }
        if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar6);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      func_0x00018044ee10(&(pMVar1->fields).OnHit,pMVar8);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f81c0


void MoreMountains_TopDownEngine_Loot__OnDisable
               (MoreMountains_TopDownEngine_Loot_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  MoreMountains_TopDownEngine_Health_OnHitDelegate_o *source;
  code *pcVar2;
  bool bVar3;
  System_Delegate_o *pSVar4;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar5;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar6;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar7;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar8;
  
  pMVar1 = this->_health;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pMVar1 = this->_health;
  if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    pMVar6 = (pMVar1->fields).OnDeath;
    pSVar4 = (System_Delegate_o *)
             func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    System_Threading_ParameterizedThreadStart___ctor();
    pMVar5 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar6,pSVar4);
    pMVar8 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    pMVar6 = pMVar8;
    if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
      (pMVar1->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    }
    else {
      pMVar7 = pMVar8;
      if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pMVar7 = pMVar5;
      }
      if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        FUN_18044ee50(pMVar5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pMVar1->fields).OnDeath = pMVar7;
      if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pMVar6 = pMVar5;
      }
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        FUN_18044ee50(pMVar5,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnDeath,pMVar6);
    pMVar1 = this->_health;
    if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      source = (pMVar1->fields).OnHit;
      pSVar4 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      pMVar6 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
               System_Delegate__Remove((System_Delegate_o *)source,pSVar4);
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        (pMVar1->fields).OnHit = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)0x0;
      }
      else {
        pMVar5 = pMVar8;
        if ((MoreMountains_TopDownEngine_Health_OnHitDelegate_c *)pMVar6->klass ==
            MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
          pMVar5 = pMVar6;
        }
        if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar6);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        (pMVar1->fields).OnHit = (MoreMountains_TopDownEngine_Health_OnHitDelegate_o *)pMVar5;
        if ((MoreMountains_TopDownEngine_Health_OnHitDelegate_c *)pMVar6->klass ==
            MoreMountains_TopDownEngine_Health_OnHitDelegate_TypeInfo) {
          pMVar8 = pMVar6;
        }
        if (pMVar8 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
          FUN_18044ee50(pMVar6);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      func_0x00018044ee10(&(pMVar1->fields).OnHit,pMVar8);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f83d0


void MoreMountains_TopDownEngine_Loot__OnDrawGizmos
               (MoreMountains_TopDownEngine_Loot_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMSpawnAroundProperties_o *props;
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar2;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Color_Fields UStack_18;
  
  if (this->DrawGizmos != false) {
    props = this->SpawnProperties;
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar2 = UnityEngine_Transform__get_position(&UStack_28,__this_00);
    UStack_18.r = this->GizmosColor.fields.r;
    UStack_18.g = this->GizmosColor.fields.g;
    UStack_18.b = this->GizmosColor.fields.b;
    UStack_18.a = this->GizmosColor.fields.a;
    UStack_38.x = (pUVar2->fields).x;
    UStack_38.y = (pUVar2->fields).y;
    UStack_38.z = (pUVar2->fields).z;
    MoreMountains_Tools_MMSpawnAround__DrawGizmos
              (props,(UnityEngine_Vector3_o *)&UStack_38,this->GizmosQuantity,
               this->GimosSize,(UnityEngine_Color_o *)&UStack_18);
  }
  return;
}


// RVA 0x20f8fa0


void MoreMountains_TopDownEngine_Loot___ctor
               (MoreMountains_TopDownEngine_Loot_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMColors_StaticFields *pMVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_LayerMask_o UVar6;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->SpawnLootOnDeath = true;
  this->PoolSize = 0x14;
  this->MutualizedPoolName = _Str_;
  func_0x00018044ee10(&this->MutualizedPoolName);
  this->CanSpawn = true;
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
  this->Quantity.fields.y =
       (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
  this->Quantity.fields.x = fVar1;
  this->LimitedLootQuantity = true;
  this->MaximumQuantity = 100;
  this->RemainingQuantity = 100;
  UVar6 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->AvoidObstaclesLayerMask.fields.m_Mask = (int32_t)UVar6.fields.m_Mask;
  this->AvoidRadius = 0.25;
  this->MaxAvoidAttempts = 5;
  this->GizmosQuantity = 1000;
  if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
  }
  pMVar2 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  fVar1 = (pMVar2->LightGray).fields.r;
  fVar3 = (pMVar2->LightGray).fields.g;
  fVar4 = (pMVar2->LightGray).fields.b;
  fVar5 = (pMVar2->LightGray).fields.a;
  this->GimosSize = 1.0;
  this->GizmosColor.fields.r = fVar1;
  this->GizmosColor.fields.g = fVar3;
  this->GizmosColor.fields.b = fVar4;
  this->GizmosColor.fields.a = fVar5;
  return;
}


// RVA 0x20f8eb0


void MoreMountains_TopDownEngine_Loot___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_TopDownEngine_Loot_StaticFields *pMVar3;
  System_Collections_Generic_List_MMSimpleObjectPooler__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_List_MMSimpleObjectPooler__o *)
           func_0x00018044fd60(System_Collections_Generic_List<MMSimpleObjectPooler>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<MMSimpleObjectPooler>__ctor__);
  MoreMountains_TopDownEngine_Loot_TypeInfo->static_fields->SimplePoolers = __this;
  pMVar3 = MoreMountains_TopDownEngine_Loot_TypeInfo->static_fields;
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


