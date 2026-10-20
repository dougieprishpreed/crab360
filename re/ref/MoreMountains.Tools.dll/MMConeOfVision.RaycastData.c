// RVA 0x2077810


void MoreMountains_Tools_MMConeOfVision_RaycastData___ctor
               (MoreMountains_Tools_MMConeOfVision2D_RaycastData_o *__this,bool hit,
               UnityEngine_Vector3_o *point,float distance,float angle,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (point->fields).y;
  fVar1 = (point->fields).z;
  this->Point.fields.x = (point->fields).x;
  this->Point.fields.y = fVar2;
  this->Angle = angle;
  this->Distance = distance;
  this->Hit = hit;
  this->Point.fields.z = fVar1;
  return;
}


