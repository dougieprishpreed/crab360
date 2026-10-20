// RVA 0x20d8e80


void MoreMountains_TopDownEngine_FallingPlatform2D__Initialization
               (MoreMountains_TopDownEngine_FallingPlatform2D_o *__this,MethodInfo *method)

{
  UnityEngine_Bounds_o *pUVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Behaviour_o *__this_00;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  UnityEngine_Animator_o *pUVar9;
  UnityEngine_Collider2D_o *pUVar10;
  Il2CppObject *pIVar11;
  undefined8 *puVar12;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  this->State = 0;
  pUVar9 = (UnityEngine_Animator_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Animator>__);
  this->_animator = pUVar9;
  func_0x00018044ee10(&this->_animator,pUVar9);
  pUVar10 = (UnityEngine_Collider2D_o *)
            UnityEngine_Component__GetComponent<object>
                      ((UnityEngine_Component_o *)__this,
                       _Method_UnityEngine_Component_GetComponent<Collider2D>__);
  this->_collider = pUVar10;
  func_0x00018044ee10(&this->_collider,pUVar10);
  __this_00 = (UnityEngine_Behaviour_o *)this->_collider;
  if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(__this_00,true);
    pIVar11 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                        (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
    if (pIVar11 != (Il2CppObject *)0x0) {
      puVar12 = (undefined8 *)(*pIVar11->klass->vtable[8].methodPtr)(aUStack_28);
      uVar6 = *puVar12;
      uVar7 = puVar12[1];
      uVar2 = puVar12[2];
      pUVar1 = &this->_bounds;
      (pUVar1->fields).m_Center.fields.x = (float)(int)uVar6;
      (pUVar1->fields).m_Center.fields.y = (float)(int)((ulonglong)uVar6 >> 0x20);
      *(undefined8 *)&this->_bounds.fields.m_Center.fields.z = uVar7;
      pUVar1 = &this->_bounds;
      (pUVar1->fields).m_Extents.fields.y = (float)(int)uVar2;
      (pUVar1->fields).m_Extents.fields.z = (float)(int)((ulonglong)uVar2 >> 0x20);
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_01 != (UnityEngine_Transform_o *)0x0) {
        pUVar13 = UnityEngine_Transform__get_position(aUStack_28,__this_01);
        fVar8 = (pUVar13->fields).y;
        fVar3 = (pUVar13->fields).z;
        fVar4 = this->TimeBeforeFall;
        this->_initialPosition.fields.x = (pUVar13->fields).x;
        this->_initialPosition.fields.y = fVar8;
        this->_initialPosition.fields.z = fVar3;
        this->_timeLeftBeforeFall = fVar4;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d8de0


void MoreMountains_TopDownEngine_FallingPlatform2D__FixedUpdate
               (MoreMountains_TopDownEngine_FallingPlatform2D_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Collider2D_o *obj;
  longlong lVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  
  (*(__this->klass->vtable)._8_UpdateAnimator.methodPtr)();
  if (this->_contact != false) {
    fVar5 = this->_timeLeftBeforeFall;
    fVar4 = UnityEngine_Time__get_deltaTime();
    this->_timeLeftBeforeFall = fVar5 - fVar4;
  }
  pfVar1 = &this->_timeLeftBeforeFall;
  if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
    if (this->State != 2) {
      fVar5 = UnityEngine_Time__get_time();
      this->_fallStartedAt = fVar5;
    }
    this->State = 2;
  }
  if (this->State == 2) {
    fVar5 = UnityEngine_Time__get_time();
    if (this->DelayBetweenFallAndColliderOff <= fVar5 - this->_fallStartedAt)
    {
      obj = this->_collider;
      if (obj == (UnityEngine_Collider2D_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,0
                      ,0);
        DAT_184bf303b = '\x01';
      }
      if (obj != (UnityEngine_Collider2D_o *)0x0) {
        lVar2 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(lVar2,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20d8d70


void MoreMountains_TopDownEngine_FallingPlatform2D__DisableFallingPlatform
               (MoreMountains_TopDownEngine_FallingPlatform2D_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_Fields UStack_18;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,false);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UStack_18.z = this->_initialPosition.fields.z;
      UStack_18.x = this->_initialPosition.fields.x;
      UStack_18.y = this->_initialPosition.fields.y;
      UnityEngine_Transform__set_position
                (__this_01,(UnityEngine_Vector3_o *)&UStack_18);
      this->_timeLeftBeforeFall = this->TimeBeforeFall;
      this->State = 0;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d9180


void MoreMountains_TopDownEngine_FallingPlatform2D__UpdateAnimator
               (MoreMountains_TopDownEngine_FallingPlatform2D_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *animator;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_animator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    animator = this->_animator;
    iVar1 = this->State;
    MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
              (animator,_Str_Idle,iVar1 == 0);
    MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
              (this->_animator,_Str_Shaking,this->State == 1,(MethodInfo *)0x0
              );
    MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
              (this->_animator,_Str_Falling,this->State == 2,(MethodInfo *)0x0
              );
  }
  return;
}


// RVA 0x20d9090


void MoreMountains_TopDownEngine_FallingPlatform2D__OnTriggerStay2D
               (MoreMountains_TopDownEngine_FallingPlatform2D_o *__this,
               UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *this;
  UnityEngine_Object_o *x;
  
  if (cRam0000000184be73ae == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController2D>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be73ae = '\x01';
  }
  if (collider != (UnityEngine_Collider2D_o *)0x0) {
    this = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)collider);
    x = (UnityEngine_Object_o *)
        MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                  (this,
                   _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController2D>__
                  );
    bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if ((!bVar2) && (this->State != 2)) {
      if (0.0 < this->TimeBeforeFall) {
        this->_contact = true;
        this->State = 1;
        return;
      }
      if (this->InevitableFall == bVar2) {
        this->_contact = bVar2;
        this->State = 0;
      }
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d8fe0


void MoreMountains_TopDownEngine_FallingPlatform2D__OnTriggerExit2D
               (MoreMountains_TopDownEngine_FallingPlatform2D_o *__this,
               UnityEngine_Collider2D_o *collider,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Object_o *x;
  
  if (this->InevitableFall != false) {
    return;
  }
  if ((collider == (UnityEngine_Collider2D_o *)0x0) ||
     (__this_00 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)collider),
     __this_00 == (UnityEngine_GameObject_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  x = (UnityEngine_Object_o *)
      UnityEngine_GameObject__GetComponent<object>
                (__this_00,_Method_UnityEngine_GameObject_GetComponent<TopDownController>__);
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    return;
  }
  this->_contact = bVar2;
  if (this->State != 1) {
    return;
  }
  this->State = 0;
  return;
}


// RVA 0x20d8f90


void MoreMountains_TopDownEngine_FallingPlatform2D__OnRevive
               (MoreMountains_TopDownEngine_FallingPlatform2D_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_Fields UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.z = this->_initialPosition.fields.z;
    UStack_18.x = this->_initialPosition.fields.x;
    UStack_18.y = this->_initialPosition.fields.y;
    UnityEngine_Transform__set_position
              (__this_00,(UnityEngine_Vector3_o *)&UStack_18);
    this->_timeLeftBeforeFall = this->TimeBeforeFall;
    this->State = 0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d9290


void MoreMountains_TopDownEngine_FallingPlatform2D___ctor
               (MoreMountains_TopDownEngine_FallingPlatform2D_o *__this,MethodInfo *method)

{
  this->TimeBeforeFall = 2.0;
  this->DelayBetweenFallAndColliderOff = 0.5;
  return;
}


