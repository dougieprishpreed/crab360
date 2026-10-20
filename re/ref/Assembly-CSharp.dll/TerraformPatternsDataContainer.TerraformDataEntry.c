// RVA 0x63aae0


float World_MapGeneration_TerraformTerrain_TerraformPatternsDataContainer_TerraformDataEntry__GetWeightedChance
                (World_Evolutions_Abilities_Attacks_AttackPatterns_ABaseAttackPatternDataContainer_AttackPatternDataEntry_TAttackPattern__TAttackPatternModifier__TIAttackPatternUser__o
                 *__this,MethodInfo_63AAE0 *method)

{
  if (this->_isEnabled != false) {
    return this->_weightedChance;
  }
  return 0.0;
}


// RVA 0x63aaf0


void World_MapGeneration_TerraformTerrain_TerraformPatternsDataContainer_TerraformDataEntry___ctor
               (World_MapGeneration_TerraformTerrain_TerraformPatternsDataContainer_TerraformDataEntry_o
                *__this,MethodInfo *method)

{
  this->_isEnabled = true;
  this->_weightedChance = 50.0;
  return;
}


