// RVA 0x20da360


void MoreMountains_TopDownEngine_Magnetic__Initialization
               (MoreMountains_TopDownEngine_Magnetic_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Collider2D_o *pUVar5;
  UnityEngine_Collider_o *pUVar6;
  
  pUVar4 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    pUVar5 = (UnityEngine_Collider2D_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (pUVar4,_Method_UnityEngine_GameObject_GetComponent<Collider2D>__);
    this->_collider2D = pUVar5;
    func_0x00018044ee10(&this->_collider2D);
    pUVar1 = (UnityEngine_Object_o *)this->_collider2D;
    bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      pUVar5 = this->_collider2D;
      if (pUVar5 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001820da49e;
      UnityEngine_Collider2D__set_isTrigger(pUVar5,true);
    }
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      pUVar6 = (UnityEngine_Collider_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar4,_Method_UnityEngine_GameObject_GetComponent<Collider>__);
      this->_collider = pUVar6;
      func_0x00018044ee10(&this->_collider);
      pUVar1 = (UnityEngine_Object_o *)this->_collider;
      bVar3 = UnityEngine_Object__op_Inequality
                        (pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pUVar6 = this->_collider;
        if (pUVar6 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001820da49e;
        UnityEngine_Collider__set_isTrigger(pUVar6,true);
      }
                                              (*(__this->klass->vtable)._7_Reset.methodPtr)(__this,(__this->klass->vtable)._7_Reset.method);
      return;
    }
  }
code_r0x0001820da49e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20da640


void MoreMountains_TopDownEngine_Magnetic__Reset
               (MoreMountains_TopDownEngine_Magnetic_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._18_StopFollowing.methodPtr)
            (__this,(__this->klass->vtable)._18_StopFollowing.method);
  this->_speed = 0.0;
  return;
}


// RVA 0x20da4d0


void MoreMountains_TopDownEngine_Magnetic__OnTriggerEnter2D
               (MoreMountains_TopDownEngine_Magnetic_o *__this,UnityEngine_Collider_o *colliding,
               MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (colliding != (UnityEngine_Collider_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)colliding);
                                            (*(__this->klass->vtable)._12_OnTriggerEnterInternal.methodPtr)
              (__this,pUVar2,(__this->klass->vtable)._12_OnTriggerEnterInternal.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20da590


void MoreMountains_TopDownEngine_Magnetic__OnTriggerExit2D
               (MoreMountains_TopDownEngine_Magnetic_o *__this,UnityEngine_Collider_o *colliding,
               MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (colliding != (UnityEngine_Collider_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)colliding);
                                            (*(__this->klass->vtable)._13_OnTriggerExitInternal.methodPtr)
              (__this,pUVar2,(__this->klass->vtable)._13_OnTriggerExitInternal.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20da510


void MoreMountains_TopDownEngine_Magnetic__OnTriggerEnterInternal
               (MoreMountains_TopDownEngine_Magnetic_o *__this,UnityEngine_GameObject_o *colliding,
               MethodInfo *method)

{
  UnityEngine_LayerMask_o mask;
  code *pcVar1;
  bool bVar2;
  int32_t layer;
  UnityEngine_Transform_o *pUVar3;
  
  if (this->StartMagnetOnEnter != false) {
    if (colliding == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    mask.fields.m_Mask =
         (UnityEngine_LayerMask_Fields)this->TargetLayerMask.fields.m_Mask;
    layer = UnityEngine_GameObject__get_layer(colliding);
    bVar2 = MoreMountains_Tools_LayermaskExtensions__MMContains(mask,layer);
    if (bVar2) {
      pUVar3 = UnityEngine_GameObject__get_transform(colliding);
      this->Target = pUVar3;
      func_0x00018044ee10(&this->Target,pUVar3);
      (*(__this->klass->vtable)._19_StartFollowing.methodPtr)
                (__this,(__this->klass->vtable)._19_StartFollowing.method);
    }
  }
  return;
}


// RVA 0x20da5d0


void MoreMountains_TopDownEngine_Magnetic__OnTriggerExitInternal
               (MoreMountains_TopDownEngine_Magnetic_o *__this,UnityEngine_GameObject_o *colliding,
               MethodInfo *method)

{
  UnityEngine_LayerMask_o mask;
  code *pcVar1;
  bool bVar2;
  int32_t layer;
  
  if (this->StopMagnetOnExit != false) {
    if (colliding == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    mask.fields.m_Mask =
         (UnityEngine_LayerMask_Fields)this->TargetLayerMask.fields.m_Mask;
    layer = UnityEngine_GameObject__get_layer(colliding);
    bVar2 = MoreMountains_Tools_LayermaskExtensions__MMContains(mask,layer);
    if (bVar2) {
                                              (*(__this->klass->vtable)._18_StopFollowing.methodPtr)
                (__this,(__this->klass->vtable)._18_StopFollowing.method);
      return;
    }
  }
  return;
}


// RVA 0x20da680


void MoreMountains_TopDownEngine_Magnetic__Update
               (MoreMountains_TopDownEngine_Magnetic_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *x_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_01;
  
  x = (UnityEngine_Object_o *)this->CopyState;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    __this_00 = this->CopyState;
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      bVar2 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_01,bVar2);
        goto code_r0x0001820da703;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x0001820da703:
  x_00 = this->Target;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
  if ((!bVar2) && (this->UpdateMode == 0)) {
    (*(__this->klass->vtable)._17_FollowTargetPosition.methodPtr)
              (__this,(__this->klass->vtable)._17_FollowTargetPosition.method);
  }
  return;
}


// RVA 0x20d9fe0


void MoreMountains_TopDownEngine_Magnetic__FixedUpdate
               (MoreMountains_TopDownEngine_Magnetic_o *__this,MethodInfo *method)

{
  if (this->UpdateMode == 1) {
                                            (*(__this->klass->vtable)._17_FollowTargetPosition.methodPtr)
              (__this,(__this->klass->vtable)._17_FollowTargetPosition.method);
    return;
  }
  return;
}


// RVA 0x20da4b0


void MoreMountains_TopDownEngine_Magnetic__LateUpdate
               (MoreMountains_TopDownEngine_Magnetic_o *__this,MethodInfo *method)

{
  if (this->UpdateMode == 2) {
                                            (*(__this->klass->vtable)._17_FollowTargetPosition.methodPtr)
              (__this,(__this->klass->vtable)._17_FollowTargetPosition.method);
    return;
  }
  return;
}


// RVA 0x20da000


void MoreMountains_TopDownEngine_Magnetic__FollowTargetPosition
               (MoreMountains_TopDownEngine_Magnetic_o *__this,MethodInfo *method)

{
  float *pfVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  pUVar5 = this->Target;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0);
  if ((bVar3) || (this->FollowPosition == bVar3)) {
    return;
  }
  pUVar5 = this->Target;
  fVar6 = UStack_88.fields.x;
  fVar11 = UStack_88.fields.y;
  fVar10 = UStack_88.fields.z;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(&UStack_88,pUVar5);
    fVar7 = this->Offset.fields.z + (pUVar4->fields).z;
    fVar6 = this->Offset.fields.y;
    fVar11 = (pUVar4->fields).y;
    this->_newTargetPosition.fields.x =
         this->Offset.fields.x + (pUVar4->fields).x;
    this->_newTargetPosition.fields.y = fVar6 + fVar11;
    this->_newTargetPosition.fields.z = fVar7;
    fVar9 = this->_newTargetPosition.fields.x;
    fVar12 = this->_newTargetPosition.fields.y;
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    fVar6 = UStack_88.fields.x;
    fVar11 = UStack_88.fields.y;
    fVar10 = UStack_88.fields.z;
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_position(aUStack_78,pUVar5);
      UStack_88.fields.x = fVar9 - (pUVar4->fields).x;
      UStack_88.fields.y = fVar12 - (pUVar4->fields).y;
      UStack_88.fields.z = fVar7 - (pUVar4->fields).z;
      pUVar4 = UnityEngine_Vector3__Normalize(aUStack_78,&UStack_88);
      fVar6 = (pUVar4->fields).z;
      fVar11 = (pUVar4->fields).y;
      this->_direction.fields.x = (pUVar4->fields).x;
      this->_direction.fields.y = fVar11;
      this->_direction.fields.z = fVar6;
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      fVar6 = UStack_88.fields.x;
      fVar11 = UStack_88.fields.y;
      fVar10 = UStack_88.fields.z;
      if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
        pUVar4 = UnityEngine_Transform__get_position(aUStack_78,pUVar5);
        fVar6 = this->_newTargetPosition.fields.x;
        fVar11 = this->_newTargetPosition.fields.y;
        fVar10 = (pUVar4->fields).x;
        fVar9 = (pUVar4->fields).y;
        fVar12 = (pUVar4->fields).z;
        fVar7 = this->_newTargetPosition.fields.z;
        fVar10 = fVar10 - fVar6;
        fVar9 = fVar9 - fVar11;
        fVar12 = fVar12 - fVar7;
        dVar8 = (double)(fVar9 * fVar9 + fVar10 * fVar10 + fVar12 * fVar12);
        if (dVar8 < 0.0) {
          dVar8 = (double)FUN_1804e2a60(dVar8);
        }
        else {
          dVar8 = SQRT(dVar8);
        }
        fVar6 = this->FollowPositionSpeed;
        pfVar1 = &this->_speed;
        if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
          fVar6 = this->_speed;
          fVar11 = this->FollowAcceleration;
          fVar10 = UnityEngine_Time__get_deltaTime();
          fVar6 = fVar10 * fVar11 + fVar6;
        }
        this->_speed = fVar6;
        fVar11 = (float)dVar8;
        if (this->InterpolatePosition == false) {
          pUVar5 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this);
          fVar9 = fVar11 * this->_direction.fields.x;
          fVar12 = fVar11 * this->_direction.fields.y;
          fVar7 = fVar11 * this->_direction.fields.z;
          fVar6 = UStack_88.fields.x;
          fVar11 = UStack_88.fields.y;
          fVar10 = UStack_88.fields.z;
        }
        else {
          fVar10 = UnityEngine_Time__get_deltaTime();
          fVar6 = MoreMountains_Tools_MMMaths__Lerp(0.0,fVar11,fVar6,fVar10);
          pUVar5 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this);
          fVar9 = fVar6 * this->_direction.fields.x;
          fVar12 = fVar6 * this->_direction.fields.y;
          fVar7 = fVar6 * this->_direction.fields.z;
          fVar6 = UStack_88.fields.x;
          fVar11 = UStack_88.fields.y;
          fVar10 = UStack_88.fields.z;
        }
        UStack_88.fields.z = fVar7;
        UStack_88.fields.y = fVar12;
        UStack_88.fields.x = fVar9;
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__Translate(pUVar5,&UStack_88,0);
          return;
        }
      }
    }
  }
  UStack_88.fields.z = fVar10;
  UStack_88.fields.y = fVar11;
  UStack_88.fields.x = fVar6;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20da670


void MoreMountains_TopDownEngine_Magnetic__StartFollowing
               (MoreMountains_TopDownEngine_Magnetic_o *__this,MethodInfo *method)

{
  this->FollowPosition = true;
  return;
}


// RVA 0x20da760


void MoreMountains_TopDownEngine_Magnetic___ctor
               (MoreMountains_TopDownEngine_Magnetic_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  UnityEngine_LayerMask_o UVar4;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  UVar4 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     PlayerLayerMask);
  this->TargetLayerMask.fields.m_Mask = (int32_t)UVar4.fields.m_Mask;
  this->StartMagnetOnEnter = true;
  this->InterpolatePosition = true;
  this->FollowPositionSpeed = 5.0;
  this->FollowAcceleration = 0.75;
  this->FollowPosition = true;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_velocity.fields.x = (pUVar2->zeroVector).fields.x;
  this->_velocity.fields.y = fVar3;
  this->_velocity.fields.z = fVar1;
  return;
}


