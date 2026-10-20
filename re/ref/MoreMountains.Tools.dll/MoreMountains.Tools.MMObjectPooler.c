// RVA 0x2054810


void MoreMountains_Tools_MMObjectPooler__InitializeStatics(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMObjectPooler_StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (*(int *)&(MoreMountains_Tools_MMObjectPooler_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMObjectPooler_TypeInfo);
  }
  MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->Instance =
       (MoreMountains_Tools_MMObjectPooler_o *)0x0;
  pMVar3 = MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields;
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


// RVA 0x2053bb0


void MoreMountains_Tools_MMObjectPooler__AddPool
               (MoreMountains_Tools_MMObjectPool_o *pool,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_MMObjectPool__o *pSVar5;
  MoreMountains_Tools_MMObjectPool_array *pMVar6;
  code *pcVar7;
  uint uVar8;
  bool bVar9;
  uint uVar10;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this;
  System_Collections_Generic_List_MMObjectPool__o **ppSVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  
  if (MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools ==
      (System_Collections_Generic_List_MMObjectPool__o *)0x0) {
    __this = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
             func_0x00018044fd60(System_Collections_Generic_List<MMObjectPool>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              (__this,5,_Method_System_Collections_Generic_List<MMObjectPool>__ctor__);
    if (*(int *)&(MoreMountains_Tools_MMObjectPooler_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMObjectPooler_TypeInfo);
    }
    MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools =
         (System_Collections_Generic_List_MMObjectPool__o *)__this;
    ppSVar11 = &MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools;
    goto SUB_18044ee10;
  }
  pSVar5 = MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools;
  if (pSVar5 == (System_Collections_Generic_List_MMObjectPool__o *)0x0) {
code_r0x000182053d78:
    /*NullRef*/ THROW();
    return;
  }
  bVar9 = System_Collections_Generic_List<object>__Contains
                    ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)pool,
                     _Method_System_Collections_Generic_List<MMObjectPool>_Contains__);
  if (bVar9) {
    return;
  }
  if (*(int *)&(MoreMountains_Tools_MMObjectPooler_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMObjectPooler_TypeInfo);
  }
  lVar14 = _Method_System_Collections_Generic_List<MMObjectPool>_Add__;
  pSVar5 = MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools;
  if (pSVar5 == (System_Collections_Generic_List_MMObjectPool__o *)0x0) goto code_r0x000182053d78;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pMVar6 = (pSVar5->fields)._items;
  if (pMVar6 == (MoreMountains_Tools_MMObjectPool_array *)0x0) goto code_r0x000182053d78;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pMVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pMVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pMVar6->m_Items[(int)uVar3] = pool;
    ppSVar11 = (System_Collections_Generic_List_MMObjectPool__o **)(pMVar6->m_Items + (int)uVar3);
    goto SUB_18044ee10;
  }
  lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x70);
  pMVar6 = (pSVar5->fields)._items;
  if (pMVar6 == (MoreMountains_Tools_MMObjectPool_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar12 = uVar3 + 1;
  if ((int)pMVar6->max_length < (int)uVar12) {
    if (pMVar6->max_length == 0) {
      lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x78);
      uVar8 = 4;
LAB_180e9f72f:
      uVar10 = uVar8;
    }
    else {
      uVar8 = (int)pMVar6->max_length * 2;
      uVar10 = 0x7fefffff;
      lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0x78);
      if (uVar8 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar12 <= (int)uVar10) {
      uVar12 = uVar10;
    }
    func_0x0001800324b0(pSVar5,uVar12,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0xc0) + 0xf0));
  }
  pMVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pMVar6 == (MoreMountains_Tools_MMObjectPool_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pMVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pMVar6->m_Items[(int)uVar3] = pool;
  ppSVar11 = (System_Collections_Generic_List_MMObjectPool__o **)(pMVar6->m_Items + (int)uVar3);
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar13 = (ulonglong)((uint)((ulonglong)ppSVar11 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar13 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar13 * 8 + 0x184c42760);
      LOCK();
      bVar9 = uVar4 == *puVar2;
      if (bVar9) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar11 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar9);
  }
  return;
}


// RVA 0x2054b80


void MoreMountains_Tools_MMObjectPooler__RemovePool
               (MoreMountains_Tools_MMObjectPool_o *pool,MethodInfo *method)

{
  int32_t *piVar1;
  MoreMountains_Tools_MMObjectPool_array *pMVar2;
  System_Collections_Generic_List_MMObjectPool__o *pSVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  
  if (*(int *)&(MoreMountains_Tools_MMObjectPooler_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMObjectPooler_TypeInfo);
  }
  pSVar3 = MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools;
  if (pSVar3 == (System_Collections_Generic_List_MMObjectPool__o *)0x0) {
    return;
  }
  uVar5 = System_Array__IndexOf<object>
                    ((System_Object_array *)(pSVar3->fields)._items,(Il2CppObject *)pool,0,
                     (pSVar3->fields)._size,
                     *(MethodInfo_C754A0 **)
                      (*(longlong *)
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)
                              (*(longlong *)
                                (_Method_System_Collections_Generic_List<MMObjectPool>_Remove__ +
                                0x20) + 0xc0) + 0xd0) + 0x20) + 0xc0) + 0x150));
  if ((int)uVar5 < 0) {
    return;
  }
  if ((uint)(pSVar3->fields)._size <= uVar5) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
  }
  iVar6 = (pSVar3->fields)._size + -1;
  (pSVar3->fields)._size = iVar6;
  if ((int)uVar5 < iVar6) {
    pMVar2 = (pSVar3->fields)._items;
    System_Array__Copy((System_Array_o *)pMVar2,uVar5 + 1,(System_Array_o *)pMVar2,uVar5,
                       iVar6 - uVar5);
  }
  pMVar2 = (pSVar3->fields)._items;
  if (pMVar2 != (MoreMountains_Tools_MMObjectPool_array *)0x0) {
    uVar5 = (pSVar3->fields)._size;
    if (uVar5 < (uint)pMVar2->max_length) {
      pMVar2->m_Items[(int)uVar5] = (MoreMountains_Tools_MMObjectPool_o *)0x0;
      func_0x00018044ee10(pMVar2->m_Items + (int)uVar5,0);
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2053e40


void MoreMountains_Tools_MMObjectPooler__Awake
               (MoreMountains_Tools_MMObjectPooler_o *__this,MethodInfo *method)

{
  if (*(int *)&(MoreMountains_Tools_MMObjectPooler_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMObjectPooler_TypeInfo);
  }
  MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->Instance = __this;
  func_0x00018044ee10(MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields,__this);
                                          (*(__this->klass->vtable)._9_FillObjectPool.methodPtr)
            (__this,(__this->klass->vtable)._9_FillObjectPool.method);
  return;
}


// RVA 0x2053ec0


bool MoreMountains_Tools_MMObjectPooler__CreateWaitingPool
               (MoreMountains_Tools_MMObjectPooler_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Il2CppMethodPointer pIVar3;
  System_Collections_Generic_List_MMObjectPool__o *pSVar4;
  MoreMountains_Tools_MMObjectPool_array *pMVar5;
  code *pcVar6;
  longlong lVar7;
  bool bVar8;
  undefined1 uVar9;
  UnityEngine_SceneManagement_Scene_o UVar10;
  MoreMountains_Tools_MMObjectPool_o *pMVar11;
  System_String_o *pSVar12;
  UnityEngine_GameObject_o *pUVar13;
  UnityEngine_GameObject_o *pUVar14;
  System_Collections_Generic_List_GameObject__o *pSVar15;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  
  pIVar3 = (__this->klass->vtable)._8_DetermineObjectPoolName.methodPtr;
  if (this->MutualizeWaitingPools == false) {
    pSVar12 = (System_String_o *)
              (*pIVar3)(__this,(__this->klass->vtable)._8_DetermineObjectPoolName.method);
    pUVar13 = (UnityEngine_GameObject_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(pUVar13,pSVar12);
    this->_waitingPool = pUVar13;
    func_0x00018044ee10(&this->_waitingPool);
    pUVar13 = this->_waitingPool;
    pUVar14 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
      UVar10 = UnityEngine_GameObject__get_scene(pUVar14);
      UnityEngine_SceneManagement_SceneManager__MoveGameObjectToScene
                (pUVar13,UVar10);
      pUVar13 = this->_waitingPool;
      if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
        pMVar11 = (MoreMountains_Tools_MMObjectPool_o *)
                  UnityEngine_GameObject__AddComponent<object>
                            (pUVar13,_Method_UnityEngine_GameObject_AddComponent<MMObjectPool>__);
        this->_objectPool = pMVar11;
        func_0x00018044ee10(&this->_objectPool,pMVar11);
        pMVar11 = this->_objectPool;
        pSVar15 = (System_Collections_Generic_List_GameObject__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<GameObject>_TypeInfo);
        System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                  ((System_Collections_Generic_LowLevelList_T__o *)pSVar15,
                   _Method_System_Collections_Generic_List<GameObject>__ctor__);
        if (pMVar11 != (MoreMountains_Tools_MMObjectPool_o *)0x0) {
          (pMVar11->fields).PooledGameObjects = pSVar15;
          func_0x00018044ee10(&(pMVar11->fields).PooledGameObjects,pSVar15);
          (*(__this->klass->vtable)._7_ApplyNesting.methodPtr)
                    (__this,(__this->klass->vtable)._7_ApplyNesting.method);
          return true;
        }
      }
    }
  }
  else {
    (*pIVar3)();
    pMVar11 = (MoreMountains_Tools_MMObjectPool_o *)
              (*(__this->klass->vtable)._6_ExistingPool.methodPtr)(__this);
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar11,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar8) {
      this->_objectPool = pMVar11;
      func_0x00018044ee10(&this->_objectPool);
      if (pMVar11 != (MoreMountains_Tools_MMObjectPool_o *)0x0) {
        pUVar13 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pMVar11);
        this->_waitingPool = pUVar13;
        func_0x00018044ee10(&this->_waitingPool,pUVar13);
        return false;
      }
    }
    else {
      pSVar12 = (System_String_o *)
                (*(__this->klass->vtable)._8_DetermineObjectPoolName.methodPtr)
                          (__this,(__this->klass->vtable)._8_DetermineObjectPoolName.method);
      pUVar13 = (UnityEngine_GameObject_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor(pUVar13,pSVar12);
      this->_waitingPool = pUVar13;
      func_0x00018044ee10(&this->_waitingPool);
      pUVar13 = this->_waitingPool;
      pUVar14 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
      if (pUVar14 != (UnityEngine_GameObject_o *)0x0) {
        UVar10 = UnityEngine_GameObject__get_scene(pUVar14);
        UnityEngine_SceneManagement_SceneManager__MoveGameObjectToScene
                  (pUVar13,UVar10);
        pUVar13 = this->_waitingPool;
        if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
          pMVar11 = (MoreMountains_Tools_MMObjectPool_o *)
                    UnityEngine_GameObject__AddComponent<object>
                              (pUVar13,_Method_UnityEngine_GameObject_AddComponent<MMObjectPool>__);
          this->_objectPool = pMVar11;
          func_0x00018044ee10(&this->_objectPool,pMVar11);
          pMVar11 = this->_objectPool;
          pSVar15 = (System_Collections_Generic_List_GameObject__o *)
                    func_0x00018044fd60(System_Collections_Generic_List<GameObject>_TypeInfo);
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    ((System_Collections_Generic_LowLevelList_T__o *)pSVar15,
                     _Method_System_Collections_Generic_List<GameObject>__ctor__);
          if (pMVar11 != (MoreMountains_Tools_MMObjectPool_o *)0x0) {
            (pMVar11->fields).PooledGameObjects = pSVar15;
            func_0x00018044ee10(&(pMVar11->fields).PooledGameObjects,pSVar15);
            (*(__this->klass->vtable)._7_ApplyNesting.methodPtr)
                      (__this,(__this->klass->vtable)._7_ApplyNesting.method);
            pMVar11 = this->_objectPool;
            if (MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools ==
                (System_Collections_Generic_List_MMObjectPool__o *)0x0) {
              __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                           *)func_0x00018044fd60(
                                                System_Collections_Generic_List<MMObjectPool>_TypeInfo
                                                );
              System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                        (__this_00,5,_Method_System_Collections_Generic_List<MMObjectPool>__ctor__);
              if (*(int *)&(MoreMountains_Tools_MMObjectPooler_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(MoreMountains_Tools_MMObjectPooler_TypeInfo);
              }
              MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools =
                   (System_Collections_Generic_List_MMObjectPool__o *)__this_00;
              func_0x00018044ee10(&MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->
                                   _pools,__this_00);
            }
            pSVar4 = MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools;
            if (pSVar4 != (System_Collections_Generic_List_MMObjectPool__o *)0x0) {
              bVar8 = System_Collections_Generic_List<object>__Contains
                                ((System_Collections_Generic_List_object__o *)pSVar4,
                                 (Il2CppObject *)pMVar11,
                                 _Method_System_Collections_Generic_List<MMObjectPool>_Contains__);
              if (bVar8) {
                return true;
              }
              if (*(int *)&(MoreMountains_Tools_MMObjectPooler_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(MoreMountains_Tools_MMObjectPooler_TypeInfo);
              }
              lVar7 = _Method_System_Collections_Generic_List<MMObjectPool>_Add__;
              pSVar4 = MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools;
              if (pSVar4 != (System_Collections_Generic_List_MMObjectPool__o *)0x0) {
                piVar1 = &(pSVar4->fields)._version;
                *piVar1 = *piVar1 + 1;
                pMVar5 = (pSVar4->fields)._items;
                if (pMVar5 != (MoreMountains_Tools_MMObjectPool_array *)0x0) {
                  uVar2 = (pSVar4->fields)._size;
                  if ((uint)pMVar5->max_length <= uVar2) {
                    System_Collections_Generic_List<object>__AddWithResize
                              ((System_Collections_Generic_List_object__o *)pSVar4,
                               (Il2CppObject *)pMVar11,
                               *(MethodInfo_E9F6C0 **)
                                (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
                    return true;
                  }
                  (pSVar4->fields)._size = uVar2 + 1;
                  if ((uint)pMVar5->max_length <= uVar2) {
                    /*IndexOutOfRange*/ THROW();
                    return (bool)uVar9;
                  }
                  pMVar5->m_Items[(int)uVar2] = pMVar11;
                  func_0x00018044ee10(pMVar5->m_Items + (int)uVar2,pMVar11);
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar9;
}


// RVA 0x20544d0


MoreMountains_Tools_MMObjectPool_o *
MoreMountains_Tools_MMObjectPooler__ExistingPool
          (MoreMountains_Tools_MMObjectPooler_o *__this,System_String_o *poolName,MethodInfo *method
          )

{
  System_Collections_Generic_List_MMObjectPool__o *pSVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  System_Object_array *collection;
  undefined8 uVar5;
  MoreMountains_Tools_MMObjectPool_o *pMVar6;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  MoreMountains_Tools_MMObjectPool_o *pMStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  MoreMountains_Tools_MMObjectPool_o *pMStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pMStack_18 = (MoreMountains_Tools_MMObjectPool_o *)0x0;
  if (MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools ==
      (System_Collections_Generic_List_MMObjectPool__o *)0x0) {
    __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                func_0x00018044fd60(System_Collections_Generic_List<MMObjectPool>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              (__this_01,5,_Method_System_Collections_Generic_List<MMObjectPool>__ctor__);
    if (*(int *)&(MoreMountains_Tools_MMObjectPooler_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMObjectPooler_TypeInfo);
    }
    MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools =
         (System_Collections_Generic_List_MMObjectPool__o *)__this_01;
    func_0x00018044ee10(&MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools,
                        __this_01);
  }
  pSVar1 = MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools;
  if (pSVar1 != (System_Collections_Generic_List_MMObjectPool__o *)0x0) {
    if ((pSVar1->fields)._size == 0) {
      collection = UnityEngine_Object__FindObjectsOfType<object>
                             (_Method_UnityEngine_Object_FindObjectsOfType<MMObjectPool>__);
      if (collection == (System_Object_array *)0x0) goto code_r0x0001820547f5;
      if (collection->max_length != 0) {
        if (*(int *)&(MoreMountains_Tools_MMObjectPooler_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(MoreMountains_Tools_MMObjectPooler_TypeInfo);
        }
        pSVar1 = MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools;
        if (pSVar1 == (System_Collections_Generic_List_MMObjectPool__o *)0x0)
        goto code_r0x0001820547f5;
        System_Collections_Generic_List<object>__AddRange
                  ((System_Collections_Generic_List_object__o *)pSVar1,
                   (System_Collections_Generic_IEnumerable_T__o *)collection,
                   _Method_System_Collections_Generic_List<MMObjectPool>_AddRange__);
      }
    }
    __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools;
    if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      method_00 = _Method_System_Collections_Generic_List<MMObjectPool>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<MMObjectPool>_GetEnumerator__);
      auStack_28 = (undefined1  [8])auStack_40._0_8_;
      pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
      pMStack_18 = pMStack_30;
      auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
      while( true ) {
        do {
          bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                             _Method_System_Collections_Generic_List_Enumerator<MMObjectPool>_MoveNext__
                            );
          pMVar6 = pMStack_18;
          if (!bVar3) {
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                       _Method_System_Collections_Generic_List_Enumerator<MMObjectPool>_Dispose__,
                       method_00);
            return (MoreMountains_Tools_MMObjectPool_o *)0x0;
          }
          method_00 = (MethodInfo *)0x0;
          bVar3 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0);
        } while (!bVar3);
        if (pMVar6 == (MoreMountains_Tools_MMObjectPool_o *)0x0) break;
        uVar5 = func_0x00018347d990(pMVar6,0);
        method_00 = (MethodInfo *)0x0;
        cVar4 = func_0x000182133030(uVar5,poolName);
        if (cVar4 != '\0') {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                     _Method_System_Collections_Generic_List_Enumerator<MMObjectPool>_Dispose__,
                     method_00);
          return pMVar6;
        }
      }
      goto code_r0x0001820547fb;
    }
  }
code_r0x0001820547f5:
  FUN_18044fdc0();
code_r0x0001820547fb:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  pMVar6 = (MoreMountains_Tools_MMObjectPool_o *)(*pcVar2)();
  return pMVar6;
}


// RVA 0x2053d90


void MoreMountains_Tools_MMObjectPooler__ApplyNesting
               (MoreMountains_Tools_MMObjectPooler_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  
  if ((this->NestWaitingPool != false) && (this->NestUnderThis != false)) {
    x = (UnityEngine_Object_o *)this->_waitingPool;
    bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      __this_00 = this->_waitingPool;
      if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
        __this_01 = UnityEngine_GameObject__get_transform(__this_00);
        p = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
        if (__this_01 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__set_parentInternal(__this_01,p);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x2054480


System_String_o *
MoreMountains_Tools_MMObjectPooler__DetermineObjectPoolName
          (MoreMountains_Tools_MMObjectPooler_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_IndexOutOfRangeException_o *pSVar6;
  System_String_o *pSVar7;
  
  pSVar3 = (System_String_o *)func_0x00018347d990(__this,0);
  pSVar7 = _Str__ObjectPooler__;
  if ((_Str__ObjectPooler__ == (System_String_o *)0x0) ||
     ((_Str__ObjectPooler__->fields)._stringLength == 0)) {
    if ((pSVar3 != (System_String_o *)0x0) && ((pSVar3->fields)._stringLength != 0)) {
      return pSVar3;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((pSVar3 == (System_String_o *)0x0) || ((pSVar3->fields)._stringLength == 0)) {
    return _Str__ObjectPooler__;
  }
  iVar1 = (_Str__ObjectPooler__->fields)._stringLength;
  pSVar4 = (System_String_o *)func_0x000180474550((pSVar3->fields)._stringLength + iVar1,pSVar3,0);
  if (pSVar4 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar2)();
    return pSVar7;
  }
  if ((pSVar7->fields)._stringLength <= (pSVar4->fields)._stringLength) {
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar4->fields)._firstChar,(uint8_t *)&(pSVar7->fields)._firstChar,
               (pSVar7->fields)._stringLength * 2);
    if ((pSVar3->fields)._stringLength <= (pSVar4->fields)._stringLength - iVar1) {
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar4->fields)._firstChar + iVar1),
                 (uint8_t *)&(pSVar3->fields)._firstChar,(pSVar3->fields)._stringLength * 2);
      return pSVar4;
    }
    uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
    System_IndexOutOfRangeException___ctor(pSVar6);
    uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar6,uVar5);
    pcVar2 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar2)();
    return pSVar7;
  }
  uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
  pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
  System_IndexOutOfRangeException___ctor(pSVar6);
  uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
  FUN_18044fd80(pSVar6,uVar5);
  pcVar2 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar2)();
  return pSVar7;
}


// RVA 0x20543e0


void MoreMountains_Tools_MMObjectPooler__DestroyObjectPool
               (MoreMountains_Tools_MMObjectPooler_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *pUVar3;
  
  pUVar3 = (UnityEngine_Object_o *)this->_waitingPool;
  bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_waitingPool;
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = (UnityEngine_Object_o *)System_IntPtr__op_Explicit(__this_00);
    UnityEngine_Object__Destroy(pUVar3);
  }
  return;
}


// RVA 0x20549f0


void MoreMountains_Tools_MMObjectPooler__OnEnable
               (MoreMountains_Tools_MMObjectPooler_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  
  if (this->_onSceneLoadedRegistered == false) {
    value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
            func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(value);
  }
  return;
}


// RVA 0x2054a90


void MoreMountains_Tools_MMObjectPooler__OnSceneLoaded
               (MoreMountains_Tools_MMObjectPooler_o *__this,
               UnityEngine_SceneManagement_Scene_o scene,int32_t loadSceneMode,MethodInfo *method)

{
  MoreMountains_Tools_MMObjectPool_o *x;
  UnityEngine_Object_o *x_00;
  bool bVar1;
  
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0);
  if (!bVar1) {
    x = this->_objectPool;
    bVar1 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar1) {
      x_00 = (UnityEngine_Object_o *)this->_waitingPool;
      bVar1 = UnityEngine_Object__op_Equality(x_00,(UnityEngine_Object_o *)0x0);
      if (!bVar1) {
        return;
      }
    }
    bVar1 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar1) {
      (*(__this->klass->vtable)._9_FillObjectPool.methodPtr)
                (__this,(__this->klass->vtable)._9_FillObjectPool.method);
    }
  }
  return;
}


// RVA 0x2054880


void MoreMountains_Tools_MMObjectPooler__OnDestroy
               (MoreMountains_Tools_MMObjectPooler_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMObjectPool_o *pMVar1;
  System_Collections_Generic_List_MMObjectPool__o *__this_00;
  bool bVar2;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  
  pMVar1 = this->_objectPool;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if ((bVar2) && (this->NestUnderThis != false)) {
    pMVar1 = this->_objectPool;
    __this_00 = MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools;
    if (__this_00 != (System_Collections_Generic_List_MMObjectPool__o *)0x0) {
      System_Collections_Generic_List<object>__Remove
                ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pMVar1,
                 _Method_System_Collections_Generic_List<MMObjectPool>_Remove__);
    }
  }
  if (this->_onSceneLoadedRegistered != false) {
    value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
            func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(value);
    this->_onSceneLoadedRegistered = false;
  }
  return;
}


// RVA 0x2054c90


void MoreMountains_Tools_MMObjectPooler___ctor
               (MoreMountains_Tools_MMObjectPooler_o *__this,MethodInfo *method)

{
  this->NestWaitingPool = true;
  return;
}


// RVA 0x2054c00


void MoreMountains_Tools_MMObjectPooler___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this;
  System_Collections_Generic_List_MMObjectPool__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<MMObjectPool>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this,5,_Method_System_Collections_Generic_List<MMObjectPool>__ctor__);
  MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools =
       (System_Collections_Generic_List_MMObjectPool__o *)__this;
  ppSVar3 = &MoreMountains_Tools_MMObjectPooler_TypeInfo->static_fields->_pools;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


