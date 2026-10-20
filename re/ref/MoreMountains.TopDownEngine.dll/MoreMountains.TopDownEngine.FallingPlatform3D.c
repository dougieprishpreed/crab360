// RVA 0x20d9460


void MoreMountains_TopDownEngine_FallingPlatform3D__Initialization
               (MoreMountains_TopDownEngine_FallingPlatform3D_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Animator_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  this->State = 0;
  pUVar4 = (UnityEngine_Animator_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Animator>__);
  ppUVar1 = &this->_animator;
  this->_animator = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x20d9320


void MoreMountains_TopDownEngine_FallingPlatform3D__FixedUpdate
               (MoreMountains_TopDownEngine_FallingPlatform3D_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Rigidbody_o *obj;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  float fVar7;
  undefined1 auStack_38 [16];
  UnityEngine_Vector3_o aUStack_28 [2];
  
  (*(__this->klass->vtable)._8_UpdateAnimator.methodPtr)();
  if (this->_contact != false) {
    fVar7 = this->_timer;
    fVar6 = UnityEngine_Time__get_deltaTime();
    this->_timer = fVar7 - fVar6;
  }
  pfVar1 = &this->_timer;
  if (0.0 < *pfVar1 || *pfVar1 == 0.0) {
    return;
  }
  this->State = 2;
  if (this->UsePhysics == false) {
    fVar7 = this->NonPhysicsFallSpeed;
    fVar6 = UnityEngine_Time__get_deltaTime();
    this->_newPosition.fields.x = 0.0;
    this->_newPosition.fields.y = fVar6 * -fVar7;
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      auStack_38._0_4_ = this->_newPosition.fields.x;
      auStack_38._4_4_ = this->_newPosition.fields.y;
      auStack_38._8_8_ = auStack_38._8_8_ & 0xffffffff00000000;
      UnityEngine_Transform__Translate
                (pUVar4,(UnityEngine_Vector3_o *)auStack_38,0);
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Transform__get_position(aUStack_28,pUVar4);
        fVar7 = this->_bounds.fields.m_Center.fields.y -
                this->_bounds.fields.m_Extents.fields.y;
        pfVar1 = &(pUVar5->fields).y;
        if (fVar7 < *pfVar1 || fVar7 == *pfVar1) {
          return;
        }
        (*(__this->klass->vtable)._7_DisableFallingPlatform.methodPtr)
                  (__this,(__this->klass->vtable)._7_DisableFallingPlatform.method);
        return;
      }
    }
  }
  else {
    obj = this->_rigidbody;
    if (obj != (UnityEngine_Rigidbody_o *)0x0) {
      if (cRam0000000184bf5d40 == '\0') {
        auStack_38._8_8_ = &UNK_183533a35;
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Rigidbody>__,0
                      ,0);
        cRam0000000184bf5d40 = '\x01';
      }
      if (obj == (UnityEngine_Rigidbody_o *)0x0) {
        auStack_38._8_8_ = &UNK_183533a96;
        /*NullRef*/ THROW();
        return;
      }
      lVar2 = (obj->fields).super.super.m_CachedPtr;
      if (lVar2 == 0) {
        auStack_38._8_8_ = &UNK_183533a59;
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (pcRam0000000184bf5dc0 == (code *)0x0) {
        auStack_38._8_8_ = &UNK_183533a71;
        pcRam0000000184bf5dc0 = (code *)FUN_18044fe30(&UNK_183aed250);
      }
                                              (*pcRam0000000184bf5dc0)(lVar2,0);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d92b0


void MoreMountains_TopDownEngine_FallingPlatform3D__DisableFallingPlatform
               (MoreMountains_TopDownEngine_FallingPlatform3D_o *__this,MethodInfo *method)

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
      this->_timer = this->TimeBeforeFall;
      this->State = 0;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d97a0


void MoreMountains_TopDownEngine_FallingPlatform3D__UpdateAnimator
               (MoreMountains_TopDownEngine_FallingPlatform3D_o *__this,MethodInfo *method)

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
              (animator,_Str_Shaking,iVar1 == 1);
  }
  return;
}


// RVA 0x20d96a0


void MoreMountains_TopDownEngine_FallingPlatform3D__OnTriggerStay
               (MoreMountains_TopDownEngine_FallingPlatform3D_o *__this,
               UnityEngine_Collider_o *collider,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *this;
  UnityEngine_Object_o *x;
  
  if (cRam0000000184be73b2 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be73b2 = '\x01';
  }
  if (collider != (UnityEngine_Collider_o *)0x0) {
    this = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)collider);
    x = (UnityEngine_Object_o *)
        MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                  (this,
                   _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController>__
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


// RVA 0x20d95f0


void MoreMountains_TopDownEngine_FallingPlatform3D__OnTriggerExit
               (MoreMountains_TopDownEngine_FallingPlatform3D_o *__this,
               UnityEngine_Collider_o *collider,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Object_o *x;
  
  if (this->InevitableFall != false) {
    return;
  }
  if ((collider == (UnityEngine_Collider_o *)0x0) ||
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


// RVA 0x20d95a0


void MoreMountains_TopDownEngine_FallingPlatform3D__OnRevive
               (MoreMountains_TopDownEngine_FallingPlatform3D_o *__this,MethodInfo *method)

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
    this->_timer = this->TimeBeforeFall;
    this->State = 0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d9850


void MoreMountains_TopDownEngine_FallingPlatform3D___ctor
               (MoreMountains_TopDownEngine_FallingPlatform3D_o *__this,MethodInfo *method)

{
  this->TimeBeforeFall = 2.0;
  this->UsePhysics = true;
  this->NonPhysicsFallSpeed = 2.0;
  return;
}


