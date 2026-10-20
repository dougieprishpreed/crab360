// RVA 0x67c270


UnityEngine_Vector3_o *
World_Evolutions_Abilities_Passive_Legs_EvoAbilityData__get_ArmsLevelToSet
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          UnityEngine_XR_MeshGenerationResult_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->_Position_k__BackingField.fields.z;
  fVar2 = this->_Position_k__BackingField.fields.y;
  (__return_storage_ptr__->fields).x = this->_Position_k__BackingField.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


