// RVA 0x66ffc0


UnityEngine_Vector3_o *
Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement__GetStatDataNeeded
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_ContactPairPoint_o *__this,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->m_Normal.fields.z;
  fVar2 = this->m_Normal.fields.y;
  (__return_storage_ptr__->fields).x = this->m_Normal.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


