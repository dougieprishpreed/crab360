// RVA 0x2057b90


float MoreMountains_Tools_MMSquashAndStretch__get_TimescaleTime
                (MoreMountains_Tools_MMSquashAndStretch_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->Timescale == 0) {
    if (_DAT_184bf3688 == (code *)0x0) {
      _DAT_184bf3688 = (code *)FUN_18044fe30(&UNK_183ad2a30);
    }
                                            fVar1 = (float)(*_DAT_184bf3688)();
    return fVar1;
  }
  if (_DAT_184bf36a0 == (code *)0x0) {
    _DAT_184bf36a0 = (code *)FUN_18044fe30(&UNK_183ad2aa8);
  }
                                          fVar1 = (float)(*_DAT_184bf36a0)();
  return fVar1;
}


// RVA 0x2057b70


float MoreMountains_Tools_MMSquashAndStretch__get_TimescaleDeltaTime
                (MoreMountains_Tools_MMSquashAndStretch_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->Timescale == 0) {
    if (_DAT_184bf3698 == (code *)0x0) {
      _DAT_184bf3698 = (code *)FUN_18044fe30(&UNK_183ad2a80);
    }
                                            fVar1 = (float)(*_DAT_184bf3698)();
    return fVar1;
  }
  if (_DAT_184bf36b0 == (code *)0x0) {
    _DAT_184bf36b0 = (code *)FUN_18044fe30(&UNK_183ad2b00);
  }
                                          fVar1 = (float)(*_DAT_184bf36b0)();
  return fVar1;
}


// RVA 0x20575d0


void MoreMountains_Tools_MMSquashAndStretch__Initialization
               (MoreMountains_Tools_MMSquashAndStretch_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  code *pcVar4;
  float fVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Rigidbody_o *pUVar8;
  UnityEngine_Rigidbody2D_o *pUVar9;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    pUVar7 = UnityEngine_Transform__get_localScale(&UStack_18,pUVar6);
    fVar3 = (pUVar7->fields).z;
    uVar1 = (pUVar7->fields).x;
    uVar2 = (pUVar7->fields).y;
    this->_initialScale.fields.x = (float)uVar1;
    this->_initialScale.fields.y = (float)uVar2;
    this->_springScale.fields.x = (float)uVar1;
    this->_springScale.fields.y = (float)uVar2;
    this->_initialScale.fields.z = fVar3;
    this->_springScale.fields.z = fVar3;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      pUVar6 = UnityEngine_Transform__get_parent(pUVar6);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = (UnityEngine_Rigidbody_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)pUVar6,
                            _Method_UnityEngine_Component_GetComponent<Rigidbody>__);
        this->_rigidbody = pUVar8;
        func_0x00018044ee10(&this->_rigidbody);
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          pUVar6 = UnityEngine_Transform__get_parent(pUVar6);
          if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
            pUVar9 = (UnityEngine_Rigidbody2D_o *)
                     UnityEngine_Component__GetComponent<object>
                               ((UnityEngine_Component_o *)pUVar6,
                                _Method_UnityEngine_Component_GetComponent<Rigidbody2D>__);
            this->_rigidbody2D = pUVar9;
            func_0x00018044ee10(&this->_rigidbody2D);
            pUVar6 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this);
            if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
              pUVar6 = UnityEngine_Transform__GetChild(pUVar6,0);
              if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                pUVar6 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)pUVar6);
                this->_childTransform = pUVar6;
                func_0x00018044ee10(&this->_childTransform);
                pUVar6 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)__this);
                if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                  pUVar6 = UnityEngine_Transform__get_parent(pUVar6);
                  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                    pUVar6 = (UnityEngine_Transform_o *)
                             UnityEngine_Component__GetComponent<object>
                                       ((UnityEngine_Component_o *)pUVar6,
                                        _Method_UnityEngine_Component_GetComponent<Transform>__);
                    this->_parentTransform = pUVar6;
                    func_0x00018044ee10(&this->_parentTransform,pUVar6);
                    pUVar6 = this->_parentTransform;
                    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                      pUVar7 = UnityEngine_Transform__get_position
                                         (&UStack_18,pUVar6);
                      fVar5 = (pUVar7->fields).y;
                      fVar3 = (pUVar7->fields).z;
                      this->_previousPosition.fields.x = (pUVar7->fields).x;
                      this->_previousPosition.fields.y = fVar5;
                      this->_previousPosition.fields.z = fVar3;
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20577b0


void MoreMountains_Tools_MMSquashAndStretch__SquashAndStretch
               (MoreMountains_Tools_MMSquashAndStretch_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)(*(__this->klass->vtable)._5_get_TimescaleDeltaTime.methodPtr)
                           (__this,(__this->klass->vtable)._5_get_TimescaleDeltaTime.method);
  if (0.0 < fVar1) {
    (*(__this->klass->vtable)._10_ComputeVelocityAndDirection.methodPtr)
              (__this,(__this->klass->vtable)._10_ComputeVelocityAndDirection.method);
    (*(__this->klass->vtable)._11_ComputeNewRotation.methodPtr)
              (__this,(__this->klass->vtable)._11_ComputeNewRotation.method);
    (*(__this->klass->vtable)._12_ComputeNewLocalScale.methodPtr)
              (__this,(__this->klass->vtable)._12_ComputeNewLocalScale.method);
                                            (*(__this->klass->vtable)._13_StorePreviousPosition.methodPtr)
              (__this,(__this->klass->vtable)._13_StorePreviousPosition.method);
    return;
  }
  return;
}


// RVA 0x2057180


void MoreMountains_Tools_MMSquashAndStretch__ComputeVelocityAndDirection
               (MoreMountains_Tools_MMSquashAndStretch_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  int iVar7;
  UnityEngine_Vector3_StaticFields *pUVar8;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Rigidbody2D_o *__this_01;
  UnityEngine_Rigidbody_o *__this_02;
  code *pcVar9;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Vector2_o UVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
  iVar7 = this->Mode;
  fVar5 = (pUVar8->zeroVector).fields.y;
  fVar4 = (pUVar8->zeroVector).fields.z;
  this->Velocity.fields.x = (pUVar8->zeroVector).fields.x;
  this->Velocity.fields.y = fVar5;
  this->Velocity.fields.z = fVar4;
  if (iVar7 == 0) {
    __this_02 = this->_rigidbody;
    if (__this_02 == (UnityEngine_Rigidbody_o *)0x0) {
code_r0x0001820575bf:
      /*NullRef*/ THROW();
      return;
    }
    pUVar10 = UnityEngine_Rigidbody__get_linearVelocity(aUStack_88,__this_02);
    fVar5 = (pUVar10->fields).y;
    fVar4 = (pUVar10->fields).z;
    this->Velocity.fields.x = (pUVar10->fields).x;
    this->Velocity.fields.y = fVar5;
    this->Velocity.fields.z = fVar4;
  }
  else if (iVar7 == 1) {
    __this_01 = this->_rigidbody2D;
    if (__this_01 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x0001820575bf;
    UVar11 = UnityEngine_Rigidbody2D__get_linearVelocity(__this_01);
    this->Velocity.fields.x = UVar11.fields.x;
    this->Velocity.fields.y = UVar11.fields.y;
    this->Velocity.fields.z = 0.0;
  }
  else if (iVar7 == 2) {
    __this_00 = this->_parentTransform;
    if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820575bf;
    fVar4 = this->_previousPosition.fields.x;
    fVar5 = this->_previousPosition.fields.y;
    fVar15 = this->_previousPosition.fields.z;
    pUVar10 = UnityEngine_Transform__get_position(aUStack_88,__this_00);
    fVar13 = (pUVar10->fields).x;
    fVar2 = (pUVar10->fields).y;
    fVar3 = (pUVar10->fields).z;
    fVar12 = (float)(*(__this->klass->vtable)._5_get_TimescaleDeltaTime.methodPtr)
                              (__this,(__this->klass->vtable)._5_get_TimescaleDeltaTime.method);
    this->Velocity.fields.x = (fVar4 - fVar13) / fVar12;
    this->Velocity.fields.y = (fVar5 - fVar2) / fVar12;
    this->Velocity.fields.z = (fVar15 - fVar3) / fVar12;
  }
  fVar4 = this->Velocity.fields.x;
  fVar5 = this->Velocity.fields.y;
  fVar15 = this->Velocity.fields.z;
  dVar14 = (double)(fVar5 * fVar5 + fVar4 * fVar4 + fVar15 * fVar15);
  if (dVar14 < 0.0) {
    dVar14 = (double)FUN_1804e2a60(dVar14);
  }
  else {
    dVar14 = SQRT(dVar14);
  }
  this->VelocityMagnitude = (float)dVar14;
  fVar13 = MoreMountains_Tools_MMMaths__Remap
                     ((float)dVar14,0.0,this->MaximumVelocity,0.0,1.0);
  fVar4 = this->Velocity.fields.x;
  fVar5 = this->Velocity.fields.y;
  fVar15 = this->Velocity.fields.z;
  this->RemappedVelocity = fVar13;
  dVar14 = (double)(fVar5 * fVar5 + fVar4 * fVar4 + fVar15 * fVar15);
  if (dVar14 < 0.0) {
    dVar14 = (double)FUN_1804e2a60(dVar14);
  }
  else {
    dVar14 = SQRT(dVar14);
  }
  fVar13 = (float)dVar14;
  if (1e-05 < fVar13) {
    fVar4 = fVar4 / fVar13;
    fVar5 = fVar5 / fVar13;
    fVar15 = fVar15 / fVar13;
  }
  else {
    pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar4 = (pUVar8->zeroVector).fields.x;
    fVar5 = (pUVar8->zeroVector).fields.y;
    fVar15 = (pUVar8->zeroVector).fields.z;
  }
  bVar6 = this->AutoSquashOnStop;
  this->_direction.fields.x = fVar4;
  this->_direction.fields.y = fVar5;
  this->_direction.fields.z = fVar15;
  if (bVar6 != false) {
    fVar4 = this->VelocityMagnitude;
    pfVar1 = &this->SquashVelocityThreshold;
    if (*pfVar1 <= fVar4 && fVar4 != *pfVar1) {
      this->_movementStarted = true;
      fVar5 = 0.0;
      if ((0.0 <= fVar4) && (fVar5 = this->MaximumVelocity, fVar4 <= fVar5)) {
        fVar5 = fVar4;
      }
      this->_lastVelocity = fVar5;
    }
    else if (this->_movementStarted != false) {
      this->_movementStarted = false;
      this->_squashing = true;
      MoreMountains_Tools_MMMaths__Remap
                (this->_lastVelocity,0.0,this->MaximumVelocity,
                 this->SquashDuration.fields.x,this->SquashDuration.fields.y);
      MoreMountains_Tools_MMMaths__Remap
                (this->_lastVelocity,0.0,this->MaximumVelocity,
                 this->SquashIntensity.fields.x,this->SquashIntensity.fields.y
                 );
      (*(__this->klass->vtable)._14_Squash.methodPtr)(__this);
    }
  }
  return;
}


// RVA 0x2057060


void MoreMountains_Tools_MMSquashAndStretch__ComputeNewRotation
               (MoreMountains_Tools_MMSquashAndStretch_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Quaternion_o *pUVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Quaternion_Fields UStack_28;
  UnityEngine_Quaternion_o UStack_18;
  
  if (this->RotateToMatchDirection == false) {
    return;
  }
  if (0.01 < this->VelocityMagnitude) {
    UStack_38.z = this->_direction.fields.z;
    UStack_38.x = this->_direction.fields.x;
    UStack_38.y = this->_direction.fields.y;
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_28.x = (pUVar1->upVector).fields.x;
    UStack_28.y = (pUVar1->upVector).fields.y;
    UStack_28.z = (pUVar1->upVector).fields.z;
    pUVar6 = UnityEngine_Quaternion__FromToRotation
                       (&UStack_18,(UnityEngine_Vector3_o *)&UStack_28,
                        (UnityEngine_Vector3_o *)&UStack_38);
    fVar3 = (pUVar6->fields).y;
    fVar4 = (pUVar6->fields).z;
    fVar5 = (pUVar6->fields).w;
    this->_newRotation.fields.x = (pUVar6->fields).x;
    this->_newRotation.fields.y = fVar3;
    this->_newRotation.fields.z = fVar4;
    this->_newRotation.fields.w = fVar5;
  }
  pUVar7 = this->_parentTransform;
  if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_rotation(&UStack_18,pUVar7);
    fVar3 = (pUVar6->fields).y;
    fVar4 = (pUVar6->fields).z;
    fVar5 = (pUVar6->fields).w;
    this->_deltaRotation.fields.x = (pUVar6->fields).x;
    this->_deltaRotation.fields.y = fVar3;
    this->_deltaRotation.fields.z = fVar4;
    this->_deltaRotation.fields.w = fVar5;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      UStack_28.x = this->_newRotation.fields.x;
      UStack_28.y = this->_newRotation.fields.y;
      UStack_28.z = this->_newRotation.fields.z;
      UStack_28.w = this->_newRotation.fields.w;
      UnityEngine_Transform__set_rotation
                (pUVar7,(UnityEngine_Quaternion_o *)&UStack_28);
      pUVar7 = this->_childTransform;
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        UStack_28.x = this->_deltaRotation.fields.x;
        UStack_28.y = this->_deltaRotation.fields.y;
        UStack_28.z = this->_deltaRotation.fields.z;
        UStack_28.w = this->_deltaRotation.fields.w;
        UnityEngine_Transform__set_rotation
                  (pUVar7,(UnityEngine_Quaternion_o *)&UStack_28);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2056cc0


void MoreMountains_Tools_MMSquashAndStretch__ComputeNewLocalScale
               (MoreMountains_Tools_MMSquashAndStretch_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar3;
  UnityEngine_Transform_o *__this_01;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3_Fields aUStack_48 [5];
  
  if (this->_squashing == false) {
    fVar5 = 1.0 / (this->RemappedVelocity + 0.001);
    if (fVar5 < 0.0) {
      fVar5 = 0.0;
    }
    else if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    this->_newLocalScale.fields.x = fVar5;
    fVar5 = this->RemappedVelocity;
    this->_newLocalScale.fields.y = this->RemappedVelocity;
    fVar5 = 1.0 / (fVar5 + 0.001);
    if (fVar5 < 0.0) {
      fVar5 = 0.0;
    }
    else if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    this->_newLocalScale.fields.z = fVar5;
    pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_48[0].x = (pUVar2->oneVector).fields.x;
    aUStack_48[0].y = (pUVar2->oneVector).fields.y;
    fVar6 = this->VelocityMagnitude * this->Intensity;
    fVar5 = (pUVar2->oneVector).fields.z;
    if (fVar6 < 0.0) {
      fVar6 = 0.0;
    }
    else if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
    fVar1 = this->_newLocalScale.fields.y;
    fVar4 = this->_newLocalScale.fields.z;
    this->_newLocalScale.fields.x =
         (this->_newLocalScale.fields.x - aUStack_48[0].x) * fVar6 + aUStack_48[0].x;
    this->_newLocalScale.fields.y = (fVar1 - aUStack_48[0].y) * fVar6 + aUStack_48[0].y;
    this->_newLocalScale.fields.z = (fVar4 - fVar5) * fVar6 + fVar5;
  }
  else {
    fVar5 = (float)(*(__this->klass->vtable)._4_get_TimescaleTime.methodPtr)();
    fVar5 = MoreMountains_Tools_MMMaths__Remap
                      (fVar5 - this->_squashStartedAt,0.0,
                       this->_squashDuration,0.0,1.0);
    __this_00 = this->SquashCurve;
    if (__this_00 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x000182057057;
    fVar4 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar5);
    fVar6 = this->_squashIntensity;
    fVar1 = this->_squashIntensity;
    this->_newLocalScale.fields.x =
         fVar4 * this->_squashIntensity + this->_initialScale.fields.x;
    this->_newLocalScale.fields.y =
         this->_initialScale.fields.y - fVar4 * fVar6;
    this->_newLocalScale.fields.z =
         fVar4 * fVar1 + this->_initialScale.fields.z;
    if (1.0 <= fVar5) {
      this->_squashing = false;
    }
  }
  fVar5 = this->MinimumScale.fields.x;
  fVar6 = this->_newLocalScale.fields.x;
  if ((fVar5 <= fVar6) && (fVar5 = this->MaximumScale.fields.x, fVar6 <= fVar5)) {
    fVar5 = fVar6;
  }
  this->_newLocalScale.fields.x = fVar5;
  fVar5 = this->MinimumScale.fields.y;
  fVar6 = this->_newLocalScale.fields.y;
  if ((fVar5 <= fVar6) && (fVar5 = this->MaximumScale.fields.y, fVar6 <= fVar5)) {
    fVar5 = fVar6;
  }
  this->_newLocalScale.fields.y = fVar5;
  fVar5 = this->MinimumScale.fields.z;
  fVar6 = this->_newLocalScale.fields.z;
  if ((fVar5 <= fVar6) && (fVar5 = this->MaximumScale.fields.z, fVar6 <= fVar5)) {
    fVar5 = fVar6;
  }
  this->_newLocalScale.fields.z = fVar5;
  if (this->Spring != false) {
    aUStack_48[0].x = this->_newLocalScale.fields.x;
    aUStack_48[0].y = this->_newLocalScale.fields.y;
    aUStack_48[0].z = this->_newLocalScale.fields.z;
    fVar5 = this->SpringFrequency;
    fVar6 = this->SpringSpeed;
    fVar1 = this->SpringDamping;
    fVar4 = UnityEngine_Time__get_deltaTime();
    MoreMountains_Tools_MMMaths__Spring
              (&this->_springScale,(UnityEngine_Vector3_o *)aUStack_48,
               &this->_springVelocity,fVar1,fVar5,fVar6,fVar4);
    fVar6 = this->_springScale.fields.y;
    fVar5 = this->_springScale.fields.z;
    this->_newLocalScale.fields.x = this->_springScale.fields.x;
    this->_newLocalScale.fields.y = fVar6;
    this->_newLocalScale.fields.z = fVar5;
  }
  if (this->RescaleX == false) {
    this->_newLocalScale.fields.x = this->_initialScale.fields.x;
  }
  if (this->RescaleY == false) {
    this->_newLocalScale.fields.y = this->_initialScale.fields.y;
  }
  if (this->RescaleZ == false) {
    this->_newLocalScale.fields.z = this->_initialScale.fields.z;
  }
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    aUStack_48[0].z = this->_newLocalScale.fields.z;
    aUStack_48[0].x = this->_newLocalScale.fields.x;
    aUStack_48[0].y = this->_newLocalScale.fields.y;
    UnityEngine_Transform__set_localScale
              (__this_01,(UnityEngine_Vector3_o *)aUStack_48);
    return;
  }
code_r0x000182057057:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2057890


void MoreMountains_Tools_MMSquashAndStretch__StorePreviousPosition
               (MoreMountains_Tools_MMSquashAndStretch_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *__this_00;
  code *pcVar2;
  float fVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = this->_parentTransform;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    fVar3 = (pUVar4->fields).y;
    fVar1 = (pUVar4->fields).z;
    this->_previousPosition.fields.x = (pUVar4->fields).x;
    this->_previousPosition.fields.y = fVar3;
    this->_previousPosition.fields.z = fVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2057830


void MoreMountains_Tools_MMSquashAndStretch__Squash
               (MoreMountains_Tools_MMSquashAndStretch_o *__this,float duration,float intensity,
               MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)(*(__this->klass->vtable)._4_get_TimescaleTime.methodPtr)
                           (__this,(__this->klass->vtable)._4_get_TimescaleTime.method);
  this->_squashIntensity = intensity;
  this->_squashDuration = duration;
  this->_squashStartedAt = fVar1;
  this->_squashing = true;
  return;
}


// RVA 0x20578e0


void MoreMountains_Tools_MMSquashAndStretch___ctor
               (MoreMountains_Tools_MMSquashAndStretch_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Quaternion_StaticFields *pUVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  UnityEngine_Keyframe_array *keys;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Keyframe_Fields UStack_88;
  UnityEngine_Keyframe_Fields UStack_68;
  UnityEngine_Keyframe_Fields UStack_48;
  UnityEngine_Keyframe_Fields UStack_28;
  
  this->Mode = 2;
  this->Intensity = 0.02;
  this->MaximumVelocity = 1.0;
  this->MinimumScale.fields.x = 0.5;
  this->MinimumScale.fields.y = 0.5;
  this->MinimumScale.fields.z = 0.5;
  this->MaximumScale.fields.x = 2.0;
  this->MaximumScale.fields.y = 2.0;
  this->MaximumScale.fields.z = 2.0;
  this->RescaleX = true;
  this->RescaleY = true;
  this->RescaleZ = true;
  this->RotateToMatchDirection = true;
  keys = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,3);
  UStack_88.m_Time = 0.0;
  UStack_88.m_Value = 0.0;
  UStack_88.m_InTangent = 0.0;
  UStack_88.m_OutTangent = 0.0;
  UStack_88.m_WeightedMode = 0;
  UStack_88.m_InWeight = 0.0;
  UStack_88.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_88,0.0,0.0);
  if (keys != (UnityEngine_Keyframe_array *)0x0) {
    if ((int)keys->max_length != 0) {
      UStack_28.m_Time = UStack_88.m_Time;
      UStack_28.m_Value = UStack_88.m_Value;
      UStack_28.m_InTangent = UStack_88.m_InTangent;
      UStack_28.m_OutTangent = UStack_88.m_OutTangent;
      UStack_28.m_WeightedMode = UStack_88.m_WeightedMode;
      UStack_28.m_InWeight = UStack_88.m_InWeight;
      UStack_28.m_OutWeight = UStack_88.m_OutWeight;
      keys->m_Items[0].fields.m_Time = UStack_88.m_Time;
      keys->m_Items[0].fields.m_Value = UStack_88.m_Value;
      keys->m_Items[0].fields.m_InTangent = UStack_88.m_InTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_88.m_OutTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_88.m_OutTangent;
      keys->m_Items[0].fields.m_WeightedMode = UStack_88.m_WeightedMode;
      keys->m_Items[0].fields.m_InWeight = UStack_88.m_InWeight;
      keys->m_Items[0].fields.m_OutWeight = UStack_88.m_OutWeight;
      UStack_68.m_Time = 0.0;
      UStack_68.m_Value = 0.0;
      UStack_68.m_InTangent = 0.0;
      UStack_68.m_OutTangent = 0.0;
      UStack_68.m_WeightedMode = 0;
      UStack_68.m_InWeight = 0.0;
      UStack_68.m_OutWeight = 0.0;
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_68,0.5,1.0);
      if (1 < (uint)keys->max_length) {
        UStack_28.m_Time = UStack_68.m_Time;
        UStack_28.m_Value = UStack_68.m_Value;
        UStack_28.m_InTangent = UStack_68.m_InTangent;
        UStack_28.m_OutTangent = UStack_68.m_OutTangent;
        UStack_28.m_WeightedMode = UStack_68.m_WeightedMode;
        UStack_28.m_InWeight = UStack_68.m_InWeight;
        UStack_28.m_OutWeight = UStack_68.m_OutWeight;
        keys->m_Items[1].fields.m_Time = UStack_68.m_Time;
        keys->m_Items[1].fields.m_Value = UStack_68.m_Value;
        keys->m_Items[1].fields.m_InTangent = UStack_68.m_InTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_68.m_OutTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_68.m_OutTangent;
        keys->m_Items[1].fields.m_WeightedMode = UStack_68.m_WeightedMode;
        keys->m_Items[1].fields.m_InWeight = UStack_68.m_InWeight;
        keys->m_Items[1].fields.m_OutWeight = UStack_68.m_OutWeight;
        UStack_48.m_Time = 0.0;
        UStack_48.m_Value = 0.0;
        UStack_48.m_InTangent = 0.0;
        UStack_48.m_OutTangent = 0.0;
        UStack_48.m_WeightedMode = 0;
        UStack_48.m_InWeight = 0.0;
        UStack_48.m_OutWeight = 0.0;
        UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_48,1.0,0.0);
        if (2 < (uint)keys->max_length) {
          fVar1 = UStack_48.m_InWeight;
          fVar5 = UStack_48.m_OutWeight;
          UStack_28.m_Time = UStack_48.m_Time;
          UStack_28.m_Value = UStack_48.m_Value;
          uVar7 = UStack_28._0_8_;
          UStack_28.m_InTangent = UStack_48.m_InTangent;
          UStack_28.m_OutTangent = UStack_48.m_OutTangent;
          UStack_28.m_WeightedMode = UStack_48.m_WeightedMode;
          UStack_28.m_InWeight = UStack_48.m_InWeight;
          UStack_28.m_OutWeight = UStack_48.m_OutWeight;
          UStack_28.m_Time = UStack_48.m_Time;
          UStack_28.m_Value = UStack_48.m_Value;
          keys->m_Items[2].fields.m_Time = UStack_28.m_Time;
          keys->m_Items[2].fields.m_Value = UStack_28.m_Value;
          keys->m_Items[2].fields.m_InTangent = UStack_48.m_InTangent;
          keys->m_Items[2].fields.m_OutTangent = UStack_48.m_OutTangent;
          keys->m_Items[2].fields.m_OutTangent = UStack_48.m_OutTangent;
          keys->m_Items[2].fields.m_WeightedMode = UStack_48.m_WeightedMode;
          keys->m_Items[2].fields.m_InWeight = fVar1;
          keys->m_Items[2].fields.m_OutWeight = fVar5;
          UStack_28._0_8_ = uVar7;
          __this_00 = (UnityEngine_AnimationCurve_o *)
                      func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
          UnityEngine_AnimationCurve___ctor(__this_00,keys);
          this->SquashCurve = __this_00;
          func_0x00018044ee10(&this->SquashCurve);
          this->SquashVelocityThreshold = 0.1;
          this->SquashDuration.fields.x = 0.25;
          *(undefined8 *)&this->SquashDuration.fields.y = 0x3f000000;
          this->SquashIntensity.fields.y = 1.0;
          this->SpringDamping = 0.3;
          this->SpringFrequency = 3.0;
          this->SpringSpeed = 10.0;
          pUVar2 = UnityEngine_Quaternion_TypeInfo->static_fields;
          fVar1 = (pUVar2->identityQuaternion).fields.y;
          fVar5 = (pUVar2->identityQuaternion).fields.z;
          fVar6 = (pUVar2->identityQuaternion).fields.w;
          this->_newRotation.fields.x = (pUVar2->identityQuaternion).fields.x;
          this->_newRotation.fields.y = fVar1;
          this->_newRotation.fields.z = fVar5;
          this->_newRotation.fields.w = fVar6;
          pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
          fVar5 = (pUVar3->zeroVector).fields.y;
          fVar1 = (pUVar3->zeroVector).fields.z;
          this->_springVelocity.fields.x = (pUVar3->zeroVector).fields.x;
          this->_springVelocity.fields.y = fVar5;
          this->_springVelocity.fields.z = fVar1;
          UnityEngine_Behaviour___ctor((UnityEngine_MonoBehaviour_o *)__this);
          return;
        }
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


