// RVA 0x200e2f0


void MoreMountains_Tools_MMCameraAspectRatio__OnEnable
               (MoreMountains_Tools_MMCameraAspectRatio_o *__this,MethodInfo *method)

{
  if (this->ApplyAspectRatioOnEnable != false) {
                                            (*(__this->klass->vtable)._6_ApplyAspectRatio.methodPtr)
              (__this,(__this->klass->vtable)._6_ApplyAspectRatio.method);
    return;
  }
  return;
}


// RVA 0x200e310


void MoreMountains_Tools_MMCameraAspectRatio__Start
               (MoreMountains_Tools_MMLineRendererCircle_o *__this,MethodInfo *method)

{
  if (this->AutoRedrawOnValuesChange != false) {
                                            (*(__this->klass->vtable)._6_DrawCircle.methodPtr)
              (__this,(__this->klass->vtable)._6_DrawCircle.method);
    return;
  }
  return;
}


// RVA 0x200e210


void MoreMountains_Tools_MMCameraAspectRatio__ApplyAspectRatio
               (MoreMountains_Tools_MMCameraAspectRatio_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Camera_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  float fVar6;
  float fVar7;
  
  pUVar2 = this->TargetCamera;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return;
  }
  iVar1 = this->Mode;
  if (iVar1 == 0) {
    fVar7 = this->FixedAspectRatio.fields.x;
    fVar6 = this->FixedAspectRatio.fields.y;
code_r0x00018200e2a2:
    if (fVar6 == 0.0) {
      fVar7 = this->_defaultAspect;
      goto code_r0x00018200e2c2;
    }
  }
  else {
    if (iVar1 == 1) {
      iVar5 = UnityEngine_Screen__get_width();
      fVar7 = (float)iVar5;
      iVar5 = UnityEngine_Screen__get_height();
      fVar6 = (float)iVar5;
      goto code_r0x00018200e2a2;
    }
    fVar7 = 1.0;
    fVar6 = 1.0;
  }
  fVar7 = fVar7 / fVar6;
code_r0x00018200e2c2:
  pUVar2 = this->TargetCamera;
  if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
    UnityEngine_Camera__set_aspect(pUVar2,fVar7);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x200e330


void MoreMountains_Tools_MMCameraAspectRatio___ctor
               (MoreMountains_Tools_MMCameraAspectRatio_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  this->FixedAspectRatio.fields.y =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  this->FixedAspectRatio.fields.x = fVar1;
  this->ApplyAspectRatioOnStart = true;
  this->_defaultAspect = 1.7777778;
  return;
}


