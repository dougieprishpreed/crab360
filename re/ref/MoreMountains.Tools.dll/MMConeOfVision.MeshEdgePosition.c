// RVA 0x1523750


void System_ValueTuple<float3__float3>___ctor
               (TMPro_TMP_TextUtilities_LineSegment_o *__this,UnityEngine_Vector3_o *p1,
               UnityEngine_Vector3_o *p2,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (p1->fields).y;
  fVar1 = (p1->fields).z;
  this->Point1.fields.x = (p1->fields).x;
  this->Point1.fields.y = fVar2;
  fVar2 = (p2->fields).x;
  fVar3 = (p2->fields).y;
  this->Point1.fields.z = fVar1;
  fVar1 = (p2->fields).z;
  this->Point2.fields.x = fVar2;
  this->Point2.fields.y = fVar3;
  this->Point2.fields.z = fVar1;
  return;
}


