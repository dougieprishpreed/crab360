// RVA 0x203c160


void MoreMountains_Tools_MMFaceDirection__Initialization
               (MoreMountains_Tools_MMFaceDirection_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  float fVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  this->_transform = pUVar6;
  func_0x00018044ee10(&this->_transform,pUVar6);
  pUVar6 = this->_transform;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar7 = UnityEngine_Transform__get_position(&UStack_18,pUVar6);
  fVar1 = (pUVar7->fields).z;
  fVar5 = (pUVar7->fields).y;
  this->_positionLastFrame.fields.x = (pUVar7->fields).x;
  this->_positionLastFrame.fields.y = fVar5;
  this->_positionLastFrame.fields.z = fVar1;
  iVar2 = this->ForwardVector;
  if (iVar2 != 0) {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar5 = (pUVar3->rightVector).fields.y;
        fVar1 = (pUVar3->rightVector).fields.z;
        this->_upwards.fields.x = (pUVar3->rightVector).fields.x;
        this->_upwards.fields.y = fVar5;
        this->_upwards.fields.z = fVar1;
      }
      return;
    }
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar5 = (pUVar3->upVector).fields.y;
    fVar1 = (pUVar3->upVector).fields.z;
    this->_upwards.fields.x = (pUVar3->upVector).fields.x;
    this->_upwards.fields.y = fVar5;
    this->_upwards.fields.z = fVar1;
    return;
  }
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar5 = (pUVar3->forwardVector).fields.y;
  fVar1 = (pUVar3->forwardVector).fields.z;
  this->_upwards.fields.x = (pUVar3->forwardVector).fields.x;
  this->_upwards.fields.y = fVar5;
  this->_upwards.fields.z = fVar1;
  return;
}


// RVA 0x203bd50


void MoreMountains_Tools_MMFaceDirection__FaceDirection
               (MoreMountains_Tools_MMFaceDirection_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
  UnityEngine_Transform_o *pUVar6;
  MoreMountains_Tools_MMFaceDirection_c *pMVar7;
  code *pcVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Quaternion_o *pUVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Quaternion_Fields aUStack_78 [7];
  
  if (this->FacingMode == 1) {
    pUVar6 = this->FacingTarget;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203c12b;
    pUVar9 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_98,pUVar6);
    bVar4 = this->LockXAxis;
    fVar2 = (pUVar9->fields).y;
    fVar5 = (pUVar9->fields).z;
    this->_targetPosition.fields.x = (pUVar9->fields).x;
    this->_targetPosition.fields.y = fVar2;
    this->_targetPosition.fields.z = fVar5;
    if (bVar4 != false) {
      pUVar6 = this->_transform;
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203c12b;
      pUVar9 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_98,pUVar6);
      this->_targetPosition.fields.x = (pUVar9->fields).x;
    }
    if (this->LockYAxis != false) {
      pUVar6 = this->_transform;
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203c12b;
      pUVar9 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_98,pUVar6);
      this->_targetPosition.fields.y = (pUVar9->fields).y;
    }
    if (this->LockZAxis != false) {
      pUVar6 = this->_transform;
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203c12b;
      pUVar9 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_98,pUVar6);
      this->_targetPosition.fields.z = (pUVar9->fields).z;
    }
    pUVar6 = this->_transform;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203c12b;
    fVar5 = this->_targetPosition.fields.x;
    fVar2 = this->_targetPosition.fields.y;
    fVar13 = this->_targetPosition.fields.z;
    pUVar9 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_98,pUVar6);
    fVar12 = (pUVar9->fields).y;
    fVar14 = (pUVar9->fields).z;
    this->_direction.fields.x = fVar5 - (pUVar9->fields).x;
    this->_direction.fields.y = fVar2 - fVar12;
    this->_direction.fields.z = fVar13 - fVar14;
    UStack_98.z = this->DirectionRotationAngles.fields.z * 0.017453292;
    UStack_98.y = this->DirectionRotationAngles.fields.y * 0.017453292;
    UStack_98.x = this->DirectionRotationAngles.fields.x * 0.017453292;
    pUVar10 = UnityEngine_Quaternion__Internal_FromEulerRad
                        ((UnityEngine_Quaternion_o *)aUStack_78,(UnityEngine_Vector3_o *)&UStack_98);
    UStack_98.x = this->_direction.fields.x;
    UStack_98.y = this->_direction.fields.y;
    UStack_98.z = this->_direction.fields.z;
    aUStack_78[0].x = (pUVar10->fields).x;
    aUStack_78[0].y = (pUVar10->fields).y;
    aUStack_78[0].z = (pUVar10->fields).z;
    aUStack_78[0].w = (pUVar10->fields).w;
    pUVar9 = UnityEngine_Quaternion__op_Multiply
                       (&UStack_88,(UnityEngine_Quaternion_o *)aUStack_78,
                        (UnityEngine_Vector3_o *)&UStack_98);
    fVar5 = (pUVar9->fields).z;
    fVar2 = (pUVar9->fields).y;
    pMVar7 = __this->klass;
    this->_direction.fields.x = (pUVar9->fields).x;
    this->_direction.fields.y = fVar2;
    this->_direction.fields.z = fVar5;
    (*(pMVar7->vtable)._7_ApplyRotation.methodPtr)(__this,(pMVar7->vtable)._7_ApplyRotation.method);
  }
  if (this->FacingMode != 0) {
    return;
  }
  pUVar6 = this->_transform;
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    pUVar9 = UnityEngine_Transform__get_position(&UStack_88,pUVar6);
    UStack_98.z = (pUVar9->fields).z - this->_positionLastFrame.fields.z;
    UStack_98.y = (pUVar9->fields).y - this->_positionLastFrame.fields.y;
    UStack_98.x = (pUVar9->fields).x - this->_positionLastFrame.fields.x;
    pUVar9 = UnityEngine_Vector3__Normalize
                       (&UStack_88,(UnityEngine_Vector3_o *)&UStack_98);
    fVar5 = (pUVar9->fields).z;
    fVar2 = (pUVar9->fields).y;
    this->_direction.fields.x = (pUVar9->fields).x;
    this->_direction.fields.y = fVar2;
    this->_direction.fields.z = fVar5;
    if (this->LockXAxis != false) {
      this->_direction.fields.x = 0.0;
    }
    if (this->LockYAxis != false) {
      this->_direction.fields.y = 0.0;
    }
    if (this->LockZAxis != false) {
      this->_direction.fields.z = 0.0;
    }
    UStack_98.z = this->DirectionRotationAngles.fields.z * 0.017453292;
    UStack_98.y = this->DirectionRotationAngles.fields.y * 0.017453292;
    UStack_98.x = this->DirectionRotationAngles.fields.x * 0.017453292;
    pUVar10 = UnityEngine_Quaternion__Internal_FromEulerRad
                        ((UnityEngine_Quaternion_o *)aUStack_78,(UnityEngine_Vector3_o *)&UStack_98);
    UStack_98.x = this->_direction.fields.x;
    UStack_98.y = this->_direction.fields.y;
    UStack_98.z = this->_direction.fields.z;
    aUStack_78[0].x = (pUVar10->fields).x;
    aUStack_78[0].y = (pUVar10->fields).y;
    aUStack_78[0].z = (pUVar10->fields).z;
    aUStack_78[0].w = (pUVar10->fields).w;
    pUVar9 = UnityEngine_Quaternion__op_Multiply
                       (&UStack_88,(UnityEngine_Quaternion_o *)aUStack_78,
                        (UnityEngine_Vector3_o *)&UStack_98);
    pUVar6 = this->_transform;
    fVar2 = (pUVar9->fields).y;
    fVar5 = (pUVar9->fields).z;
    this->_direction.fields.x = (pUVar9->fields).x;
    this->_direction.fields.y = fVar2;
    this->_direction.fields.z = fVar5;
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      pUVar9 = UnityEngine_Transform__get_position(&UStack_88,pUVar6);
      fVar5 = this->_positionLastFrame.fields.x;
      fVar2 = this->_positionLastFrame.fields.y;
      fVar13 = (pUVar9->fields).x;
      fVar12 = (pUVar9->fields).y;
      fVar14 = (pUVar9->fields).z;
      fVar3 = this->_positionLastFrame.fields.z;
      fVar12 = fVar12 - fVar2;
      fVar14 = fVar14 - fVar3;
      fVar13 = fVar13 - fVar5;
      dVar11 = (double)(fVar12 * fVar12 + fVar13 * fVar13 + fVar14 * fVar14);
      if (dVar11 < 0.0) {
        dVar11 = (double)FUN_1804e2a60(SUB84(dVar11,0));
      }
      else {
        dVar11 = SQRT(dVar11);
      }
      pfVar1 = &this->MinimumMovementThreshold;
      if (*pfVar1 <= (float)dVar11 && (float)dVar11 != *pfVar1) {
        (*(__this->klass->vtable)._7_ApplyRotation.methodPtr)
                  (__this,(__this->klass->vtable)._7_ApplyRotation.method);
        pUVar6 = this->_transform;
        if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203c12b;
        pUVar9 = UnityEngine_Transform__get_position(&UStack_88,pUVar6);
        fVar2 = (pUVar9->fields).y;
        fVar5 = (pUVar9->fields).z;
        this->_positionLastFrame.fields.x = (pUVar9->fields).x;
        this->_positionLastFrame.fields.y = fVar2;
        this->_positionLastFrame.fields.z = fVar5;
      }
      return;
    }
  }
code_r0x00018203c12b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x203bc40


void MoreMountains_Tools_MMFaceDirection__ApplyRotation
               (MoreMountains_Tools_MMFaceDirection_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Quaternion_o *pUVar5;
  float fVar6;
  UnityEngine_Quaternion_Fields UStack_58;
  UnityEngine_Quaternion_Fields UStack_48;
  UnityEngine_Quaternion_o aUStack_38 [3];
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    pUVar5 = UnityEngine_Transform__get_rotation
                       ((UnityEngine_Quaternion_o *)&UStack_48,__this_01);
    UStack_58.x = this->_upwards.fields.x;
    UStack_58.y = this->_upwards.fields.y;
    UStack_48.x = this->_direction.fields.x;
    UStack_48.y = this->_direction.fields.y;
    uVar3._0_4_ = (pUVar5->fields).x;
    uVar3._4_4_ = (pUVar5->fields).y;
    uVar4._0_4_ = (pUVar5->fields).z;
    uVar4._4_4_ = (pUVar5->fields).w;
    UStack_58.z = this->_upwards.fields.z;
    UStack_48.z = this->_direction.fields.z;
    pUVar5 = UnityEngine_Quaternion__LookRotation
                       (aUStack_38,(UnityEngine_Vector3_o *)&UStack_48,
                        (UnityEngine_Vector3_o *)&UStack_58);
    fVar1 = this->InterpolationSpeed;
    UStack_48.x = (pUVar5->fields).x;
    UStack_48.y = (pUVar5->fields).y;
    UStack_48.z = (pUVar5->fields).z;
    UStack_48.w = (pUVar5->fields).w;
    UStack_58._0_8_ = uVar3;
    UStack_58._8_8_ = uVar4;
    fVar6 = UnityEngine_Time__get_time();
    pUVar5 = UnityEngine_Quaternion__Slerp
                       (aUStack_38,(UnityEngine_Quaternion_o *)&UStack_58,
                        (UnityEngine_Quaternion_o *)&UStack_48,fVar6 * fVar1);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      UStack_48.x = (pUVar5->fields).x;
      UStack_48.y = (pUVar5->fields).y;
      UStack_48.z = (pUVar5->fields).z;
      UStack_48.w = (pUVar5->fields).w;
      UnityEngine_Transform__set_rotation
                (__this_00,(UnityEngine_Quaternion_o *)&UStack_48);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x203c2b0


void MoreMountains_Tools_MMFaceDirection__Update
               (MoreMountains_Tools_MMFaceDirection_o *__this,MethodInfo *method)

{
  if (this->UpdateMode == 0) {
                                            (*(__this->klass->vtable)._6_FaceDirection.methodPtr)
              (__this,(__this->klass->vtable)._6_FaceDirection.method);
    return;
  }
  return;
}


// RVA 0x203c290


void MoreMountains_Tools_MMFaceDirection__LateUpdate
               (MoreMountains_Tools_MMFaceDirection_o *__this,MethodInfo *method)

{
  if (this->UpdateMode == 1) {
                                            (*(__this->klass->vtable)._6_FaceDirection.methodPtr)
              (__this,(__this->klass->vtable)._6_FaceDirection.method);
    return;
  }
  return;
}


// RVA 0x203c140


void MoreMountains_Tools_MMFaceDirection__FixedUpdate
               (MoreMountains_Tools_MMFaceDirection_o *__this,MethodInfo *method)

{
  if (this->UpdateMode == 2) {
                                            (*(__this->klass->vtable)._6_FaceDirection.methodPtr)
              (__this,(__this->klass->vtable)._6_FaceDirection.method);
    return;
  }
  return;
}


// RVA 0x203c2d0


void MoreMountains_Tools_MMFaceDirection___ctor
               (MoreMountains_Tools_MMFaceDirection_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->MinimumMovementThreshold = 0.2;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->DirectionRotationAngles.fields.x = (pUVar2->zeroVector).fields.x;
  this->DirectionRotationAngles.fields.y = fVar3;
  this->DirectionRotationAngles.fields.z = fVar1;
  this->UpdateMode = 1;
  this->InterpolationSpeed = 0.15;
  return;
}


