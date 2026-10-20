// RVA 0x20bf910


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_TopDownController3D__get_ColliderCenter
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_CharacterController_o *__this_00;
  code *pcVar6;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    pUVar7 = UnityEngine_Transform__get_position(aUStack_48,__this_01);
    __this_00 = this->_characterController;
    if (__this_00 != (UnityEngine_CharacterController_o *)0x0) {
      fVar1 = (pUVar7->fields).x;
      fVar2 = (pUVar7->fields).y;
      fVar3 = (pUVar7->fields).z;
      pUVar7 = UnityEngine_CharacterController__get_center(aUStack_48,__this_00);
      fVar4 = (pUVar7->fields).y;
      fVar5 = (pUVar7->fields).z;
      (__return_storage_ptr__->fields).x = fVar1 + (pUVar7->fields).x;
      (__return_storage_ptr__->fields).y = fVar2 + fVar4;
      (__return_storage_ptr__->fields).z = fVar3 + fVar5;
      return __return_storage_ptr__;
    }
  }
  FUN_18044fdc0();
  pcVar6 = (code *)swi(3);
  pUVar7 = (UnityEngine_Vector3_o *)(*pcVar6)();
  return pUVar7;
}


// RVA 0x20bf7a0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_TopDownController3D__get_ColliderBottom
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_CharacterController_o *__this_00;
  UnityEngine_Collider_o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar11;
  code *pcVar12;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Bounds_o *pUVar14;
  UnityEngine_Bounds_o aUStack_88 [5];
  
  __this_02 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_02 != (UnityEngine_Transform_o *)0x0) {
    pUVar13 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_88,__this_02);
    __this_00 = this->_characterController;
    if (__this_00 != (UnityEngine_CharacterController_o *)0x0) {
      fVar1 = (pUVar13->fields).x;
      fVar2 = (pUVar13->fields).y;
      fVar3 = (pUVar13->fields).z;
      pUVar13 = UnityEngine_CharacterController__get_center
                          ((UnityEngine_Vector3_o *)aUStack_88,__this_00);
      fVar4 = (pUVar13->fields).x;
      fVar5 = (pUVar13->fields).y;
      fVar6 = (pUVar13->fields).z;
      __this_01 = (UnityEngine_Collider_o *)this->_characterController;
      if (__this_01 != (UnityEngine_Collider_o *)0x0) {
        pUVar11 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar7 = (pUVar11->downVector).fields.x;
        fVar8 = (pUVar11->downVector).fields.y;
        fVar9 = (pUVar11->downVector).fields.z;
        pUVar14 = UnityEngine_Collider__get_bounds(aUStack_88,__this_01);
        fVar10 = (pUVar14->fields).m_Extents.fields.y;
        (__return_storage_ptr__->fields).x = fVar7 * fVar10 + fVar1 + fVar4;
        (__return_storage_ptr__->fields).y = fVar8 * fVar10 + fVar2 + fVar5;
        (__return_storage_ptr__->fields).z = fVar9 * fVar10 + fVar3 + fVar6;
        return __return_storage_ptr__;
      }
    }
  }
  FUN_18044fdc0();
  pcVar12 = (code *)swi(3);
  pUVar13 = (UnityEngine_Vector3_o *)(*pcVar12)();
  return pUVar13;
}


// RVA 0x20bf9c0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_TopDownController3D__get_ColliderTop
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_CharacterController_o *__this_00;
  UnityEngine_Collider_o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar11;
  code *pcVar12;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Bounds_o *pUVar14;
  UnityEngine_Bounds_o aUStack_88 [5];
  
  __this_02 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_02 != (UnityEngine_Transform_o *)0x0) {
    pUVar13 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_88,__this_02);
    __this_00 = this->_characterController;
    if (__this_00 != (UnityEngine_CharacterController_o *)0x0) {
      fVar1 = (pUVar13->fields).x;
      fVar2 = (pUVar13->fields).y;
      fVar3 = (pUVar13->fields).z;
      pUVar13 = UnityEngine_CharacterController__get_center
                          ((UnityEngine_Vector3_o *)aUStack_88,__this_00);
      fVar4 = (pUVar13->fields).x;
      fVar5 = (pUVar13->fields).y;
      fVar6 = (pUVar13->fields).z;
      __this_01 = (UnityEngine_Collider_o *)this->_characterController;
      if (__this_01 != (UnityEngine_Collider_o *)0x0) {
        pUVar11 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar7 = (pUVar11->upVector).fields.x;
        fVar8 = (pUVar11->upVector).fields.y;
        fVar9 = (pUVar11->upVector).fields.z;
        pUVar14 = UnityEngine_Collider__get_bounds(aUStack_88,__this_01);
        fVar10 = (pUVar14->fields).m_Extents.fields.y;
        (__return_storage_ptr__->fields).x = fVar7 * fVar10 + fVar1 + fVar4;
        (__return_storage_ptr__->fields).y = fVar8 * fVar10 + fVar2 + fVar5;
        (__return_storage_ptr__->fields).z = fVar9 * fVar10 + fVar3 + fVar6;
        return __return_storage_ptr__;
      }
    }
  }
  FUN_18044fdc0();
  pcVar12 = (code *)swi(3);
  pUVar13 = (UnityEngine_Vector3_o *)(*pcVar12)();
  return pUVar13;
}


// RVA 0x20bd9a0


bool MoreMountains_TopDownEngine_TopDownController3D__IsSliding
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  undefined1 uVar1;
  
  if ((this->super.Grounded != false) && (this->SlideOnSteepSurfaces != false)
     ) {
                                            uVar1 = (*(__this->klass->vtable)._50_TooSteep.methodPtr)
                      (__this,(__this->klass->vtable)._50_TooSteep.method);
    return (bool)uVar1;
  }
  return false;
}


// RVA 0x20bc170


bool MoreMountains_TopDownEngine_TopDownController3D__CollidingAbove
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  return (this->_collisionFlags & 2) != 0;
}


// RVA 0x20bf280


bool MoreMountains_TopDownEngine_TopDownController3D__TooSteep
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_CharacterController_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  float fVar4;
  
  __this_00 = this->_characterController;
  if (__this_00 != (UnityEngine_CharacterController_o *)0x0) {
    fVar1 = this->GroundNormal.fields.y;
    fVar4 = UnityEngine_CharacterController__get_slopeLimit(__this_00);
    fVar4 = (float)FUN_1804e31f0(fVar4 * 0.017453292);
    return fVar1 <= fVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x20bfb30


bool MoreMountains_TopDownEngine_TopDownController3D__get_ExitedTooSteepSlopeThisFrame
               (UnityEngine_U2D_SpriteShapeController_o *__this,MethodInfo *method)

{
  return this->m_UpdateCollider;
}


// RVA 0x20bfb80


void MoreMountains_TopDownEngine_TopDownController3D__set_ExitedTooSteepSlopeThisFrame
               (UnityEngine_U2D_SpriteShapeController_o *__this,bool value,MethodInfo *method)

{
  this->m_UpdateCollider = value;
  return;
}


// RVA 0x20bfb60


bool MoreMountains_TopDownEngine_TopDownController3D__get_OnAMovingPlatform
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  undefined1 uVar1;
  
                                          uVar1 = (*(__this->klass->vtable)._70_ShouldMoveWithPlatformThisFrame.methodPtr)
                    (__this,(__this->klass->vtable)._70_ShouldMoveWithPlatformThisFrame.method);
  return (bool)uVar1;
}


// RVA 0x20bfb40


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_TopDownController3D__get_MovingPlatformSpeed
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->_movingPlatformVelocity.fields.z;
  fVar2 = this->_movingPlatformVelocity.fields.y;
  (__return_storage_ptr__->fields).x = this->_movingPlatformVelocity.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x20bba20


void MoreMountains_TopDownEngine_TopDownController3D__Awake
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_CharacterController_o *pUVar6;
  UnityEngine_Rigidbody_o *pUVar7;
  UnityEngine_Collider_o *pUVar8;
  float fVar9;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_forward(&UStack_18,pUVar3);
    fVar9 = (pUVar4->fields).z;
    fVar2 = (pUVar4->fields).y;
    this->super.CurrentDirection.fields.x = (pUVar4->fields).x;
    this->super.CurrentDirection.fields.y = fVar2;
    this->super.CurrentDirection.fields.z = fVar9;
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      pUVar6 = (UnityEngine_CharacterController_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar5,_Method_UnityEngine_GameObject_GetComponent<CharacterController>__)
      ;
      this->_characterController = pUVar6;
      func_0x00018044ee10(&this->_characterController);
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      this->_transform = pUVar3;
      func_0x00018044ee10(&this->_transform);
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        pUVar7 = (UnityEngine_Rigidbody_o *)
                 UnityEngine_GameObject__GetComponent<object>
                           (pUVar5,_Method_UnityEngine_GameObject_GetComponent<Rigidbody>__);
        this->_rigidBody = pUVar7;
        func_0x00018044ee10(&this->_rigidBody);
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          pUVar8 = (UnityEngine_Collider_o *)
                   UnityEngine_GameObject__GetComponent<object>
                             (pUVar5,_Method_UnityEngine_GameObject_GetComponent<Collider>__);
          this->_collider = pUVar8;
          func_0x00018044ee10(&this->_collider);
          pUVar6 = this->_characterController;
          if (pUVar6 != (UnityEngine_CharacterController_o *)0x0) {
            fVar9 = UnityEngine_CharacterController__get_height(pUVar6);
            pUVar6 = this->_characterController;
            this->_originalColliderHeight = fVar9;
            if (pUVar6 != (UnityEngine_CharacterController_o *)0x0) {
              pUVar4 = UnityEngine_CharacterController__get_center
                                 (&UStack_18,pUVar6);
              fVar2 = (pUVar4->fields).y;
              fVar9 = (pUVar4->fields).z;
              this->_originalColliderCenter.fields.x = (pUVar4->fields).x;
              this->_originalColliderCenter.fields.y = fVar2;
              this->_originalColliderCenter.fields.z = fVar9;
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bd9d0


void MoreMountains_TopDownEngine_TopDownController3D__LateUpdate
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = this->super.Velocity.fields.y;
  fVar1 = this->super.Velocity.fields.z;
  this->super.VelocityLastFrame.fields.x = this->super.Velocity.fields.x;
  this->super.VelocityLastFrame.fields.y = fVar2;
  this->super.VelocityLastFrame.fields.z = fVar1;
  return;
}


// RVA 0x20bf2d0


void MoreMountains_TopDownEngine_TopDownController3D__Update
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._33_CheckIfGrounded.methodPtr)
            (__this,(__this->klass->vtable)._33_CheckIfGrounded.method);
  (*(__this->klass->vtable)._46_HandleFriction.methodPtr)
            (__this,(__this->klass->vtable)._46_HandleFriction.method);
  (*(__this->klass->vtable)._29_DetermineDirection.methodPtr)
            (__this,(__this->klass->vtable)._29_DetermineDirection.method);
  if (this->UpdateMode == 0) {
                                            (*(__this->klass->vtable)._53_ProcessUpdate.methodPtr)
              (__this,(__this->klass->vtable)._53_ProcessUpdate.method);
    return;
  }
  return;
}


// RVA 0x20bcd90


void MoreMountains_TopDownEngine_TopDownController3D__FixedUpdate
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._72_ApplyImpact.methodPtr)
            (__this,(__this->klass->vtable)._72_ApplyImpact.method);
  (*(__this->klass->vtable)._68_GetMovingPlatformVelocity.methodPtr)
            (__this,(__this->klass->vtable)._68_GetMovingPlatformVelocity.method);
  if (this->UpdateMode == 1) {
                                            (*(__this->klass->vtable)._53_ProcessUpdate.methodPtr)
              (__this,(__this->klass->vtable)._53_ProcessUpdate.method);
    return;
  }
  return;
}


// RVA 0x20be8d0


void MoreMountains_TopDownEngine_TopDownController3D__ProcessUpdate
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  MoreMountains_TopDownEngine_TopDownController3D_c *pMVar3;
  code *pcVar4;
  float fVar5;
  bool bVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar2 = this->_transform;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
  if ((!bVar6) && (this->super.FreeMovement != bVar6)) {
    fVar5 = this->super.Velocity.fields.y;
    pUVar2 = this->_transform;
    fVar1 = this->super.Velocity.fields.z;
    this->_newVelocity.fields.x = this->super.Velocity.fields.x;
    this->_newVelocity.fields.y = fVar5;
    this->_newVelocity.fields.z = fVar1;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar7 = UnityEngine_Transform__get_position(&UStack_18,pUVar2);
    fVar1 = (pUVar7->fields).z;
    fVar5 = (pUVar7->fields).y;
    pMVar3 = __this->klass;
    this->super._positionLastFrame.fields.x = (pUVar7->fields).x;
    this->super._positionLastFrame.fields.y = fVar5;
    this->super._positionLastFrame.fields.z = fVar1;
    (*(pMVar3->vtable)._54_AddInput.methodPtr)(__this,(pMVar3->vtable)._54_AddInput.method);
    (*(__this->klass->vtable)._55_AddGravity.methodPtr)
              (__this,(__this->klass->vtable)._55_AddGravity.method);
    (*(__this->klass->vtable)._56_MoveWithPlatform.methodPtr)
              (__this,(__this->klass->vtable)._56_MoveWithPlatform.method);
    (*(__this->klass->vtable)._57_ComputeVelocityDelta.methodPtr)
              (__this,(__this->klass->vtable)._57_ComputeVelocityDelta.method);
    (*(__this->klass->vtable)._58_MoveCharacterController.methodPtr)
              (__this,(__this->klass->vtable)._58_MoveCharacterController.method);
    (*(__this->klass->vtable)._59_DetectNewMovingPlatform.methodPtr)
              (__this,(__this->klass->vtable)._59_DetectNewMovingPlatform.method);
    (*(__this->klass->vtable)._60_ComputeNewVelocity.methodPtr)
              (__this,(__this->klass->vtable)._60_ComputeNewVelocity.method);
    (*(__this->klass->vtable)._64_ManualControllerColliderHit.methodPtr)
              (__this,(__this->klass->vtable)._64_ManualControllerColliderHit.method);
    (*(__this->klass->vtable)._61_HandleGroundContact.methodPtr)
              (__this,(__this->klass->vtable)._61_HandleGroundContact.method);
    (*(__this->klass->vtable)._28_ComputeSpeed.methodPtr)
              (__this,(__this->klass->vtable)._28_ComputeSpeed.method);
  }
  return;
}


// RVA 0x20bb350


void MoreMountains_TopDownEngine_TopDownController3D__AddInput
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar10;
  undefined8 uVar9;
  bool bVar11;
  UnityEngine_Vector3_StaticFields *pUVar12;
  char cVar13;
  UnityEngine_Vector3_o *pUVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (this->super.Grounded != false) {
    cVar13 = (*(__this->klass->vtable)._50_TooSteep.methodPtr)
                       (__this,(__this->klass->vtable)._50_TooSteep.method);
    if (cVar13 != '\0') {
      this->_idealVelocity.fields.x = this->GroundNormal.fields.x;
      this->_idealVelocity.fields.y = 0.0;
      UStack_68.z = this->GroundNormal.fields.z;
      this->_idealVelocity.fields.z = UStack_68.z;
      UStack_68.x = this->_idealVelocity.fields.x;
      UStack_68.y = this->_idealVelocity.fields.y;
      pUVar14 = UnityEngine_Vector3__Normalize
                          (aUStack_58,(UnityEngine_Vector3_o *)&UStack_68);
      uVar8._4_4_ = (pUVar14->fields).y;
      uVar8._0_4_ = (pUVar14->fields).z;
      uVar7._0_4_ = this->InputMoveDirection.fields.x;
      uVar7._4_4_ = this->InputMoveDirection.fields.y;
      fVar15 = this->InputMoveDirection.fields.z;
      this->_idealVelocity.fields.x = (pUVar14->fields).x;
      this->_idealVelocity.fields.y = uVar8._4_4_;
      this->_idealVelocity.fields.z = (float)uVar8;
      uVar8._0_4_ = this->_idealVelocity.fields.x;
      uVar8._4_4_ = this->_idealVelocity.fields.y;
      fVar1 = this->_idealVelocity.fields.z;
      UStack_68._0_8_ = uVar7;
      fVar16 = uVar8._4_4_ * uVar8._4_4_ + (float)uVar8 * (float)uVar8 + fVar1 * fVar1;
      if (fVar16 < UnityEngine_Mathf_TypeInfo->static_fields->Epsilon) {
        pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
        uVar8._0_4_ = (pUVar12->zeroVector).fields.x;
        uVar8._4_4_ = (pUVar12->zeroVector).fields.y;
        fVar16 = (pUVar12->zeroVector).fields.z;
        UStack_68._0_8_ = uVar8;
      }
      else {
        fVar15 = uVar8._4_4_ * UStack_68.y + (float)uVar8 * (float)uVar7 + fVar1 * fVar15;
        uVar8._0_4_ = ((float)uVar8 * fVar15) / fVar16;
        uVar8._4_4_ = (uVar8._4_4_ * fVar15) / fVar16;
        fVar16 = (fVar1 * fVar15) / fVar16;
      }
      fVar1 = this->SlidingSpeedControl;
      this->_idealDirection.fields.x = (float)uVar8;
      this->_idealDirection.fields.y = uVar8._4_4_;
      this->_idealDirection.fields.z = fVar16;
      uVar8._0_4_ = this->SlidingDirectionControl;
      uVar8._4_4_ = this->_idealDirection.fields.y;
      fVar15 = this->InputMoveDirection.fields.y;
      fVar17 = this->_idealVelocity.fields.y;
      fVar2 = this->_idealDirection.fields.y;
      fVar3 = this->_idealVelocity.fields.z;
      fVar4 = this->InputMoveDirection.fields.z;
      fVar5 = this->SlidingSpeed;
      this->_idealVelocity.fields.x =
           (this->InputMoveDirection.fields.x - this->_idealDirection.fields.x
           ) * (float)uVar8 +
           fVar1 * this->_idealDirection.fields.x +
           this->_idealVelocity.fields.x;
      this->_idealVelocity.fields.y =
           (fVar15 - fVar2) * (float)uVar8 + fVar1 * uVar8._4_4_ + fVar17;
      this->_idealVelocity.fields.z =
           (fVar4 - fVar16) * (float)uVar8 + fVar1 * fVar16 + fVar3;
      uVar8._0_4_ = this->_idealVelocity.fields.y;
      uVar8._4_4_ = this->_idealVelocity.fields.z;
      this->_idealVelocity.fields.x = fVar5 * this->_idealVelocity.fields.x;
      this->_idealVelocity.fields.y = fVar5 * (float)uVar8;
      this->_idealVelocity.fields.z = fVar5 * uVar8._4_4_;
      goto code_r0x0001820bb607;
    }
  }
  uVar8._4_4_ = this->super.CurrentMovement.fields.y;
  uVar8._0_4_ = this->super.CurrentMovement.fields.z;
  this->_idealVelocity.fields.x = this->super.CurrentMovement.fields.x;
  this->_idealVelocity.fields.y = uVar8._4_4_;
  this->_idealVelocity.fields.z = (float)uVar8;
code_r0x0001820bb607:
  if (this->VelocityTransferMethod == 2) {
    uVar8._0_4_ = this->_frameVelocity.fields.y;
    uVar8._4_4_ = this->_idealVelocity.fields.y;
    fVar1 = this->_frameVelocity.fields.z;
    fVar15 = this->_idealVelocity.fields.z;
    this->_idealVelocity.fields.x =
         this->_frameVelocity.fields.x + this->_idealVelocity.fields.x;
    this->_idealVelocity.fields.y = (float)uVar8 + uVar8._4_4_;
    this->_idealVelocity.fields.z = fVar1 + fVar15;
    this->_idealVelocity.fields.y = 0.0;
  }
  if (this->super.Grounded != false) {
    pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar6 = (pUVar12->upVector).fields.x;
    uVar10 = (pUVar12->upVector).fields.y;
    uVar8._0_4_ = this->_idealVelocity.fields.x;
    uVar8._4_4_ = this->_idealVelocity.fields.y;
    fVar1 = this->_idealVelocity.fields.z;
    fVar15 = (pUVar12->upVector).fields.z;
    fVar17 = fVar1 * (float)uVar10 - uVar8._4_4_ * fVar15;
    fVar15 = (float)uVar8 * fVar15 - fVar1 * (float)uVar6;
    fVar16 = uVar8._4_4_ * (float)uVar6 - (float)uVar8 * (float)uVar10;
    uVar8._0_4_ = this->GroundNormal.fields.y;
    uVar8._4_4_ = this->GroundNormal.fields.z;
    fVar1 = this->GroundNormal.fields.x;
    UStack_68.z = (float)uVar8 * fVar17 - fVar1 * fVar15;
    UStack_68.y = fVar1 * fVar16 - uVar8._4_4_ * fVar17;
    UStack_68.x = uVar8._4_4_ * fVar15 - (float)uVar8 * fVar16;
    pUVar14 = UnityEngine_Vector3__Normalize
                        (aUStack_58,(UnityEngine_Vector3_o *)&UStack_68);
    uVar9._0_4_ = (pUVar14->fields).x;
    uVar9._4_4_ = (pUVar14->fields).y;
    uVar8._0_4_ = (pUVar14->fields).z;
    UStack_68._0_8_ = uVar9;
    uVar8._4_4_ = (float)FUN_18058b4a0(&this->_idealVelocity,0);
    this->_idealVelocity.fields.x = (float)uVar9 * uVar8._4_4_;
    this->_idealVelocity.fields.y = uVar9._4_4_ * uVar8._4_4_;
    this->_idealVelocity.fields.z = (float)uVar8 * uVar8._4_4_;
  }
  bVar11 = this->super.Grounded;
  uVar8._4_4_ = this->_idealVelocity.fields.y;
  uVar8._0_4_ = this->_idealVelocity.fields.z;
  this->_newVelocity.fields.x = this->_idealVelocity.fields.x;
  this->_newVelocity.fields.y = uVar8._4_4_;
  this->_newVelocity.fields.z = (float)uVar8;
  uVar8._0_4_ = this->_newVelocity.fields.y;
  if ((bVar11 != false) && (0.0 <= (float)uVar8)) {
    uVar8._0_4_ = 0.0;
  }
  this->_newVelocity.fields.y = (float)uVar8;
  return;
}


// RVA 0x20bb230


void MoreMountains_TopDownEngine_TopDownController3D__AddGravity
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (this->super.GravityActive != false) {
    fVar4 = this->super.Gravity;
    if (this->super.Grounded == false) {
      fVar5 = this->super.Velocity.fields.y;
      fVar3 = UnityEngine_Time__get_deltaTime();
      fVar5 = fVar5 - fVar3 * fVar4;
      this->_newVelocity.fields.y = fVar5;
      fVar4 = -this->MaximumFallSpeed;
      if (fVar5 <= fVar4) {
        fVar5 = fVar4;
      }
      this->_newVelocity.fields.y = fVar5;
    }
    else {
      fVar5 = this->_newVelocity.fields.y;
      fVar3 = 0.0;
      if (fVar5 <= 0.0) {
        fVar3 = fVar5;
      }
      fVar5 = UnityEngine_Time__get_deltaTime();
      this->_newVelocity.fields.y = fVar3 - fVar5 * fVar4;
    }
  }
  fVar4 = this->super.AddedForce.fields.y;
  fVar5 = this->_newVelocity.fields.y;
  fVar3 = this->super.AddedForce.fields.z;
  fVar1 = this->_newVelocity.fields.z;
  this->_newVelocity.fields.x =
       this->super.AddedForce.fields.x + this->_newVelocity.fields.x;
  this->_newVelocity.fields.y = fVar4 + fVar5;
  this->_newVelocity.fields.z = fVar3 + fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar5 = (pUVar2->zeroVector).fields.y;
  fVar4 = (pUVar2->zeroVector).fields.z;
  this->super.AddedForce.fields.x = (pUVar2->zeroVector).fields.x;
  this->super.AddedForce.fields.y = fVar5;
  this->super.AddedForce.fields.z = fVar4;
  return;
}


// RVA 0x20be180


void MoreMountains_TopDownEngine_TopDownController3D__MoveWithPlatform
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_StaticFields *pUVar9;
  UnityEngine_CharacterController_o *__this_00;
  code *pcVar10;
  char cVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Quaternion_o *pUVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Quaternion_Fields UStack_a8;
  UnityEngine_Quaternion_Fields aUStack_98 [9];
  
  cVar11 = (*(__this->klass->vtable)._70_ShouldMoveWithPlatformThisFrame.methodPtr)
                     (__this,(__this->klass->vtable)._70_ShouldMoveWithPlatformThisFrame.method);
  if (cVar11 == '\0') {
    return;
  }
  this->_moveWithPlatformMoveDistance.fields.y = 0.0;
  this->_moveWithPlatformMoveDistance.fields.z = 0.0;
  this->_moveWithPlatformMoveDistance.fields.x = 0.0;
  pUVar8 = this->_movingPlatformCurrentHitCollider;
  if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
    UStack_a8.x = this->_movingPlatformCurrentHitColliderLocal.fields.x;
    UStack_a8.y = this->_movingPlatformCurrentHitColliderLocal.fields.y;
    UStack_a8.z = this->_movingPlatformCurrentHitColliderLocal.fields.z;
    pUVar12 = UnityEngine_Transform__TransformPoint
                        ((UnityEngine_Vector3_o *)aUStack_98,pUVar8,
                         (UnityEngine_Vector3_o *)&UStack_a8);
    fVar1 = (pUVar12->fields).y;
    fVar7 = (pUVar12->fields).z;
    this->_moveWithPlatformGlobalPoint.fields.x = (pUVar12->fields).x;
    this->_moveWithPlatformGlobalPoint.fields.y = fVar1;
    this->_moveWithPlatformGlobalPoint.fields.z = fVar7;
    fVar7 = this->_moveWithPlatformGlobalPoint.fields.y;
    fVar1 = this->_movingPlatformCurrentGlobalPoint.fields.y;
    fVar14 = this->_moveWithPlatformGlobalPoint.fields.z -
             this->_movingPlatformCurrentGlobalPoint.fields.z;
    this->_moveWithPlatformMoveDistance.fields.x =
         this->_moveWithPlatformGlobalPoint.fields.x -
         this->_movingPlatformCurrentGlobalPoint.fields.x;
    this->_moveWithPlatformMoveDistance.fields.y = fVar7 - fVar1;
    this->_moveWithPlatformMoveDistance.fields.z = fVar14;
    uVar6._0_4_ = this->_moveWithPlatformMoveDistance.fields.x;
    uVar6._4_4_ = this->_moveWithPlatformMoveDistance.fields.y;
    UStack_a8._0_8_ = uVar6;
    pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_98[0].x = (pUVar9->zeroVector).fields.x;
    aUStack_98[0].y = (pUVar9->zeroVector).fields.y;
    fVar14 = fVar14 - (pUVar9->zeroVector).fields.z;
    if (9.9999994e-11 <=
        (UStack_a8.y - aUStack_98[0].y) * (UStack_a8.y - aUStack_98[0].y) +
        ((float)uVar6 - aUStack_98[0].x) * ((float)uVar6 - aUStack_98[0].x) + fVar14 * fVar14) {
      __this_00 = this->_characterController;
      if (__this_00 == (UnityEngine_CharacterController_o *)0x0) goto DAT_1820be656;
      UStack_a8.x = this->_moveWithPlatformMoveDistance.fields.x;
      UStack_a8.y = this->_moveWithPlatformMoveDistance.fields.y;
      UStack_a8.z = this->_moveWithPlatformMoveDistance.fields.z;
      UnityEngine_CharacterController__Move
                (__this_00,(UnityEngine_Vector3_o *)&UStack_a8);
    }
    pUVar8 = this->_movingPlatformCurrentHitCollider;
    if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
      pUVar13 = UnityEngine_Transform__get_rotation
                          ((UnityEngine_Quaternion_o *)aUStack_98,pUVar8);
      fVar7 = this->_movingPlatformLocalRotation.fields.x;
      fVar1 = this->_movingPlatformLocalRotation.fields.w;
      fVar14 = this->_movingPlatformLocalRotation.fields.z;
      fVar2 = (pUVar13->fields).x;
      fVar18 = (pUVar13->fields).w;
      fVar3 = (pUVar13->fields).y;
      fVar4 = this->_movingPlatformLocalRotation.fields.y;
      fVar5 = (pUVar13->fields).z;
      fVar17 = (fVar7 * fVar18 + fVar1 * fVar2 + fVar14 * fVar3) - fVar4 * fVar5;
      fVar16 = (fVar1 * fVar3 + fVar4 * fVar18 + fVar7 * fVar5) - fVar14 * fVar2;
      fVar15 = (fVar1 * fVar5 + fVar14 * fVar18 + fVar4 * fVar2) - fVar7 * fVar3;
      fVar18 = ((fVar1 * fVar18 - fVar7 * fVar2) - fVar4 * fVar3) - fVar14 * fVar5;
      aUStack_98[0].x = this->_movingPlatformGlobalRotation.fields.x;
      aUStack_98[0].y = this->_movingPlatformGlobalRotation.fields.y;
      aUStack_98[0].z = this->_movingPlatformGlobalRotation.fields.z;
      aUStack_98[0].w = this->_movingPlatformGlobalRotation.fields.w;
      this->_moveWithPlatformGlobalRotation.fields.x = fVar17;
      this->_moveWithPlatformGlobalRotation.fields.y = fVar16;
      this->_moveWithPlatformGlobalRotation.fields.z = fVar15;
      this->_moveWithPlatformGlobalRotation.fields.w = fVar18;
      pUVar13 = UnityEngine_Quaternion__Inverse
                          ((UnityEngine_Quaternion_o *)&UStack_a8,
                           (UnityEngine_Quaternion_o *)aUStack_98);
      fVar7 = (pUVar13->fields).x;
      fVar1 = (pUVar13->fields).w;
      fVar14 = (pUVar13->fields).z;
      fVar2 = (pUVar13->fields).y;
      UStack_a8.x = (fVar7 * fVar18 + fVar1 * fVar17 + fVar14 * fVar16) - fVar2 * fVar15;
      UStack_a8.y = (fVar1 * fVar16 + fVar2 * fVar18 + fVar7 * fVar15) - fVar14 * fVar17;
      UStack_a8.w = ((fVar1 * fVar18 - fVar7 * fVar17) - fVar2 * fVar16) - fVar14 * fVar15;
      UStack_a8.z = (fVar1 * fVar15 + fVar14 * fVar18 + fVar2 * fVar17) - fVar7 * fVar16;
      this->_moveWithPlatformRotationDiff.fields.x = UStack_a8.x;
      this->_moveWithPlatformRotationDiff.fields.y = UStack_a8.y;
      this->_moveWithPlatformRotationDiff.fields.z = UStack_a8.z;
      this->_moveWithPlatformRotationDiff.fields.w = UStack_a8.w;
      pUVar12 = UnityEngine_Quaternion__Internal_ToEulerRad
                          ((UnityEngine_Vector3_o *)aUStack_98,
                           (UnityEngine_Quaternion_o *)&UStack_a8);
      UStack_a8.z = (pUVar12->fields).z * 57.29578;
      UStack_a8.y = (pUVar12->fields).y * 57.29578;
      UStack_a8.x = (pUVar12->fields).x * 57.29578;
      pUVar12 = UnityEngine_Quaternion__Internal_MakePositive
                          ((UnityEngine_Vector3_o *)aUStack_98,(UnityEngine_Vector3_o *)&UStack_a8);
      fVar7 = (pUVar12->fields).y;
      if (fVar7 != 0.0) {
        pUVar8 = this->_transform;
        if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820be656;
        UnityEngine_Transform__Rotate(pUVar8,0.0,fVar7,0.0);
      }
      return;
    }
  }
DAT_1820be656:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bc270


void MoreMountains_TopDownEngine_TopDownController3D__ComputeVelocityDelta
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  UnityEngine_CharacterController_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar5;
  code *pcVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar8 = this->_newVelocity.fields.y;
  fVar9 = this->_newVelocity.fields.z;
  fVar1 = this->_newVelocity.fields.x;
  fVar7 = UnityEngine_Time__get_deltaTime();
  __this_00 = this->_characterController;
  this->_motion.fields.x = fVar1 * fVar7;
  this->_motion.fields.y = fVar8 * fVar7;
  this->_motion.fields.z = fVar9 * fVar7;
  this->_horizontalVelocityDelta.fields.x = this->_motion.fields.x;
  this->_horizontalVelocityDelta.fields.y = 0.0;
  this->_horizontalVelocityDelta.fields.z = this->_motion.fields.z;
  if (__this_00 != (UnityEngine_CharacterController_o *)0x0) {
    fVar8 = UnityEngine_CharacterController__get_stepOffset(__this_00);
    fVar9 = (float)FUN_18058b4a0(&this->_horizontalVelocityDelta,0);
    if (fVar8 <= fVar9) {
      fVar8 = fVar9;
    }
    bVar4 = this->super.Grounded;
    this->_stickyOffset = fVar8;
    if (bVar4 != false) {
      fVar9 = this->_motion.fields.x;
      fVar1 = this->_motion.fields.y;
      fVar7 = this->_motion.fields.z;
      pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar2 = (pUVar5->upVector).fields.z;
      fVar3 = (pUVar5->upVector).fields.y;
      this->_motion.fields.x = fVar9 - fVar8 * (pUVar5->upVector).fields.x;
      this->_motion.fields.y = fVar1 - fVar8 * fVar3;
      this->_motion.fields.z = fVar7 - fVar8 * fVar2;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bda10


void MoreMountains_TopDownEngine_TopDownController3D__MoveCharacterController
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_CharacterController_o *__this_00;
  code *pcVar2;
  float fVar3;
  float fVar4;
  int32_t iVar5;
  UnityEngine_Vector3_Fields UStack_18;
  
  this->GroundNormal.fields.y = 0.0;
  this->GroundNormal.fields.z = 0.0;
  this->GroundNormal.fields.x = 0.0;
  __this_00 = this->_characterController;
  if (__this_00 != (UnityEngine_CharacterController_o *)0x0) {
    UStack_18.x = this->_motion.fields.x;
    UStack_18.y = this->_motion.fields.y;
    UStack_18.z = this->_motion.fields.z;
    iVar5 = UnityEngine_CharacterController__Move
                      (__this_00,(UnityEngine_Vector3_o *)&UStack_18);
    fVar1 = this->_hitPoint.fields.y;
    this->_lastHitPoint.fields.x = this->_hitPoint.fields.x;
    this->_lastHitPoint.fields.y = fVar1;
    fVar3 = this->GroundNormal.fields.x;
    fVar4 = this->GroundNormal.fields.y;
    this->_collisionFlags = iVar5;
    this->_lastHitPoint.fields.z = this->_hitPoint.fields.z;
    fVar1 = this->GroundNormal.fields.z;
    this->_lastGroundNormal.fields.x = fVar3;
    this->_lastGroundNormal.fields.y = fVar4;
    this->_lastGroundNormal.fields.z = fVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bc460


void MoreMountains_TopDownEngine_TopDownController3D__DetectNewMovingPlatform
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Transform_o *y;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  bool bVar19;
  UnityEngine_Matrix4x4_o *pUVar20;
  UnityEngine_Matrix4x4_o UStack_48;
  
  pUVar1 = this->_movingPlatformCurrentHitCollider;
  y = this->_movingPlatformHitCollider;
  bVar19 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)y);
  if (bVar19) {
    pUVar1 = this->_movingPlatformHitCollider;
    bVar19 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar19) {
      this->_movingPlatformCurrentHitCollider =
           this->_movingPlatformHitCollider;
      func_0x00018044ee10(&this->_movingPlatformCurrentHitCollider);
      pUVar1 = this->_movingPlatformHitCollider;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      pUVar20 = UnityEngine_Transform__get_localToWorldMatrix(&UStack_48,pUVar1);
      fVar3 = (pUVar20->fields).m00;
      fVar4 = (pUVar20->fields).m10;
      fVar5 = (pUVar20->fields).m20;
      fVar6 = (pUVar20->fields).m30;
      fVar7 = (pUVar20->fields).m01;
      fVar8 = (pUVar20->fields).m11;
      fVar9 = (pUVar20->fields).m21;
      fVar10 = (pUVar20->fields).m31;
      fVar11 = (pUVar20->fields).m02;
      fVar12 = (pUVar20->fields).m12;
      fVar13 = (pUVar20->fields).m22;
      fVar14 = (pUVar20->fields).m32;
      fVar15 = (pUVar20->fields).m03;
      fVar16 = (pUVar20->fields).m13;
      fVar17 = (pUVar20->fields).m23;
      fVar18 = (pUVar20->fields).m33;
      this->_newMovingPlatform = true;
      this->_lastMovingPlatformMatrix.fields.m00 = fVar3;
      this->_lastMovingPlatformMatrix.fields.m10 = fVar4;
      this->_lastMovingPlatformMatrix.fields.m20 = fVar5;
      this->_lastMovingPlatformMatrix.fields.m30 = fVar6;
      this->_lastMovingPlatformMatrix.fields.m01 = fVar7;
      this->_lastMovingPlatformMatrix.fields.m11 = fVar8;
      this->_lastMovingPlatformMatrix.fields.m21 = fVar9;
      this->_lastMovingPlatformMatrix.fields.m31 = fVar10;
      this->_lastMovingPlatformMatrix.fields.m02 = fVar11;
      this->_lastMovingPlatformMatrix.fields.m12 = fVar12;
      this->_lastMovingPlatformMatrix.fields.m22 = fVar13;
      this->_lastMovingPlatformMatrix.fields.m32 = fVar14;
      this->_lastMovingPlatformMatrix.fields.m03 = fVar15;
      this->_lastMovingPlatformMatrix.fields.m13 = fVar16;
      this->_lastMovingPlatformMatrix.fields.m23 = fVar17;
      this->_lastMovingPlatformMatrix.fields.m33 = fVar18;
    }
  }
  return;
}


// RVA 0x20bc1e0


void MoreMountains_TopDownEngine_TopDownController3D__ComputeNewVelocity
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = this->_newVelocity.fields.y;
  fVar6 = this->_newVelocity.fields.z;
  this->super.Velocity.fields.x = this->_newVelocity.fields.x;
  this->super.Velocity.fields.y = fVar1;
  this->super.Velocity.fields.z = fVar6;
  fVar6 = this->super.Velocity.fields.y;
  fVar1 = this->super.Velocity.fields.z;
  fVar2 = this->super.VelocityLastFrame.fields.y;
  fVar3 = this->super.VelocityLastFrame.fields.z;
  fVar4 = this->super.Velocity.fields.x;
  fVar5 = this->super.VelocityLastFrame.fields.x;
  fVar7 = UnityEngine_Time__get_deltaTime();
  this->super.Acceleration.fields.x = (fVar4 - fVar5) / fVar7;
  this->super.Acceleration.fields.y = (fVar6 - fVar2) / fVar7;
  this->super.Acceleration.fields.z = (fVar1 - fVar3) / fVar7;
  return;
}


// RVA 0x20bd480


void MoreMountains_TopDownEngine_TopDownController3D__HandleGroundContact
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  UnityEngine_CharacterController_o *__this_00;
  UnityEngine_Transform_o *pUVar10;
  code *pcVar11;
  bool bVar12;
  char cVar13;
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Quaternion_o *pUVar15;
  MethodInfo *pMVar16;
  undefined8 uVar17;
  UnityEngine_Quaternion_Fields UStack_98;
  UnityEngine_Quaternion_Fields aUStack_88 [8];
  
  __this_00 = this->_characterController;
  if (__this_00 == (UnityEngine_CharacterController_o *)0x0) goto code_r0x0001820bd804;
  bVar12 = UnityEngine_CharacterController__get_isGrounded(__this_00);
  this->super.Grounded = bVar12;
  if (bVar12) {
    cVar13 = (*(__this->klass->vtable)._71_IsGroundedTest.methodPtr)
                       (__this,(__this->klass->vtable)._71_IsGroundedTest.method);
    if (cVar13 != '\0') goto code_r0x0001820bd530;
    iVar8 = this->VelocityTransferMethod;
    this->super.Grounded = false;
    if ((iVar8 == 1) || (this->VelocityTransferMethod == 2)) {
      fVar3 = this->_movingPlatformVelocity.fields.y;
      fVar1 = this->_movingPlatformVelocity.fields.x;
      fVar9 = this->_movingPlatformVelocity.fields.z;
      fVar2 = this->super.Velocity.fields.x;
      this->_frameVelocity.fields.x = this->_movingPlatformVelocity.fields.x;
      this->_frameVelocity.fields.y = fVar3;
      this->_frameVelocity.fields.z = fVar9;
      fVar9 = this->_movingPlatformVelocity.fields.y;
      fVar3 = this->super.Velocity.fields.y;
      fVar4 = this->_movingPlatformVelocity.fields.z;
      fVar5 = this->super.Velocity.fields.z;
      this->super.Velocity.fields.x = fVar1 + fVar2;
      this->super.Velocity.fields.y = fVar9 + fVar3;
      this->super.Velocity.fields.z = fVar4 + fVar5;
    }
  }
  else {
code_r0x0001820bd530:
    if (this->super.Grounded == false) {
      cVar13 = (*(__this->klass->vtable)._71_IsGroundedTest.methodPtr)
                         (__this,(__this->klass->vtable)._71_IsGroundedTest.method);
      if (cVar13 != '\0') {
        if ((this->_detached != false) &&
           (this->super.Velocity.fields.y <= 0.0)) {
          this->super.Grounded = true;
          this->_detached = false;
        }
        (*(__this->klass->vtable)._69_SubstractNewPlatformVelocity.methodPtr)
                  (__this,(__this->klass->vtable)._69_SubstractNewPlatformVelocity.method);
      }
    }
  }
  cVar13 = (*(__this->klass->vtable)._70_ShouldMoveWithPlatformThisFrame.methodPtr)
                     (__this,(__this->klass->vtable)._70_ShouldMoveWithPlatformThisFrame.method);
  if (cVar13 != '\0') {
    pUVar10 = this->_movingPlatformCurrentHitCollider;
    if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
      UStack_98.x = this->_movingPlatformCurrentGlobalPoint.fields.x;
      UStack_98.y = this->_movingPlatformCurrentGlobalPoint.fields.y;
      UStack_98.z = this->_movingPlatformCurrentGlobalPoint.fields.z;
      pUVar14 = UnityEngine_Transform__InverseTransformPoint
                          ((UnityEngine_Vector3_o *)aUStack_88,pUVar10,
                           (UnityEngine_Vector3_o *)&UStack_98);
      pUVar10 = this->_transform;
      fVar2 = (pUVar14->fields).y;
      fVar1 = (pUVar14->fields).z;
      this->_movingPlatformCurrentHitColliderLocal.fields.x = (pUVar14->fields).x;
      this->_movingPlatformCurrentHitColliderLocal.fields.y = fVar2;
      this->_movingPlatformCurrentHitColliderLocal.fields.z = fVar1;
      if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
        pUVar15 = UnityEngine_Transform__get_rotation
                            ((UnityEngine_Quaternion_o *)aUStack_88,pUVar10);
        pUVar10 = this->_movingPlatformCurrentHitCollider;
        fVar1 = (pUVar15->fields).y;
        fVar2 = (pUVar15->fields).z;
        fVar9 = (pUVar15->fields).w;
        this->_movingPlatformGlobalRotation.fields.x = (pUVar15->fields).x;
        this->_movingPlatformGlobalRotation.fields.y = fVar1;
        this->_movingPlatformGlobalRotation.fields.z = fVar2;
        this->_movingPlatformGlobalRotation.fields.w = fVar9;
        if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
          pUVar15 = UnityEngine_Transform__get_rotation
                              ((UnityEngine_Quaternion_o *)aUStack_88,pUVar10);
          aUStack_88[0].x = (pUVar15->fields).x;
          aUStack_88[0].y = (pUVar15->fields).y;
          aUStack_88[0].z = (pUVar15->fields).z;
          aUStack_88[0].w = (pUVar15->fields).w;
          pUVar15 = UnityEngine_Quaternion__Inverse
                              ((UnityEngine_Quaternion_o *)&UStack_98,
                               (UnityEngine_Quaternion_o *)aUStack_88);
          fVar1 = this->_movingPlatformGlobalRotation.fields.x;
          fVar2 = this->_movingPlatformGlobalRotation.fields.w;
          fVar9 = this->_movingPlatformGlobalRotation.fields.z;
          fVar3 = (pUVar15->fields).x;
          fVar4 = (pUVar15->fields).w;
          fVar5 = (pUVar15->fields).y;
          fVar6 = this->_movingPlatformGlobalRotation.fields.y;
          fVar7 = (pUVar15->fields).z;
          this->_movingPlatformLocalRotation.fields.x =
               (fVar1 * fVar4 + fVar2 * fVar3 + fVar9 * fVar5) - fVar6 * fVar7;
          this->_movingPlatformLocalRotation.fields.y =
               (fVar2 * fVar5 + fVar6 * fVar4 + fVar1 * fVar7) - fVar9 * fVar3;
          this->_movingPlatformLocalRotation.fields.w =
               ((fVar2 * fVar4 - fVar1 * fVar3) - fVar6 * fVar5) - fVar9 * fVar7;
          this->_movingPlatformLocalRotation.fields.z =
               (fVar2 * fVar7 + fVar9 * fVar4 + fVar6 * fVar3) - fVar1 * fVar5;
          goto DAT_1820bd7aa;
        }
      }
    }
code_r0x0001820bd804:
    /*NullRef*/ THROW();
    return;
  }
DAT_1820bd7aa:
  if (this->_tooSteepLastFrame == false) {
    uVar17 = 0;
  }
  else {
    pMVar16 = (__this->klass->vtable)._50_TooSteep.method;
    cVar13 = (*(__this->klass->vtable)._50_TooSteep.methodPtr)(__this,pMVar16);
    uVar17 = CONCAT71((int7)((ulonglong)pMVar16 >> 8),cVar13 == '\0');
  }
  (*(__this->klass->vtable)._52_set_ExitedTooSteepSlopeThisFrame.methodPtr)
            (__this,uVar17,(__this->klass->vtable)._52_set_ExitedTooSteepSlopeThisFrame.method);
  bVar12 = (bool)(*(__this->klass->vtable)._50_TooSteep.methodPtr)
                           (__this,(__this->klass->vtable)._50_TooSteep.method);
  this->_tooSteepLastFrame = bVar12;
  return;
}


// RVA 0x20bcd30


void MoreMountains_TopDownEngine_TopDownController3D__DetermineDirection
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_o *pUVar2;
  float fVar3;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  fVar3 = (float)FUN_18058b4a0(&this->super.CurrentMovement,0);
  if (0.0 < fVar3) {
    UStack_28.x = this->super.CurrentMovement.fields.x;
    UStack_28.y = this->super.CurrentMovement.fields.y;
    UStack_28.z = this->super.CurrentMovement.fields.z;
    pUVar2 = UnityEngine_Vector3__Normalize
                       (&UStack_18,(UnityEngine_Vector3_o *)&UStack_28);
    fVar1 = (pUVar2->fields).y;
    fVar3 = (pUVar2->fields).z;
    this->super.CurrentDirection.fields.x = (pUVar2->fields).x;
    this->super.CurrentDirection.fields.y = fVar1;
    this->super.CurrentDirection.fields.z = fVar3;
  }
  return;
}


// RVA 0x20bc3d0


void MoreMountains_TopDownEngine_TopDownController3D__DetachFromGround
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  this->_detached = true;
  return;
}


// RVA 0x20bc3e0


void MoreMountains_TopDownEngine_TopDownController3D__DetachFromMovingPlatform
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o **ppUVar1;
  ulonglong *puVar2;
  float fVar3;
  ulonglong uVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  float fVar6;
  ulonglong uVar7;
  bool bVar8;
  
  pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
  ppUVar1 = &this->_movingPlatformCurrentHitCollider;
  fVar6 = (pUVar5->zeroVector).fields.y;
  fVar3 = (pUVar5->zeroVector).fields.z;
  this->_movingPlatformVelocity.fields.x = (pUVar5->zeroVector).fields.x;
  this->_movingPlatformVelocity.fields.y = fVar6;
  this->_movingPlatformVelocity.fields.z = fVar3;
  this->_movingPlatformCurrentHitCollider = (UnityEngine_Transform_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar4 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x20bd9f0


void MoreMountains_TopDownEngine_TopDownController3D__ManualControllerColliderHit
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._65_HandleAdvancedGroundDetection.methodPtr)
            (__this,(__this->klass->vtable)._65_HandleAdvancedGroundDetection.method);
  return;
}


// RVA 0x20bd050


void MoreMountains_TopDownEngine_TopDownController3D__HandleAdvancedGroundDetection
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  UnityEngine_RaycastHit_o *pUVar1;
  float *pfVar2;
  UnityEngine_CharacterController_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  uint32_t uVar7;
  float fVar8;
  int32_t iVar9;
  bool bVar10;
  UnityEngine_Object_o *x;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Vector3Int_o *pUVar12;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Transform_o *pUVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3Int_Fields UStack_68;
  UnityEngine_Vector3Int_o aUStack_58 [6];
  
  if (this->GroundedComputationMode != 1) {
    return;
  }
  pUVar1 = &this->_emptyRaycast;
  fVar14 = (pUVar1->fields).m_Point.fields.x;
  fVar15 = (pUVar1->fields).m_Point.fields.y;
  uVar5 = *(undefined8 *)&this->_emptyRaycast.fields.m_Point.fields.z;
  __this_00 = this->_characterController;
  this->_smallestDistance = 3.4028235e+38;
  this->_longestDistance = -3.4028235e+38;
  pUVar1 = &this->_emptyRaycast;
  fVar16 = (pUVar1->fields).m_Normal.fields.y;
  fVar6 = (pUVar1->fields).m_Normal.fields.z;
  uVar7 = this->_emptyRaycast.fields.m_FaceID;
  fVar8 = this->_emptyRaycast.fields.m_Distance;
  pUVar1 = &this->_smallestRaycast;
  (pUVar1->fields).m_Point.fields.x = fVar14;
  (pUVar1->fields).m_Point.fields.y = fVar15;
  *(undefined8 *)&this->_smallestRaycast.fields.m_Point.fields.z = uVar5;
  fVar14 = this->_emptyRaycast.fields.m_Distance;
  fVar15 = this->_emptyRaycast.fields.m_UV.fields.x;
  uVar5 = *(undefined8 *)&this->_emptyRaycast.fields.m_UV.fields.y;
  pUVar1 = &this->_smallestRaycast;
  (pUVar1->fields).m_Normal.fields.y = fVar16;
  (pUVar1->fields).m_Normal.fields.z = fVar6;
  this->_smallestRaycast.fields.m_FaceID = uVar7;
  this->_smallestRaycast.fields.m_Distance = fVar8;
  this->_smallestRaycast.fields.m_Distance = fVar14;
  this->_smallestRaycast.fields.m_UV.fields.x = fVar15;
  *(undefined8 *)&this->_smallestRaycast.fields.m_UV.fields.y = uVar5;
  if (__this_00 == (UnityEngine_CharacterController_o *)0x0) goto DAT_1820bd46f;
  fVar14 = UnityEngine_CharacterController__get_radius(__this_00);
  this->_downRaycastsOffset.fields.x = 0.0;
  this->_downRaycastsOffset.fields.y = 0.0;
  this->_downRaycastsOffset.fields.z = 0.0;
  (*(__this->klass->vtable)._66_CastRayDownwards.methodPtr)
            (__this,(__this->klass->vtable)._66_CastRayDownwards.method);
  this->_downRaycastsOffset.fields.y = fVar14;
  this->_downRaycastsOffset.fields.x = -fVar14;
  this->_downRaycastsOffset.fields.z = 0.0;
  (*(__this->klass->vtable)._66_CastRayDownwards.methodPtr)
            (__this,(__this->klass->vtable)._66_CastRayDownwards.method);
  this->_downRaycastsOffset.fields.y = fVar14;
  this->_downRaycastsOffset.fields.x = 0.0;
  this->_downRaycastsOffset.fields.z = -fVar14;
  (*(__this->klass->vtable)._66_CastRayDownwards.methodPtr)
            (__this,(__this->klass->vtable)._66_CastRayDownwards.method);
  this->_downRaycastsOffset.fields.x = fVar14;
  this->_downRaycastsOffset.fields.y = fVar14;
  this->_downRaycastsOffset.fields.z = 0.0;
  (*(__this->klass->vtable)._66_CastRayDownwards.methodPtr)
            (__this,(__this->klass->vtable)._66_CastRayDownwards.method);
  this->_downRaycastsOffset.fields.y = fVar14;
  this->_downRaycastsOffset.fields.z = fVar14;
  this->_downRaycastsOffset.fields.x = 0.0;
  (*(__this->klass->vtable)._66_CastRayDownwards.methodPtr)(__this);
  x = (UnityEngine_Object_o *)
      UnityEngine_RaycastHit__get_collider(&this->_smallestRaycast);
  bVar10 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar10) {
    return;
  }
  fVar14 = UnityEngine_RaycastHit__get_distance
                     ((UnityEngine_Touch_o *)&this->_smallestRaycast);
  MoreMountains_TopDownEngine_TopDownController3D__AdjustDistance(__this,fVar14);
  pUVar11 = UnityEngine_Bounds__get_extents
                      ((UnityEngine_Vector3_o *)&UStack_68,&this->_smallestRaycast);
  if ((pUVar11->fields).y <= 0.0) {
    return;
  }
  pUVar11 = UnityEngine_Bounds__get_extents
                      ((UnityEngine_Vector3_o *)&UStack_68,&this->_smallestRaycast);
  fVar14 = (pUVar11->fields).y;
  pfVar2 = &this->GroundNormal.fields.y;
  if (fVar14 < *pfVar2 || fVar14 == *pfVar2) {
    return;
  }
  pUVar12 = UnityEngine_Bounds__get_center
                      ((UnityEngine_Vector3Int_o *)&UStack_68,
                       (UnityEngine_Tilemaps_Tilemap_SyncTile_o *)&this->_smallestRaycast
                       );
  if (this->GroundNormalHeightThreshold <=
      ABS((float)(pUVar12->fields).m_Y - this->_lastHitPoint.fields.y)) {
code_r0x0001820bd3c9:
    fVar15 = this->_lastGroundNormal.fields.y;
    fVar14 = this->_lastGroundNormal.fields.z;
    this->GroundNormal.fields.x = this->_lastGroundNormal.fields.x;
    this->GroundNormal.fields.y = fVar15;
    this->GroundNormal.fields.z = fVar14;
  }
  else {
    pUVar12 = UnityEngine_Bounds__get_center
                        (aUStack_58,
                         (UnityEngine_Tilemaps_Tilemap_SyncTile_o *)
                         &this->_smallestRaycast);
    UStack_68.m_X = (pUVar12->fields).m_X;
    UStack_68.m_Y = (pUVar12->fields).m_Y;
    fVar14 = (float)(pUVar12->fields).m_Z - this->_lastHitPoint.fields.z;
    fVar16 = (float)UStack_68.m_Y - this->_lastHitPoint.fields.y;
    fVar15 = (float)UStack_68.m_X - this->_lastHitPoint.fields.x;
    if (fVar16 * fVar16 + fVar15 * fVar15 + fVar14 * fVar14 < 9.9999994e-11) {
      fVar14 = this->_lastGroundNormal.fields.x;
      fVar15 = this->_lastGroundNormal.fields.y;
      fVar16 = this->_lastGroundNormal.fields.z;
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar14 = fVar14 - (pUVar3->zeroVector).fields.x;
      fVar15 = fVar15 - (pUVar3->zeroVector).fields.y;
      fVar16 = fVar16 - (pUVar3->zeroVector).fields.z;
      if (9.9999994e-11 <= fVar15 * fVar15 + fVar14 * fVar14 + fVar16 * fVar16)
      goto code_r0x0001820bd3c9;
    }
    pUVar11 = UnityEngine_Bounds__get_extents
                        ((UnityEngine_Vector3_o *)aUStack_58,&this->_smallestRaycast);
    fVar15 = (pUVar11->fields).y;
    fVar14 = (pUVar11->fields).z;
    this->GroundNormal.fields.x = (pUVar11->fields).x;
    this->GroundNormal.fields.y = fVar15;
    this->GroundNormal.fields.z = fVar14;
  }
  __this_01 = (UnityEngine_Component_o *)
              UnityEngine_RaycastHit__get_collider
                        (&this->_smallestRaycast);
  if (__this_01 != (UnityEngine_Component_o *)0x0) {
    pUVar13 = UnityEngine_Component__get_transform(__this_01);
    this->_movingPlatformHitCollider = pUVar13;
    func_0x00018044ee10(&this->_movingPlatformHitCollider,pUVar13);
    pUVar12 = UnityEngine_Bounds__get_center
                        (aUStack_58,
                         (UnityEngine_Tilemaps_Tilemap_SyncTile_o *)
                         &this->_smallestRaycast);
    iVar9 = (pUVar12->fields).m_Y;
    fVar14 = (float)(pUVar12->fields).m_Z;
    this->_hitPoint.fields.x = (float)(pUVar12->fields).m_X;
    this->_hitPoint.fields.y = (float)iVar9;
    this->_hitPoint.fields.z = fVar14;
    this->_frameVelocity.fields.y = 0.0;
    this->_frameVelocity.fields.z = 0.0;
    this->_frameVelocity.fields.x = 0.0;
    return;
  }
DAT_1820bd46f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bbea0


void MoreMountains_TopDownEngine_TopDownController3D__CastRayDownwards
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  UnityEngine_RaycastHit_o *pUVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_CharacterController_o *pUVar13;
  code *pcVar14;
  undefined8 uVar15;
  UnityEngine_RaycastHit_o *pUVar16;
  uint32_t uVar17;
  bool bVar18;
  UnityEngine_LayerMask_o layerMask;
  UnityEngine_Vector3_o *pUVar19;
  UnityEngine_Object_o *x;
  float fVar20;
  float fVar21;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_Fields aUStack_78 [9];
  
  if (this->_smallestDistance <= this->MinimumGroundedDistance) {
    return;
  }
  __this_00 = this->_transform;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar19 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_78,__this_00);
    pUVar13 = this->_characterController;
    if (pUVar13 != (UnityEngine_CharacterController_o *)0x0) {
      fVar21 = (pUVar19->fields).x;
      fVar3 = (pUVar19->fields).y;
      fVar4 = (pUVar19->fields).z;
      pUVar19 = UnityEngine_CharacterController__get_center
                          ((UnityEngine_Vector3_o *)aUStack_78,pUVar13);
      fVar5 = (pUVar19->fields).x;
      fVar6 = (pUVar19->fields).y;
      fVar7 = (pUVar19->fields).z;
      fVar8 = this->_downRaycastsOffset.fields.x;
      fVar9 = this->_downRaycastsOffset.fields.y;
      fVar10 = this->_downRaycastsOffset.fields.z;
      pUVar13 = this->_characterController;
      if (pUVar13 != (UnityEngine_CharacterController_o *)0x0) {
        fVar12 = this->_raycastDownDirection.fields.z;
        uVar15._0_4_ = this->_raycastDownDirection.fields.x;
        uVar15._4_4_ = this->_raycastDownDirection.fields.y;
        fVar20 = UnityEngine_CharacterController__get_height(pUVar13);
        fVar11 = this->GroundedRaycastLength;
        layerMask = UnityEngine_UIElements_EasingFunction__op_Implicit
                              (this->ObstaclesLayerMask.fields.m_Mask);
        UStack_88.fields.x = fVar21 + fVar5 + fVar8;
        UStack_88.fields.y = fVar3 + fVar6 + fVar9;
        UStack_88.fields.z = fVar4 + fVar7 + fVar10;
        aUStack_78[0]._0_8_ = uVar15;
        aUStack_78[0].z = fVar12;
        UnityEngine_Physics__Raycast
                  (&UStack_88,(UnityEngine_Vector3_o *)aUStack_78,&this->_raycastDownHit,
                   fVar20 * 0.5 + fVar11,(int32_t)layerMask.fields.m_Mask);
        x = (UnityEngine_Object_o *)
            UnityEngine_RaycastHit__get_collider
                      (&this->_raycastDownHit);
        bVar18 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (!bVar18) {
          return;
        }
        fVar21 = UnityEngine_RaycastHit__get_distance
                           ((UnityEngine_Touch_o *)&this->_raycastDownHit);
        fVar21 = MoreMountains_TopDownEngine_TopDownController3D__AdjustDistance
                           (__this,fVar21);
        if (fVar21 < this->_smallestDistance) {
          pUVar1 = &this->_raycastDownHit;
          fVar3 = (pUVar1->fields).m_Point.fields.y;
          uVar15 = *(undefined8 *)&this->_raycastDownHit.fields.m_Point.fields.z;
          pUVar16 = &this->_raycastDownHit;
          fVar4 = (pUVar16->fields).m_Normal.fields.y;
          fVar5 = (pUVar16->fields).m_Normal.fields.z;
          uVar17 = this->_raycastDownHit.fields.m_FaceID;
          fVar6 = this->_raycastDownHit.fields.m_Distance;
          pUVar16 = &this->_smallestRaycast;
          (pUVar16->fields).m_Point.fields.x = (pUVar1->fields).m_Point.fields.x;
          (pUVar16->fields).m_Point.fields.y = fVar3;
          *(undefined8 *)&this->_smallestRaycast.fields.m_Point.fields.z = uVar15;
          fVar3 = this->_raycastDownHit.fields.m_Distance;
          fVar7 = this->_raycastDownHit.fields.m_UV.fields.x;
          uVar15 = *(undefined8 *)&this->_raycastDownHit.fields.m_UV.fields.y;
          pUVar1 = &this->_smallestRaycast;
          (pUVar1->fields).m_Normal.fields.y = fVar4;
          (pUVar1->fields).m_Normal.fields.z = fVar5;
          this->_smallestRaycast.fields.m_FaceID = uVar17;
          this->_smallestRaycast.fields.m_Distance = fVar6;
          this->_smallestRaycast.fields.m_Distance = fVar3;
          this->_smallestRaycast.fields.m_UV.fields.x = fVar7;
          *(undefined8 *)&this->_smallestRaycast.fields.m_UV.fields.y = uVar15;
          this->_smallestDistance = fVar21;
        }
        pfVar2 = &this->_longestDistance;
        if (fVar21 < *pfVar2 || fVar21 == *pfVar2) {
          return;
        }
        this->_longestDistance = fVar21;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bb800


float MoreMountains_TopDownEngine_TopDownController3D__AdjustDistance
                (MoreMountains_TopDownEngine_TopDownController3D_o *__this,float distance,
                MethodInfo *method)

{
  UnityEngine_CharacterController_o *pUVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  
  pUVar1 = this->_characterController;
  if (pUVar1 != (UnityEngine_CharacterController_o *)0x0) {
    fVar3 = UnityEngine_CharacterController__get_height(pUVar1);
    pUVar1 = this->_characterController;
    if (pUVar1 != (UnityEngine_CharacterController_o *)0x0) {
      fVar4 = UnityEngine_CharacterController__get_skinWidth(pUVar1);
      return (distance - fVar3 * 0.5) - fVar4;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}


// RVA 0x20be660


void MoreMountains_TopDownEngine_TopDownController3D__OnTriggerEnter
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,
               UnityEngine_Collider_o *other,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  Il2CppObject *pIVar10;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (cRam0000000184be727e == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MovingPlatform3D>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be727e = '\x01';
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    pUVar7 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)other);
    x = (UnityEngine_Object_o *)
        MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                  (pUVar7,
                   _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MovingPlatform3D>__
                  );
    bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar6) {
      return;
    }
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
      pUVar9 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_58,pUVar8);
      fVar1 = (pUVar9->fields).y;
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)other);
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        pUVar9 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_58,pUVar8);
        if ((pUVar9->fields).y <= fVar1) {
          return;
        }
        pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
          pUVar9 = UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)&UStack_58,pUVar8);
          fVar1 = (pUVar9->fields).x;
          fVar2 = (pUVar9->fields).y;
          fVar3 = (pUVar9->fields).z;
          pUVar8 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)other);
          if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
            pUVar9 = UnityEngine_Transform__get_position(aUStack_48,pUVar8);
            UStack_58.z = fVar3 - (pUVar9->fields).z;
            UStack_58.y = fVar2 - (pUVar9->fields).y;
            UStack_58.x = fVar1 - (pUVar9->fields).x;
            pUVar9 = UnityEngine_Vector3__Normalize
                               (aUStack_48,(UnityEngine_Vector3_o *)&UStack_58);
            UStack_58.z = (pUVar9->fields).z;
            UStack_58.x = (pUVar9->fields).x;
            UStack_58.y = (pUVar9->fields).y;
            this->_onTriggerEnterPushbackDirection.fields.x = UStack_58.x;
            this->_onTriggerEnterPushbackDirection.fields.y = UStack_58.y;
            this->_onTriggerEnterPushbackDirection.fields.z = UStack_58.z;
            pUVar9 = UnityEngine_Vector3__Normalize
                               (aUStack_48,(UnityEngine_Vector3_o *)&UStack_58);
            uVar4._0_4_ = (pUVar9->fields).x;
            uVar4._4_4_ = (pUVar9->fields).y;
            fVar1 = (pUVar9->fields).z;
            pUVar7 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)other);
            pIVar10 = MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                                (pUVar7,
                                 _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MovingPlatform3D>__
                                );
            if (pIVar10 != (Il2CppObject *)0x0) {
              UStack_58._0_8_ = uVar4;
              UStack_58.z = fVar1;
              (*(__this->klass->vtable)._34_Impact.methodPtr)
                        (__this,&UStack_58,*(undefined4 *)&pIVar10[0xc].klass,
                         (__this->klass->vtable)._34_Impact.method);
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bcdf0


void MoreMountains_TopDownEngine_TopDownController3D__GetMovingPlatformVelocity
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  code *pcVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  bool bVar18;
  UnityEngine_Matrix4x4_o *pUVar19;
  UnityEngine_Vector3_o *pUVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector3_Fields UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Matrix4x4_Fields UStack_b8;
  UnityEngine_Matrix4x4_o UStack_78;
  
  pUVar6 = this->_movingPlatformCurrentHitCollider;
  UStack_b8.m00 = 0.0;
  UStack_b8.m10 = 0.0;
  UStack_b8.m20 = 0.0;
  UStack_b8.m30 = 0.0;
  UStack_b8.m01 = 0.0;
  UStack_b8.m11 = 0.0;
  UStack_b8.m21 = 0.0;
  UStack_b8.m31 = 0.0;
  UStack_b8.m02 = 0.0;
  UStack_b8.m12 = 0.0;
  UStack_b8.m22 = 0.0;
  UStack_b8.m32 = 0.0;
  UStack_b8.m03 = 0.0;
  UStack_b8.m13 = 0.0;
  UStack_b8.m23 = 0.0;
  UStack_b8.m33 = 0.0;
  bVar18 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
  if (!bVar18) {
    if ((bool)DAT_184bdd8e6 == bVar18) {
      il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
      DAT_184bdd8e6 = '\x01';
    }
    pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar1 = (pUVar7->zeroVector).fields.y;
    fVar21 = (pUVar7->zeroVector).fields.z;
    this->_movingPlatformVelocity.fields.x = (pUVar7->zeroVector).fields.x;
    this->_movingPlatformVelocity.fields.y = fVar1;
    this->_movingPlatformVelocity.fields.z = fVar21;
    return;
  }
  if ((this->_newMovingPlatform == false) &&
     (fVar21 = UnityEngine_Time__get_deltaTime(), fVar21 != 0.0)) {
    pUVar6 = this->_movingPlatformCurrentHitCollider;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820bd048;
    pUVar19 = UnityEngine_Transform__get_localToWorldMatrix(&UStack_78,pUVar6);
    UStack_b8.m00 = (pUVar19->fields).m00;
    UStack_b8.m10 = (pUVar19->fields).m10;
    UStack_b8.m20 = (pUVar19->fields).m20;
    UStack_b8.m30 = (pUVar19->fields).m30;
    UStack_b8.m01 = (pUVar19->fields).m01;
    UStack_b8.m11 = (pUVar19->fields).m11;
    UStack_b8.m21 = (pUVar19->fields).m21;
    UStack_b8.m31 = (pUVar19->fields).m31;
    UStack_b8.m02 = (pUVar19->fields).m02;
    UStack_b8.m12 = (pUVar19->fields).m12;
    UStack_b8.m22 = (pUVar19->fields).m22;
    UStack_b8.m32 = (pUVar19->fields).m32;
    UStack_b8.m03 = (pUVar19->fields).m03;
    UStack_b8.m13 = (pUVar19->fields).m13;
    UStack_b8.m23 = (pUVar19->fields).m23;
    UStack_b8.m33 = (pUVar19->fields).m33;
    UStack_d8.z = this->_movingPlatformCurrentHitColliderLocal.fields.z;
    UStack_d8.x = this->_movingPlatformCurrentHitColliderLocal.fields.x;
    UStack_d8.y = this->_movingPlatformCurrentHitColliderLocal.fields.y;
    pUVar20 = UnityEngine_Matrix4x4__MultiplyPoint3x4
                        (&UStack_c8,(UnityEngine_Matrix4x4_o *)&UStack_b8,
                         (UnityEngine_Vector3_o *)&UStack_d8);
    UStack_d8.x = this->_movingPlatformCurrentHitColliderLocal.fields.x;
    UStack_d8.y = this->_movingPlatformCurrentHitColliderLocal.fields.y;
    fVar21 = (pUVar20->fields).x;
    fVar1 = (pUVar20->fields).y;
    fVar2 = (pUVar20->fields).z;
    UStack_d8.z = this->_movingPlatformCurrentHitColliderLocal.fields.z;
    pUVar20 = UnityEngine_Matrix4x4__MultiplyPoint3x4
                        (&UStack_c8,&this->_lastMovingPlatformMatrix,
                         (UnityEngine_Vector3_o *)&UStack_d8);
    fVar3 = (pUVar20->fields).x;
    fVar4 = (pUVar20->fields).y;
    fVar5 = (pUVar20->fields).z;
    fVar22 = UnityEngine_Time__get_deltaTime();
    this->_movingPlatformVelocity.fields.x = (fVar21 - fVar3) / fVar22;
    this->_movingPlatformVelocity.fields.y = (fVar1 - fVar4) / fVar22;
    this->_movingPlatformVelocity.fields.z = (fVar2 - fVar5) / fVar22;
  }
  pUVar6 = this->_movingPlatformCurrentHitCollider;
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    pUVar19 = UnityEngine_Transform__get_localToWorldMatrix(&UStack_78,pUVar6);
    fVar21 = (pUVar19->fields).m00;
    fVar1 = (pUVar19->fields).m10;
    fVar2 = (pUVar19->fields).m20;
    fVar3 = (pUVar19->fields).m30;
    fVar4 = (pUVar19->fields).m01;
    fVar5 = (pUVar19->fields).m11;
    fVar22 = (pUVar19->fields).m21;
    fVar9 = (pUVar19->fields).m31;
    fVar10 = (pUVar19->fields).m02;
    fVar11 = (pUVar19->fields).m12;
    fVar12 = (pUVar19->fields).m22;
    fVar13 = (pUVar19->fields).m32;
    fVar14 = (pUVar19->fields).m03;
    fVar15 = (pUVar19->fields).m13;
    fVar16 = (pUVar19->fields).m23;
    fVar17 = (pUVar19->fields).m33;
    this->_newMovingPlatform = false;
    this->_lastMovingPlatformMatrix.fields.m00 = fVar21;
    this->_lastMovingPlatformMatrix.fields.m10 = fVar1;
    this->_lastMovingPlatformMatrix.fields.m20 = fVar2;
    this->_lastMovingPlatformMatrix.fields.m30 = fVar3;
    this->_lastMovingPlatformMatrix.fields.m01 = fVar4;
    this->_lastMovingPlatformMatrix.fields.m11 = fVar5;
    this->_lastMovingPlatformMatrix.fields.m21 = fVar22;
    this->_lastMovingPlatformMatrix.fields.m31 = fVar9;
    this->_lastMovingPlatformMatrix.fields.m02 = fVar10;
    this->_lastMovingPlatformMatrix.fields.m12 = fVar11;
    this->_lastMovingPlatformMatrix.fields.m22 = fVar12;
    this->_lastMovingPlatformMatrix.fields.m32 = fVar13;
    this->_lastMovingPlatformMatrix.fields.m03 = fVar14;
    this->_lastMovingPlatformMatrix.fields.m13 = fVar15;
    this->_lastMovingPlatformMatrix.fields.m23 = fVar16;
    this->_lastMovingPlatformMatrix.fields.m33 = fVar17;
    return;
  }
code_r0x0001820bd048:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bf210


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_TopDownController3D__SubstractNewPlatformVelocity
          (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be7280 == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_TopDownEngine_TopDownController3D_<SubstractNewPlatformVelocity>d__110_TypeInfo
                 );
    cRam0000000184be7280 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_TopDownController3D_<SubstractNewPlatformVelocity>d__110_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20bf1a0


bool MoreMountains_TopDownEngine_TopDownController3D__ShouldMoveWithPlatformThisFrame
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  if ((this->super.Grounded == false) && (this->VelocityTransferMethod != 3))
  {
    return false;
  }
  pUVar1 = this->_movingPlatformCurrentHitCollider;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
    return false;
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  return (pUVar1->fields).super.super.m_CachedPtr != 0;
}


// RVA 0x20bbbb0


bool MoreMountains_TopDownEngine_TopDownController3D__CanGoBackToOriginalSize
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  UnityEngine_RaycastHit_o *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_LayerMask_o mask;
  UnityEngine_Collider_o *__this_00;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  bool bVar13;
  undefined1 uVar14;
  UnityEngine_Bounds_o *pUVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  float *pfVar18;
  UnityEngine_RaycastHit_o *pUVar19;
  UnityEngine_Object_o *x;
  float fVar20;
  UnityEngine_Vector3_Fields UStack_d8;
  UnityEngine_Vector3_Fields UStack_c8;
  UnityEngine_Bounds_o UStack_b8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  UnityEngine_RaycastHit_o aUStack_88 [2];
  
  __this_00 = this->_collider;
  if (__this_00 != (UnityEngine_Collider_o *)0x0) {
    pUVar15 = UnityEngine_Collider__get_bounds(&UStack_b8,__this_00);
    fVar2 = (pUVar15->fields).m_Extents.fields.y;
    if (fVar2 + fVar2 == this->_originalColliderHeight) {
      return true;
    }
    fVar2 = this->_originalColliderHeight;
    pUVar16 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
      pUVar17 = UnityEngine_Transform__get_localScale
                          ((UnityEngine_Vector3_o *)&UStack_d8,pUVar16);
      fVar3 = this->super.CrouchedRaycastLengthMultiplier;
      fVar4 = (pUVar17->fields).y;
      pfVar18 = (float *)(*(__this->klass->vtable)._6_get_ColliderTop.methodPtr)(&UStack_d8);
      fVar5 = *pfVar18;
      fVar6 = pfVar18[1];
      fVar20 = pfVar18[2];
      pUVar16 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
        pUVar17 = UnityEngine_Transform__get_up
                            ((UnityEngine_Vector3_o *)&UStack_d8,pUVar16);
        fVar7 = (pUVar17->fields).y;
        fVar20 = (pUVar17->fields).z * 0.0001 + fVar20;
        this->_originalSizeRaycastOrigin.fields.x = (pUVar17->fields).x * 0.0001 + fVar5;
        this->_originalSizeRaycastOrigin.fields.y = fVar7 * 0.0001 + fVar6;
        this->_originalSizeRaycastOrigin.fields.z = fVar20;
        uVar12._0_4_ = this->_originalSizeRaycastOrigin.fields.x;
        uVar12._4_4_ = this->_originalSizeRaycastOrigin.fields.y;
        pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
          pUVar17 = UnityEngine_Transform__get_up
                              ((UnityEngine_Vector3_o *)&UStack_d8,pUVar16);
          mask.fields.m_Mask =
               (UnityEngine_LayerMask_Fields)this->ObstaclesLayerMask.fields.m_Mask;
          UStack_c8.x = (pUVar17->fields).x;
          UStack_c8.y = (pUVar17->fields).y;
          UStack_c8.z = (pUVar17->fields).z;
          UStack_b8.fields.m_Center.fields.x = 0.0;
          UStack_b8.fields.m_Center.fields.y = 1.0;
          UStack_b8.fields.m_Center.fields.z = 1.0;
          UStack_b8.fields.m_Extents.fields.x = 1.0;
          UStack_d8._0_8_ = uVar12;
          UStack_d8.z = fVar20;
          pUVar19 = MoreMountains_Tools_MMDebug__Raycast3D
                              (aUStack_88,(UnityEngine_Vector3_o *)&UStack_d8,
                               (UnityEngine_Vector3_o *)&UStack_c8,fVar2 * fVar4 * fVar3,mask,
                               (UnityEngine_Color_o *)&UStack_b8,true,0);
          UStack_b8.fields.m_Extents.fields.y = (pUVar19->fields).m_Normal.fields.y;
          UStack_b8.fields.m_Extents.fields.z = (pUVar19->fields).m_Normal.fields.z;
          uVar9 = (pUVar19->fields).m_FaceID;
          uVar10 = (pUVar19->fields).m_Distance;
          uVar11 = (pUVar19->fields).m_UV.fields.x;
          uStack_94 = *(undefined8 *)&(pUVar19->fields).m_UV.fields.y;
          fVar2 = (pUVar19->fields).m_Point.fields.y;
          uVar12 = *(undefined8 *)&(pUVar19->fields).m_Point.fields.z;
          pUVar1 = &this->_canGoBackHeadCheck;
          (pUVar1->fields).m_Point.fields.x = (pUVar19->fields).m_Point.fields.x;
          (pUVar1->fields).m_Point.fields.y = fVar2;
          *(undefined8 *)&this->_canGoBackHeadCheck.fields.m_Point.fields.z = uVar12;
          pUVar1 = &this->_canGoBackHeadCheck;
          (pUVar1->fields).m_Normal.fields.y = UStack_b8.fields.m_Extents.fields.y;
          (pUVar1->fields).m_Normal.fields.z = UStack_b8.fields.m_Extents.fields.z;
          this->_canGoBackHeadCheck.fields.m_FaceID = uVar9;
          this->_canGoBackHeadCheck.fields.m_Distance = (float)uVar10;
          this->_canGoBackHeadCheck.fields.m_Distance = (float)uVar10;
          this->_canGoBackHeadCheck.fields.m_UV.fields.x = (float)uVar11;
          *(undefined8 *)&this->_canGoBackHeadCheck.fields.m_UV.fields.y = uStack_94;
          uStack_a0 = uVar9;
          uStack_9c = uVar10;
          uStack_98 = uVar11;
          x = (UnityEngine_Object_o *)
              UnityEngine_RaycastHit__get_collider
                        (&this->_canGoBackHeadCheck);
          bVar13 = UnityEngine_Object__op_Inequality
                             (x,(UnityEngine_Object_o *)0x0);
          return !bVar13;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar14;
}


// RVA 0x20bee40


void MoreMountains_TopDownEngine_TopDownController3D__ResizeColliderHeight
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,float newHeight,
               bool translateCenter,MethodInfo *method)

{
  float fVar1;
  UnityEngine_CharacterController_o *pUVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  UnityEngine_Transform_o *__this_00;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  fVar5 = this->_originalColliderHeight;
  pUVar2 = this->_characterController;
  if (pUVar2 != (UnityEngine_CharacterController_o *)0x0) {
    fVar1 = this->_originalColliderCenter.fields.y;
    UnityEngine_CharacterController__set_height(pUVar2,newHeight);
    pUVar2 = this->_characterController;
    fVar6 = this->_originalColliderHeight;
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar6 = (fVar6 - newHeight) * 0.5;
    if (pUVar2 != (UnityEngine_CharacterController_o *)0x0) {
      aUStack_58[0].fields.x = fVar6 * (pUVar3->upVector).fields.x;
      aUStack_58[0].fields.y = fVar6 * (pUVar3->upVector).fields.y;
      aUStack_58[0].fields.z = fVar6 * (pUVar3->upVector).fields.z;
      UnityEngine_CharacterController__set_center(pUVar2,aUStack_58);
      if (translateCenter) {
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar5 = (fVar1 - (fVar5 - newHeight) * 0.5) * 0.5;
        if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820befdb;
        aUStack_58[0].fields.x = fVar5 * (pUVar3->upVector).fields.x;
        aUStack_58[0].fields.y = fVar5 * (pUVar3->upVector).fields.y;
        aUStack_58[0].fields.z = fVar5 * (pUVar3->upVector).fields.z;
        UnityEngine_Transform__Translate(__this_00,aUStack_58);
      }
      return;
    }
  }
code_r0x0001820befdb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bea50


void MoreMountains_TopDownEngine_TopDownController3D__ResetColliderSize
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  UnityEngine_CharacterController_o *pUVar1;
  code *pcVar2;
  UnityEngine_Vector3_Fields UStack_18;
  
  pUVar1 = this->_characterController;
  if (pUVar1 != (UnityEngine_CharacterController_o *)0x0) {
    UnityEngine_CharacterController__set_height
              (pUVar1,this->_originalColliderHeight);
    pUVar1 = this->_characterController;
    if (pUVar1 != (UnityEngine_CharacterController_o *)0x0) {
      UStack_18.x = this->_originalColliderCenter.fields.x;
      UStack_18.y = this->_originalColliderCenter.fields.y;
      UStack_18.z = this->_originalColliderCenter.fields.z;
      UnityEngine_CharacterController__set_center
                (pUVar1,(UnityEngine_Vector3_o *)&UStack_18);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bd920


bool MoreMountains_TopDownEngine_TopDownController3D__IsGroundedTest
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  UnityEngine_CharacterController_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (this->GroundedComputationMode == 1) {
    bVar2 = false;
    if (this->_smallestDistance <= this->MinimumGroundedDistance) {
      bVar2 = 0.01 < this->GroundNormal.fields.y;
    }
    return bVar2;
  }
  __this_00 = this->_characterController;
  if (__this_00 != (UnityEngine_CharacterController_o *)0x0) {
    bVar2 = UnityEngine_CharacterController__get_isGrounded(__this_00);
    this->GroundNormal.fields.y = 1.0;
    this->GroundNormal.fields.z = 0.0;
    this->GroundNormal.fields.x = 0.0;
    return bVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}


// RVA 0x20bc1b0


void MoreMountains_TopDownEngine_TopDownController3D__CollisionsOn
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  UnityEngine_Collider_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->_collider;
  if (obj == (UnityEngine_Collider_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (obj != (UnityEngine_Collider_o *)0x0) {
    lVar1 = (obj->fields).super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf5bd0 == (code *)0x0) {
      pcRam0000000184bf5bd0 = (code *)FUN_18044fe30(&UNK_183aebd70);
    }
                                            (*pcRam0000000184bf5bd0)(lVar1,1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bc180


void MoreMountains_TopDownEngine_TopDownController3D__CollisionsOff
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  UnityEngine_Collider_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->_collider;
  if (obj == (UnityEngine_Collider_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (obj != (UnityEngine_Collider_o *)0x0) {
    lVar1 = (obj->fields).super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf5bd0 == (code *)0x0) {
      pcRam0000000184bf5bd0 = (code *)FUN_18044fe30(&UNK_183aebd70);
    }
                                            (*pcRam0000000184bf5bd0)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bc570


void MoreMountains_TopDownEngine_TopDownController3D__DetectObstacles
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,float distance,
               UnityEngine_Vector3_o *offset,MethodInfo *method)

{
  UnityEngine_RaycastHit_o *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  UnityEngine_LayerMask_o UVar12;
  UnityEngine_Vector3_StaticFields *pUVar13;
  code *pcVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  bool bVar28;
  UnityEngine_Transform_o *pUVar29;
  UnityEngine_Vector3_o *pUVar30;
  UnityEngine_RaycastHit_o *pUVar31;
  UnityEngine_Object_o *pUVar32;
  UnityEngine_Component_o *pUVar33;
  UnityEngine_GameObject_o *pUVar34;
  UnityEngine_Vector3_Fields UStack_f8;
  UnityEngine_Vector3_Fields UStack_e8;
  UnityEngine_Color_Fields aUStack_d8 [2];
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  UnityEngine_RaycastHit_o aUStack_98 [2];
  
  if (this->super.PerformCardinalObstacleRaycastDetection == false) {
    return;
  }
  (*(__this->klass->vtable)._25_set_CollidingWithCardinalObstacle.methodPtr)(__this);
  pUVar29 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar29 != (UnityEngine_Transform_o *)0x0) {
    pUVar30 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_f8,pUVar29);
    fVar2 = (offset->fields).x;
    fVar3 = (offset->fields).y;
    fVar4 = (offset->fields).z;
    fVar5 = (pUVar30->fields).x;
    fVar6 = (pUVar30->fields).y;
    fVar7 = (pUVar30->fields).z;
    pUVar13 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar18._0_4_ = (pUVar13->rightVector).fields.x;
    uVar18._4_4_ = (pUVar13->rightVector).fields.y;
    fVar11 = (pUVar13->rightVector).fields.z;
    UVar12.fields.m_Mask =
         (UnityEngine_LayerMask_Fields)this->ObstaclesLayerMask.fields.m_Mask;
    aUStack_d8[0].r = 1.0;
    aUStack_d8[0].g = 0.92156863;
    aUStack_d8[0].b = 0.015686275;
    aUStack_d8[0].a = 1.0;
    UStack_f8.y = fVar3 + fVar6;
    UStack_f8.x = fVar2 + fVar5;
    UStack_f8.z = fVar4 + fVar7;
    UStack_e8._0_8_ = uVar18;
    UStack_e8.z = fVar11;
    pUVar31 = MoreMountains_Tools_MMDebug__Raycast3D
                        (aUStack_98,(UnityEngine_Vector3_o *)&UStack_f8,
                         (UnityEngine_Vector3_o *)&UStack_e8,distance,UVar12,
                         (UnityEngine_Color_o *)aUStack_d8,true,0);
    uStack_b8._0_4_ = (pUVar31->fields).m_Normal.fields.y;
    uStack_b8._4_4_ = (pUVar31->fields).m_Normal.fields.z;
    uVar15 = (pUVar31->fields).m_FaceID;
    uVar16 = (pUVar31->fields).m_Distance;
    uVar17 = (pUVar31->fields).m_UV.fields.x;
    uStack_a4 = *(undefined8 *)&(pUVar31->fields).m_UV.fields.y;
    fVar2 = (pUVar31->fields).m_Point.fields.y;
    uVar18 = *(undefined8 *)&(pUVar31->fields).m_Point.fields.z;
    pUVar1 = &this->_cardinalRaycast;
    (pUVar1->fields).m_Point.fields.x = (pUVar31->fields).m_Point.fields.x;
    (pUVar1->fields).m_Point.fields.y = fVar2;
    *(undefined8 *)&this->_cardinalRaycast.fields.m_Point.fields.z = uVar18;
    pUVar1 = &this->_cardinalRaycast;
    (pUVar1->fields).m_Normal.fields.y = (float)(undefined4)uStack_b8;
    (pUVar1->fields).m_Normal.fields.z = (float)uStack_b8._4_4_;
    this->_cardinalRaycast.fields.m_FaceID = uVar15;
    this->_cardinalRaycast.fields.m_Distance = (float)uVar16;
    this->_cardinalRaycast.fields.m_Distance = (float)uVar16;
    this->_cardinalRaycast.fields.m_UV.fields.x = (float)uVar17;
    *(undefined8 *)&this->_cardinalRaycast.fields.m_UV.fields.y = uStack_a4;
    uStack_b0 = uVar15;
    uStack_ac = uVar16;
    uStack_a8 = uVar17;
    pUVar32 = (UnityEngine_Object_o *)
              UnityEngine_RaycastHit__get_collider
                        (&this->_cardinalRaycast);
    bVar28 = UnityEngine_Object__op_Inequality
                       (pUVar32,(UnityEngine_Object_o *)0x0);
    if (bVar28) {
      pUVar33 = (UnityEngine_Component_o *)
                UnityEngine_RaycastHit__get_collider
                          (&this->_cardinalRaycast);
      if (pUVar33 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820bcd2a;
      pUVar34 = UnityEngine_Component__get_gameObject(pUVar33);
      (*(__this->klass->vtable)._19_set_DetectedObstacleRight.methodPtr)
                (__this,pUVar34,(__this->klass->vtable)._19_set_DetectedObstacleRight.method);
      (*(__this->klass->vtable)._25_set_CollidingWithCardinalObstacle.methodPtr)(__this);
    }
    else {
      (*(__this->klass->vtable)._19_set_DetectedObstacleRight.methodPtr)(__this);
    }
    pUVar29 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar29 != (UnityEngine_Transform_o *)0x0) {
      pUVar30 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_f8,pUVar29);
      fVar2 = (offset->fields).x;
      fVar3 = (offset->fields).y;
      fVar4 = (offset->fields).z;
      fVar5 = (pUVar30->fields).x;
      fVar6 = (pUVar30->fields).y;
      fVar7 = (pUVar30->fields).z;
      pUVar13 = UnityEngine_Vector3_TypeInfo->static_fields;
      uVar8._0_4_ = (pUVar13->leftVector).fields.x;
      uVar8._4_4_ = (pUVar13->leftVector).fields.y;
      fVar11 = (pUVar13->leftVector).fields.z;
      UVar12.fields.m_Mask =
           (UnityEngine_LayerMask_Fields)this->ObstaclesLayerMask.fields.m_Mask;
      aUStack_d8[0].r = 1.0;
      aUStack_d8[0].g = 0.92156863;
      aUStack_d8[0].b = 0.015686275;
      aUStack_d8[0].a = 1.0;
      UStack_e8.y = fVar3 + fVar6;
      UStack_e8.x = fVar2 + fVar5;
      UStack_f8._0_8_ = uVar8;
      UStack_f8.z = fVar11;
      UStack_e8.z = fVar4 + fVar7;
      pUVar31 = MoreMountains_Tools_MMDebug__Raycast3D
                          (aUStack_98,(UnityEngine_Vector3_o *)&UStack_e8,
                           (UnityEngine_Vector3_o *)&UStack_f8,distance,UVar12,
                           (UnityEngine_Color_o *)aUStack_d8,true,0);
      uStack_b8._0_4_ = (pUVar31->fields).m_Normal.fields.y;
      uStack_b8._4_4_ = (pUVar31->fields).m_Normal.fields.z;
      uVar19 = (pUVar31->fields).m_FaceID;
      uVar20 = (pUVar31->fields).m_Distance;
      uVar21 = (pUVar31->fields).m_UV.fields.x;
      uStack_a4 = *(undefined8 *)&(pUVar31->fields).m_UV.fields.y;
      fVar2 = (pUVar31->fields).m_Point.fields.y;
      uVar18 = *(undefined8 *)&(pUVar31->fields).m_Point.fields.z;
      pUVar1 = &this->_cardinalRaycast;
      (pUVar1->fields).m_Point.fields.x = (pUVar31->fields).m_Point.fields.x;
      (pUVar1->fields).m_Point.fields.y = fVar2;
      *(undefined8 *)&this->_cardinalRaycast.fields.m_Point.fields.z = uVar18;
      pUVar1 = &this->_cardinalRaycast;
      (pUVar1->fields).m_Normal.fields.y = (float)(undefined4)uStack_b8;
      (pUVar1->fields).m_Normal.fields.z = (float)uStack_b8._4_4_;
      this->_cardinalRaycast.fields.m_FaceID = uVar19;
      this->_cardinalRaycast.fields.m_Distance = (float)uVar20;
      this->_cardinalRaycast.fields.m_Distance = (float)uVar20;
      this->_cardinalRaycast.fields.m_UV.fields.x = (float)uVar21;
      *(undefined8 *)&this->_cardinalRaycast.fields.m_UV.fields.y = uStack_a4;
      uStack_b0 = uVar19;
      uStack_ac = uVar20;
      uStack_a8 = uVar21;
      pUVar32 = (UnityEngine_Object_o *)
                UnityEngine_RaycastHit__get_collider
                          (&this->_cardinalRaycast);
      bVar28 = UnityEngine_Object__op_Inequality
                         (pUVar32,(UnityEngine_Object_o *)0x0);
      if (bVar28) {
        pUVar33 = (UnityEngine_Component_o *)
                  UnityEngine_RaycastHit__get_collider
                            (&this->_cardinalRaycast);
        if (pUVar33 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820bcd2a;
        pUVar34 = UnityEngine_Component__get_gameObject(pUVar33);
        (*(__this->klass->vtable)._17_set_DetectedObstacleLeft.methodPtr)
                  (__this,pUVar34,(__this->klass->vtable)._17_set_DetectedObstacleLeft.method);
        (*(__this->klass->vtable)._25_set_CollidingWithCardinalObstacle.methodPtr)(__this);
      }
      else {
        (*(__this->klass->vtable)._17_set_DetectedObstacleLeft.methodPtr)(__this);
      }
      pUVar29 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar29 != (UnityEngine_Transform_o *)0x0) {
        pUVar30 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_f8,pUVar29);
        fVar2 = (offset->fields).x;
        fVar3 = (offset->fields).y;
        fVar4 = (offset->fields).z;
        fVar5 = (pUVar30->fields).x;
        fVar6 = (pUVar30->fields).y;
        fVar7 = (pUVar30->fields).z;
        pUVar13 = UnityEngine_Vector3_TypeInfo->static_fields;
        uVar9._0_4_ = (pUVar13->forwardVector).fields.x;
        uVar9._4_4_ = (pUVar13->forwardVector).fields.y;
        fVar11 = (pUVar13->forwardVector).fields.z;
        UVar12.fields.m_Mask =
             (UnityEngine_LayerMask_Fields)this->ObstaclesLayerMask.fields.m_Mask;
        aUStack_d8[0].r = 1.0;
        aUStack_d8[0].g = 0.92156863;
        aUStack_d8[0].b = 0.015686275;
        aUStack_d8[0].a = 1.0;
        UStack_e8.y = fVar3 + fVar6;
        UStack_e8.x = fVar2 + fVar5;
        UStack_f8._0_8_ = uVar9;
        UStack_f8.z = fVar11;
        UStack_e8.z = fVar4 + fVar7;
        pUVar31 = MoreMountains_Tools_MMDebug__Raycast3D
                            (aUStack_98,(UnityEngine_Vector3_o *)&UStack_e8,
                             (UnityEngine_Vector3_o *)&UStack_f8,distance,UVar12,
                             (UnityEngine_Color_o *)aUStack_d8,true,0);
        uStack_b8._0_4_ = (pUVar31->fields).m_Normal.fields.y;
        uStack_b8._4_4_ = (pUVar31->fields).m_Normal.fields.z;
        uVar22 = (pUVar31->fields).m_FaceID;
        uVar23 = (pUVar31->fields).m_Distance;
        uVar24 = (pUVar31->fields).m_UV.fields.x;
        uStack_a4 = *(undefined8 *)&(pUVar31->fields).m_UV.fields.y;
        fVar2 = (pUVar31->fields).m_Point.fields.y;
        uVar18 = *(undefined8 *)&(pUVar31->fields).m_Point.fields.z;
        pUVar1 = &this->_cardinalRaycast;
        (pUVar1->fields).m_Point.fields.x = (pUVar31->fields).m_Point.fields.x;
        (pUVar1->fields).m_Point.fields.y = fVar2;
        *(undefined8 *)&this->_cardinalRaycast.fields.m_Point.fields.z = uVar18;
        pUVar1 = &this->_cardinalRaycast;
        (pUVar1->fields).m_Normal.fields.y = (float)(undefined4)uStack_b8;
        (pUVar1->fields).m_Normal.fields.z = (float)uStack_b8._4_4_;
        this->_cardinalRaycast.fields.m_FaceID = uVar22;
        this->_cardinalRaycast.fields.m_Distance = (float)uVar23;
        this->_cardinalRaycast.fields.m_Distance = (float)uVar23;
        this->_cardinalRaycast.fields.m_UV.fields.x = (float)uVar24;
        *(undefined8 *)&this->_cardinalRaycast.fields.m_UV.fields.y = uStack_a4;
        uStack_b0 = uVar22;
        uStack_ac = uVar23;
        uStack_a8 = uVar24;
        pUVar32 = (UnityEngine_Object_o *)
                  UnityEngine_RaycastHit__get_collider
                            (&this->_cardinalRaycast);
        bVar28 = UnityEngine_Object__op_Inequality
                           (pUVar32,(UnityEngine_Object_o *)0x0);
        if (bVar28) {
          pUVar33 = (UnityEngine_Component_o *)
                    UnityEngine_RaycastHit__get_collider
                              (&this->_cardinalRaycast);
          if (pUVar33 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820bcd2a;
          pUVar34 = UnityEngine_Component__get_gameObject(pUVar33);
          (*(__this->klass->vtable)._21_set_DetectedObstacleUp.methodPtr)
                    (__this,pUVar34,(__this->klass->vtable)._21_set_DetectedObstacleUp.method);
          (*(__this->klass->vtable)._25_set_CollidingWithCardinalObstacle.methodPtr)(__this);
        }
        else {
          (*(__this->klass->vtable)._21_set_DetectedObstacleUp.methodPtr)(__this);
        }
        pUVar29 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar29 != (UnityEngine_Transform_o *)0x0) {
          pUVar30 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_f8,pUVar29);
          fVar2 = (offset->fields).x;
          fVar3 = (offset->fields).y;
          fVar4 = (offset->fields).z;
          fVar5 = (pUVar30->fields).x;
          fVar6 = (pUVar30->fields).y;
          fVar7 = (pUVar30->fields).z;
          pUVar13 = UnityEngine_Vector3_TypeInfo->static_fields;
          uVar10._0_4_ = (pUVar13->backVector).fields.x;
          uVar10._4_4_ = (pUVar13->backVector).fields.y;
          fVar11 = (pUVar13->backVector).fields.z;
          UVar12.fields.m_Mask =
               (UnityEngine_LayerMask_Fields)this->ObstaclesLayerMask.fields.m_Mask;
          aUStack_d8[0].r = 1.0;
          aUStack_d8[0].g = 0.92156863;
          aUStack_d8[0].b = 0.015686275;
          aUStack_d8[0].a = 1.0;
          UStack_e8.y = fVar3 + fVar6;
          UStack_e8.x = fVar2 + fVar5;
          UStack_f8._0_8_ = uVar10;
          UStack_f8.z = fVar11;
          UStack_e8.z = fVar4 + fVar7;
          pUVar31 = MoreMountains_Tools_MMDebug__Raycast3D
                              (aUStack_98,(UnityEngine_Vector3_o *)&UStack_e8,
                               (UnityEngine_Vector3_o *)&UStack_f8,distance,UVar12,
                               (UnityEngine_Color_o *)aUStack_d8,true,0);
          uStack_b8._0_4_ = (pUVar31->fields).m_Normal.fields.y;
          uStack_b8._4_4_ = (pUVar31->fields).m_Normal.fields.z;
          uVar25 = (pUVar31->fields).m_FaceID;
          uVar26 = (pUVar31->fields).m_Distance;
          uVar27 = (pUVar31->fields).m_UV.fields.x;
          uStack_a4 = *(undefined8 *)&(pUVar31->fields).m_UV.fields.y;
          fVar2 = (pUVar31->fields).m_Point.fields.y;
          uVar18 = *(undefined8 *)&(pUVar31->fields).m_Point.fields.z;
          pUVar1 = &this->_cardinalRaycast;
          (pUVar1->fields).m_Point.fields.x = (pUVar31->fields).m_Point.fields.x;
          (pUVar1->fields).m_Point.fields.y = fVar2;
          *(undefined8 *)&this->_cardinalRaycast.fields.m_Point.fields.z = uVar18;
          pUVar1 = &this->_cardinalRaycast;
          (pUVar1->fields).m_Normal.fields.y = (float)(undefined4)uStack_b8;
          (pUVar1->fields).m_Normal.fields.z = (float)uStack_b8._4_4_;
          this->_cardinalRaycast.fields.m_FaceID = uVar25;
          this->_cardinalRaycast.fields.m_Distance = (float)uVar26;
          this->_cardinalRaycast.fields.m_Distance = (float)uVar26;
          this->_cardinalRaycast.fields.m_UV.fields.x = (float)uVar27;
          *(undefined8 *)&this->_cardinalRaycast.fields.m_UV.fields.y = uStack_a4;
          uStack_b0 = uVar25;
          uStack_ac = uVar26;
          uStack_a8 = uVar27;
          pUVar32 = (UnityEngine_Object_o *)
                    UnityEngine_RaycastHit__get_collider
                              (&this->_cardinalRaycast);
          bVar28 = UnityEngine_Object__op_Inequality
                             (pUVar32,(UnityEngine_Object_o *)0x0);
          if (bVar28) {
            pUVar33 = (UnityEngine_Component_o *)
                      UnityEngine_RaycastHit__get_collider
                                (&this->_cardinalRaycast);
            if (pUVar33 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820bcd2a;
            pUVar34 = UnityEngine_Component__get_gameObject(pUVar33);
            (*(__this->klass->vtable)._23_set_DetectedObstacleDown.methodPtr)
                      (__this,pUVar34,(__this->klass->vtable)._23_set_DetectedObstacleDown.method);
            (*(__this->klass->vtable)._25_set_CollidingWithCardinalObstacle.methodPtr)
                      (__this,CONCAT71((int7)((ulonglong)pUVar34 >> 8),1),
                       (__this->klass->vtable)._25_set_CollidingWithCardinalObstacle.method);
          }
          else {
            (*(__this->klass->vtable)._23_set_DetectedObstacleDown.methodPtr)
                      (__this,0,(__this->klass->vtable)._23_set_DetectedObstacleDown.method);
          }
          return;
        }
      }
    }
  }
code_r0x0001820bcd2a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bb860


void MoreMountains_TopDownEngine_TopDownController3D__ApplyImpact
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  UnityEngine_CharacterController_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar5;
  code *pcVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_Fields aUStack_88 [10];
  
  fVar7 = (float)FUN_18058b4a0(&this->super._impact,0);
  if (0.2 < fVar7) {
    __this_00 = this->_characterController;
    fVar7 = this->super._impact.fields.x;
    fVar1 = this->super._impact.fields.y;
    fVar2 = this->super._impact.fields.z;
    fVar8 = UnityEngine_Time__get_deltaTime();
    aUStack_88[0].z = fVar2 * fVar8;
    if (__this_00 == (UnityEngine_CharacterController_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    aUStack_88[0].y = fVar1 * fVar8;
    aUStack_88[0].x = fVar7 * fVar8;
    UnityEngine_CharacterController__Move
              (__this_00,(UnityEngine_Vector3_o *)aUStack_88);
  }
  fVar7 = this->super._impact.fields.x;
  fVar1 = this->super._impact.fields.y;
  fVar2 = this->super._impact.fields.z;
  pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
  uVar4._0_4_ = (pUVar5->zeroVector).fields.x;
  uVar4._4_4_ = (pUVar5->zeroVector).fields.y;
  fVar8 = (pUVar5->zeroVector).fields.z;
  fVar3 = this->ImpactFalloff;
  aUStack_88[0]._0_8_ = uVar4;
  fVar9 = UnityEngine_Time__get_deltaTime();
  fVar9 = fVar9 * fVar3;
  if (fVar9 < 0.0) {
    fVar9 = 0.0;
  }
  else if (1.0 < fVar9) {
    fVar9 = 1.0;
  }
  this->super._impact.fields.x = ((float)uVar4 - fVar7) * fVar9 + fVar7;
  this->super._impact.fields.y = (uVar4._4_4_ - fVar1) * fVar9 + fVar1;
  this->super._impact.fields.z = (fVar8 - fVar2) * fVar9 + fVar2;
  return;
}


// RVA 0x20bb1f0


void MoreMountains_TopDownEngine_TopDownController3D__AddForce
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,
               UnityEngine_Vector3_o *movement,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = (movement->fields).y;
  fVar2 = this->super.AddedForce.fields.y;
  fVar3 = (movement->fields).z;
  fVar4 = this->super.AddedForce.fields.z;
  this->super.AddedForce.fields.x =
       (movement->fields).x + this->super.AddedForce.fields.x;
  this->super.AddedForce.fields.y = fVar1 + fVar2;
  this->super.AddedForce.fields.z = fVar3 + fVar4;
  return;
}


// RVA 0x20bd810


void MoreMountains_TopDownEngine_TopDownController3D__Impact
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,
               UnityEngine_Vector3_o *direction,float force,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  UStack_68.x = (direction->fields).x;
  UStack_68.y = (direction->fields).y;
  UStack_68.z = (direction->fields).z;
  pUVar7 = UnityEngine_Vector3__Normalize
                     (aUStack_58,(UnityEngine_Vector3_o *)&UStack_68);
  fVar2 = (pUVar7->fields).y;
  UStack_68.z = (pUVar7->fields).z;
  (direction->fields).x = (pUVar7->fields).x;
  (direction->fields).y = fVar2;
  (direction->fields).z = UStack_68.z;
  pfVar1 = &(direction->fields).y;
  if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
    (direction->fields).y = -(direction->fields).y;
  }
  UStack_68.x = (direction->fields).x;
  UStack_68.y = (direction->fields).y;
  fVar2 = this->super._impact.fields.x;
  fVar3 = this->super._impact.fields.y;
  fVar4 = this->super._impact.fields.z;
  pUVar7 = UnityEngine_Vector3__Normalize
                     (aUStack_58,(UnityEngine_Vector3_o *)&UStack_68);
  fVar5 = (pUVar7->fields).z;
  fVar6 = (pUVar7->fields).y;
  this->super._impact.fields.x = force * (pUVar7->fields).x + fVar2;
  this->super._impact.fields.y = force * fVar6 + fVar3;
  this->super._impact.fields.z = force * fVar5 + fVar4;
  return;
}


// RVA 0x20bf020


void MoreMountains_TopDownEngine_TopDownController3D__SetMovement
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,
               UnityEngine_Vector3_o *movement,MethodInfo *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Quaternion_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Quaternion_Fields aUStack_48 [4];
  
  fVar8 = (movement->fields).z;
  uVar1._0_4_ = (movement->fields).x;
  uVar1._4_4_ = (movement->fields).y;
  this->super.CurrentMovement.fields.x = (float)uVar1;
  this->super.CurrentMovement.fields.y = uVar1._4_4_;
  this->super.CurrentMovement.fields.z = fVar8;
  UStack_68._0_8_ = uVar1;
  UStack_68.z = fVar8;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_58.x = (pUVar2->zeroVector).fields.x;
  UStack_58.y = (pUVar2->zeroVector).fields.y;
  fVar7 = fVar8 - (pUVar2->zeroVector).fields.z;
  if (9.9999994e-11 <=
      (uVar1._4_4_ - UStack_58.y) * (uVar1._4_4_ - UStack_58.y) +
      ((float)uVar1 - UStack_58.x) * ((float)uVar1 - UStack_58.x) + fVar7 * fVar7) {
    fVar6 = (float)FUN_18058b4a0(&UStack_68);
    fVar7 = 1.0;
    if (fVar6 <= 1.0) {
      fVar7 = fVar6;
    }
    fVar7 = fVar7 * fVar7;
    uVar1._0_4_ = ((float)uVar1 / fVar6) * fVar7;
    uVar1._4_4_ = (uVar1._4_4_ / fVar6) * fVar7;
    fVar8 = (fVar8 / fVar6) * fVar7;
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UStack_68.y = uVar1._4_4_;
    UStack_68.x = (float)uVar1;
    UStack_68.z = fVar8;
    pUVar4 = UnityEngine_Transform__get_rotation
                       ((UnityEngine_Quaternion_o *)aUStack_48,__this_00);
    aUStack_48[0].x = (pUVar4->fields).x;
    aUStack_48[0].y = (pUVar4->fields).y;
    aUStack_48[0].z = (pUVar4->fields).z;
    aUStack_48[0].w = (pUVar4->fields).w;
    pUVar5 = UnityEngine_Quaternion__op_Multiply
                       ((UnityEngine_Vector3_o *)&UStack_58,(UnityEngine_Quaternion_o *)aUStack_48,
                        (UnityEngine_Vector3_o *)&UStack_68);
    uVar1._4_4_ = (pUVar5->fields).y;
    uVar1._0_4_ = (pUVar5->fields).z;
    this->InputMoveDirection.fields.x = (pUVar5->fields).x;
    this->InputMoveDirection.fields.y = uVar1._4_4_;
    this->InputMoveDirection.fields.z = (float)uVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20beff0


void MoreMountains_TopDownEngine_TopDownController3D__SetKinematic
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,bool state,
               MethodInfo *method)

{
  UnityEngine_Rigidbody_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  obj = this->_rigidBody;
  if (obj == (UnityEngine_Rigidbody_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bf5d40 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Rigidbody>__,
                  CONCAT71(in_register_00000011,state),0);
    cRam0000000184bf5d40 = '\x01';
  }
  if (obj != (UnityEngine_Rigidbody_o *)0x0) {
    lVar1 = (obj->fields).super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf5dc0 == (code *)0x0) {
      pcRam0000000184bf5dc0 = (code *)FUN_18044fe30(&UNK_183aed250);
    }
                                            (*pcRam0000000184bf5dc0)(lVar1,state);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bdab0


void MoreMountains_TopDownEngine_TopDownController3D__MovePosition
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,
               UnityEngine_Vector3_o *newPosition,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  UnityEngine_CharacterController_o *pUVar14;
  UnityEngine_Vector3_StaticFields *pUVar15;
  code *pcVar16;
  bool bVar17;
  UnityEngine_LayerMask_o layerMask;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_Vector3_o *pUVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  UnityEngine_Vector3_Fields UStack_e8;
  UnityEngine_Vector3_Fields UStack_d8;
  UnityEngine_Vector3_Fields aUStack_c8 [14];
  
  pUVar18 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
    pUVar19 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_c8,pUVar18);
    fVar26 = (newPosition->fields).y;
    fVar25 = (pUVar19->fields).y;
    fVar27 = (newPosition->fields).z;
    fVar1 = (pUVar19->fields).z;
    this->_movePositionDirection.fields.x = (newPosition->fields).x - (pUVar19->fields).x
    ;
    this->_movePositionDirection.fields.y = fVar26 - fVar25;
    this->_movePositionDirection.fields.z = fVar27 - fVar1;
    pUVar18 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
      pUVar19 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_c8,pUVar18);
      fVar26 = (pUVar19->fields).x;
      fVar25 = (pUVar19->fields).y;
      fVar27 = (pUVar19->fields).z;
      fVar26 = fVar26 - (newPosition->fields).x;
      fVar25 = fVar25 - (newPosition->fields).y;
      fVar27 = fVar27 - (newPosition->fields).z;
      dVar24 = (double)(fVar25 * fVar25 + fVar26 * fVar26 + fVar27 * fVar27);
      if (dVar24 < 0.0) {
        dVar24 = (double)FUN_1804e2a60(dVar24);
      }
      else {
        dVar24 = SQRT(dVar24);
      }
      this->_movePositionDistance = (float)dVar24;
      pUVar18 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
        pUVar19 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aUStack_c8,pUVar18);
        pUVar14 = this->_characterController;
        if (pUVar14 != (UnityEngine_CharacterController_o *)0x0) {
          fVar26 = (pUVar19->fields).x;
          fVar25 = (pUVar19->fields).y;
          fVar27 = (pUVar19->fields).z;
          pUVar19 = UnityEngine_CharacterController__get_center
                              ((UnityEngine_Vector3_o *)aUStack_c8,pUVar14);
          fVar1 = (pUVar19->fields).x;
          fVar2 = (pUVar19->fields).y;
          fVar3 = (pUVar19->fields).z;
          pUVar14 = this->_characterController;
          if (pUVar14 != (UnityEngine_CharacterController_o *)0x0) {
            pUVar15 = UnityEngine_Vector3_TypeInfo->static_fields;
            fVar23 = (pUVar15->upVector).fields.x;
            fVar4 = (pUVar15->upVector).fields.y;
            fVar5 = (pUVar15->upVector).fields.z;
            fVar20 = UnityEngine_CharacterController__get_height(pUVar14);
            pUVar14 = this->_characterController;
            if (pUVar14 != (UnityEngine_CharacterController_o *)0x0) {
              pUVar15 = UnityEngine_Vector3_TypeInfo->static_fields;
              fVar6 = (pUVar15->upVector).fields.x;
              fVar7 = (pUVar15->upVector).fields.y;
              fVar8 = (pUVar15->upVector).fields.z;
              fVar21 = UnityEngine_CharacterController__get_skinWidth(pUVar14);
              pUVar14 = this->_characterController;
              if (pUVar14 != (UnityEngine_CharacterController_o *)0x0) {
                pUVar15 = UnityEngine_Vector3_TypeInfo->static_fields;
                fVar9 = (pUVar15->upVector).fields.x;
                fVar10 = (pUVar15->upVector).fields.y;
                fVar11 = (pUVar15->upVector).fields.z;
                fVar22 = UnityEngine_CharacterController__get_radius(pUVar14);
                this->_capsulePoint1.fields.x =
                     fVar9 * fVar22 + fVar6 * fVar21 + ((fVar26 + fVar1) - fVar23 * fVar20 * 0.5);
                this->_capsulePoint1.fields.y =
                     fVar10 * fVar22 + fVar7 * fVar21 + ((fVar25 + fVar2) - fVar4 * fVar20 * 0.5);
                this->_capsulePoint1.fields.z =
                     fVar11 * fVar22 + fVar8 * fVar21 + ((fVar27 + fVar3) - fVar5 * fVar20 * 0.5);
                pUVar18 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this);
                if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
                  pUVar19 = UnityEngine_Transform__get_position
                                      ((UnityEngine_Vector3_o *)aUStack_c8,pUVar18,(MethodInfo *)0x0
                                      );
                  pUVar14 = this->_characterController;
                  if (pUVar14 != (UnityEngine_CharacterController_o *)0x0) {
                    fVar26 = (pUVar19->fields).x;
                    fVar25 = (pUVar19->fields).y;
                    fVar27 = (pUVar19->fields).z;
                    pUVar19 = UnityEngine_CharacterController__get_center
                                        ((UnityEngine_Vector3_o *)aUStack_c8,pUVar14);
                    fVar1 = (pUVar19->fields).x;
                    fVar2 = (pUVar19->fields).y;
                    fVar3 = (pUVar19->fields).z;
                    pUVar14 = this->_characterController;
                    if (pUVar14 != (UnityEngine_CharacterController_o *)0x0) {
                      pUVar15 = UnityEngine_Vector3_TypeInfo->static_fields;
                      fVar23 = (pUVar15->upVector).fields.x;
                      fVar4 = (pUVar15->upVector).fields.y;
                      fVar5 = (pUVar15->upVector).fields.z;
                      fVar20 = UnityEngine_CharacterController__get_height
                                         (pUVar14);
                      pUVar14 = this->_characterController;
                      if (pUVar14 != (UnityEngine_CharacterController_o *)0x0) {
                        pUVar15 = UnityEngine_Vector3_TypeInfo->static_fields;
                        fVar6 = (pUVar15->upVector).fields.x;
                        fVar7 = (pUVar15->upVector).fields.y;
                        fVar8 = (pUVar15->upVector).fields.z;
                        fVar21 = UnityEngine_CharacterController__get_skinWidth
                                           (pUVar14);
                        pUVar14 = this->_characterController;
                        if (pUVar14 != (UnityEngine_CharacterController_o *)0x0) {
                          pUVar15 = UnityEngine_Vector3_TypeInfo->static_fields;
                          fVar9 = (pUVar15->upVector).fields.x;
                          fVar10 = (pUVar15->upVector).fields.y;
                          fVar11 = (pUVar15->upVector).fields.z;
                          fVar22 = UnityEngine_CharacterController__get_radius
                                             (pUVar14);
                          fVar26 = ((fVar23 * fVar20 * 0.5 + fVar26 + fVar1) - fVar6 * fVar21) -
                                   fVar9 * fVar22;
                          pUVar14 = this->_characterController;
                          fVar25 = ((fVar4 * fVar20 * 0.5 + fVar25 + fVar2) - fVar7 * fVar21) -
                                   fVar10 * fVar22;
                          fVar27 = ((fVar5 * fVar20 * 0.5 + fVar27 + fVar3) - fVar8 * fVar21) -
                                   fVar11 * fVar22;
                          this->_capsulePoint2.fields.x = fVar26;
                          this->_capsulePoint2.fields.y = fVar25;
                          this->_capsulePoint2.fields.z = fVar27;
                          if (pUVar14 != (UnityEngine_CharacterController_o *)0x0) {
                            uVar12._0_4_ = this->_capsulePoint1.fields.x;
                            uVar12._4_4_ = this->_capsulePoint1.fields.y;
                            fVar2 = this->_capsulePoint1.fields.z;
                            fVar23 = UnityEngine_CharacterController__get_radius
                                               (pUVar14);
                            uVar13._0_4_ = this->_movePositionDirection.fields.x;
                            uVar13._4_4_ = this->_movePositionDirection.fields.y;
                            fVar3 = this->_movePositionDirection.fields.z;
                            fVar1 = this->_movePositionDistance;
                            layerMask = UnityEngine_UIElements_EasingFunction__op_Implicit
                                                  (this->ObstaclesLayerMask.fields.m_Mask
                                                   );
                            UStack_d8.y = fVar25;
                            UStack_d8.x = fVar26;
                            UStack_e8._0_8_ = uVar13;
                            UStack_e8.z = fVar3;
                            UStack_d8.z = fVar27;
                            aUStack_c8[0]._0_8_ = uVar12;
                            aUStack_c8[0].z = fVar2;
                            bVar17 = UnityEngine_Physics__CapsuleCast
                                               ((UnityEngine_Vector3_o *)aUStack_c8,
                                                (UnityEngine_Vector3_o *)&UStack_d8,fVar23,
                                                (UnityEngine_Vector3_o *)&UStack_e8,
                                                &this->_movePositionHit,fVar1,
                                                (int32_t)layerMask.fields.m_Mask);
                            if (!bVar17) {
                              pUVar18 = UnityEngine_Component__get_transform
                                                  ((UnityEngine_Component_o *)__this);
                              if (pUVar18 == (UnityEngine_Transform_o *)0x0)
                              goto code_r0x0001820be17a;
                              aUStack_c8[0].z = (newPosition->fields).z;
                              aUStack_c8[0].x = (newPosition->fields).x;
                              aUStack_c8[0].y = (newPosition->fields).y;
                              UnityEngine_Transform__set_position
                                        (pUVar18,(UnityEngine_Vector3_o *)aUStack_c8);
                            }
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
      }
    }
  }
code_r0x0001820be17a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20beac0


void MoreMountains_TopDownEngine_TopDownController3D__Reset
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  UnityEngine_Object_o *x;
  UnityEngine_Rigidbody_o *pUVar3;
  code *pcVar4;
  float fVar5;
  bool bVar6;
  UnityEngine_Vector3_Fields UStack_18;
  
  MoreMountains_TopDownEngine_TopDownController__Reset
            ((MoreMountains_TopDownEngine_TopDownController_o *)__this);
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar5 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_idealDirection.fields.x = (pUVar2->zeroVector).fields.x;
  this->_idealDirection.fields.y = fVar5;
  this->_idealDirection.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar5 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_idealVelocity.fields.x = (pUVar2->zeroVector).fields.x;
  this->_idealVelocity.fields.y = fVar5;
  this->_idealVelocity.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar5 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_newVelocity.fields.x = (pUVar2->zeroVector).fields.x;
  this->_newVelocity.fields.y = fVar5;
  this->_newVelocity.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar5 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_movingPlatformVelocity.fields.x = (pUVar2->zeroVector).fields.x;
  this->_movingPlatformVelocity.fields.y = fVar5;
  this->_movingPlatformVelocity.fields.z = fVar1;
  this->_movingPlatformCurrentHitCollider = (UnityEngine_Transform_o *)0x0;
  func_0x00018044ee10(&this->_movingPlatformCurrentHitCollider);
  this->_movingPlatformHitCollider = (UnityEngine_Transform_o *)0x0;
  func_0x00018044ee10(&this->_movingPlatformHitCollider);
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar5 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_lastGroundNormal.fields.x = (pUVar2->zeroVector).fields.x;
  this->_lastGroundNormal.fields.y = fVar5;
  this->_lastGroundNormal.fields.z = fVar1;
  this->_detached = false;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar5 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_frameVelocity.fields.x = (pUVar2->zeroVector).fields.x;
  this->_frameVelocity.fields.y = fVar5;
  this->_frameVelocity.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar5 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_hitPoint.fields.x = (pUVar2->zeroVector).fields.x;
  this->_hitPoint.fields.y = fVar5;
  this->_lastHitPoint.fields.z = 0.0;
  x = (UnityEngine_Object_o *)this->_rigidBody;
  this->_hitPoint.fields.z = fVar1;
  this->_lastHitPoint.fields.x = INFINITY;
  this->_lastHitPoint.fields.y = 0.0;
  bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar6) {
    return;
  }
  pUVar3 = this->_rigidBody;
  if (pUVar3 != (UnityEngine_Rigidbody_o *)0x0) {
    bVar6 = UnityEngine_Rigidbody__get_isKinematic(pUVar3);
    pUVar3 = this->_rigidBody;
    if (pUVar3 != (UnityEngine_Rigidbody_o *)0x0) {
      UnityEngine_Rigidbody__set_isKinematic(pUVar3,false);
      pUVar3 = this->_rigidBody;
      if (pUVar3 != (UnityEngine_Rigidbody_o *)0x0) {
        pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_18.x = (pUVar2->zeroVector).fields.x;
        UStack_18.y = (pUVar2->zeroVector).fields.y;
        UStack_18.z = (pUVar2->zeroVector).fields.z;
        UnityEngine_Rigidbody__set_linearVelocity
                  (pUVar3,(UnityEngine_Vector3_o *)&UStack_18);
        pUVar3 = this->_rigidBody;
        if (pUVar3 != (UnityEngine_Rigidbody_o *)0x0) {
          pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
          UStack_18.x = (pUVar2->zeroVector).fields.x;
          UStack_18.y = (pUVar2->zeroVector).fields.y;
          UStack_18.z = (pUVar2->zeroVector).fields.z;
          UnityEngine_Rigidbody__set_angularVelocity
                    (pUVar3,(UnityEngine_Vector3_o *)&UStack_18);
          pUVar3 = this->_rigidBody;
          if (pUVar3 != (UnityEngine_Rigidbody_o *)0x0) {
            UnityEngine_Rigidbody__set_isKinematic(pUVar3,bVar6);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20bf340


void MoreMountains_TopDownEngine_TopDownController3D___ctor
               (MoreMountains_TopDownEngine_TopDownController3D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  float fVar4;
  undefined8 uVar5;
  UnityEngine_LayerMask_o UVar6;
  UnityEngine_Keyframe_array *keys;
  UnityEngine_AnimationCurve_o *__this_00;
  Unity_Services_Core_Environments_Internal_Environments_o *__this_01;
  UnityEngine_Keyframe_Fields UStack_88;
  UnityEngine_Keyframe_Fields UStack_68;
  UnityEngine_Keyframe_Fields UStack_48;
  UnityEngine_Keyframe_Fields UStack_28;
  
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->InputMoveDirection.fields.x = (pUVar2->zeroVector).fields.x;
  this->InputMoveDirection.fields.y = fVar4;
  this->InputMoveDirection.fields.z = fVar1;
  this->UpdateMode = 1;
  this->VelocityTransferMethod = 2;
  UVar6 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->ObstaclesLayerMask.fields.m_Mask = (int32_t)UVar6.fields.m_Mask;
  this->GroundedRaycastLength = 5.0;
  this->MinimumGroundedDistance = 0.2;
  this->GroundedComputationMode = 1;
  this->GroundNormalHeightThreshold = 0.2;
  this->ImpactFalloff = 5.0;
  this->MaximumFallSpeed = 20.0;
  keys = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,3);
  UStack_88.m_Time = 0.0;
  UStack_88.m_Value = 0.0;
  UStack_88.m_InTangent = 0.0;
  UStack_88.m_OutTangent = 0.0;
  UStack_88.m_WeightedMode = 0;
  UStack_88.m_InWeight = 0.0;
  UStack_88.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_88,-90.0,1.0);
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
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_68,0.0,1.0);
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
        UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_48,90.0,0.0)
        ;
        if (2 < (uint)keys->max_length) {
          fVar1 = UStack_48.m_InWeight;
          fVar4 = UStack_48.m_OutWeight;
          UStack_28.m_Time = UStack_48.m_Time;
          UStack_28.m_Value = UStack_48.m_Value;
          uVar5 = UStack_28._0_8_;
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
          keys->m_Items[2].fields.m_OutWeight = fVar4;
          UStack_28._0_8_ = uVar5;
          __this_00 = (UnityEngine_AnimationCurve_o *)
                      func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
          UnityEngine_AnimationCurve___ctor(__this_00,keys);
          this->SlopeSpeedMultiplier = __this_00;
          func_0x00018044ee10(&this->SlopeSpeedMultiplier);
          pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
          fVar4 = (pUVar2->zeroVector).fields.y;
          fVar1 = (pUVar2->zeroVector).fields.z;
          this->GroundNormal.fields.x = (pUVar2->zeroVector).fields.x;
          this->GroundNormal.fields.y = fVar4;
          this->GroundNormal.fields.z = fVar1;
          this->SlideOnSteepSurfaces = true;
          this->SlidingSpeed = 15.0;
          this->SlidingSpeedControl = 0.4;
          this->SlidingDirectionControl = 1.0;
          pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
          fVar4 = (pUVar2->zeroVector).fields.y;
          fVar1 = (pUVar2->zeroVector).fields.z;
          this->_lastGroundNormal.fields.x = (pUVar2->zeroVector).fields.x;
          this->_lastGroundNormal.fields.y = fVar4;
          this->_lastGroundNormal.fields.z = fVar1;
          __this_01 = (Unity_Services_Core_Environments_Internal_Environments_o *)
                      func_0x00018044fd60(UnityEngine_WaitForFixedUpdate_TypeInfo);
          ExampleSceneManagerController_<>c___ctor(__this_01);
          this->_waitForFixedUpdate = (UnityEngine_WaitForFixedUpdate_o *)__this_01;
          func_0x00018044ee10(&this->_waitForFixedUpdate,__this_01);
          pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
          fVar4 = (pUVar2->zeroVector).fields.y;
          fVar1 = (pUVar2->zeroVector).fields.z;
          this->_frameVelocity.fields.x = (pUVar2->zeroVector).fields.x;
          this->_frameVelocity.fields.y = fVar4;
          this->_frameVelocity.fields.z = fVar1;
          pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
          fVar1 = (pUVar2->zeroVector).fields.z;
          fVar4 = (pUVar2->zeroVector).fields.y;
          this->_hitPoint.fields.x = (pUVar2->zeroVector).fields.x;
          this->_hitPoint.fields.y = fVar4;
          this->_hitPoint.fields.z = fVar1;
          this->_lastHitPoint.fields.z = 0.0;
          this->_lastHitPoint.fields.x = INFINITY;
          this->_lastHitPoint.fields.y = 0.0;
          this->_smallestDistance = 3.4028235e+38;
          this->_longestDistance = -3.4028235e+38;
          pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
          fVar4 = (pUVar2->downVector).fields.y;
          fVar1 = (pUVar2->downVector).fields.z;
          this->_raycastDownDirection.fields.x = (pUVar2->downVector).fields.x;
          this->_raycastDownDirection.fields.y = fVar4;
          this->_raycastDownDirection.fields.z = fVar1;
          this->super.Gravity = 40.0;
          this->super.GravityActive = true;
          this->super.CrouchedRaycastLengthMultiplier = 1.0;
          this->super.FreeMovement = true;
          ExampleSceneManagerController___ctor
                    ((Unity_Services_Core_Components_ServicesBehaviour_o *)__this)
          ;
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


