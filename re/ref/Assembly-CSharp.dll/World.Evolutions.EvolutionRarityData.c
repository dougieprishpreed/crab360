// RVA 0x666890


void World_Evolutions_EvolutionRarityData___ctor
               (World_Evolutions_EvolutionRarityData_o *__this,MethodInfo *method)

{
  General_FloatRarityMapping_o *__this_00;
  
  __this_00 = (General_FloatRarityMapping_o *)
              func_0x00018044fd60(General_FloatRarityMapping_TypeInfo);
  General_FloatRarityMapping___ctor(__this_00);
  this->_evolutionWeightedRarities = __this_00;
  func_0x00018044ee10(&this->_evolutionWeightedRarities,__this_00);
  return;
}


