// RVA 0x6035e0


void World_Mushrooms_Effects_Hallucinogen_Hallucinogen_Logic___ctor
               (World_Mushrooms_Effects_Hallucinogen_Hallucinogen_Logic_o *__this,
               World_Mushrooms_Effects_Hallucinogen_Hallucinogen_Data_o *data,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  if (cRam0000000184bdde42 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Hallucinogen_Data__Hallucinogen_RuntimeImpactData>__ctor__
                 );
    cRam0000000184bdde42 = '\x01';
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


// RVA 0x603470


bool World_Mushrooms_Effects_Hallucinogen_Hallucinogen_Logic__DoTriggerImpactData
               (World_Mushrooms_Effects_Hallucinogen_Hallucinogen_Logic_o *__this,
               World_Mushrooms_Effects_Hallucinogen_Hallucinogen_RuntimeImpactData_o *impactData,
               System_Nullable_float__o *overrideTimeToNextTrigger,MethodInfo *method)

{
  World_Mushrooms_Effects_Hallucinogen_Hallucinogen_Data_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  longlong lVar4;
  float value;
  System_Nullable_float__Fields SStackX_10;
  
  if (cRam0000000184bdde43 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Hallucinogen_Data__Hallucinogen_RuntimeImpactData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_System_Nullable<float>__ctor__);
    cRam0000000184bdde43 = '\x01';
  }
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<WeatherController>_get_Instance__ + 0x20);
  if ((impactData->fields).HasTriggered == false) {
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if ((World_MapGeneration_Biomes_WeatherController_o *)**(undefined8 **)(lVar4 + 0xb8) !=
        (World_MapGeneration_Biomes_WeatherController_o *)0x0) {
      World_MapGeneration_Biomes_WeatherController__RegisterHallucinogen
                ((World_MapGeneration_Biomes_WeatherController_o *)**(undefined8 **)(lVar4 + 0xb8));
      (impactData->fields).HasTriggered = true;
      pWVar1 = this->super._Data_k__BackingField;
      if (pWVar1 != (World_Mushrooms_Effects_Hallucinogen_Hallucinogen_Data_o *)0x0) {
        value = UnityRandomExtensions__GetRandomValueInRange
                          ((UnityEngine_Vector2_o)(pWVar1->fields)._durationRange.fields);
        SStackX_10.hasValue = false;
        SStackX_10._1_3_ = 0;
        SStackX_10.value = 0.0;
        System_Nullable<float>___ctor
                  ((System_Nullable_float__o)&SStackX_10,value,
                   _Method_System_Nullable<float>__ctor__);
        overrideTimeToNextTrigger->fields = SStackX_10;
        return true;
      }
    }
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((World_MapGeneration_Biomes_WeatherController_o *)**(undefined8 **)(lVar4 + 0xb8) !=
      (World_MapGeneration_Biomes_WeatherController_o *)0x0) {
    World_MapGeneration_Biomes_WeatherController__UnregisterHallucinogen
              ((World_MapGeneration_Biomes_WeatherController_o *)**(undefined8 **)(lVar4 + 0xb8));
    return false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


