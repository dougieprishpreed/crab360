// RVA 0x203d8e0


bool MoreMountains_Tools_MMFollowTarget__get__localSpace
               (MoreMountains_Tools_MMFollowTarget_o *__this,MethodInfo *method)

{
  return this->PositionSpace == 1;
}


// RVA 0x203d470


void MoreMountains_Tools_MMFollowTarget__Initialization
               (MoreMountains_TopDownEngine_AppearDisappear_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._8_ProcessTriggerArea.methodPtr)
            (__this,(__this->klass->vtable)._8_ProcessTriggerArea.method);
                                          (*(__this->klass->vtable)._9_ProcessStateMachine.methodPtr)
            (__this,(__this->klass->vtable)._9_ProcessStateMachine.method);
  return;
}


// RVA 0x203d750


void MoreMountains_Tools_MMFollowTarget__StartFollowing
               (MoreMountains_Tools_MMFollowTarget_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMFollowTarget_c *pMVar1;
  
  pMVar1 = __this->klass;
  this->FollowPosition = true;
                                          (*(pMVar1->vtable)._8_SetInitialPosition.methodPtr)
            (__this,(pMVar1->vtable)._8_SetInitialPosition.method);
  return;
}


// RVA 0x203d530


void MoreMountains_Tools_MMFollowTarget__SetInitialPosition
               (MoreMountains_Tools_MMFollowTarget_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Quaternion_o *pUVar7;
  UnityEngine_Quaternion_o UStack_18;
  
  if (this->PositionSpace == 1) {
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203d619;
    pUVar6 = UnityEngine_Transform__get_localPosition
                       ((UnityEngine_Vector3_o *)&UStack_18,pUVar5);
  }
  else {
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203d619;
    pUVar6 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_18,pUVar5);
  }
  fVar1 = (pUVar6->fields).z;
  fVar3 = (pUVar6->fields).y;
  this->_initialPosition.fields.x = (pUVar6->fields).x;
  this->_initialPosition.fields.y = fVar3;
  this->_initialPosition.fields.z = fVar1;
  pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    pUVar7 = UnityEngine_Transform__get_rotation(&UStack_18,pUVar5);
    fVar1 = (pUVar7->fields).y;
    fVar3 = (pUVar7->fields).z;
    fVar4 = (pUVar7->fields).w;
    this->_initialRotation.fields.x = (pUVar7->fields).x;
    this->_initialRotation.fields.y = fVar1;
    this->_initialRotation.fields.z = fVar3;
    this->_initialRotation.fields.w = fVar4;
    if (this->PositionSpace == 1) {
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203d619;
      pUVar6 = UnityEngine_Transform__get_localPosition
                         ((UnityEngine_Vector3_o *)&UStack_18,pUVar5);
    }
    else {
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203d619;
      pUVar6 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_18,pUVar5);
    }
    fVar1 = (pUVar6->fields).z;
    fVar3 = (pUVar6->fields).y;
    this->_lastTargetPosition.fields.x = (pUVar6->fields).x;
    this->_lastTargetPosition.fields.y = fVar3;
    this->_lastTargetPosition.fields.z = fVar1;
    return;
  }
code_r0x00018203d619:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x203d620


void MoreMountains_Tools_MMFollowTarget__SetOffset
               (MoreMountains_Tools_MMFollowTarget_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pUVar3 = this->Target;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    return;
  }
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(aUStack_48,pUVar3);
    pUVar3 = this->Target;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      fVar7 = (pUVar4->fields).x;
      fVar6 = (pUVar4->fields).y;
      fVar5 = (pUVar4->fields).z;
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar3);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        pUVar4 = UnityEngine_Transform__get_position(aUStack_48,pUVar3);
        fVar7 = fVar7 - (pUVar4->fields).x;
        fVar6 = fVar6 - (pUVar4->fields).y;
        fVar5 = fVar5 - (pUVar4->fields).z;
        if (this->AddInitialDistanceXToXOffset == false) {
          fVar7 = this->Offset.fields.x;
        }
        this->Offset.fields.x = fVar7;
        if (this->AddInitialDistanceYToYOffset == false) {
          fVar6 = this->Offset.fields.y;
        }
        this->Offset.fields.y = fVar6;
        if (this->AddInitialDistanceZToZOffset == false) {
          fVar5 = this->Offset.fields.z;
        }
        this->Offset.fields.z = fVar5;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x203d770


void MoreMountains_Tools_MMFollowTarget__Update
               (MoreMountains_Tools_MMFollowTarget_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *x;
  bool bVar1;
  
  x = this->Target;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if ((!bVar1) && (this->UpdateMode == 0)) {
    (*(__this->klass->vtable)._15_FollowTargetRotation.methodPtr)
              (__this,(__this->klass->vtable)._15_FollowTargetRotation.method);
    (*(__this->klass->vtable)._16_FollowTargetScale.methodPtr)
              (__this,(__this->klass->vtable)._16_FollowTargetScale.method);
    (*(__this->klass->vtable)._13_FollowTargetPosition.methodPtr)
              (__this,(__this->klass->vtable)._13_FollowTargetPosition.method);
  }
  return;
}


// RVA 0x203c5e0


void MoreMountains_Tools_MMFollowTarget__FixedUpdate
               (MoreMountains_Tools_MMFollowTarget_o *__this,MethodInfo *method)

{
  if (this->UpdateMode == 1) {
    (*(__this->klass->vtable)._15_FollowTargetRotation.methodPtr)
              (__this,(__this->klass->vtable)._15_FollowTargetRotation.method);
    (*(__this->klass->vtable)._16_FollowTargetScale.methodPtr)
              (__this,(__this->klass->vtable)._16_FollowTargetScale.method);
                                            (*(__this->klass->vtable)._13_FollowTargetPosition.methodPtr)
              (__this,(__this->klass->vtable)._13_FollowTargetPosition.method);
    return;
  }
  return;
}


// RVA 0x203d4b0


void MoreMountains_Tools_MMFollowTarget__LateUpdate
               (MoreMountains_Tools_MMFollowTarget_o *__this,MethodInfo *method)

{
  if (this->UpdateMode == 2) {
    (*(__this->klass->vtable)._15_FollowTargetRotation.methodPtr)
              (__this,(__this->klass->vtable)._15_FollowTargetRotation.method);
    (*(__this->klass->vtable)._16_FollowTargetScale.methodPtr)
              (__this,(__this->klass->vtable)._16_FollowTargetScale.method);
                                            (*(__this->klass->vtable)._13_FollowTargetPosition.methodPtr)
              (__this,(__this->klass->vtable)._13_FollowTargetPosition.method);
    return;
  }
  return;
}


// RVA 0x203c640


void MoreMountains_Tools_MMFollowTarget__FollowTargetPosition
               (MoreMountains_Tools_MMFollowTarget_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Transform_o *pUVar7;
  float *pfVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3_Fields UStack_88;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  pUVar6 = this->Target;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return;
  }
  if (this->FollowPosition == bVar4) {
    return;
  }
  pUVar6 = this->Target;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203cd67;
  pUVar5 = UnityEngine_Transform__get_position
                     ((UnityEngine_Vector3_o *)&UStack_88,pUVar6);
  bVar4 = this->FollowPositionX;
  fVar9 = this->Offset.fields.y;
  fVar13 = (pUVar5->fields).y;
  fVar12 = this->Offset.fields.z;
  fVar11 = (pUVar5->fields).z;
  this->_newTargetPosition.fields.x =
       this->Offset.fields.x + (pUVar5->fields).x;
  this->_newTargetPosition.fields.y = fVar9 + fVar13;
  this->_newTargetPosition.fields.z = fVar12 + fVar11;
  if (bVar4 == false) {
    this->_newTargetPosition.fields.x = this->_initialPosition.fields.x;
  }
  if (this->FollowPositionY == false) {
    this->_newTargetPosition.fields.y = this->_initialPosition.fields.y;
  }
  if (this->FollowPositionZ == false) {
    this->_newTargetPosition.fields.z = this->_initialPosition.fields.z;
  }
  fVar9 = this->_newTargetPosition.fields.x;
  fVar13 = this->_newTargetPosition.fields.y;
  fVar12 = this->_newTargetPosition.fields.z;
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203cd67;
  pUVar5 = UnityEngine_Transform__get_position(aUStack_78,pUVar6);
  UStack_88.z = fVar12 - (pUVar5->fields).z;
  UStack_88.y = fVar13 - (pUVar5->fields).y;
  UStack_88.x = fVar9 - (pUVar5->fields).x;
  pUVar5 = UnityEngine_Vector3__Normalize
                     (aUStack_78,(UnityEngine_Vector3_o *)&UStack_88);
  fVar9 = (pUVar5->fields).z;
  fVar13 = (pUVar5->fields).y;
  this->_direction.fields.x = (pUVar5->fields).x;
  this->_direction.fields.y = fVar13;
  this->_direction.fields.z = fVar9;
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203cd67;
  pUVar5 = UnityEngine_Transform__get_position(aUStack_78,pUVar6);
  fVar9 = this->_newTargetPosition.fields.x;
  fVar13 = this->_newTargetPosition.fields.y;
  fVar12 = (pUVar5->fields).x;
  fVar11 = (pUVar5->fields).y;
  fVar14 = (pUVar5->fields).z;
  fVar1 = this->_newTargetPosition.fields.z;
  fVar12 = fVar12 - fVar9;
  fVar11 = fVar11 - fVar13;
  fVar14 = fVar14 - fVar1;
  dVar10 = (double)(fVar11 * fVar11 + fVar12 * fVar12 + fVar14 * fVar14);
  if (dVar10 < 0.0) {
    dVar10 = (double)FUN_1804e2a60(dVar10);
  }
  else {
    dVar10 = SQRT(dVar10);
  }
  fVar13 = (float)dVar10;
  fVar9 = fVar13;
  if (this->InterpolatePosition == false) {
code_r0x00018203ca42:
    fVar9 = (float)(*(__this->klass->vtable)._14_ApplyMinMaxDistancing.methodPtr)
                             (__this,(ulonglong)(uint)fVar13,fVar9);
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203cd67;
    UStack_88.y = fVar9 * this->_direction.fields.y;
    UStack_88.x = fVar9 * this->_direction.fields.x;
    UStack_88.z = fVar9 * this->_direction.fields.z;
    UnityEngine_Transform__Translate(pUVar6,(UnityEngine_Vector3_o *)&UStack_88,0)
    ;
  }
  else {
    iVar2 = this->FollowPositionMode;
    if (iVar2 == 0) {
      fVar9 = UnityEngine_Time__get_deltaTime();
      fVar9 = fVar9 * this->FollowPositionSpeed;
      if (fVar9 < 0.0) {
        fVar9 = 0.0;
      }
      else if (1.0 < fVar9) {
        fVar9 = 1.0;
      }
      fVar9 = (fVar13 - 0.0) * fVar9 + 0.0;
      goto code_r0x00018203ca42;
    }
    if (iVar2 == 1) {
      fVar9 = this->FollowPositionSpeed;
      fVar12 = UnityEngine_Time__get_deltaTime();
      fVar9 = MoreMountains_Tools_MMMaths__Lerp(0.0,fVar13,fVar9,fVar12);
      goto code_r0x00018203ca42;
    }
    if (iVar2 == 2) {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203cd67;
      pUVar5 = UnityEngine_Transform__get_position(aUStack_78,pUVar6);
      fVar9 = this->PositionSpringDamping;
      fVar13 = this->PositionSpringFrequency;
      fVar12 = this->FollowPositionSpeed;
      fVar14 = (pUVar5->fields).y;
      fVar11 = (pUVar5->fields).z;
      UStack_88.z = this->_newTargetPosition.fields.z;
      this->_newPosition.fields.x = (pUVar5->fields).x;
      this->_newPosition.fields.y = fVar14;
      UStack_88.x = this->_newTargetPosition.fields.x;
      UStack_88.y = this->_newTargetPosition.fields.y;
      this->_newPosition.fields.z = fVar11;
      fVar11 = UnityEngine_Time__get_deltaTime();
      MoreMountains_Tools_MMMaths__Spring
                (&this->_newPosition,(UnityEngine_Vector3_o *)&UStack_88,
                 &this->_velocity,fVar9,fVar13,fVar12,fVar11);
      if (this->PositionSpace == 1) {
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203cd67;
        UStack_88.z = this->_newPosition.fields.z;
        UStack_88.x = this->_newPosition.fields.x;
        UStack_88.y = this->_newPosition.fields.y;
        UnityEngine_Transform__set_localPosition
                  (pUVar6,(UnityEngine_Vector3_o *)&UStack_88);
      }
      else {
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203cd67;
        UStack_88.z = this->_newPosition.fields.z;
        UStack_88.x = this->_newPosition.fields.x;
        UStack_88.y = this->_newPosition.fields.y;
        UnityEngine_Transform__set_position
                  (pUVar6,(UnityEngine_Vector3_o *)&UStack_88);
      }
    }
  }
  if (this->AnchorToInitialPosition == false) {
    return;
  }
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    pUVar5 = UnityEngine_Transform__get_position(aUStack_78,pUVar6);
    fVar9 = this->_initialPosition.fields.x;
    fVar13 = this->_initialPosition.fields.y;
    fVar12 = (pUVar5->fields).x;
    fVar11 = (pUVar5->fields).y;
    fVar14 = (pUVar5->fields).z;
    fVar1 = this->_initialPosition.fields.z;
    fVar12 = fVar12 - fVar9;
    fVar11 = fVar11 - fVar13;
    fVar14 = fVar14 - fVar1;
    dVar10 = (double)(fVar11 * fVar11 + fVar12 * fVar12 + fVar14 * fVar14);
    if (dVar10 < 0.0) {
      dVar10 = (double)FUN_1804e2a60(dVar10);
    }
    else {
      dVar10 = SQRT(dVar10);
    }
    pfVar8 = &this->MaxDistanceToAnchor;
    if ((float)dVar10 < *pfVar8 || (float)dVar10 == *pfVar8) {
      return;
    }
    if (this->PositionSpace == 1) {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      fVar9 = this->_initialPosition.fields.x;
      fVar13 = this->_initialPosition.fields.y;
      fVar12 = this->_initialPosition.fields.z;
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Transform__get_localPosition(aUStack_78,pUVar7);
        UStack_88.z = (pUVar5->fields).z - this->_initialPosition.fields.z;
        UStack_88.y = (pUVar5->fields).y - this->_initialPosition.fields.y;
        UStack_88.x = (pUVar5->fields).x - this->_initialPosition.fields.x;
        pfVar8 = (float *)FUN_180756360(aUStack_78,&UStack_88,this->MaxDistanceToAnchor,0
                                       );
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          UStack_88.y = fVar13 + pfVar8[1];
          UStack_88.x = fVar9 + *pfVar8;
          UStack_88.z = fVar12 + pfVar8[2];
          UnityEngine_Transform__set_localPosition
                    (pUVar6,(UnityEngine_Vector3_o *)&UStack_88);
          return;
        }
      }
    }
    else {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      fVar9 = this->_initialPosition.fields.x;
      fVar13 = this->_initialPosition.fields.y;
      fVar12 = this->_initialPosition.fields.z;
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Transform__get_position(aUStack_78,pUVar7);
        UStack_88.z = (pUVar5->fields).z - this->_initialPosition.fields.z;
        UStack_88.y = (pUVar5->fields).y - this->_initialPosition.fields.y;
        UStack_88.x = (pUVar5->fields).x - this->_initialPosition.fields.x;
        pfVar8 = (float *)FUN_180756360(aUStack_78,&UStack_88,this->MaxDistanceToAnchor,0
                                       );
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          UStack_88.y = fVar13 + pfVar8[1];
          UStack_88.x = fVar9 + *pfVar8;
          UStack_88.z = fVar12 + pfVar8[2];
          UnityEngine_Transform__set_position
                    (pUVar6,(UnityEngine_Vector3_o *)&UStack_88);
          return;
        }
      }
    }
  }
code_r0x00018203cd67:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x203c590


float MoreMountains_Tools_MMFollowTarget__ApplyMinMaxDistancing
                (MoreMountains_Tools_MMFollowTarget_o *__this,float trueDistance,
                float interpolatedDistance,MethodInfo *method)

{
  if ((this->UseMinimumDistanceBeforeFollow != false) &&
     (trueDistance - interpolatedDistance < this->MinimumDistanceBeforeFollow)) {
    interpolatedDistance = 0.0;
  }
  if (this->UseMaximumDistance != false) {
    if (this->MaximumDistance <= trueDistance - interpolatedDistance) {
      return trueDistance - this->MaximumDistance;
    }
    return interpolatedDistance;
  }
  return interpolatedDistance;
}


// RVA 0x203cd70


void MoreMountains_Tools_MMFollowTarget__FollowTargetRotation
               (MoreMountains_Tools_MMFollowTarget_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  bool bVar15;
  UnityEngine_Quaternion_o *pUVar16;
  UnityEngine_Transform_o *pUVar17;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_Quaternion_Fields *a;
  UnityEngine_Quaternion_Fields *pUVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  UnityEngine_Quaternion_Fields UStack_68;
  UnityEngine_Quaternion_Fields UStack_58;
  UnityEngine_Quaternion_o aUStack_48 [4];
  
  pUVar17 = this->Target;
  bVar15 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)pUVar17,(UnityEngine_Object_o *)0x0)
  ;
  if (bVar15) {
    return;
  }
  if (this->FollowRotation == bVar15) {
    return;
  }
  pUVar17 = this->Target;
  if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203d01e;
  pUVar16 = UnityEngine_Transform__get_rotation
                      ((UnityEngine_Quaternion_o *)&UStack_58,pUVar17);
  bVar15 = this->InterpolateRotation;
  fVar21 = (pUVar16->fields).y;
  fVar22 = (pUVar16->fields).z;
  fVar23 = (pUVar16->fields).w;
  this->_newTargetRotation.fields.x = (pUVar16->fields).x;
  this->_newTargetRotation.fields.y = fVar21;
  this->_newTargetRotation.fields.z = fVar22;
  this->_newTargetRotation.fields.w = fVar23;
  if (bVar15 == false) {
    pUVar17 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203d01e;
    UStack_68.x = this->_newTargetRotation.fields.x;
    UStack_68.y = this->_newTargetRotation.fields.y;
    UStack_68.z = this->_newTargetRotation.fields.z;
    UStack_68.w = this->_newTargetRotation.fields.w;
    pUVar19 = &UStack_68;
    goto code_r0x00018203cf75;
  }
  iVar1 = this->FollowRotationMode;
  if (iVar1 == 0) {
    pUVar17 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    pUVar18 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203d01e;
    pUVar16 = UnityEngine_Transform__get_rotation(aUStack_48,pUVar18);
    uVar7._0_4_ = this->_newTargetRotation.fields.x;
    uVar7._4_4_ = this->_newTargetRotation.fields.y;
    uVar8._0_4_ = this->_newTargetRotation.fields.z;
    uVar8._4_4_ = this->_newTargetRotation.fields.w;
    uVar9._0_4_ = (pUVar16->fields).x;
    uVar9._4_4_ = (pUVar16->fields).y;
    uVar10._0_4_ = (pUVar16->fields).z;
    uVar10._4_4_ = (pUVar16->fields).w;
    fVar21 = UnityEngine_Time__get_deltaTime();
    UStack_68._0_8_ = uVar9;
    UStack_68._8_8_ = uVar10;
    UStack_58._0_8_ = uVar7;
    UStack_58._8_8_ = uVar8;
    pUVar16 = UnityEngine_Quaternion__Lerp
                        (aUStack_48,(UnityEngine_Quaternion_o *)&UStack_68,
                         (UnityEngine_Quaternion_o *)&UStack_58,
                         fVar21 * this->FollowRotationSpeed);
    if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203d01e;
    UStack_58.x = (pUVar16->fields).x;
    UStack_58.y = (pUVar16->fields).y;
    UStack_58.z = (pUVar16->fields).z;
    UStack_58.w = (pUVar16->fields).w;
  }
  else {
    if (iVar1 == 1) {
      pUVar17 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      pUVar18 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203d01e;
      pUVar16 = UnityEngine_Transform__get_rotation(aUStack_48,pUVar18);
      uVar5._0_4_ = this->_newTargetRotation.fields.x;
      uVar5._4_4_ = this->_newTargetRotation.fields.y;
      uVar6._0_4_ = this->_newTargetRotation.fields.z;
      uVar6._4_4_ = this->_newTargetRotation.fields.w;
      fVar21 = this->FollowRotationSpeed;
      fVar22 = (pUVar16->fields).x;
      fVar23 = (pUVar16->fields).y;
      uVar13._0_4_ = (pUVar16->fields).x;
      uVar13._4_4_ = (pUVar16->fields).y;
      fVar24 = (pUVar16->fields).z;
      fVar25 = (pUVar16->fields).w;
      uVar14._0_4_ = (pUVar16->fields).z;
      uVar14._4_4_ = (pUVar16->fields).w;
      fVar20 = UnityEngine_Time__get_deltaTime();
      if (fVar20 != 0.0) {
        UStack_68._0_8_ = uVar5;
        UStack_68._8_8_ = uVar6;
        UStack_58._0_8_ = uVar13;
        UStack_58._8_8_ = uVar14;
        fVar21 = MoreMountains_Tools_MMMaths__LerpRate(fVar21,fVar20);
        pUVar19 = &UStack_58;
        a = &UStack_68;
        goto code_r0x00018203cf48;
      }
    }
    else {
      if (iVar1 != 2) {
        return;
      }
      pUVar17 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      pUVar18 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203d01e;
      pUVar16 = UnityEngine_Transform__get_rotation
                          ((UnityEngine_Quaternion_o *)&UStack_58,pUVar18);
      uVar3._0_4_ = this->_newTargetRotation.fields.x;
      uVar3._4_4_ = this->_newTargetRotation.fields.y;
      uVar4._0_4_ = this->_newTargetRotation.fields.z;
      uVar4._4_4_ = this->_newTargetRotation.fields.w;
      fVar21 = this->FollowRotationSpeed;
      fVar22 = (pUVar16->fields).x;
      fVar23 = (pUVar16->fields).y;
      uVar11._0_4_ = (pUVar16->fields).x;
      uVar11._4_4_ = (pUVar16->fields).y;
      fVar24 = (pUVar16->fields).z;
      fVar25 = (pUVar16->fields).w;
      uVar12._0_4_ = (pUVar16->fields).z;
      uVar12._4_4_ = (pUVar16->fields).w;
      fVar20 = UnityEngine_Time__get_deltaTime();
      if (fVar20 != 0.0) {
        UStack_68._0_8_ = uVar11;
        UStack_68._8_8_ = uVar12;
        UStack_58._0_8_ = uVar3;
        UStack_58._8_8_ = uVar4;
        fVar21 = MoreMountains_Tools_MMMaths__LerpRate(fVar21,fVar20);
        pUVar19 = &UStack_68;
        a = &UStack_58;
code_r0x00018203cf48:
        pUVar16 = UnityEngine_Quaternion__Lerp
                            (aUStack_48,(UnityEngine_Quaternion_o *)a,
                             (UnityEngine_Quaternion_o *)pUVar19,fVar21);
        fVar22 = (pUVar16->fields).x;
        fVar23 = (pUVar16->fields).y;
        fVar24 = (pUVar16->fields).z;
        fVar25 = (pUVar16->fields).w;
      }
    }
    if (pUVar17 == (UnityEngine_Transform_o *)0x0) {
code_r0x00018203d01e:
      /*NullRef*/ THROW();
      return;
    }
    UStack_58.y = fVar23;
    UStack_58.x = fVar22;
    UStack_58.w = fVar25;
    UStack_58.z = fVar24;
  }
  pUVar19 = &UStack_58;
code_r0x00018203cf75:
  UnityEngine_Transform__set_rotation(pUVar17,(UnityEngine_Quaternion_o *)pUVar19)
  ;
  return;
}


// RVA 0x203d030


void MoreMountains_Tools_MMFollowTarget__FollowTargetScale
               (MoreMountains_Tools_MMFollowTarget_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Transform_o *pUVar10;
  float deltaTime;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3_Fields UStack_a8;
  UnityEngine_Vector3_Fields aUStack_98 [12];
  
  pUVar9 = this->Target;
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    return;
  }
  if (this->FollowScale == bVar7) {
    return;
  }
  pUVar9 = this->Target;
  if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203d466;
  pUVar8 = UnityEngine_Transform__get_localScale
                     ((UnityEngine_Vector3_o *)aUStack_98,pUVar9);
  uVar1._0_4_ = this->FollowScaleFactor;
  bVar7 = this->InterpolateScale;
  uVar2._0_4_ = (pUVar8->fields).y;
  fVar15 = (pUVar8->fields).z;
  this->_newScale.fields.x = (float)uVar1 * (pUVar8->fields).x;
  this->_newScale.fields.y = (float)uVar1 * (float)uVar2;
  this->_newScale.fields.z = (float)uVar1 * fVar15;
  if (bVar7 == false) {
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203d466;
    UStack_a8.x = this->_newScale.fields.x;
    UStack_a8.y = this->_newScale.fields.y;
    UStack_a8.z = this->_newScale.fields.z;
    goto code_r0x00018203d169;
  }
  iVar5 = this->FollowScaleMode;
  if (iVar5 == 0) {
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    pUVar10 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
      pUVar8 = UnityEngine_Transform__get_localScale
                         ((UnityEngine_Vector3_o *)aUStack_98,pUVar10);
      uVar1._0_4_ = this->_newScale.fields.x;
      uVar2._0_4_ = this->_newScale.fields.y;
      fVar15 = this->_newScale.fields.z;
      fVar14 = (pUVar8->fields).x;
      fVar12 = (pUVar8->fields).y;
      fVar13 = (pUVar8->fields).z;
      fVar11 = UnityEngine_Time__get_deltaTime();
      fVar11 = fVar11 * this->FollowScaleSpeed;
      if (fVar11 < 0.0) {
        fVar11 = 0.0;
      }
      else if (1.0 < fVar11) {
        fVar11 = 1.0;
      }
      UStack_a8.z = (fVar15 - fVar13) * fVar11 + fVar13;
      if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
        UStack_a8.y = ((float)uVar2 - fVar12) * fVar11 + fVar12;
        UStack_a8.x = ((float)uVar1 - fVar14) * fVar11 + fVar14;
        goto code_r0x00018203d169;
      }
    }
    goto code_r0x00018203d466;
  }
  if (iVar5 == 1) {
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    pUVar10 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203d466;
    pUVar8 = UnityEngine_Transform__get_localScale
                       ((UnityEngine_Vector3_o *)&UStack_a8,pUVar10);
    uVar3._0_4_ = this->_newScale.fields.x;
    uVar3._4_4_ = this->_newScale.fields.y;
    fVar15 = this->_newScale.fields.z;
    uVar1._0_4_ = this->FollowScaleSpeed;
    uVar4._0_4_ = (pUVar8->fields).x;
    uVar4._4_4_ = (pUVar8->fields).y;
    fVar14 = (pUVar8->fields).z;
    UStack_a8._0_8_ = uVar3;
    aUStack_98[0]._0_8_ = uVar4;
    fVar11 = UnityEngine_Time__get_deltaTime();
    fVar12 = aUStack_98[0].y;
    uVar2._0_4_ = (float)uVar4;
    fVar13 = aUStack_98[0].y;
    if (fVar11 != 0.0) {
      fVar13 = UStack_a8.y;
      fVar11 = MoreMountains_Tools_MMMaths__LerpRate((float)uVar1,fVar11);
      uVar1._0_4_ = (float)uVar3;
      if (fVar11 < 0.0) goto code_r0x00018203d341;
      if (1.0 < fVar11) {
        fVar11 = 1.0;
      }
      goto code_r0x00018203d344;
    }
  }
  else {
    if (iVar5 != 2) {
      return;
    }
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    pUVar10 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018203d466;
    pUVar8 = UnityEngine_Transform__get_localScale
                       ((UnityEngine_Vector3_o *)aUStack_98,pUVar10);
    uVar1._0_4_ = this->_newScale.fields.x;
    uVar1._4_4_ = this->_newScale.fields.y;
    fVar15 = this->_newScale.fields.z;
    fVar11 = this->FollowScaleSpeed;
    uVar2._0_4_ = (pUVar8->fields).x;
    uVar2._4_4_ = (pUVar8->fields).y;
    fVar14 = (pUVar8->fields).z;
    UStack_a8._0_8_ = uVar2;
    aUStack_98[0]._0_8_ = uVar1;
    deltaTime = UnityEngine_Time__get_deltaTime();
    fVar12 = UStack_a8.y;
    fVar13 = UStack_a8.y;
    if (deltaTime != 0.0) {
      fVar13 = aUStack_98[0].y;
      fVar11 = MoreMountains_Tools_MMMaths__LerpRate(fVar11,deltaTime);
      if (fVar11 < 0.0) {
code_r0x00018203d341:
        fVar11 = 0.0;
      }
      else if (1.0 < fVar11) {
        fVar11 = 1.0;
      }
code_r0x00018203d344:
      uVar2._0_4_ = ((float)uVar2 - (float)uVar1) * fVar11 + (float)uVar1;
      fVar13 = (fVar12 - fVar13) * fVar11 + fVar13;
      fVar14 = (fVar14 - fVar15) * fVar11 + fVar15;
    }
  }
  if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
    UStack_a8.y = fVar13;
    UStack_a8.x = (float)uVar2;
    UStack_a8.z = fVar14;
code_r0x00018203d169:
    UnityEngine_Transform__set_localScale
              (pUVar9,(UnityEngine_Vector3_o *)&UStack_a8);
    return;
  }
code_r0x00018203d466:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x203d510


void MoreMountains_Tools_MMFollowTarget__OnDisable
               (MoreMountains_Tools_MMFollowTarget_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  
  if (this->DisableSelfOnSetActiveFalse == false) {
    return;
  }
  if (__this != (MoreMountains_Tools_MMFollowTarget_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x203d810


void MoreMountains_Tools_MMFollowTarget___ctor
               (MoreMountains_Tools_MMFollowTarget_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->FollowPosition = true;
  this->FollowPositionX = true;
  this->FollowPositionY = true;
  this->FollowPositionZ = true;
  this->FollowRotation = true;
  this->FollowScale = true;
  this->FollowScaleFactor = 1.0;
  this->InterpolatePosition = true;
  this->FollowPositionMode = 1;
  this->FollowPositionSpeed = 10.0;
  this->PositionSpringDamping = 0.3;
  this->PositionSpringFrequency = 3.0;
  this->InterpolateRotation = true;
  this->FollowRotationMode = 1;
  this->FollowRotationSpeed = 10.0;
  this->InterpolateScale = true;
  this->FollowScaleMode = 1;
  this->FollowScaleSpeed = 10.0;
  this->MinimumDistanceBeforeFollow = 1.0;
  this->MaximumDistance = 1.0;
  this->MaxDistanceToAnchor = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_velocity.fields.x = (pUVar2->zeroVector).fields.x;
  this->_velocity.fields.y = fVar3;
  this->_velocity.fields.z = fVar1;
  return;
}


