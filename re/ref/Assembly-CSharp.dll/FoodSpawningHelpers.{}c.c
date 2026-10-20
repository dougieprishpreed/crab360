// RVA 0x624890


void World_Items_FoodSpawningHelpers_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Items_FoodSpawningHelpers___c_StaticFields *pWVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(World_Items_FoodSpawningHelpers_<>c_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  World_Items_FoodSpawningHelpers_<>c_TypeInfo->static_fields->__9 =
       (World_Items_FoodSpawningHelpers___c_o *)__this;
  pWVar3 = World_Items_FoodSpawningHelpers_<>c_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x6247b0


UnityEngine_Transform_o *
World_Items_FoodSpawningHelpers_<>c__<_cctor>b__14_0
          (World_Items_FoodSpawningHelpers___c_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *__this_00;
  Il2CppObject *pIVar2;
  longlong lVar3;
  UnityEngine_Transform_o *pUVar4;
  Unity_Collections_NativeText_ReadOnly_o *pUVar5;
  
  __this_00 = (UnityEngine_GameObject_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(__this_00,_Str_Food);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    pUVar4 = (UnityEngine_Transform_o *)(*pcVar1)();
    return pUVar4;
  }
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    lVar3 = (__this_00->fields).super.m_CachedPtr;
    if (lVar3 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this_00);
    }
    if (_DAT_184bf3128 == (code *)0x0) {
      _DAT_184bf3128 = (code *)FUN_18044fe30(&UNK_183acf870);
    }
    pUVar5 = (Unity_Collections_NativeText_ReadOnly_o *)(*_DAT_184bf3128)(lVar3);
    lVar3 = _Method_UnityEngine_Bindings_Unmarshal_UnmarshalUnityObject<Transform>__;
    if (*(longlong *)
         (_Method_UnityEngine_Bindings_Unmarshal_UnmarshalUnityObject<Transform>__ + 0x38) == 0) {
      FUN_18044d6b0(_Method_UnityEngine_Bindings_Unmarshal_UnmarshalUnityObject<Transform>__);
    }
    if (pUVar5 != (Unity_Collections_NativeText_ReadOnly_o *)0x0) {
      if (DAT_184be1a34 == '\0') {
        il2cpp_init_metadata(&Method_Unity_Collections_LowLevel_Unsafe_UnsafeUtility_As<IntPtr__GCHandle>__
                     );
        DAT_184be1a34 = '\x01';
      }
      if (((ulonglong)pUVar5 & 1) == 0) {
        pUVar5 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                           (pUVar5,(MethodInfo_5F6C50 *)0x0);
        pIVar2 = (Il2CppObject *)(pUVar5->fields).m_Data;
      }
      else {
        pIVar2 = System_Runtime_InteropServices_GCHandle__GetTarget
                           ((intptr_t)pUVar5);
      }
      lVar3 = **(longlong **)(lVar3 + 0x38);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      if (pIVar2 != (Il2CppObject *)0x0) {
        pUVar4 = (UnityEngine_Transform_o *)func_0x00018044ee30(pIVar2,lVar3);
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          return pUVar4;
        }
        FUN_18044ee50(pIVar2,lVar3);
        pcVar1 = (code *)swi(3);
        pUVar4 = (UnityEngine_Transform_o *)(*pcVar1)();
        return pUVar4;
      }
    }
    return (UnityEngine_Transform_o *)0x0;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar4 = (UnityEngine_Transform_o *)(*pcVar1)();
  return pUVar4;
}


