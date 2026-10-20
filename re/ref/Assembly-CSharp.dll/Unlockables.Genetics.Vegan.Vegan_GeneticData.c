// RVA 0x6e4420


UnityEngine_Vector3_o *
Unlockables_Genetics_Vegan_Vegan_GeneticData__get_VeganLevelToSet
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          NavMeshPlus_Components_NavMeshModifierVolume_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->m_Size.fields.z;
  fVar2 = this->m_Size.fields.y;
  (__return_storage_ptr__->fields).x = this->m_Size.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


