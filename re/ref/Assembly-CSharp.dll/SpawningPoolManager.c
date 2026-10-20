// RVA 0x5caa80


void SpawningPoolManager__ContinueAwake(SpawningPoolManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  __this_00 = this->m_PooledParent;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject
                    ((UnityEngine_Component_o *)__this_00);
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      0,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar1 = (obj->fields).super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar1,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5caab0


void SpawningPoolManager__ContinueOnDestroy(SpawningPoolManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ISpawningPoolBehaviour__ASpawningPool__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  MethodInfo *in_R8;
  MethodInfo *method_00;
  undefined1 auStack_60 [8];
  void *pvStack_58;
  Il2CppObject *pIStack_50;
  Il2CppObject *pIStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  Il2CppObject *pIStack_28;
  Il2CppObject *pIStack_20;
  int32_t iStack_18;
  undefined4 uStack_14;
  
  if (cRam0000000184bddb5a == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_ContinueOnDestroy__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ISpawningPoolBehaviour__ASpawningPool>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ISpawningPoolBehaviour__ASpawningPool>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ISpawningPoolBehaviour__ASpawningPool>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ISpawningPoolBehaviour__ASpawningPool>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ISpawningPoolBehaviour__ASpawningPool>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ISpawningPoolBehaviour__ASpawningPool>_get_Value__
                 );
    cRam0000000184bddb5a = '\x01';
  }
  auStack_60 = (undefined1  [8])0x0;
  pvStack_58 = (void *)0x0;
  pIStack_50 = (Il2CppObject *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 0;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<SpawningPoolManager>_ContinueOnDestroy__,in_R8);
  pSVar1 = this->m_AvailablePools;
  if (pSVar1 != (System_Collections_Generic_Dictionary_ISpawningPoolBehaviour__ASpawningPool__o *)
                0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<ISpawningPoolBehaviour__ASpawningPool>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_38,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<ISpawningPoolBehaviour__ASpawningPool>_GetEnumerator__
              );
    auStack_60 = (undefined1  [8])auStack_38._0_8_;
    pvStack_58 = (void *)auStack_38._8_8_;
    pIStack_50 = pIStack_28;
    pIStack_48 = pIStack_20;
    uStack_40._0_4_ = iStack_18;
    uStack_40._4_4_ = uStack_14;
    while( true ) {
      bVar3 = System_Collections_Generic_Dictionary_Enumerator<object__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_60,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<ISpawningPoolBehaviour__ASpawningPool>_MoveNext__
                        );
      if (!bVar3) break;
      if (pIStack_48 == (Il2CppObject *)0x0) goto code_r0x0001805cac31;
      (*pIStack_48->klass->vtable[6].methodPtr)(pIStack_48,pIStack_48->klass->vtable[6].method);
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60,
               _Method_System_Collections_Generic_Dictionary_Enumerator<ISpawningPoolBehaviour__ASpawningPool>_Dispose__
               ,method_00);
    pSVar1 = this->m_AvailablePools;
    if (pSVar1 != (System_Collections_Generic_Dictionary_ISpawningPoolBehaviour__ASpawningPool__o *)
                  0x0) {
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                 _Method_System_Collections_Generic_Dictionary<ISpawningPoolBehaviour__ASpawningPool>_Clear__
                );
      return;
    }
  }
  FUN_18044fdc0();
code_r0x0001805cac31:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x5cac40


void SpawningPoolManager___ctor(SpawningPoolManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ISpawningPoolBehaviour__ASpawningPool__o *__this_00;
  System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
  *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bddb5b == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<int__ISpawningPoolBehaviour>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ISpawningPoolBehaviour__ASpawningPool>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<int__ISpawningPoolBehaviour>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<ISpawningPoolBehaviour__ASpawningPool>_TypeInfo
                 );
    cRam0000000184bddb5b = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_ISpawningPoolBehaviour__ASpawningPool__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<ISpawningPoolBehaviour__ASpawningPool>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<ISpawningPoolBehaviour__ASpawningPool>__ctor__
            );
  this->m_AvailablePools = __this_00;
  func_0x00018044ee10(&this->m_AvailablePools,__this_00);
  __this_01 = (System_Collections_Generic_Dictionary_int__RenderGraph_DebugData_PassData_NRPInfo_NativeRenderPassInfo_PassCompatibilityInfo__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_Dictionary<int__ISpawningPoolBehaviour>_TypeInfo
                                    );
  System_Collections_Generic_Dictionary<int__DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this_01,
             _Method_System_Collections_Generic_Dictionary<int__ISpawningPoolBehaviour>__ctor__);
  this->m_InstanceIdsToPrefabTypes =
       (System_Collections_Generic_Dictionary_int__ISpawningPoolBehaviour__o *)__this_01;
  func_0x00018044ee10(&this->m_InstanceIdsToPrefabTypes,__this_01);
  return;
}


