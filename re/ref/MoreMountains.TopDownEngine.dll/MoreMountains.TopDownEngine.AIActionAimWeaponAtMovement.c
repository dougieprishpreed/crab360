// RVA 0x2078c50


void MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement__Initialization
               (MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement_o *__this,MethodInfo *method
               )

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  char cVar5;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this_01;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184be70e3 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<TopDownController>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<AIActionShoot2D>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<AIActionShoot3D>__);
    cRam0000000184be70e3 = '\x01';
  }
  cVar5 = (*(__this->klass->vtable)._7_get_ShouldInitialize.methodPtr)(__this);
  if (cVar5 == '\0') {
    return;
  }
  MoreMountains_Tools_AIAction__Initialization
            ((Unity_Services_Core_Internal_UnityServicesInternal_o *)__this);
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  __this_01 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
              UnityEngine_GameObject__GetComponentInParent<object>
                        (__this_00,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__)
  ;
  if (__this_01 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
    __this_01 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
                MoreMountains_TopDownEngine_Character__FindAbility<object>
                          ((MoreMountains_TopDownEngine_Character_o *)__this_01,
                           _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                          );
  }
  ppMVar1 = &this->_characterHandleWeapon;
  this->_characterHandleWeapon = __this_01;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x2078e20


void MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement__PerformAction
               (MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement_o *__this,MethodInfo *method
               )

{
  float fVar1;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar2;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar3;
  MoreMountains_Tools_AIBrain_o *pMVar4;
  UnityEngine_Transform_o *x;
  code *pcVar5;
  float fVar6;
  bool bVar7;
  undefined8 uStack_18;
  float fStack_10;
  
  bVar7 = MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement__Shooting
                    (__this);
  if (bVar7) {
    return;
  }
  pMVar2 = this->_controller;
  if (pMVar2 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  fVar6 = (pMVar2->fields).CurrentDirection.fields.y;
  fVar1 = (pMVar2->fields).CurrentDirection.fields.z;
  this->_weaponAimDirection.fields.x = (pMVar2->fields).CurrentDirection.fields.x;
  this->_weaponAimDirection.fields.y = fVar6;
  this->_weaponAimDirection.fields.z = fVar1;
  pMVar3 = this->_weaponAim;
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    (*(__this->klass->vtable)._12_GrabWeaponAim.methodPtr)(__this);
  }
  pMVar3 = this->_weaponAim;
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    return;
  }
  if (this->OnlyIfTargetIsNull != false) {
    pMVar4 = this->super._brain;
    if (pMVar4 == (MoreMountains_Tools_AIBrain_o *)0x0) goto code_r0x0001820790bc;
    x = (pMVar4->fields).Target;
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      return;
    }
  }
  pMVar2 = this->_controller;
  if (pMVar2 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
code_r0x0001820790bc:
    /*NullRef*/ THROW();
    return;
  }
  fVar6 = (pMVar2->fields).CurrentDirection.fields.y;
  fVar1 = (pMVar2->fields).CurrentDirection.fields.z;
  pMVar3 = this->_weaponAim;
  this->_weaponAimDirection.fields.x = (pMVar2->fields).CurrentDirection.fields.x;
  this->_weaponAimDirection.fields.y = fVar6;
  this->_weaponAimDirection.fields.z = fVar1;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pMVar3 = this->_weaponAim;
    if (pMVar3 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto code_r0x0001820790bc;
    uStack_18._0_4_ = this->_weaponAimDirection.fields.x;
    uStack_18._4_4_ = this->_weaponAimDirection.fields.y;
    fStack_10 = this->_weaponAimDirection.fields.z;
    (*(pMVar3->klass->vtable)._17_SetCurrentAim.methodPtr)
              (pMVar3,&uStack_18,0,(pMVar3->klass->vtable)._17_SetCurrentAim.method);
  }
  return;
}


// RVA 0x2078fd0


void MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement__UpdateAim
               (MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement_o *__this,MethodInfo *method
               )

{
  float fVar1;
  MoreMountains_Tools_AIBrain_o *pMVar2;
  UnityEngine_Transform_o *x;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar3;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar4;
  code *pcVar5;
  float fVar6;
  bool bVar7;
  undefined8 uStack_18;
  float fStack_10;
  
  if (this->OnlyIfTargetIsNull != false) {
    pMVar2 = this->super._brain;
    if (pMVar2 == (MoreMountains_Tools_AIBrain_o *)0x0) goto code_r0x0001820790bc;
    x = (pMVar2->fields).Target;
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      return;
    }
  }
  pMVar3 = this->_controller;
  if (pMVar3 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
code_r0x0001820790bc:
    /*NullRef*/ THROW();
    return;
  }
  fVar6 = (pMVar3->fields).CurrentDirection.fields.y;
  fVar1 = (pMVar3->fields).CurrentDirection.fields.z;
  pMVar4 = this->_weaponAim;
  this->_weaponAimDirection.fields.x = (pMVar3->fields).CurrentDirection.fields.x;
  this->_weaponAimDirection.fields.y = fVar6;
  this->_weaponAimDirection.fields.z = fVar1;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pMVar4 = this->_weaponAim;
    if (pMVar4 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto code_r0x0001820790bc;
    uStack_18._0_4_ = this->_weaponAimDirection.fields.x;
    uStack_18._4_4_ = this->_weaponAimDirection.fields.y;
    fStack_10 = this->_weaponAimDirection.fields.z;
    (*(pMVar4->klass->vtable)._17_SetCurrentAim.methodPtr)
              (pMVar4,&uStack_18,0,(pMVar4->klass->vtable)._17_SetCurrentAim.method);
  }
  return;
}


// RVA 0x2078f10


bool MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement__Shooting
               (MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement_o *__this,MethodInfo *method
               )

{
  MoreMountains_TopDownEngine_AIActionShoot2D_o *x;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  MoreMountains_TopDownEngine_AIActionShoot3D_o *pMVar4;
  
  x = this->_aiActionShoot2D;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pMVar4 = (MoreMountains_TopDownEngine_AIActionShoot3D_o *)this->_aiActionShoot2D;
  }
  else {
    pMVar4 = this->_aiActionShoot3D;
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar2) {
      return bVar2;
    }
    pMVar4 = this->_aiActionShoot3D;
  }
  if (pMVar4 != (MoreMountains_TopDownEngine_AIActionShoot3D_o *)0x0) {
                                            uVar3 = (*(pMVar4->klass->vtable)._5_get_ActionInProgress.methodPtr)
                      (pMVar4,(pMVar4->klass->vtable)._5_get_ActionInProgress.method);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x2078b40


void MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement__GrabWeaponAim
               (MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement_o *__this,MethodInfo *method
               )

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar5;
  
  if (cRam0000000184be70e7 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be70e7 = '\x01';
  }
  pMVar1 = this->_characterHandleWeapon;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pMVar1 = this->_characterHandleWeapon;
    if (pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
code_r0x000182078c47:
      /*NullRef*/ THROW();
      return;
    }
    pMVar2 = (pMVar1->fields).CurrentWeapon;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pMVar1 = this->_characterHandleWeapon;
      if ((pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) ||
         (pMVar2 = (pMVar1->fields).CurrentWeapon,
         pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0)) goto code_r0x000182078c47;
      this = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pMVar2);
      pMVar5 = (MoreMountains_TopDownEngine_WeaponAim_o *)
               MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                         (this,
                          _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                         );
      this->_weaponAim = pMVar5;
      func_0x00018044ee10(&this->_weaponAim,pMVar5);
    }
  }
  return;
}


// RVA 0x2078db0


void MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement__OnEnterState
               (MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement_o *__this,MethodInfo *method
               )

{
  longlong lVar1;
  code *pcVar2;
  
  System_Runtime_InteropServices_SafeHandle__Close
            ((Unity_SharpZipLib_Tar_TarArchive_o *)__this);
  (*(__this->klass->vtable)._12_GrabWeaponAim.methodPtr)
            (__this,(__this->klass->vtable)._12_GrabWeaponAim.method);
  if (__this != (MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement_o *)0x0) {
    lVar1 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar1,1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2078df0


void MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement__OnExitState
               (MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement_o *__this,MethodInfo *method
               )

{
  longlong lVar1;
  code *pcVar2;
  
  MoreMountains_Tools_AIAction__OnExitState
            ((MoreMountains_Tools_AIDecision_o *)__this);
  if (__this != (MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement_o *)0x0) {
    lVar1 = this->super.super.super.super.super.m_CachedPtr;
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


// RVA 0x20790d0


void MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement__Update
               (MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement_o *__this,MethodInfo *method
               )

{
  float fVar1;
  MoreMountains_Tools_AIBrain_o *pMVar2;
  UnityEngine_Transform_o *x;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar3;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar4;
  code *pcVar5;
  float fVar6;
  bool bVar7;
  undefined8 uStack_18;
  float fStack_10;
  
  bVar7 = MoreMountains_TopDownEngine_AIActionAimWeaponAtMovement__Shooting
                    (__this);
  if (bVar7) {
    return;
  }
  if (this->OnlyIfTargetIsNull != false) {
    pMVar2 = this->super._brain;
    if (pMVar2 == (MoreMountains_Tools_AIBrain_o *)0x0) goto code_r0x0001820790bc;
    x = (pMVar2->fields).Target;
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      return;
    }
  }
  pMVar3 = this->_controller;
  if (pMVar3 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
code_r0x0001820790bc:
    /*NullRef*/ THROW();
    return;
  }
  fVar6 = (pMVar3->fields).CurrentDirection.fields.y;
  fVar1 = (pMVar3->fields).CurrentDirection.fields.z;
  pMVar4 = this->_weaponAim;
  this->_weaponAimDirection.fields.x = (pMVar3->fields).CurrentDirection.fields.x;
  this->_weaponAimDirection.fields.y = fVar6;
  this->_weaponAimDirection.fields.z = fVar1;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pMVar4 = this->_weaponAim;
    if (pMVar4 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto code_r0x0001820790bc;
    uStack_18._0_4_ = this->_weaponAimDirection.fields.x;
    uStack_18._4_4_ = this->_weaponAimDirection.fields.y;
    fStack_10 = this->_weaponAimDirection.fields.z;
    (*(pMVar4->klass->vtable)._17_SetCurrentAim.methodPtr)
              (pMVar4,&uStack_18,0,(pMVar4->klass->vtable)._17_SetCurrentAim.method);
  }
  return;
}


