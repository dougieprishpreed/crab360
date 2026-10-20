// RVA 0x20cfc90


void MoreMountains_TopDownEngine_Projectile__Awake
               (MoreMountains_TopDownEngine_Projectile_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  bool bVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  UnityEngine_Collider_o *pUVar6;
  UnityEngine_Collider2D_o *pUVar7;
  UnityEngine_SpriteRenderer_o *pUVar8;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar9;
  UnityEngine_Rigidbody_o *pUVar10;
  UnityEngine_Rigidbody2D_o *pUVar11;
  UnityEngine_WaitForSeconds_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  this->_facingRightInitially = this->ProjectileIsFacingRight;
  this->_initialSpeed = this->Speed;
  pMVar5 = (MoreMountains_TopDownEngine_Health_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Health>__);
  this->_health = pMVar5;
  func_0x00018044ee10(&this->_health,pMVar5);
  pUVar6 = (UnityEngine_Collider_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Collider>__);
  this->_collider = pUVar6;
  func_0x00018044ee10(&this->_collider,pUVar6);
  pUVar7 = (UnityEngine_Collider2D_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Collider2D>__);
  this->_collider2D = pUVar7;
  func_0x00018044ee10(&this->_collider2D,pUVar7);
  pUVar8 = (UnityEngine_SpriteRenderer_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
  this->_spriteRenderer = pUVar8;
  func_0x00018044ee10(&this->_spriteRenderer,pUVar8);
  pMVar9 = (MoreMountains_TopDownEngine_DamageOnTouch_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<DamageOnTouch>__);
  this->_damageOnTouch = pMVar9;
  func_0x00018044ee10(&this->_damageOnTouch,pMVar9);
  pUVar10 = (UnityEngine_Rigidbody_o *)
            UnityEngine_Component__GetComponent<object>
                      ((UnityEngine_Component_o *)__this,
                       _Method_UnityEngine_Component_GetComponent<Rigidbody>__);
  this->_rigidBody = pUVar10;
  func_0x00018044ee10(&this->_rigidBody,pUVar10);
  pUVar11 = (UnityEngine_Rigidbody2D_o *)
            UnityEngine_Component__GetComponent<object>
                      ((UnityEngine_Component_o *)__this,
                       _Method_UnityEngine_Component_GetComponent<Rigidbody2D>__);
  this->_rigidBody2D = pUVar11;
  func_0x00018044ee10(&this->_rigidBody2D,pUVar11);
  fVar1 = this->InitialInvulnerabilityDuration;
  __this_00 = (UnityEngine_WaitForSeconds_o *)
              func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
  World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(__this_00,fVar1);
  this->_initialInvulnerabilityDurationWFS = __this_00;
  func_0x00018044ee10(&this->_initialInvulnerabilityDurationWFS);
  pUVar8 = this->_spriteRenderer;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar8 = this->_spriteRenderer;
    if (pUVar8 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001820cfef9;
    bVar4 = UnityEngine_SpriteRenderer__get_flipX(pUVar8);
    this->_initialFlipX = bVar4;
  }
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    pUVar12 = UnityEngine_Transform__get_localScale(aUStack_28,__this_01);
    fVar3 = (pUVar12->fields).y;
    fVar1 = (pUVar12->fields).z;
    this->_initialLocalScale.fields.x = (pUVar12->fields).x;
    this->_initialLocalScale.fields.y = fVar3;
    this->_initialLocalScale.fields.z = fVar1;
    return;
  }
code_r0x0001820cfef9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d0170


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_Projectile__InitialInvulnerability
          (MoreMountains_TopDownEngine_Projectile_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_Projectile_<InitialInvulnerability>d__34_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20d01e0


void MoreMountains_TopDownEngine_Projectile__Initialization
               (MoreMountains_TopDownEngine_Projectile_o *__this,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_Collider_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_Fields UStack_18;
  
  pUVar1 = this->_spriteRenderer;
  this->Speed = this->_initialSpeed;
  this->ProjectileIsFacingRight = this->_facingRightInitially;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pUVar1 = this->_spriteRenderer;
    if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001820d0357;
    UnityEngine_SpriteRenderer__set_flipX(pUVar1,this->_initialFlipX);
  }
  __this_02 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_02 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.z = this->_initialLocalScale.fields.z;
    UStack_18.x = this->_initialLocalScale.fields.x;
    UStack_18.y = this->_initialLocalScale.fields.y;
    UnityEngine_Transform__set_localScale
              (__this_02,(UnityEngine_Vector3_o *)&UStack_18);
    pMVar2 = this->_damageOnTouch;
    this->_shouldMove = true;
    if (pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
      (*(pMVar2->klass->vtable)._10_InitializeFeedbacks.methodPtr)();
    }
    pUVar3 = (UnityEngine_Object_o *)this->_collider;
    bVar5 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      __this_00 = this->_collider;
      if (__this_00 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001820d0357;
      UnityEngine_Collider__set_enabled(__this_00,true);
    }
    pUVar3 = (UnityEngine_Object_o *)this->_collider2D;
    bVar5 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      __this_01 = (UnityEngine_Behaviour_o *)this->_collider2D;
      if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001820d0357;
      UnityEngine_Behaviour__set_enabled(__this_01,true);
    }
    return;
  }
code_r0x0001820d0357:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20cff00


void MoreMountains_TopDownEngine_Projectile__FixedUpdate
               (MoreMountains_TopDownEngine_Projectile_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (this->_shouldMove != false) {
                                            (*(__this->klass->vtable)._20_Movement.methodPtr)
              (__this,(__this->klass->vtable)._20_Movement.method);
    return;
  }
  return;
}


// RVA 0x20d0360


void MoreMountains_TopDownEngine_Projectile__Movement
               (MoreMountains_TopDownEngine_Projectile_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_Rigidbody_o *__this_00;
  UnityEngine_Rigidbody2D_o *__this_01;
  code *pcVar4;
  UnityEngine_Vector2_o position;
  bool bVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  fVar10 = this->Speed / 10.0;
  fVar1 = this->Direction.fields.x;
  fVar2 = this->Direction.fields.y;
  fVar9 = this->Direction.fields.z;
  fVar8 = UnityEngine_Time__get_deltaTime();
  pUVar3 = (UnityEngine_Object_o *)this->_rigidBody;
  this->_movement.fields.x = fVar10 * fVar1 * fVar8;
  this->_movement.fields.y = fVar10 * fVar2 * fVar8;
  this->_movement.fields.z = fVar10 * fVar9 * fVar8;
  bVar5 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    __this_00 = this->_rigidBody;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820d054d;
    pUVar7 = UnityEngine_Transform__get_position(aUStack_48,pUVar6);
    if (__this_00 == (UnityEngine_Rigidbody_o *)0x0) goto code_r0x0001820d054d;
    aUStack_48[0].fields.x = this->_movement.fields.x + (pUVar7->fields).x;
    aUStack_48[0].fields.y = this->_movement.fields.y + (pUVar7->fields).y;
    aUStack_48[0].fields.z = this->_movement.fields.z + (pUVar7->fields).z;
    UnityEngine_Rigidbody__MovePosition(__this_00,aUStack_48);
  }
  pUVar3 = (UnityEngine_Object_o *)this->_rigidBody2D;
  bVar5 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    __this_01 = this->_rigidBody2D;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_position(aUStack_48,pUVar6);
      if (__this_01 != (UnityEngine_Rigidbody2D_o *)0x0) {
        position.fields.y = this->_movement.fields.y + (pUVar7->fields).y;
        position.fields.x = this->_movement.fields.x + (pUVar7->fields).x;
        UnityEngine_Rigidbody2D__MovePosition(__this_01,position);
        goto code_r0x0001820d0514;
      }
    }
code_r0x0001820d054d:
    /*NullRef*/ THROW();
    return;
  }
code_r0x0001820d0514:
  fVar1 = this->Speed;
  fVar2 = this->Acceleration;
  fVar9 = UnityEngine_Time__get_deltaTime();
  this->Speed = fVar9 * fVar2 + fVar1;
  return;
}


// RVA 0x20d08e0


void MoreMountains_TopDownEngine_Projectile__SetDirection
               (MoreMountains_TopDownEngine_Projectile_o *__this,UnityEngine_Vector3_o *newDirection
               ,UnityEngine_Quaternion_o *newRotation,bool spawnerIsFacingRight,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar3;
  code *pcVar4;
  float fVar5;
  bool bVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Quaternion_Fields UStack_38;
  
  this->_spawnerIsFacingRight = spawnerIsFacingRight;
  if (this->DirectionCanBeChangedBySpawner != false) {
    fVar5 = (newDirection->fields).y;
    fVar1 = (newDirection->fields).z;
    this->Direction.fields.x = (newDirection->fields).x;
    this->Direction.fields.y = fVar5;
    this->Direction.fields.z = fVar1;
  }
  if (this->ProjectileIsFacingRight != spawnerIsFacingRight) {
    (*(__this->klass->vtable)._22_Flip.methodPtr)(__this);
  }
  if (this->FaceDirection != false) {
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820d0aa7;
    UStack_38.x = (newRotation->fields).x;
    UStack_38.y = (newRotation->fields).y;
    UStack_38.z = (newRotation->fields).z;
    UStack_38.w = (newRotation->fields).w;
    UnityEngine_Transform__set_rotation
              (pUVar7,(UnityEngine_Quaternion_o *)&UStack_38);
  }
  pMVar3 = this->_damageOnTouch;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    pMVar3 = this->_damageOnTouch;
    if (pMVar3 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) goto code_r0x0001820d0aa7;
    UStack_38.x = (newDirection->fields).x;
    UStack_38.y = (newDirection->fields).y;
    UStack_38.z = (newDirection->fields).z;
    (*(pMVar3->klass->vtable)._18_SetKnockbackScriptDirection.methodPtr)();
  }
  if (this->FaceMovement == false) {
    return;
  }
  iVar2 = this->MovementVector;
  if (iVar2 == 0) {
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      UStack_38.x = (newDirection->fields).x;
      UStack_38.y = (newDirection->fields).y;
      UStack_38.z = (newDirection->fields).z;
      UnityEngine_Transform__set_forward
                (pUVar7,(UnityEngine_Vector3_o *)&UStack_38);
      return;
    }
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820d0aa7;
        UStack_38.x = (newDirection->fields).x;
        UStack_38.y = (newDirection->fields).y;
        UStack_38.z = (newDirection->fields).z;
        UnityEngine_Transform__set_up(pUVar7,(UnityEngine_Vector3_o *)&UStack_38);
      }
      return;
    }
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      UStack_38.x = (newDirection->fields).x;
      UStack_38.y = (newDirection->fields).y;
      UStack_38.z = (newDirection->fields).z;
      UnityEngine_Transform__set_right(pUVar7,(UnityEngine_Vector3_o *)&UStack_38)
      ;
      return;
    }
  }
code_r0x0001820d0aa7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d0060


void MoreMountains_TopDownEngine_Projectile__Flip
               (MoreMountains_TopDownEngine_Projectile_o *__this,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar1 = this->_spriteRenderer;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar1 = this->_spriteRenderer;
    if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
      bVar4 = UnityEngine_SpriteRenderer__get_flipX(pUVar1);
      if (cRam0000000184bf12ec == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<SpriteRenderer>__
                      ,!bVar4,0);
        cRam0000000184bf12ec = '\x01';
      }
      if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
        lVar2 = (pUVar1->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (pcRam0000000184bf1338 == (code *)0x0) {
          pcRam0000000184bf1338 = (code *)FUN_18044fe30(&UNK_183abe810);
        }
                                                (*pcRam0000000184bf1338)(lVar2,!bVar4);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  else {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar5 = UnityEngine_Transform__get_localScale(&UStack_18,__this_01);
      UStack_18.fields.x = this->FlipValue.fields.x * (pUVar5->fields).x;
      UStack_18.fields.y = this->FlipValue.fields.y * (pUVar5->fields).y;
      UStack_18.fields.z = this->FlipValue.fields.z * (pUVar5->fields).z;
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__set_localScale(__this_00,&UStack_18);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20cff40


void MoreMountains_TopDownEngine_Projectile__Flip
               (MoreMountains_TopDownEngine_Projectile_o *__this,bool state,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar1 = this->_spriteRenderer;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar1 = this->_spriteRenderer;
    if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
      if (cRam0000000184bf12ec == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<SpriteRenderer>__
                      ,state,0);
        cRam0000000184bf12ec = '\x01';
      }
      if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
        lVar2 = (pUVar1->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)pUVar1);
        }
        if (pcRam0000000184bf1338 == (code *)0x0) {
          pcRam0000000184bf1338 = (code *)FUN_18044fe30(&UNK_183abe810);
        }
                                                (*pcRam0000000184bf1338)(lVar2,state);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  else {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar5 = UnityEngine_Transform__get_localScale(&UStack_18,__this_01);
      UStack_18.fields.x = this->FlipValue.fields.x * (pUVar5->fields).x;
      UStack_18.fields.y = this->FlipValue.fields.y * (pUVar5->fields).y;
      UStack_18.fields.z = this->FlipValue.fields.z * (pUVar5->fields).z;
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__set_localScale(__this_00,&UStack_18);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8a8870


void Mono_CSharp_EmitContext__set_AsyncThrowVariable
               (BezierSolution_BezierPoint_o *__this,BezierSolution_BezierSpline_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BezierSolution_BezierSpline_o **ppBVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_spline_k__BackingField = value;
  ppBVar3 = &this->_spline_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20d0840


void MoreMountains_TopDownEngine_Projectile__SetDamage
               (MoreMountains_TopDownEngine_Projectile_o *__this,float minDamage,float maxDamage,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  pMVar1 = this->_damageOnTouch;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_damageOnTouch;
    if (pMVar1 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (pMVar1->fields).MinDamageCaused = minDamage;
    (pMVar1->fields).MaxDamageCaused = maxDamage;
  }
  return;
}


// RVA 0x20d0ab0


void MoreMountains_TopDownEngine_Projectile__SetOwner
               (MoreMountains_TopDownEngine_Projectile_o *__this,UnityEngine_GameObject_o *newOwner,
               MethodInfo *method)

{
  UnityEngine_Object_c *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *this;
  UnityEngine_Object_o *x;
  
  if (cRam0000000184be731a == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<DamageOnTouch>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be731a = '\x01';
  }
  this->_owner = newOwner;
  func_0x00018044ee10(&this->_owner);
  this = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  x = (UnityEngine_Object_o *)
      MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                (this,
                 _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<DamageOnTouch>__
                );
  bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    if (x == (UnityEngine_Object_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    x[1].fields.m_CachedPtr = (intptr_t)newOwner;
    func_0x00018044ee10(&x[1].fields,newOwner);
    if (this->DamageOwner == false) {
      pUVar1 = x->klass;
      uVar2._0_2_ = pUVar1[1]._2.interfaces_count;
      uVar2._2_2_ = pUVar1[1]._2.interface_offsets_count;
      uVar2._4_1_ = pUVar1[1]._2.typeHierarchyDepth;
      uVar2._5_1_ = pUVar1[1]._2.genericRecursionDepth;
      uVar2._6_1_ = pUVar1[1]._2.rank;
      uVar2._7_1_ = pUVar1[1]._2.minimumAlignment;
      (**(code **)&pUVar1[1]._2.field_count)(x,uVar2);
      pUVar1 = x->klass;
      uVar3._0_4_ = pUVar1[1]._2.static_fields_size;
      uVar3._4_4_ = pUVar1[1]._2.thread_static_fields_size;
      (**(code **)&pUVar1[1]._2.element_size)(x,newOwner,uVar3);
    }
  }
  return;
}


// RVA 0x20d0bd0


void MoreMountains_TopDownEngine_Projectile__StopAt
               (MoreMountains_TopDownEngine_Projectile_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Collider_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  code *pcVar2;
  bool bVar3;
  
  pUVar1 = (UnityEngine_Object_o *)this->_collider;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = this->_collider;
    if (__this_00 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001820d0c91;
    UnityEngine_Collider__set_enabled(__this_00,false);
  }
  pUVar1 = (UnityEngine_Object_o *)this->_collider2D;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_01 = (UnityEngine_Behaviour_o *)this->_collider2D;
    if (__this_01 == (UnityEngine_Behaviour_o *)0x0) {
code_r0x0001820d0c91:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Behaviour__set_enabled(__this_01,false);
  }
  this->_shouldMove = false;
  return;
}


// RVA 0x1e7f8d0


void Mono_CSharp_AnonymousMethodExpression__GetSignatureForError
               (MoreMountains_TopDownEngine_Projectile_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._28_StopAt.methodPtr)(__this,(__this->klass->vtable)._28_StopAt.method);
  return;
}


// RVA 0x20d06b0


void MoreMountains_TopDownEngine_Projectile__OnEnable
               (MoreMountains_TopDownEngine_Projectile_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_IEnumerator_o *routine;
  System_Delegate_o *b;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar4;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar5;
  
  MoreMountains_Tools_MMPoolableObject__OnEnable
            ((MoreMountains_Tools_MMPoolableObject_o *)__this);
  (*(__this->klass->vtable)._18_Initialization.methodPtr)(__this);
  if (0.0 < this->InitialInvulnerabilityDuration) {
    routine = (System_Collections_IEnumerator_o *)
              (*(__this->klass->vtable)._17_InitialInvulnerability.methodPtr)
                        (__this,(__this->klass->vtable)._17_InitialInvulnerability.method);
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,routine);
  }
  pMVar1 = this->_health;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_health;
    if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pMVar4 = (pMVar1->fields).OnDeath;
    b = (System_Delegate_o *)
        func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    System_Threading_ParameterizedThreadStart___ctor();
    pMVar4 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
             System_Delegate__Combine((System_Delegate_o *)pMVar4,b);
    if (pMVar4 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
      (pMVar1->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    }
    else {
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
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
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
      if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pMVar5 = pMVar4;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnDeath);
  }
  return;
}


// RVA 0x20d0560


void MoreMountains_TopDownEngine_Projectile__OnDisable
               (MoreMountains_TopDownEngine_Projectile_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar4;
  MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *pMVar5;
  
  MoreMountains_Tools_MMPoolableObject__OnDisable
            ((MoreMountains_Tools_MMPoolableObject_o *)__this);
  pMVar1 = this->_health;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_health;
    if (pMVar1 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pMVar4 = (pMVar1->fields).OnDeath;
    value = (System_Delegate_o *)
            func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    System_Threading_ParameterizedThreadStart___ctor();
    pMVar4 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar4,value);
    if (pMVar4 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
      (pMVar1->fields).OnDeath = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
    }
    else {
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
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
      pMVar5 = (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0;
      if (pMVar4->klass == MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pMVar5 = pMVar4;
      }
      if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnDeathDelegate_o *)0x0) {
        FUN_18044ee50(pMVar4,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnDeath);
  }
  return;
}


// RVA 0x20d0ca0


void MoreMountains_TopDownEngine_Projectile___ctor
               (MoreMountains_TopDownEngine_Projectile_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->FaceDirection = true;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->leftVector).fields.y;
  fVar1 = (pUVar2->leftVector).fields.z;
  this->Direction.fields.x = (pUVar2->leftVector).fields.x;
  this->Direction.fields.y = fVar3;
  this->Direction.fields.z = fVar1;
  this->DirectionCanBeChangedBySpawner = true;
  this->FlipValue.fields.x = -1.0;
  this->FlipValue.fields.y = 1.0;
  this->FlipValue.fields.z = 1.0;
  this->ProjectileIsFacingRight = true;
  this->_shouldMove = true;
  return;
}


