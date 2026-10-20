// RVA 0x5f67b0


void World_Mushrooms_Effects_Deafening_Deafening_Logic___ctor
               (World_Mushrooms_Effects_Deafening_Deafening_Logic_o *__this,
               World_Mushrooms_Effects_Deafening_Deafening_Data_o *data,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  if (cRam0000000184bdde45 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Deafening_Data__Deafening_RuntimeImpactData>__ctor__
                 );
    cRam0000000184bdde45 = '\x01';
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


// RVA 0x5f66b0


bool World_Mushrooms_Effects_Deafening_Deafening_Logic__DoTriggerImpactData
               (World_Mushrooms_Effects_Deafening_Deafening_Logic_o *__this,
               World_Mushrooms_Effects_Deafening_Deafening_RuntimeImpactData_o *impactData,
               System_Nullable_float__o *overrideTimeToNextTrigger,MethodInfo *method)

{
  World_Mushrooms_Effects_Deafening_Deafening_Data_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  AudioManager_o *pAVar4;
  float value;
  System_Nullable_float__Fields SStackX_10;
  
  if (cRam0000000184bdde46 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Deafening_Data__Deafening_RuntimeImpactData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__);
    il2cpp_init_metadata(&Method_System_Nullable<float>__ctor__);
    cRam0000000184bdde46 = '\x01';
  }
  if ((impactData->fields).HasTriggered == false) {
    pAVar4 = (AudioManager_o *)
             MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                       (
                       _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                       );
    if (pAVar4 != (AudioManager_o *)0x0) {
      AudioManager__RegisterDeafening(pAVar4);
      (impactData->fields).HasTriggered = true;
      pWVar1 = this->super._Data_k__BackingField;
      if (pWVar1 != (World_Mushrooms_Effects_Deafening_Deafening_Data_o *)0x0) {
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
  pAVar4 = (AudioManager_o *)
           MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                     );
  if (pAVar4 != (AudioManager_o *)0x0) {
    AudioManager__UnregisterDeafening(pAVar4);
    return false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


