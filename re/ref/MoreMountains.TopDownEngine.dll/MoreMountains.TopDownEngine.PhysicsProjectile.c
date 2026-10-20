// RVA 0x20ce120


void MoreMountains_TopDownEngine_PhysicsProjectile__SetDirection
               (MoreMountains_TopDownEngine_PhysicsProjectile_o *__this,
               UnityEngine_Vector3_o *newDirection,UnityEngine_Quaternion_o *newRotation,
               bool spawnerIsFacingRight,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar3;
  UnityEngine_Object_o *pUVar4;
  UnityEngine_Rigidbody_o *__this_00;
  UnityEngine_Rigidbody2D_o *__this_01;
  code *pcVar5;
  UnityEngine_Vector2_o force;
  float fVar6;
  bool bVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Quaternion_Fields UStack_38;
  
  bVar7 = this->super.DirectionCanBeChangedBySpawner;
  this->super._spawnerIsFacingRight = spawnerIsFacingRight;
  if (bVar7 != false) {
    fVar6 = (newDirection->fields).y;
    fVar1 = (newDirection->fields).z;
    this->super.Direction.fields.x = (newDirection->fields).x;
    this->super.Direction.fields.y = fVar6;
    this->super.Direction.fields.z = fVar1;
  }
  if (this->super.ProjectileIsFacingRight != spawnerIsFacingRight) {
    (*(__this->klass->vtable)._22_Flip.methodPtr)(__this);
  }
  if (this->super.FaceDirection != false) {
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820ce456;
    UStack_38.x = (newRotation->fields).x;
    UStack_38.y = (newRotation->fields).y;
    UStack_38.z = (newRotation->fields).z;
    UStack_38.w = (newRotation->fields).w;
    UnityEngine_Transform__set_rotation
              (pUVar8,(UnityEngine_Quaternion_o *)&UStack_38);
  }
  pMVar3 = this->super._damageOnTouch;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pMVar3 = this->super._damageOnTouch;
    if (pMVar3 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) goto code_r0x0001820ce456;
    UStack_38.x = (newDirection->fields).x;
    UStack_38.y = (newDirection->fields).y;
    UStack_38.z = (newDirection->fields).z;
    (*(pMVar3->klass->vtable)._18_SetKnockbackScriptDirection.methodPtr)();
  }
  if (this->super.FaceMovement != false) {
    iVar2 = this->super.MovementVector;
    if (iVar2 == 0) {
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820ce456;
      UStack_38.x = (newDirection->fields).x;
      UStack_38.y = (newDirection->fields).y;
      UStack_38.z = (newDirection->fields).z;
      UnityEngine_Transform__set_forward
                (pUVar8,(UnityEngine_Vector3_o *)&UStack_38);
    }
    else if (iVar2 == 1) {
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820ce456;
      UStack_38.x = (newDirection->fields).x;
      UStack_38.y = (newDirection->fields).y;
      UStack_38.z = (newDirection->fields).z;
      UnityEngine_Transform__set_right(pUVar8,(UnityEngine_Vector3_o *)&UStack_38)
      ;
    }
    else if (iVar2 == 2) {
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820ce456;
      UStack_38.x = (newDirection->fields).x;
      UStack_38.y = (newDirection->fields).y;
      UStack_38.z = (newDirection->fields).z;
      UnityEngine_Transform__set_up(pUVar8,(UnityEngine_Vector3_o *)&UStack_38);
    }
  }
  pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
    UStack_38.x = this->InitialRotation.fields.x;
    UStack_38.y = this->InitialRotation.fields.y;
    UStack_38.z = this->InitialRotation.fields.z;
    UnityEngine_Transform__Rotate(pUVar8,(UnityEngine_Vector3_o *)&UStack_38,1);
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
      pUVar9 = UnityEngine_Transform__get_forward
                         ((UnityEngine_Vector3_o *)&UStack_38,pUVar8);
      pUVar4 = (UnityEngine_Object_o *)this->super._rigidBody;
      fVar6 = (pUVar9->fields).y;
      iVar2 = *(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c;
      fVar1 = (pUVar9->fields).z;
      (newDirection->fields).x = (pUVar9->fields).x;
      (newDirection->fields).y = fVar6;
      (newDirection->fields).z = fVar1;
      if (iVar2 == 0) {
        func_0x00018044fe60();
      }
      bVar7 = UnityEngine_Object__op_Inequality
                        (pUVar4,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        fVar1 = this->InitialForce;
        __this_00 = this->super._rigidBody;
        if (__this_00 == (UnityEngine_Rigidbody_o *)0x0) goto code_r0x0001820ce456;
        UStack_38.y = fVar1 * (newDirection->fields).y;
        UStack_38.x = fVar1 * (newDirection->fields).x;
        UStack_38.z = fVar1 * (newDirection->fields).z;
        UnityEngine_Rigidbody__AddForce
                  (__this_00,(UnityEngine_Vector3_o *)&UStack_38,this->InitialForceMode);
      }
      pUVar4 = (UnityEngine_Object_o *)this->super._rigidBody2D;
      bVar7 = UnityEngine_Object__op_Inequality
                        (pUVar4,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        fVar1 = this->InitialForce;
        __this_01 = this->super._rigidBody2D;
        if (__this_01 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x0001820ce456;
        force.fields.y = fVar1 * (newDirection->fields).y;
        force.fields.x = fVar1 * (newDirection->fields).x;
        UnityEngine_Rigidbody2D__AddForce
                  (__this_01,force,this->InitialForceMode2D);
      }
      return;
    }
  }
code_r0x0001820ce456:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ce460


void MoreMountains_TopDownEngine_PhysicsProjectile__SetRigidbody
               (MoreMountains_TopDownEngine_PhysicsProjectile_o *__this,bool state,
               MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Rigidbody_o *__this_00;
  UnityEngine_Rigidbody2D_o *__this_01;
  code *pcVar2;
  bool bVar3;
  
  pUVar1 = (UnityEngine_Object_o *)this->super._rigidBody;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = this->super._rigidBody;
    if (__this_00 == (UnityEngine_Rigidbody_o *)0x0) goto code_r0x0001820ce52b;
    UnityEngine_Rigidbody__set_isKinematic(__this_00,state);
  }
  pUVar1 = (UnityEngine_Object_o *)this->super._rigidBody2D;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_01 = this->super._rigidBody2D;
    if (__this_01 == (UnityEngine_Rigidbody2D_o *)0x0) {
code_r0x0001820ce52b:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Rigidbody2D__set_isKinematic(__this_01,state);
  }
  return;
}


// RVA 0x20ce0f0


void MoreMountains_TopDownEngine_PhysicsProjectile__OnEnable
               (MoreMountains_TopDownEngine_PhysicsProjectile_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Projectile__OnEnable
            ((MoreMountains_TopDownEngine_Projectile_o *)__this);
                                          (*(__this->klass->vtable)._30_SetRigidbody.methodPtr)
            (__this,0,(__this->klass->vtable)._30_SetRigidbody.method);
  return;
}


// RVA 0x20cdf90


void MoreMountains_TopDownEngine_PhysicsProjectile__OnDisable
               (MoreMountains_TopDownEngine_PhysicsProjectile_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar4;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar5;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar6;
  
  MoreMountains_Tools_MMPoolableObject__OnDisable
            ((MoreMountains_Tools_MMPoolableObject_o *)__this);
  pMVar1 = this->super._health;
  pMVar6 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->super._health;
    if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pMVar6 = (pMVar1->fields).OnDeath;
    value = (System_Delegate_o *)
            func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    System_Threading_ParameterizedThreadStart___ctor();
    pMVar4 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar6,value);
    pMVar6 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    if (pMVar4 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
      (pMVar1->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    }
    else {
      pMVar5 = pMVar6;
      if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pMVar5 = pMVar4;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pMVar1->fields).OnDeath = pMVar5;
      if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pMVar6 = pMVar4;
      }
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnDeath);
  }
                                          (*(__this->klass->vtable)._30_SetRigidbody.methodPtr)
            (__this,CONCAT71((int7)((ulonglong)pMVar6 >> 8),1),
             (__this->klass->vtable)._30_SetRigidbody.method);
  return;
}


// RVA 0x20ce540


void MoreMountains_TopDownEngine_PhysicsProjectile___ctor
               (MoreMountains_TopDownEngine_PhysicsProjectile_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->InitialForce = 10.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->InitialRotation.fields.x = (pUVar2->zeroVector).fields.x;
  this->InitialRotation.fields.y = fVar3;
  this->InitialRotation.fields.z = fVar1;
  this->InitialForceMode = 1;
  this->InitialForceMode2D = 1;
  this->super.FaceDirection = true;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->leftVector).fields.y;
  fVar1 = (pUVar2->leftVector).fields.z;
  this->super.Direction.fields.x = (pUVar2->leftVector).fields.x;
  this->super.Direction.fields.y = fVar3;
  this->super.Direction.fields.z = fVar1;
  this->super.DirectionCanBeChangedBySpawner = true;
  this->super.FlipValue.fields.x = -1.0;
  this->super.FlipValue.fields.y = 1.0;
  this->super.FlipValue.fields.z = 1.0;
  this->super.ProjectileIsFacingRight = true;
  this->super._shouldMove = true;
  return;
}


