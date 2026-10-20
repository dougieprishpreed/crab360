// RVA 0x671bd0


World_Evolutions_ASpecialTooltipProvider_o *
World_Evolutions_Abilities_Passive_CheekPouch_EvoAbilityData__GenerateSpecialTooltipProvider
          (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbilityData_o *__this,
          int32_t evolutionRarity,int32_t level,int32_t specializationAbilityId,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o seconds;
  UnityEngine_WaitForSeconds_o *__this_00;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_01;
  
  if (cRam0000000184bde24f == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AbilityDataHelper_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&World_Evolutions_CharmChance_SpecialTooltipProvider_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Empty_SpecialTooltipProvider_TypeInfo);
    cRam0000000184bde24f = '\x01';
  }
  if (specializationAbilityId == 0x1e) {
    seconds = World_Evolutions_Abilities_AbilityDataHelper__GetValueForCurrentLevel<FloatDataWrapper__object>
                        (level,evolutionRarity,
                         (System_Object_array *)this->_charmChanceMultiplierPerLevel,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         _Method_World_Evolutions_Abilities_AbilityDataHelper_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                        );
    __this_00 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(World_Evolutions_CharmChance_SpecialTooltipProvider_TypeInfo);
    World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
              (__this_00,(float)seconds.fields.Value);
    return (World_Evolutions_ASpecialTooltipProvider_o *)__this_00;
  }
  __this_01 = (Unity_Services_Core_Environments_Internal_Environments_o *)
              func_0x00018044fd60(World_Evolutions_Empty_SpecialTooltipProvider_TypeInfo);
  ExampleSceneManagerController_<>c___ctor(__this_01);
  return (World_Evolutions_ASpecialTooltipProvider_o *)__this_01;
}


