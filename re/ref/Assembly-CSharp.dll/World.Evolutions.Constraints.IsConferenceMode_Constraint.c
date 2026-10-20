// RVA 0x547f90


int32_t World_Evolutions_Constraints_IsConferenceMode_Constraint__get_ConstraintType
                  (AK_Wwise_AcousticTexture_o *__this,MethodInfo *method)

{
  return 0xf;
}


// RVA 0x67bae0


bool World_Evolutions_Constraints_IsConferenceMode_Constraint__PassesConstraint
               (World_Evolutions_Constraints_IsConferenceMode_Constraint_o *__this,
               World_Characters_IVisualStatCharacter_o *character,MethodInfo *method)

{
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  if (*(int *)&(Config_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Config_TypeInfo);
  }
  return Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField;
}


