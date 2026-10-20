// RVA 0x20fd9e0


void MoreMountains_TopDownEngine_SurfaceModifier___ctor
               (MoreMountains_TopDownEngine_SurfaceModifier_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->AddedForce.fields.x = (pUVar2->zeroVector).fields.x;
  this->AddedForce.fields.y = fVar3;
  this->AddedForce.fields.z = fVar1;
  return;
}


