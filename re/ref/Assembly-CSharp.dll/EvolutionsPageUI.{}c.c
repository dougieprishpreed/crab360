// RVA 0x5f08e0


void World_UI_Codex_Evolutions_EvolutionsPageUI_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_UI_Codex_Evolutions_EvolutionsPageUI___c_StaticFields *pWVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(World_UI_Codex_Evolutions_EvolutionsPageUI_<>c_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  World_UI_Codex_Evolutions_EvolutionsPageUI_<>c_TypeInfo->static_fields->__9 =
       (World_UI_Codex_Evolutions_EvolutionsPageUI___c_o *)__this;
  pWVar3 = World_UI_Codex_Evolutions_EvolutionsPageUI_<>c_TypeInfo->static_fields;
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


// RVA 0x5f0800


int32_t World_UI_Codex_Evolutions_EvolutionsPageUI_<>c__<ShowEvolution>b__62_0
                  (World_UI_Codex_Evolutions_EvolutionsPageUI___c_o *__this,int32_t a,int32_t b,
                  MethodInfo *method)

{
  Il2CppObject *target;
  int32_t iVar1;
  int32_t aiStackX_10 [6];
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  aiStackX_10[0] = b;
  target = (Il2CppObject *)
           func_0x00018044ede0(World_Evolutions_Affinities_EAffinity_TypeInfo,aiStackX_10);
  SStack_28.klass = (System_Enum_c *)World_Evolutions_Affinities_EAffinity_TypeInfo;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  iStack_18 = a;
  iVar1 = System_Enum__CompareTo(&SStack_28,target);
  return iVar1;
}


