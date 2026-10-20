// RVA 0x822730


int32_t World_WorldConsts__get_MAX_MINS_FOR_CURRENT_DEVELOPMENT(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = 0x10;
  if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField != false) {
    iVar1 = 8;
  }
  return iVar1;
}


