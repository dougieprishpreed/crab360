// RVA 0x20fff20


void MoreMountains_TopDownEngine_LevelManager_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_TopDownEngine_LevelManager___c_StaticFields *pMVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(MoreMountains_TopDownEngine_LevelManager_<>c_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  MoreMountains_TopDownEngine_LevelManager_<>c_TypeInfo->static_fields->__9 =
       (MoreMountains_TopDownEngine_LevelManager___c_o *)__this;
  pMVar3 = MoreMountains_TopDownEngine_LevelManager_<>c_TypeInfo->static_fields;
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


// RVA 0x20fff00


int32_t UnityEngine_Rendering_Universal_DecalDrawDBufferSystem__GetPassIndex
                  (MoreMountains_TopDownEngine_LevelManager___c_o *__this,
                  MoreMountains_TopDownEngine_CheckPoint_o *o,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  
  if (o != (MoreMountains_TopDownEngine_CheckPoint_o *)0x0) {
    return (o->fields).CheckPointOrder;
  }
  /*NullRef*/ THROW();
  return iVar2;
}


