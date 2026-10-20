// RVA 0x63d750


void World_MapGeneration_MapGenerator_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_MapGeneration_MapGenerator___c_StaticFields *pWVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(World_MapGeneration_MapGenerator_<>c_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  World_MapGeneration_MapGenerator_<>c_TypeInfo->static_fields->__9 =
       (World_MapGeneration_MapGenerator___c_o *)__this;
  pWVar3 = World_MapGeneration_MapGenerator_<>c_TypeInfo->static_fields;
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


// RVA 0x63d670


float World_MapGeneration_MapGenerator_<>c__<_ctor>b__275_0
                (World_MapGeneration_MapGenerator___c_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  longlong lVar3;
  int iVar4;
  float fVar5;
  
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if (**(longlong **)(lVar3 + 0xb8) != 0) {
    iVar4 = *(int *)(**(longlong **)(lVar3 + 0xb8) + 0x100);
    lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if (**(longlong **)(lVar3 + 0xb8) != 0) {
      iVar1 = *(int *)(**(longlong **)(lVar3 + 0xb8) + 0x108);
      if (iVar1 <= iVar4) {
        iVar4 = iVar1;
      }
      return (float)iVar4;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar5 = (float)(*pcVar2)();
  return fVar5;
}


