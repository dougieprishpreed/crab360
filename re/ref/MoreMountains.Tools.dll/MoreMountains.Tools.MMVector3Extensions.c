// RVA 0x2035460


UnityEngine_Vector3_o *
MoreMountains_Tools_MMVector3Extensions__MMSetX
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *vector,
          float newValue,MethodInfo *method)

{
  undefined4 uVar1;
  float fVar2;
  
  uVar1 = (vector->fields).y;
  (vector->fields).x = newValue;
  (vector->fields).y = (float)uVar1;
  fVar2 = (vector->fields).z;
  (__return_storage_ptr__->fields).x = newValue;
  (__return_storage_ptr__->fields).y = (float)uVar1;
  (__return_storage_ptr__->fields).z = fVar2;
  return __return_storage_ptr__;
}


// RVA 0x2035480


UnityEngine_Vector3_o *
MoreMountains_Tools_MMVector3Extensions__MMSetY
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *vector,
          float newValue,MethodInfo *method)

{
  undefined4 uVar1;
  float fVar2;
  
  uVar1 = (vector->fields).x;
  (vector->fields).x = (float)uVar1;
  (vector->fields).y = newValue;
  fVar2 = (vector->fields).z;
  (__return_storage_ptr__->fields).x = (float)uVar1;
  (__return_storage_ptr__->fields).y = newValue;
  (__return_storage_ptr__->fields).z = fVar2;
  return __return_storage_ptr__;
}


// RVA 0x20354b0


UnityEngine_Vector3_o *
MoreMountains_Tools_MMVector3Extensions__MMSetZ
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *vector,
          float newValue,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  (vector->fields).z = newValue;
  fVar1 = (vector->fields).z;
  fVar2 = (vector->fields).y;
  (__return_storage_ptr__->fields).x = (vector->fields).x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x20352e0


UnityEngine_Vector3_o *
Unity_Mathematics_math__rcp
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *newValue,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (newValue->fields).y;
  fVar2 = (newValue->fields).z;
  (__return_storage_ptr__->fields).x = 1.0 / (newValue->fields).x;
  (__return_storage_ptr__->fields).y = 1.0 / fVar1;
  (__return_storage_ptr__->fields).z = 1.0 / fVar2;
  return __return_storage_ptr__;
}


// RVA 0x2035310


UnityEngine_Vector3_o *
MoreMountains_Tools_MMVector3Extensions__MMProject
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *vector,
          UnityEngine_Vector3_o *projectedVector,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (projectedVector->fields).y * (vector->fields).y +
          (projectedVector->fields).x * (vector->fields).x +
          (projectedVector->fields).z * (vector->fields).z;
  (__return_storage_ptr__->fields).x = fVar2 * (projectedVector->fields).x;
  fVar1 = (projectedVector->fields).y;
  (__return_storage_ptr__->fields).z = fVar2 * (projectedVector->fields).z;
  (__return_storage_ptr__->fields).y = fVar2 * fVar1;
  return __return_storage_ptr__;
}


// RVA 0x2035370


UnityEngine_Vector3_o *
MoreMountains_Tools_MMVector3Extensions__MMReject
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *vector,
          UnityEngine_Vector3_o *rejectedVector,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = (rejectedVector->fields).x;
  fVar2 = (rejectedVector->fields).y;
  fVar3 = (rejectedVector->fields).z;
  fVar4 = fVar2 * (vector->fields).y + fVar1 * (vector->fields).x + fVar3 * (vector->fields).z;
  (__return_storage_ptr__->fields).x = (vector->fields).x - fVar1 * fVar4;
  (__return_storage_ptr__->fields).y = (vector->fields).y - fVar2 * fVar4;
  (__return_storage_ptr__->fields).z = (vector->fields).z - fVar3 * fVar4;
  return __return_storage_ptr__;
}


// RVA 0x20353e0


UnityEngine_Vector3_o *
MoreMountains_Tools_MMVector3Extensions__MMRound
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *vector,
          MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  
  uVar1 = FUN_180008e40((vector->fields).x);
  uVar2 = FUN_180008e40((vector->fields).y);
  fVar3 = (float)FUN_180008e40((vector->fields).z);
  (vector->fields).z = fVar3;
  (vector->fields).x = (float)uVar1;
  (vector->fields).y = (float)uVar2;
  fVar3 = (vector->fields).z;
  (__return_storage_ptr__->fields).x = (float)uVar1;
  (__return_storage_ptr__->fields).y = (float)uVar2;
  (__return_storage_ptr__->fields).z = fVar3;
  return __return_storage_ptr__;
}


