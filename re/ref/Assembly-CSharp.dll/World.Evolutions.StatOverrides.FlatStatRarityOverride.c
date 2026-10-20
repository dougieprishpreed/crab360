// RVA 0x666aa0


void World_Evolutions_StatOverrides_FlatStatRarityOverride___ctor
               (World_Evolutions_StatOverrides_FlatStatRarityOverride_o *__this,MethodInfo *method)

{
  OverridableFloatValue_o *pOVar1;
  
  this->_minimumRarityStartingValue = 1.0;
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


// RVA 0x666a40


void World_Evolutions_StatOverrides_FlatStatRarityOverride___ctor
               (World_Evolutions_StatOverrides_FlatStatRarityOverride_o *__this,
               float commonStartingValue,MethodInfo *method)

{
  this->_minimumRarityStartingValue = 1.0;
  World_Evolutions_StatOverrides_AStatRarityOverride___ctor
            ((World_Evolutions_StatOverrides_AStatRarityOverride_o *)__this);
  if (commonStartingValue < 0.0) {
    commonStartingValue = 0.0;
  }
  else if (100.0 < commonStartingValue) {
    this->_minimumRarityStartingValue = 100.0;
    return;
  }
  this->_minimumRarityStartingValue = commonStartingValue;
  return;
}


