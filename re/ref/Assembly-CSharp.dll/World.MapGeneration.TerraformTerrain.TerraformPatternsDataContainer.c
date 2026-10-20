// RVA 0x63ab90


World_MapGeneration_TerraformTerrain_TerraformPatternData_o *
World_MapGeneration_TerraformTerrain_TerraformPatternsDataContainer__GetRandomTerraformPattern
          (World_MapGeneration_TerraformTerrain_TerraformPatternsDataContainer_o *__this,
          SeededRandom_IRandomFloatProvider_o *randomProvider,bool isDualBoss,MethodInfo *method)

{
  System_Collections_Generic_List_TerraformPatternsDataContainer_TerraformDataEntry__o
  *weightedChances;
  code *pcVar1;
  Il2CppObject *pIVar2;
  World_MapGeneration_TerraformTerrain_TerraformPatternData_o *pWVar3;
  
  if (cRam0000000184bde050 == '\0') {
    il2cpp_init_metadata(&
                  Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<TerraformPatternsDataContainer_TerraformDataEntry>__
                 );
    il2cpp_init_metadata(&Helpers_ChanceHelpers_TypeInfo);
    cRam0000000184bde050 = '\x01';
  }
  weightedChances = (&this->_availablePatterns)[isDualBoss];
  pIVar2 = Helpers_ChanceHelpers__PickFromFloatWeightedChances<object>
                     ((System_Collections_Generic_IReadOnlyList_TWeightedChance__o *)weightedChances
                      ,randomProvider,
                      _Method_Helpers_ChanceHelpers_PickFromFloatWeightedChances<TerraformPatternsDataContainer_TerraformDataEntry>__
                     );
  if (pIVar2 != (Il2CppObject *)0x0) {
    return (World_MapGeneration_TerraformTerrain_TerraformPatternData_o *)pIVar2[1].monitor;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar3 = (World_MapGeneration_TerraformTerrain_TerraformPatternData_o *)(*pcVar1)();
  return pWVar3;
}


