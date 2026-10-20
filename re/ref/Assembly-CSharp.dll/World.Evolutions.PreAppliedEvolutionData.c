// RVA 0x666ed0


void World_Evolutions_PreAppliedEvolutionData___ctor
               (World_Evolutions_PreAppliedEvolutionData_o *__this,bool enabled,
               World_Evolutions_EvolutionUpgradeData_o *evolutionUpgradeData,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  iVar2 = (evolutionUpgradeData->fields).Rarity;
  iVar1 = (evolutionUpgradeData->fields).NumLevels;
  this->EvolutionUpgradeData.fields.EvolutionAbilityId =
       (evolutionUpgradeData->fields).EvolutionAbilityId;
  this->EvolutionUpgradeData.fields.Rarity = iVar2;
  this->EvolutionUpgradeData.fields.NumLevels = iVar1;
  this->Enabled = enabled;
  return;
}


