// RVA 0x66db50


void World_Evolutions_SimulatedEvolutionHandler_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Evolutions_SimulatedEvolutionHandler___c_StaticFields *pWVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  __this = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this,(System_Type_o *)0x0,in_R8);
  World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo->static_fields->__9 =
       (World_Evolutions_SimulatedEvolutionHandler___c_o *)__this;
  pWVar3 = World_Evolutions_SimulatedEvolutionHandler_<>c_TypeInfo->static_fields;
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


// RVA 0x66d990


bool World_Evolutions_SimulatedEvolutionHandler_<>c__<GenerateEvolutionUpgrades>b__18_0
               (World_Evolutions_SimulatedEvolutionHandler___c_o *__this,
               World_Evolutions_EvolutionUpgradeData_o *x,MethodInfo *method)

{
  if ((x->fields).EvolutionAbilityId == 0) {
    return false;
  }
  return 0 < (x->fields).NumLevels;
}


