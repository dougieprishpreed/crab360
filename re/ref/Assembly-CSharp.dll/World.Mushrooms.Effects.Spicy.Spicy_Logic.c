// RVA 0x60bcc0


void World_Mushrooms_Effects_Spicy_Spicy_Logic___ctor
               (World_Mushrooms_Effects_Spicy_Spicy_Logic_o *__this,
               World_Mushrooms_Effects_Spicy_Spicy_Data_o *data,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  
  if (cRam0000000184bdde31 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Spicy_Data__Spicy_RuntimeImpactData>__ctor__
                 );
    cRam0000000184bdde31 = '\x01';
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


// RVA 0x60b9d0


World_Mushrooms_Effects_Spicy_Spicy_RuntimeImpactData_o *
World_Mushrooms_Effects_Spicy_Spicy_Logic__DoGenerateFreshImpactData
          (World_Mushrooms_Effects_Spicy_Spicy_RuntimeImpactData_o *__return_storage_ptr__,
          World_Mushrooms_Effects_Spicy_Spicy_Logic_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  World_Mushrooms_Effects_Spicy_Spicy_Data_o *pWVar3;
  World_Mushrooms_Effects_Spicy_Spicy_Data_o *pWVar4;
  code *pcVar5;
  World_Mushrooms_Effects_Spicy_Spicy_RuntimeImpactData_o *pWVar6;
  
  if (cRam0000000184bdde32 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Spicy_Data__Spicy_RuntimeImpactData>_get_Data__
                 );
    cRam0000000184bdde32 = '\x01';
  }
  pWVar3 = this->super._Data_k__BackingField;
  if (pWVar3 != (World_Mushrooms_Effects_Spicy_Spicy_Data_o *)0x0) {
    *(undefined2 *)&(__return_storage_ptr__->fields).field_0x1 = 0;
    (__return_storage_ptr__->fields).field_0x3 = 0;
    pWVar4 = this->super._Data_k__BackingField;
    fVar1 = (pWVar3->fields)._effectDuration;
    (__return_storage_ptr__->fields).HasApplied = false;
    (__return_storage_ptr__->fields).SpeedAmountToDecreaseEachTick = 0.0;
    (__return_storage_ptr__->fields).CooldownAmountToDecreaseEachTick = 0.0;
    iVar2 = (pWVar4->fields)._numReductionTicks;
    (__return_storage_ptr__->fields).NumTicksRemaining = iVar2;
    (__return_storage_ptr__->fields).DurationBetweenTicks = fVar1 / (float)iVar2;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pWVar6 = (World_Mushrooms_Effects_Spicy_Spicy_RuntimeImpactData_o *)(*pcVar5)();
  return pWVar6;
}


// RVA 0x60ba50


bool World_Mushrooms_Effects_Spicy_Spicy_Logic__DoTriggerImpactData
               (World_Mushrooms_Effects_Spicy_Spicy_Logic_o *__this,
               World_Mushrooms_Effects_Spicy_Spicy_RuntimeImpactData_o *impactData,
               System_Nullable_float__o *overrideTimeToNextTrigger,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_00;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_01;
  World_Mushrooms_Effects_Spicy_Spicy_Data_o *pWVar7;
  World_Characters_PlayerCharacter_o *pWVar8;
  World_HeatAndCold_ACharacterThermometer_o *__this_02;
  code *pcVar9;
  undefined1 uVar10;
  World_Stats_PlayerStats_o *pWVar11;
  System_Nullable_float__Fields SStack_48;
  
  if (cRam0000000184bdde33 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Mushrooms_Effects_AMushroomEffect_Logic<Spicy_Data__Spicy_RuntimeImpactData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Thermometer__);
    il2cpp_init_metadata(&Method_System_Nullable<float>__ctor__);
    il2cpp_init_metadata();
    cRam0000000184bdde33 = '\x01';
  }
  pWVar11 = World_Stats_PlayerStats__get_Instance();
  if (pWVar11 != (World_Stats_PlayerStats_o *)0x0) {
    __this_00 = (pWVar11->fields).super.MovementSpeed;
    __this_01 = (pWVar11->fields).super.CooldownModifier;
    if ((impactData->fields).HasApplied != false) {
      if ((__this_00 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) &&
         (World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                    (__this_00,
                     (__this_00->fields)._percentageMultiplier -
                     (impactData->fields).SpeedAmountToDecreaseEachTick),
         __this_01 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
        World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                  (__this_01,
                   (__this_01->fields)._currentPercentageValue -
                   (impactData->fields).CooldownAmountToDecreaseEachTick);
        SStack_48.hasValue = false;
        SStack_48._1_3_ = 0;
        SStack_48.value = 0.0;
        System_Nullable<float>___ctor
                  ((System_Nullable_float__o)&SStack_48,(impactData->fields).DurationBetweenTicks,
                   _Method_System_Nullable<float>__ctor__);
        overrideTimeToNextTrigger->fields = SStack_48;
        piVar1 = &(impactData->fields).NumTicksRemaining;
        *piVar1 = *piVar1 + -1;
        return 0 < (impactData->fields).NumTicksRemaining;
      }
      /*NullRef*/ THROW();
      return (bool)uVar10;
    }
    (impactData->fields).HasApplied = true;
    pWVar7 = this->super._Data_k__BackingField;
    if ((pWVar7 != (World_Mushrooms_Effects_Spicy_Spicy_Data_o *)0x0) &&
       (__this_00 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
      fVar2 = (__this_00->fields)._percentageMultiplier;
      World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                (__this_00,(pWVar7->fields)._speedIncreasePercentage + fVar2);
      pWVar7 = this->super._Data_k__BackingField;
      if ((pWVar7 != (World_Mushrooms_Effects_Spicy_Spicy_Data_o *)0x0) &&
         (__this_01 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
        fVar3 = (__this_01->fields)._currentPercentageValue;
        fVar4 = (__this_00->fields)._percentageMultiplier;
        World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                  (__this_01,(pWVar7->fields)._cooldownIncreasePercentage + fVar3)
        ;
        pWVar7 = this->super._Data_k__BackingField;
        if (pWVar7 != (World_Mushrooms_Effects_Spicy_Spicy_Data_o *)0x0) {
          iVar6 = (pWVar7->fields)._numReductionTicks;
          fVar5 = (__this_01->fields)._currentPercentageValue;
          (impactData->fields).SpeedAmountToDecreaseEachTick = (fVar4 - fVar2) / (float)iVar6;
          (impactData->fields).CooldownAmountToDecreaseEachTick = (fVar5 - fVar3) / (float)iVar6;
          pWVar8 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                   _Instance_k__BackingField;
          if (((pWVar8 != (World_Characters_PlayerCharacter_o *)0x0) &&
              (pWVar7 = this->super._Data_k__BackingField,
              pWVar7 != (World_Mushrooms_Effects_Spicy_Spicy_Data_o *)0x0)) &&
             (__this_02 = (pWVar8->fields).super._thermometer,
             __this_02 != (World_HeatAndCold_ACharacterThermometer_o *)0x0)) {
            World_HeatAndCold_ACharacterThermometer__IncreaseTemperatureByNormalizedAmount
                      (__this_02,1,(pWVar7->fields)._heatBuildUpToAdd);
            return true;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar10;
}


