// RVA 0x7da830


void Helpers_FoodExisting_DataTrackerCapture__Capture
               (Helpers_FoodExisting_DataTrackerCapture_o *__this,MethodInfo *method)

{
  int iVar1;
  
  this->_TotalBasicFoodSpawned_k__BackingField =
       World_Items_BasicFood_TypeInfo->static_fields->_FoodExisting_k__BackingField;
  this->_TotalHpFoodSpawned_k__BackingField =
       World_Items_HpFood_TypeInfo->static_fields->_HpFoodExisting_k__BackingField;
  iVar1 = World_Items_MutagenPickup_TypeInfo->static_fields->_MutagenPointsExisting_k__BackingField;
  this->_TotalSpawned_k__BackingField =
       this->_TotalHpFoodSpawned_k__BackingField +
       this->_TotalBasicFoodSpawned_k__BackingField + iVar1;
  this->_TotalMutagenPointsSpawned_k__BackingField = iVar1;
  return;
}


