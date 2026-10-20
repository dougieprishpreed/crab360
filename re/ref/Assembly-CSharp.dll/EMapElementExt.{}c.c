// RVA 0x63d7c0


void World_MapGeneration_EMapElementExt_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_MapGeneration_EMapElementExt___c_StaticFields *pWVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(World_MapGeneration_EMapElementExt_<>c_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  World_MapGeneration_EMapElementExt_<>c_TypeInfo->static_fields->__9 =
       (World_MapGeneration_EMapElementExt___c_o *)__this;
  pWVar3 = World_MapGeneration_EMapElementExt_<>c_TypeInfo->static_fields;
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


// RVA 0x63d610


bool World_MapGeneration_EMapElementExt_<>c__<_cctor>b__13_0
               (World_MapGeneration_EMapElementExt___c_o *__this,int32_t x,MethodInfo *method)

{
  return 99 < x;
}


// RVA 0x63d620


bool World_MapGeneration_EMapElementExt_<>c__<_cctor>b__13_1
               (World_MapGeneration_EMapElementExt___c_o *__this,int32_t x,MethodInfo *method)

{
  if (x < 0xa0) {
    return false;
  }
  return x < 0xa6;
}


// RVA 0x63d640


bool World_MapGeneration_EMapElementExt_<>c__<_cctor>b__13_2
               (World_MapGeneration_EMapElementExt___c_o *__this,int32_t x,MethodInfo *method)

{
  if (x < 200) {
    return false;
  }
  return x < 0xd2;
}


// RVA 0x63d660


bool World_MapGeneration_EMapElementExt_<>c__<_cctor>b__13_3
               (World_MapGeneration_EMapElementExt___c_o *__this,int32_t x,MethodInfo *method)

{
  return 399 < x;
}


