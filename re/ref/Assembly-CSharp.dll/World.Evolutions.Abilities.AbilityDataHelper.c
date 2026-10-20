// RVA 0x66df10


float World_Evolutions_Abilities_AbilityDataHelper__GetDeltaValueForCurrentLevel
                (int32_t currentLevel,int32_t currentRarity,
                World_Evolutions_Abilities_Attacks_FloatDataRarityMappings_array *mappings,
                float *lastSetValue,bool isIncrease,MethodInfo *method)

{
  float fVar1;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_Fields WVar2;
  
  if (cRam0000000184bde223 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AbilityDataHelper_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    cRam0000000184bde223 = '\x01';
  }
  WVar2.Value = (float)World_Evolutions_Abilities_AbilityDataHelper__GetValueForCurrentLevel<FloatDataWrapper__object>
                                 (currentLevel,currentRarity,(System_Object_array *)mappings,
                                  (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                                  _Method_World_Evolutions_Abilities_AbilityDataHelper_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                                 );
  if (!isIncrease) {
    WVar2.Value = WVar2.Value * -1.0;
  }
  if (currentLevel < 2) {
    *lastSetValue = WVar2.Value;
    return WVar2.Value;
  }
  fVar1 = *lastSetValue;
  *lastSetValue = WVar2.Value;
  return WVar2.Value - fVar1;
}


// RVA 0x66de60


float World_Evolutions_Abilities_AbilityDataHelper__GetDeltaValueForCurrentLevel
                (int32_t currentLevel,int32_t currentRarity,
                World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *mappings,
                float *lastSetValue,bool isIncrease,MethodInfo *method)

{
  float fVar1;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_Fields WVar2;
  
  if (cRam0000000184bde224 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AbilityDataHelper_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    cRam0000000184bde224 = '\x01';
  }
  WVar2.Value = (float)World_Evolutions_Abilities_AbilityDataHelper__GetValueForCurrentLevel<FloatDataWrapper__object>
                                 (currentLevel,currentRarity,(System_Object_array *)mappings,
                                  (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                                  _Method_World_Evolutions_Abilities_AbilityDataHelper_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                                 );
  if (!isIncrease) {
    WVar2.Value = WVar2.Value * -1.0;
  }
  if (currentLevel < 2) {
    *lastSetValue = WVar2.Value;
    return WVar2.Value;
  }
  fVar1 = *lastSetValue;
  *lastSetValue = WVar2.Value;
  return WVar2.Value - fVar1;
}


// RVA 0x66dde0


int32_t World_Evolutions_Abilities_AbilityDataHelper__GetDeltaValueForCurrentLevel
                  (int32_t currentLevel,int32_t currentRarity,
                  World_Evolutions_Abilities_Attacks_IntDataRarityMappings_array *mappings,
                  int32_t *lastSetValue,bool isIncrease,MethodInfo *method)

{
  int iVar1;
  World_Evolutions_Abilities_Attacks_IntDataWrapper_Fields WVar2;
  
  if (cRam0000000184bde225 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AbilityDataHelper_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                 );
    cRam0000000184bde225 = '\x01';
  }
  WVar2.Value = (int32_t)World_Evolutions_Abilities_AbilityDataHelper__GetValueForCurrentLevel<IntDataWrapper__object>
                                   (currentLevel,currentRarity,(System_Object_array *)mappings,
                                    (World_Evolutions_Abilities_Attacks_IntDataWrapper_o)0x0,
                                    _Method_World_Evolutions_Abilities_AbilityDataHelper_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                                   );
  if (!isIncrease) {
    WVar2.Value = -WVar2.Value;
  }
  if (1 < currentLevel) {
    iVar1 = *lastSetValue;
    *lastSetValue = WVar2.Value;
    return WVar2.Value - iVar1;
  }
  *lastSetValue = WVar2.Value;
  return WVar2.Value;
}


