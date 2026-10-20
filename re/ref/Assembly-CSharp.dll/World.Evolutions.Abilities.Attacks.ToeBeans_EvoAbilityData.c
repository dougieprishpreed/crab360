// RVA 0x6c7c20


World_Evolutions_ASpecialTooltipProvider_o *
World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbilityData__GenerateSpecialTooltipProvider
          (World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbilityData_o *__this,
          int32_t evolutionRarity,int32_t level,int32_t specializationAbilityId,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o seconds;
  UnityEngine_WaitForSeconds_o *__this_00;
  undefined4 in_register_00000014;
  undefined4 in_register_00000084;
  undefined4 in_register_0000008c;
  
  if (cRam0000000184bde5a4 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AbilityDataHelper_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,evolutionRarity),
                  CONCAT44(in_register_00000084,level),
                  CONCAT44(in_register_0000008c,specializationAbilityId));
    il2cpp_init_metadata(&World_Evolutions_CharmChance_SpecialTooltipProvider_TypeInfo);
    cRam0000000184bde5a4 = '\x01';
  }
  seconds = World_Evolutions_Abilities_AbilityDataHelper__GetValueForCurrentLevel<FloatDataWrapper__object>
                      (level,evolutionRarity,
                       (System_Object_array *)this->_charmChanceIncreasePerLevel,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       _Method_World_Evolutions_Abilities_AbilityDataHelper_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
  __this_00 = (UnityEngine_WaitForSeconds_o *)
              func_0x00018044fd60(World_Evolutions_CharmChance_SpecialTooltipProvider_TypeInfo);
  World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
            (__this_00,(float)seconds.fields.Value);
  return (World_Evolutions_ASpecialTooltipProvider_o *)__this_00;
}


