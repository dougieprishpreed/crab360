// RVA 0x6da790


System_Collections_Generic_IEnumerable_GameObject__o *
NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC__get_Root
          (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *roots;
  
  roots = (System_Collections_Generic_List_GameObject__o *)this->_root;
  if (roots == (System_Collections_Generic_List_GameObject__o *)0x0) {
    roots = (System_Collections_Generic_List_GameObject__o *)
            func_0x00018044fd60(System_Collections_Generic_List<GameObject>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)roots,
               _Method_System_Collections_Generic_List<GameObject>__ctor__);
    NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC__GetRootNonAlloc
              (__this,roots);
  }
  return (System_Collections_Generic_IEnumerable_GameObject__o *)roots;
}


// RVA 0x6da6b0


void NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC___ctor
               (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_Dictionary_Sprite__Mesh__o *__this_00;
  ulonglong uVar3;
  MethodInfo *in_R8;
  bool bVar4;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  __this_00 = (System_Collections_Generic_Dictionary_Sprite__Mesh__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<Sprite__Mesh>_TypeInfo);
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<Sprite__Mesh>__ctor__);
  this->spriteMeshMap = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x6da270


UnityEngine_Mesh_o *
NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC__GetMesh
          (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *__this,UnityEngine_Sprite_o *sprite,
          MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Mesh_o *pUVar4;
  UnityEngine_Mesh_o *pUStackX_8;
  
  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)this->spriteMeshMap
  ;
  pUStackX_8 = (UnityEngine_Mesh_o *)0x0;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar1,(Il2CppObject *)sprite,(Il2CppObject **)&pUStackX_8,
                       _Method_System_Collections_Generic_Dictionary<Sprite__Mesh>_TryGetValue__);
    if (!bVar3) {
      pUVar4 = (UnityEngine_Mesh_o *)func_0x00018044fd60(UnityEngine_Mesh_TypeInfo);
      UnityEngine_Mesh___ctor(pUVar4);
      pUStackX_8 = pUVar4;
      NavMeshPlus_Extensions_NavMeshBuilder2d_EIC__sprite2mesh(sprite,pUVar4);
      pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
               this->spriteMeshMap;
      if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x0001806da366;
      System_Collections_Generic_Dictionary<object__object>__Add
                (pSVar1,(Il2CppObject *)sprite,(Il2CppObject *)pUStackX_8,
                 _Method_System_Collections_Generic_Dictionary<Sprite__Mesh>_Add__);
    }
    return pUStackX_8;
  }
code_r0x0001806da366:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Mesh_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x6da1a0


UnityEngine_Mesh_o *
NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC__GetMesh
          (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *__this,
          UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__Mesh__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  uint32_t key;
  UnityEngine_Mesh_o *pUVar4;
  UnityEngine_Mesh_o *pUStackX_10;
  
  pUStackX_10 = (UnityEngine_Mesh_o *)0x0;
  if (collider != (UnityEngine_Collider2D_o *)0x0) {
    key = UnityEngine_Collider2D__GetShapeHash(collider);
    pSVar1 = this->coliderMeshMap;
    if (pSVar1 != (System_Collections_Generic_Dictionary_uint__Mesh__o *)0x0) {
      bVar3 = System_Collections_Generic_Dictionary<uint__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,key,
                         (Il2CppObject **)&pUStackX_10,
                         _Method_System_Collections_Generic_Dictionary<uint__Mesh>_TryGetValue__);
      if (!bVar3) {
        pUStackX_10 = UnityEngine_Collider2D__CreateMesh(collider,false,false);
        pSVar1 = this->coliderMeshMap;
        if (pSVar1 == (System_Collections_Generic_Dictionary_uint__Mesh__o *)0x0)
        goto code_r0x0001806da25b;
        System_Collections_Generic_Dictionary<uint__object>__Add
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,key,
                   (Il2CppObject *)pUStackX_10,
                   _Method_System_Collections_Generic_Dictionary<uint__Mesh>_Add__);
      }
      return pUStackX_10;
    }
  }
code_r0x0001806da25b:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Mesh_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x6da600


void NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC__SetRoot
               (UnityEngine_AddressableAssets_Initialization_CacheInitialization_CacheInitOp_o
                *__this,System_Func_bool__o *callback,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Func_bool__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_Callback = callback;
  ppSVar3 = &this->m_Callback;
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


// RVA 0x6da590


System_Collections_Generic_IEnumerable_GameObject__o *
NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC__GetRoot
          (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *roots;
  
  roots = (System_Collections_Generic_List_GameObject__o *)
          func_0x00018044fd60(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)roots,
             _Method_System_Collections_Generic_List<GameObject>__ctor__);
  NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC__GetRootNonAlloc(__this,roots);
  return (System_Collections_Generic_IEnumerable_GameObject__o *)roots;
}


// RVA 0x6da370


void NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC__GetRootNonAlloc
               (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *__this,
               System_Collections_Generic_List_GameObject__o *roots,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  Il2CppObject *pIVar7;
  int index;
  int index_00;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_8 [2];
  
  aUStackX_8[0].m_Handle = 0;
  if (this->CollectObjects != 2) {
    index_00 = 0;
    do {
      iVar6 = UnityEngine_SceneManagement_SceneManager__get_sceneCount();
      if (iVar6 <= index_00) {
        return;
      }
      aUStackX_8[0].m_Handle =
           (int32_t)UnityEngine_SceneManagement_SceneManager__GetSceneAt(index_00)
      ;
      bVar5 = UnityEngine_SceneManagement_Scene__get_isLoaded
                        ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_8);
      if (bVar5) {
        if (*(int *)&(NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_TypeInfo->_2).field_0x1c == 0
           ) {
          func_0x00018044fe60(NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_TypeInfo);
        }
        UnityEngine_SceneManagement_Scene__GetRootGameObjects
                  ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_8,
                   NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_TypeInfo->static_fields->
                   _reusableRootObjectsOfScene);
        pSVar3 = NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_TypeInfo->static_fields->
                 _reusableRootObjectsOfScene;
        if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0)
        goto code_r0x0001806da585;
        iVar2 = (pSVar3->fields)._size;
        index = 0;
        if (0 < iVar2) {
          do {
            if (*(int *)&(NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_TypeInfo->_2).field_0x1c
                == 0) {
              func_0x00018044fe60(NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_TypeInfo);
            }
            pSVar3 = NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_TypeInfo->static_fields->
                     _reusableRootObjectsOfScene;
            if ((pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) ||
               (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)pSVar3,index,
                                    _Method_System_Collections_Generic_List<GameObject>_get_Item__),
               roots == (System_Collections_Generic_List_GameObject__o *)0x0))
            goto code_r0x0001806da585;
            FUN_1800036f0(roots,pIVar7,_Method_System_Collections_Generic_List<GameObject>_Add__);
            index = index + 1;
          } while (index < iVar2);
        }
        if (*(int *)&(NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_TypeInfo->_2).field_0x1c == 0
           ) {
          func_0x00018044fe60(NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_TypeInfo);
        }
        pSVar3 = NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_TypeInfo->static_fields->
                 _reusableRootObjectsOfScene;
        if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0)
        goto code_r0x0001806da585;
        iVar2 = (pSVar3->fields)._size;
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar3->fields)._size = 0;
        if (0 < iVar2) {
          System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2);
        }
      }
      index_00 = index_00 + 1;
    } while( true );
  }
  if (roots != (System_Collections_Generic_List_GameObject__o *)0x0) {
    FUN_1800036f0(roots,this->parent,
                  _Method_System_Collections_Generic_List<GameObject>_Add__);
    return;
  }
code_r0x0001806da585:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d9ea0


void NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC__Dispose
               (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *__this,bool disposing,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_Sprite__Mesh__o *pSVar1;
  System_Collections_Generic_Dictionary_uint__Mesh__o *pSVar2;
  code *pcVar3;
  UnityEngine_Object_o *pUVar4;
  bool bVar5;
  MethodInfo *pMVar6;
  undefined1 auStack_98 [8];
  void *pvStack_90;
  Il2CppObject *pIStack_88;
  UnityEngine_Object_o *pUStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  Il2CppObject *pIStack_60;
  UnityEngine_Object_o *pUStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  Il2CppObject *pIStack_38;
  UnityEngine_Object_o *pUStack_30;
  int32_t iStack_28;
  undefined4 uStack_24;
  
  if (cRam0000000184bde655 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<uint__Mesh>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Sprite__Mesh>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<Sprite__Mesh>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<uint__Mesh>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary_Enumerator<Sprite__Mesh>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary_Enumerator<uint__Mesh>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary_Enumerator<Sprite__Mesh>_MoveNext__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary_Enumerator<uint__Mesh>_MoveNext__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Sprite__Mesh>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary_Enumerator<uint__Mesh>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<uint__Mesh>_get_Value__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<Sprite__Mesh>_get_Value__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde655 = '\x01';
  }
  auStack_98 = (undefined1  [8])0x0;
  pvStack_90 = (void *)0x0;
  pIStack_88 = (Il2CppObject *)0x0;
  pUStack_80 = (UnityEngine_Object_o *)0x0;
  uStack_78._0_4_ = 0;
  uStack_78._4_4_ = 0;
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  pIStack_60 = (Il2CppObject *)0x0;
  pUStack_58 = (UnityEngine_Object_o *)0x0;
  uStack_50._0_4_ = 0;
  uStack_50._4_4_ = 0;
  if (this->_disposed == false) {
    if (disposing) {
      pSVar1 = this->spriteMeshMap;
      if (pSVar1 == (System_Collections_Generic_Dictionary_Sprite__Mesh__o *)0x0) {
code_r0x0001806da189:
        /*NullRef*/ THROW();
        return;
      }
      pMVar6 = _Method_System_Collections_Generic_Dictionary<Sprite__Mesh>_GetEnumerator__;
      System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_48,
                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                 (MethodInfo_174BC60 *)
                 _Method_System_Collections_Generic_Dictionary<Sprite__Mesh>_GetEnumerator__);
      auStack_98 = (undefined1  [8])auStack_48._0_8_;
      pvStack_90 = (void *)auStack_48._8_8_;
      pIStack_88 = pIStack_38;
      pUStack_80 = pUStack_30;
      uStack_78._0_4_ = iStack_28;
      uStack_78._4_4_ = uStack_24;
      while( true ) {
        bVar5 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                           auStack_98,
                           _Method_System_Collections_Generic_Dictionary_Enumerator<Sprite__Mesh>_MoveNext__
                          );
        pUVar4 = pUStack_80;
        if (!bVar5) break;
        UnityEngine_Object__Destroy(pUVar4);
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_98,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<Sprite__Mesh>_Dispose__,
                 pMVar6);
      pSVar2 = this->coliderMeshMap;
      if (pSVar2 == (System_Collections_Generic_Dictionary_uint__Mesh__o *)0x0)
      goto code_r0x0001806da189;
      pMVar6 = _Method_System_Collections_Generic_Dictionary<uint__Mesh>_GetEnumerator__;
      System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_48,
                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                 (MethodInfo_174BC60 *)
                 _Method_System_Collections_Generic_Dictionary<uint__Mesh>_GetEnumerator__);
      auStack_70 = (undefined1  [8])auStack_48._0_8_;
      pvStack_68 = (void *)auStack_48._8_8_;
      pIStack_60 = pIStack_38;
      pUStack_58 = pUStack_30;
      uStack_50._0_4_ = iStack_28;
      uStack_50._4_4_ = uStack_24;
      while( true ) {
        bVar5 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                           auStack_70,
                           _Method_System_Collections_Generic_Dictionary_Enumerator<uint__Mesh>_MoveNext__
                          );
        pUVar4 = pUStack_58;
        if (!bVar5) break;
        UnityEngine_Object__Destroy(pUVar4);
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                 _Method_System_Collections_Generic_Dictionary_Enumerator<uint__Mesh>_Dispose__,
                 pMVar6);
      pSVar1 = this->spriteMeshMap;
      if (pSVar1 == (System_Collections_Generic_Dictionary_Sprite__Mesh__o *)0x0)
      goto code_r0x0001806da189;
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                 _Method_System_Collections_Generic_Dictionary<Sprite__Mesh>_Clear__);
      pSVar2 = this->coliderMeshMap;
      if (pSVar2 == (System_Collections_Generic_Dictionary_uint__Mesh__o *)0x0)
      goto code_r0x0001806da189;
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                 _Method_System_Collections_Generic_Dictionary<uint__Mesh>_Clear__);
    }
    this->_disposed = true;
  }
  return;
}


// RVA 0x6d9e40


void NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC__Dispose
               (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  System_ArgumentNullException_o *__this_00;
  System_String_o *paramName;
  ulonglong uVar6;
  NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *pNVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStackX_10 [8];
  undefined1 auStackX_18 [16];
  
  (*(__this->klass->vtable)._5_Dispose.methodPtr)(__this,CONCAT71((int7)((ulonglong)method >> 8),1))
  ;
  if (__this == (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *)0x0) {
    uVar5 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
    __this_00 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar5);
    paramName = (System_String_o *)func_0x00018044faf0(&Str_obj);
    System_ArgumentNullException___ctor(__this_00,paramName);
    uVar5 = func_0x00018044faf0(&Method_System_GC_SuppressFinalize__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (__this == (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *)0x0) {
    uVar5 = FUN_1804705b0(&UNK_184526734);
    FUN_180472f50(uVar5,0);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  lVar4 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  if (lVar4 == _DAT_184bf9160) {
    _DAT_184bf9168 = _DAT_184bf9168 + 1;
    lVar4 = _DAT_184bf9160;
  }
  else {
    iVar8 = 0;
    do {
      LOCK();
      bVar9 = iVar8 != _DAT_184bf9120;
      iVar3 = iVar8;
      iVar2 = iVar8 + 1;
      if (bVar9) {
        iVar3 = _DAT_184bf9120;
        iVar2 = _DAT_184bf9120;
      }
      _DAT_184bf9120 = iVar2;
      UNLOCK();
    } while ((bVar9) && (iVar8 = iVar3, iVar3 != 2));
    while (iVar8 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf9120,2,0xffffffff);
      iVar8 = _DAT_184bf9120;
      LOCK();
      _DAT_184bf9120 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf9160 = lVar4;
  if (_DAT_184bf91b0 != _DAT_184bf91a8) {
    pNVar7 = __this;
    lVar4 = 0;
    do {
      uVar6 = (ulonglong)pNVar7 & _DAT_184bf91b8 - 1U;
      if (((int)_DAT_184bf91c0 == *(int *)(uVar6 * 0x20 + _DAT_184bf91e0)) &&
         (((int)_DAT_184bf91c0 != 0 ||
          (_DAT_184bf91c8 == *(longlong *)(uVar6 * 0x20 + 8 + _DAT_184bf91e0))))) break;
      if (_DAT_184bf91a8 == 0) {
LAB_180460f53:
        if ((*(int *)(uVar6 * 0x20 + _DAT_184bf91e0) == 0) &&
           (__this == *(NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o **)
                       (uVar6 * 0x20 + 8 + _DAT_184bf91e0))) goto LAB_180460f75;
      }
      else if (((int)_DAT_184bf9198 != *(int *)(uVar6 * 0x20 + _DAT_184bf91e0)) ||
              (((int)_DAT_184bf9198 == 0 &&
               (_DAT_184bf91a0 != *(longlong *)(uVar6 * 0x20 + 8 + _DAT_184bf91e0)))))
      goto LAB_180460f53;
      pNVar7 = (NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_o *)(uVar6 + 1 + lVar4);
      lVar4 = lVar4 + 1;
    } while( true );
  }
LAB_180460f95:
  FUN_1804ce650(__this,0,0,auStackX_18,auStackX_10);
LAB_180460fb2:
  iVar8 = _DAT_184bf9120;
  if (_DAT_184bf9168 == 0) {
    _DAT_184bf9160 = 0;
    LOCK();
    _DAT_184bf9120 = _DAT_184bf9168;
    UNLOCK();
    if (iVar8 == 2) {
      _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                (&DAT_184bf9120,1,0);
    }
  }
  else {
    _DAT_184bf9168 = _DAT_184bf9168 + -1;
  }
  return;
LAB_180460f75:
  if ((uVar6 != 0xffffffffffffffff) &&
     (lVar4 = uVar6 * 0x20 + _DAT_184bf91e0, lVar4 != _DAT_184bf91b8 * 0x20 + _DAT_184bf91e0)) {
    *(undefined1 *)(lVar4 + 0x18) = 0;
    goto LAB_180460fb2;
  }
  goto LAB_180460f95;
}


// RVA 0x6da620


void NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_StaticFields *pNVar3;
  System_Collections_Generic_List_GameObject__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_List_GameObject__o *)
           func_0x00018044fd60(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<GameObject>__ctor__);
  NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_TypeInfo->static_fields->
  _reusableRootObjectsOfScene = __this;
  pNVar3 = NavMeshPlus_Extensions_NavMeshBuilder2dState_EIC_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pNVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pNVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


