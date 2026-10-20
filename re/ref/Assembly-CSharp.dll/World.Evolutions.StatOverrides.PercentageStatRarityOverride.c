// RVA 0x666e60


void World_Evolutions_StatOverrides_PercentageStatRarityOverride___ctor
               (World_Evolutions_StatOverrides_PercentageStatRarityOverride_o *__this,
               MethodInfo *method)

{
  OverridableFloatValue_o *pOVar1;
  
  this->_minimumRarityStartingValue = 0.1;
  pOVar1 = (OverridableFloatValue_o *)func_0x00018044fd60(OverridableFloatValue_TypeInfo);
  OverridableFloatValue___ctor(pOVar1,1.0);
  this->super._rareMultiplierOverride = pOVar1;
  func_0x00018044ee10(&__this->fields,pOVar1);
  pOVar1 = (OverridableFloatValue_o *)func_0x00018044fd60(OverridableFloatValue_TypeInfo);
  OverridableFloatValue___ctor(pOVar1,1.0);
  this->super._epicMultiplierOverride = pOVar1;
  func_0x00018044ee10(&this->super._epicMultiplierOverride,pOVar1);
  pOVar1 = (OverridableFloatValue_o *)func_0x00018044fd60(OverridableFloatValue_TypeInfo);
  OverridableFloatValue___ctor(pOVar1,1.0);
  this->super._legendaryMultiplierOverride = pOVar1;
  func_0x00018044ee10(&this->super._legendaryMultiplierOverride,pOVar1);
  return;
}


// RVA 0x666e70


void World_Evolutions_StatOverrides_PercentageStatRarityOverride___ctor
               (World_Evolutions_StatOverrides_PercentageStatRarityOverride_o *__this,
               float commonStartingValue,MethodInfo *method)

{
  float fVar1;
  
  this->_minimumRarityStartingValue = 0.1;
  World_Evolutions_StatOverrides_AStatRarityOverride___ctor
            ((World_Evolutions_StatOverrides_AStatRarityOverride_o *)__this);
  fVar1 = 0.0;
  if ((0.0 <= commonStartingValue) && (fVar1 = 1.0, commonStartingValue <= 1.0)) {
    this->_minimumRarityStartingValue = commonStartingValue;
    return;
  }
  this->_minimumRarityStartingValue = fVar1;
  return;
}


