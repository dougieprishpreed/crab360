// RVA 0x666a30


float World_Evolutions_StatOverrides_FlatIntStatRarityOverride__get_MinimumRarityStartingValue
                (World_Evolutions_StatOverrides_FlatIntStatRarityOverride_o *__this,
                MethodInfo *method)

{
  return (float)this->_minimumRarityStartingValue;
}


// RVA 0x666a20


void World_Evolutions_StatOverrides_FlatIntStatRarityOverride___ctor
               (World_Evolutions_StatOverrides_FlatIntStatRarityOverride_o *__this,
               MethodInfo *method)

{
  OverridableFloatValue_o *pOVar1;
  
  this->_minimumRarityStartingValue = 1;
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


// RVA 0x6669d0


void World_Evolutions_StatOverrides_FlatIntStatRarityOverride___ctor
               (World_Evolutions_StatOverrides_FlatIntStatRarityOverride_o *__this,
               int32_t commonStartingValue,MethodInfo *method)

{
  this->_minimumRarityStartingValue = 1;
  World_Evolutions_StatOverrides_AStatRarityOverride___ctor
            ((World_Evolutions_StatOverrides_AStatRarityOverride_o *)__this);
  if (100 < commonStartingValue) {
    this->_minimumRarityStartingValue = 100;
    return;
  }
  if (commonStartingValue < 0) {
    commonStartingValue = 0;
  }
  this->_minimumRarityStartingValue = commonStartingValue;
  return;
}


