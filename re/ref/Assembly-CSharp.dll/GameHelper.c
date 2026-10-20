// RVA 0x5c27d0


UnityEngine_Quaternion_o *
GameHelper__LookRotation
          (UnityEngine_Quaternion_o *__return_storage_ptr__,UnityEngine_Vector3_o *dir,
          MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Quaternion_o *pUVar5;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Quaternion_o UStack_18;
  
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_38.x = (pUVar1->upVector).fields.x;
  UStack_38.y = (pUVar1->upVector).fields.y;
  UStack_38.z = (pUVar1->upVector).fields.z;
  UStack_28.x = (dir->fields).x;
  UStack_28.y = (dir->fields).y;
  UStack_28.z = (dir->fields).z;
  pUVar5 = GameHelper__LookRotation
                     (&UStack_18,(UnityEngine_Vector3_o *)&UStack_28,
                      (UnityEngine_Vector3_o *)&UStack_38);
  fVar2 = (pUVar5->fields).y;
  fVar3 = (pUVar5->fields).z;
  fVar4 = (pUVar5->fields).w;
  (__return_storage_ptr__->fields).x = (pUVar5->fields).x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar3;
  (__return_storage_ptr__->fields).w = fVar4;
  return __return_storage_ptr__;
}


// RVA 0x5c2860


UnityEngine_Quaternion_o *
GameHelper__LookRotation
          (UnityEngine_Quaternion_o *__return_storage_ptr__,UnityEngine_Vector3_o *dir,
          UnityEngine_Vector3_o *upwards,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  UnityEngine_Quaternion_StaticFields *pUVar2;
  UnityEngine_Quaternion_o *pUVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Quaternion_o UStack_18;
  
  if ((((ABS((dir->fields).x) != INFINITY) && (ABS((dir->fields).y) != INFINITY)) &&
      (ABS((dir->fields).z) != INFINITY)) &&
     ((((uint)ABS((dir->fields).x) < 0x7f800001 && ((uint)ABS((dir->fields).y) < 0x7f800001)) &&
      ((uint)ABS((dir->fields).z) < 0x7f800001)))) {
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar6 = (dir->fields).x - (pUVar1->zeroVector).fields.x;
    fVar7 = (dir->fields).y - (pUVar1->zeroVector).fields.y;
    fVar4 = (dir->fields).z - (pUVar1->zeroVector).fields.z;
    if (9.9999994e-11 <= fVar7 * fVar7 + fVar6 * fVar6 + fVar4 * fVar4) {
      UStack_38.x = (upwards->fields).x;
      UStack_38.y = (upwards->fields).y;
      UStack_38.z = (upwards->fields).z;
      UStack_28.x = (dir->fields).x;
      UStack_28.y = (dir->fields).y;
      UStack_28.z = (dir->fields).z;
      pUVar3 = UnityEngine_Quaternion__LookRotation
                         (&UStack_18,(UnityEngine_Vector3_o *)&UStack_28,
                          (UnityEngine_Vector3_o *)&UStack_38);
      fVar4 = (pUVar3->fields).x;
      fVar6 = (pUVar3->fields).y;
      fVar7 = (pUVar3->fields).z;
      fVar5 = (pUVar3->fields).w;
      goto code_r0x0001805c29b4;
    }
  }
  pUVar2 = UnityEngine_Quaternion_TypeInfo->static_fields;
  fVar4 = (pUVar2->identityQuaternion).fields.x;
  fVar6 = (pUVar2->identityQuaternion).fields.y;
  fVar7 = (pUVar2->identityQuaternion).fields.z;
  fVar5 = (pUVar2->identityQuaternion).fields.w;
code_r0x0001805c29b4:
  (__return_storage_ptr__->fields).x = fVar4;
  (__return_storage_ptr__->fields).y = fVar6;
  (__return_storage_ptr__->fields).z = fVar7;
  (__return_storage_ptr__->fields).w = fVar5;
  return __return_storage_ptr__;
}


