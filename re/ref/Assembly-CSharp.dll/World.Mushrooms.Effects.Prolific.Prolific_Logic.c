// RVA 0x60a4d0


void World_Mushrooms_Effects_Prolific_Prolific_Logic___ctor
               (World_Mushrooms_Effects_Prolific_Prolific_Logic_o *__this,
               World_Mushrooms_Effects_Prolific_Prolific_Data_o *data,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  if (cRam0000000184bdde36 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Prolific_Data__Prolific_RuntimeImpactData>__ctor__
                 );
    cRam0000000184bdde36 = '\x01';
  }
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this);
  this->super._Data_k__BackingField = data;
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


// RVA 0x60a470


bool World_Mushrooms_Effects_Prolific_Prolific_Logic__DoTriggerImpactData
               (World_Mushrooms_Effects_Prolific_Prolific_Logic_o *__this,
               World_Mushrooms_Effects_Prolific_Prolific_RuntimeImpactData_o *impactData,
               System_Nullable_float__o *overrideTimeToNextTrigger,MethodInfo *method)

{
  World_Mushrooms_Effects_Prolific_Prolific_Data_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  World_WorldStats_o *pWVar4;
  
  pWVar4 = World_WorldStats__get_Instance();
  if ((pWVar4 != (World_WorldStats_o *)0x0) &&
     (pWVar1 = this->super._Data_k__BackingField,
     pWVar1 != (World_Mushrooms_Effects_Prolific_Prolific_Data_o *)0x0)) {
    (pWVar4->fields)._NumMushroomsPerRegionToSpawnMultiplier_k__BackingField =
         (pWVar4->fields)._NumMushroomsPerRegionToSpawnMultiplier_k__BackingField +
         (pWVar1->fields)._mushroomDensityMultiplierIncrease;
    return false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


