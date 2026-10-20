// RVA 0x207ce80


void MoreMountains_TopDownEngine_AIActionMoveRandomly2D__Initialization
               (MoreMountains_TopDownEngine_AIActionMoveRandomly2D_o *__this,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  UnityEngine_GameObject_o *pUVar3;
  MoreMountains_TopDownEngine_CharacterMovement_o *__this_00;
  UnityEngine_Collider2D_o *pUVar4;
  
  cVar2 = (*(__this->klass->vtable)._7_get_ShouldInitialize.methodPtr)(__this);
  if (cVar2 == '\0') {
    return;
  }
  MoreMountains_Tools_AIAction__Initialization
            ((Unity_Services_Core_Internal_UnityServicesInternal_o *)__this);
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    __this_00 = (MoreMountains_TopDownEngine_CharacterMovement_o *)
                UnityEngine_GameObject__GetComponentInParent<object>
                          (pUVar3,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    if (__this_00 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
      __this_00 = (MoreMountains_TopDownEngine_CharacterMovement_o *)
                  MoreMountains_TopDownEngine_Character__FindAbility<object>
                            ((MoreMountains_TopDownEngine_Character_o *)__this_00,
                             _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__
                            );
    }
    this->_characterMovement = __this_00;
    func_0x00018044ee10(&this->_characterMovement);
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      pUVar4 = (UnityEngine_Collider2D_o *)
               UnityEngine_GameObject__GetComponentInParent<object>
                         (pUVar3,_Method_UnityEngine_GameObject_GetComponentInParent<Collider2D>__);
      this->_collider = pUVar4;
      func_0x00018044ee10(&this->_collider,pUVar4);
                                              (*(__this->klass->vtable)._15_PickRandomDirection.methodPtr)
                (__this,(__this->klass->vtable)._15_PickRandomDirection.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207d020


void MoreMountains_TopDownEngine_AIActionMoveRandomly2D__PerformAction
               (MoreMountains_TopDownEngine_AIActionMoveRandomly3D_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._13_CheckForObstacles.methodPtr)
            (__this,(__this->klass->vtable)._13_CheckForObstacles.method);
  (*(__this->klass->vtable)._14_CheckForDuration.methodPtr)
            (__this,(__this->klass->vtable)._14_CheckForDuration.method);
                                          (*(__this->klass->vtable)._12_Move.methodPtr)(__this,(__this->klass->vtable)._12_Move.method);
  return;
}


// RVA 0x207cf80


void MoreMountains_TopDownEngine_AIActionMoveRandomly2D__Move
               (MoreMountains_TopDownEngine_AIActionMoveRandomly3D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->_characterMovement;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._46_SetMovement.methodPtr)
              (pMVar1,this->_direction.fields,
               (pMVar1->klass->vtable)._46_SetMovement.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207cc90


void MoreMountains_TopDownEngine_AIActionMoveRandomly2D__CheckForObstacles
               (MoreMountains_TopDownEngine_AIActionMoveRandomly2D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector2_Fields origin;
  UnityEngine_Collider2D_o *pUVar2;
  code *pcVar3;
  UnityEngine_Vector2_o size;
  bool bVar4;
  UnityEngine_LayerMask_o layerMask;
  UnityEngine_Vector2_Fields *pUVar5;
  UnityEngine_Bounds_o *pUVar6;
  UnityEngine_Vector2_o direction;
  float fVar7;
  float distance;
  UnityEngine_RaycastHit2D_o UStack_c8;
  undefined1 auStack_98 [32];
  float fStack_78;
  
  fVar7 = UnityEngine_Time__get_time();
  if (fVar7 - this->_lastObstacleDetectionTimestamp <
      this->ObstaclesCheckFrequency) {
    return;
  }
  pUVar2 = this->_collider;
  if (pUVar2 != (UnityEngine_Collider2D_o *)0x0) {
    pUVar5 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Collider2D__get_bounds
                       ((UnityEngine_Bounds_o *)auStack_98,pUVar2);
    origin = *pUVar5;
    UStack_c8.fields.m_Point.fields.x = pUVar5[1].x;
    pUVar2 = this->_collider;
    UStack_c8.fields.m_Centroid.fields = origin;
    if (pUVar2 != (UnityEngine_Collider2D_o *)0x0) {
      pUVar6 = UnityEngine_Collider2D__get_bounds
                         ((UnityEngine_Bounds_o *)auStack_98,pUVar2);
      fVar7 = (pUVar6->fields).m_Extents.fields.x;
      fVar1 = (pUVar6->fields).m_Extents.fields.y;
      direction.fields = (UnityEngine_Vector2_Fields)FUN_1805f2170(&this->_direction);
      distance = (float)FUN_1805f20b0(&this->_direction);
      layerMask = UnityEngine_UIElements_EasingFunction__op_Implicit
                            (this->ObstacleLayerMask.fields.m_Mask);
      size.fields.y = fVar1 + fVar1;
      size.fields.x = fVar7 + fVar7;
      pUVar5 = (UnityEngine_Vector2_Fields *)
               UnityEngine_Physics2D__BoxCast
                         (&UStack_c8,(UnityEngine_Vector2_o)origin,size,0.0,direction,distance,
                          (int32_t)layerMask.fields.m_Mask);
      auStack_98._0_8_ = *pUVar5;
      auStack_98._8_8_ = pUVar5[1];
      auStack_98._16_8_ = pUVar5[2];
      auStack_98._24_8_ = pUVar5[3];
      fStack_78 = pUVar5[4].x;
      bVar4 = UnityEngine_RaycastHit2D__op_Implicit
                        ((UnityEngine_RaycastHit2D_o *)auStack_98);
      if (bVar4) {
        (*(__this->klass->vtable)._15_PickRandomDirection.methodPtr)
                  (__this,(__this->klass->vtable)._15_PickRandomDirection.method);
      }
      fVar7 = UnityEngine_Time__get_time();
      this->_lastObstacleDetectionTimestamp = fVar7;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207cc50


void MoreMountains_TopDownEngine_AIActionMoveRandomly2D__CheckForDuration
               (MoreMountains_TopDownEngine_AIActionMoveRandomly3D_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  
  fVar2 = UnityEngine_Time__get_time();
  fVar2 = fVar2 - this->_lastDirectionChangeTimestamp;
  pfVar1 = &this->MaximumDurationInADirection;
  if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
                                            (*(__this->klass->vtable)._15_PickRandomDirection.methodPtr)
              (__this,(__this->klass->vtable)._15_PickRandomDirection.method);
    return;
  }
  return;
}


// RVA 0x207d070


void MoreMountains_TopDownEngine_AIActionMoveRandomly2D__PickRandomDirection
               (MoreMountains_TopDownEngine_AIActionMoveRandomly3D_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Random__Range
                    (this->MinimumRandomDirection.fields.x,
                     this->MaximumRandomDirection.fields.x);
  this->_direction.fields.x = fVar1;
  fVar1 = UnityEngine_Random__Range
                    (this->MinimumRandomDirection.fields.y,
                     this->MaximumRandomDirection.fields.y);
  this->_direction.fields.y = fVar1;
  fVar1 = UnityEngine_Time__get_time();
  this->_lastDirectionChangeTimestamp = fVar1;
  return;
}


// RVA 0x207cfc0


void MoreMountains_TopDownEngine_AIActionMoveRandomly2D__OnExitState
               (MoreMountains_TopDownEngine_AIActionMoveRandomly3D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar1;
  
  MoreMountains_Tools_AIAction__OnExitState
            ((MoreMountains_Tools_AIDecision_o *)__this);
  pMVar1 = this->_characterMovement;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
    (*(pMVar1->klass->vtable)._47_SetHorizontalMovement.methodPtr)
              (pMVar1,0,(pMVar1->klass->vtable)._47_SetHorizontalMovement.method);
  }
  pMVar1 = this->_characterMovement;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._48_SetVerticalMovement.methodPtr)
              (pMVar1,0,(pMVar1->klass->vtable)._48_SetVerticalMovement.method);
    return;
  }
  return;
}


// RVA 0x207d0c0


void MoreMountains_TopDownEngine_AIActionMoveRandomly2D___ctor
               (MoreMountains_TopDownEngine_AIActionMoveRandomly2D_o *__this,MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->MaximumDurationInADirection = 2.0;
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->ObstacleLayerMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  this->ObstaclesDetectionDistance = 1.0;
  this->MinimumRandomDirection.fields.x = -1.0;
  this->MinimumRandomDirection.fields.y = -1.0;
  this->MaximumRandomDirection.fields.x = 1.0;
  this->MaximumRandomDirection.fields.y = 1.0;
  return;
}


