// RVA 0x5db2d0


bool Vector3Extensions__IsNaN(UnityEngine_Vector3_o *v,MethodInfo *method)

{
  if (((uint)ABS((v->fields).x) < 0x7f800001) && ((uint)ABS((v->fields).y) < 0x7f800001)) {
    return 0x7f800000 < (uint)ABS((v->fields).z);
  }
  return true;
}


// RVA 0x5db2a0


bool Vector3Extensions__IsInfinity(UnityEngine_Vector3_o *self,MethodInfo *method)

{
  if ((ABS((self->fields).x) != INFINITY) && (ABS((self->fields).y) != INFINITY)) {
    return ABS((self->fields).z) == INFINITY;
  }
  return true;
}


// RVA 0x5db230


bool Vector3Extensions__Approximately
               (UnityEngine_Vector3_o *self,UnityEngine_Vector3_o *target,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  cVar3 = FUN_18058b250(self,(target->fields).x,0);
  if (cVar3 != '\0') {
    cVar3 = FUN_18058b250();
    if (cVar3 != '\0') {
      fVar1 = (target->fields).z;
      fVar2 = (self->fields).z;
      fVar5 = ABS(fVar2);
      if (fVar5 <= ABS(fVar1)) {
        fVar5 = ABS(fVar1);
      }
      fVar4 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
      fVar6 = fVar5 * 1e-06;
      if (fVar5 * 1e-06 <= fVar4) {
        fVar6 = fVar4;
      }
      return ABS(fVar1 - fVar2) < fVar6;
    }
  }
  return false;
}


// RVA 0x5db1f0


UnityEngine_Vector3_o *
Vector3Extensions__Abs
          (UnityEngine_Vector3_o *__return_storage_ptr__,UnityEngine_Vector3_o *v,MethodInfo *method
          )

{
  float fVar1;
  float fVar2;
  
  fVar1 = (v->fields).z;
  (__return_storage_ptr__->fields).x = ABS((v->fields).x);
  fVar2 = (v->fields).y;
  (__return_storage_ptr__->fields).z = ABS(fVar1);
  (__return_storage_ptr__->fields).y = ABS(fVar2);
  return __return_storage_ptr__;
}


