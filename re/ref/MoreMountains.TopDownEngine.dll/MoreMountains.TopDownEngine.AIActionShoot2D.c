// RVA 0x2080860


void MoreMountains_TopDownEngine_AIActionShoot2D__Initialization
               (MoreMountains_TopDownEngine_AIActionShoot2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  char cVar4;
  MoreMountains_TopDownEngine_Character_o *pMVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184be7130 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7130 = '\x01';
  }
  cVar4 = (*(__this->klass->vtable)._7_get_ShouldInitialize.methodPtr)(__this);
  if (cVar4 == '\0') {
    return;
  }
  MoreMountains_Tools_AIAction__Initialization
            ((Unity_Services_Core_Internal_UnityServicesInternal_o *)__this);
  pMVar5 = (MoreMountains_TopDownEngine_Character_o *)
           UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<Character>__);
  ppMVar1 = &this->_character;
  this->_character = pMVar5;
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


// RVA 0x2080bf0


void MoreMountains_TopDownEngine_AIActionShoot2D__PerformAction
               (MoreMountains_TopDownEngine_AIActionShoot2D_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._13_MakeChangesToTheWeapon.methodPtr)
            (__this,(__this->klass->vtable)._13_MakeChangesToTheWeapon.method);
  (*(__this->klass->vtable)._14_TestFaceTarget.methodPtr)
            (__this,(__this->klass->vtable)._14_TestFaceTarget.method);
  (*(__this->klass->vtable)._15_TestAimAtTarget.methodPtr)
            (__this,(__this->klass->vtable)._15_TestAimAtTarget.method);
                                          (*(__this->klass->vtable)._16_Shoot.methodPtr)(__this,(__this->klass->vtable)._16_Shoot.method);
  return;
}


// RVA 0x2080f30


void MoreMountains_TopDownEngine_AIActionShoot2D__Update
               (MoreMountains_TopDownEngine_AIActionShoot2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *x;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar2;
  MoreMountains_TopDownEngine_CharacterOrientation2D_o *pMVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  code *pcVar5;
  bool bVar6;
  undefined8 uStack_18;
  float fStack_10;
  
  if ((this->OnlyAimWhenInState == false) || (this->_shooting != false)) {
    pMVar1 = this->TargetHandleWeaponAbility;
    if (pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) goto DAT_182081116;
    x = (pMVar1->fields).CurrentWeapon;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar6) {
      pMVar2 = this->_weaponAim;
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        if (this->_shooting != false) {
          pMVar2 = this->_weaponAim;
          if (pMVar2 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
            uStack_18._0_4_ = this->_weaponAimDirection.fields.x;
            uStack_18._4_4_ = this->_weaponAimDirection.fields.y;
            fStack_10 = this->_weaponAimDirection.fields.z;
            (*(pMVar2->klass->vtable)._17_SetCurrentAim.methodPtr)
                      (pMVar2,&uStack_18,0,(pMVar2->klass->vtable)._17_SetCurrentAim.method);
            return;
          }
DAT_182081116:
          /*NullRef*/ THROW();
          return;
        }
        pMVar3 = this->_orientation2D;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pMVar3 = this->_orientation2D;
          if (pMVar3 == (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0)
          goto DAT_182081116;
          pMVar2 = this->_weaponAim;
          if ((pMVar3->fields).IsFacingRight == false) {
            if (pMVar2 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto DAT_182081116;
            pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
            uStack_18._0_4_ = (pUVar4->leftVector).fields.x;
            uStack_18._4_4_ = (pUVar4->leftVector).fields.y;
            fStack_10 = (pUVar4->leftVector).fields.z;
          }
          else {
            if (pMVar2 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto DAT_182081116;
            pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
            uStack_18._0_4_ = (pUVar4->rightVector).fields.x;
            uStack_18._4_4_ = (pUVar4->rightVector).fields.y;
            fStack_10 = (pUVar4->rightVector).fields.z;
          }
          (*(pMVar2->klass->vtable)._17_SetCurrentAim.methodPtr)
                    (pMVar2,&uStack_18,0,(pMVar2->klass->vtable)._17_SetCurrentAim.method);
        }
      }
    }
  }
  return;
}


// RVA 0x2080980


void MoreMountains_TopDownEngine_AIActionShoot2D__MakeChangesToTheWeapon
               (MoreMountains_TopDownEngine_AIActionShoot2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  
  pMVar1 = this->TargetHandleWeaponAbility;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
    pMVar2 = (pMVar1->fields).CurrentWeapon;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pMVar1 = this->TargetHandleWeaponAbility;
      if ((pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) ||
         (pMVar2 = (pMVar1->fields).CurrentWeapon,
         pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0)) goto code_r0x000182080a04;
      (pMVar2->fields).TimeBetweenUsesReleaseInterruption = true;
    }
    return;
  }
code_r0x000182080a04:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2080c90


void MoreMountains_TopDownEngine_AIActionShoot2D__TestAimAtTarget
               (MoreMountains_TopDownEngine_AIActionShoot2D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar6;
  MoreMountains_TopDownEngine_Weapon_o *pMVar7;
  MoreMountains_TopDownEngine_ProjectileWeapon_o *pMVar8;
  MoreMountains_Tools_AIBrain_o *pMVar9;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  code *pcVar10;
  bool bVar11;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar12;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (cRam0000000184be7133 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7133 = '\x01';
  }
  if (this->AimAtTarget != false) {
    pMVar6 = this->TargetHandleWeaponAbility;
    if (pMVar6 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
code_r0x000182080f29:
      /*NullRef*/ THROW();
      return;
    }
    pMVar7 = (pMVar6->fields).CurrentWeapon;
    bVar11 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar11) {
      pMVar12 = this->_weaponAim;
      bVar11 = UnityEngine_Object__op_Equality
                         ((UnityEngine_Object_o *)pMVar12,(UnityEngine_Object_o *)0x0);
      if (bVar11) {
        pMVar6 = this->TargetHandleWeaponAbility;
        if ((pMVar6 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) ||
           (pMVar7 = (pMVar6->fields).CurrentWeapon,
           pMVar7 == (MoreMountains_TopDownEngine_Weapon_o *)0x0)) goto code_r0x000182080f29;
        this = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pMVar7);
        pMVar12 = (MoreMountains_TopDownEngine_WeaponAim_o *)
                  MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                            (this,
                             _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                            );
        this->_weaponAim = pMVar12;
        func_0x00018044ee10(&this->_weaponAim);
      }
      pMVar12 = this->_weaponAim;
      bVar11 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pMVar12,(UnityEngine_Object_o *)0x0);
      if (bVar11) {
        if (this->AimOrigin == 1) {
          pMVar8 = this->_projectileWeapon;
          bVar11 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)pMVar8,(UnityEngine_Object_o *)0x0);
          if (bVar11) {
            pMVar8 = this->_projectileWeapon;
            if (pMVar8 != (MoreMountains_TopDownEngine_ProjectileWeapon_o *)0x0) {
              (*(pMVar8->klass->vtable)._74_DetermineSpawnPosition.methodPtr)
                        (pMVar8,(pMVar8->klass->vtable)._74_DetermineSpawnPosition.method);
              pMVar9 = this->super._brain;
              if ((pMVar9 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
                 (pUVar14 = (pMVar9->fields).Target, pUVar14 != (UnityEngine_Transform_o *)0x0)) {
                pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar14);
                pMVar8 = this->_projectileWeapon;
                if (pMVar8 != (MoreMountains_TopDownEngine_ProjectileWeapon_o *)0x0) {
                  fVar1 = (pUVar13->fields).y;
                  fVar2 = (pMVar8->fields).SpawnPosition.fields.y;
                  fVar3 = (pUVar13->fields).z;
                  fVar4 = (pMVar8->fields).SpawnPosition.fields.z;
                  this->_weaponAimDirection.fields.x =
                       (pUVar13->fields).x - (pMVar8->fields).SpawnPosition.fields.x;
                  this->_weaponAimDirection.fields.y = fVar1 - fVar2;
                  this->_weaponAimDirection.fields.z = fVar3 - fVar4;
                  return;
                }
              }
            }
            goto code_r0x000182080f29;
          }
        }
        pMVar9 = this->super._brain;
        if ((pMVar9 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
           (pUVar14 = (pMVar9->fields).Target, pUVar14 != (UnityEngine_Transform_o *)0x0)) {
          pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar14);
          __this_00 = this->_character;
          if (__this_00 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            fVar1 = (pUVar13->fields).x;
            fVar2 = (pUVar13->fields).y;
            fVar3 = (pUVar13->fields).z;
            pUVar14 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00);
            if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
              pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar14);
              fVar4 = (pUVar13->fields).y;
              fVar5 = (pUVar13->fields).z;
              this->_weaponAimDirection.fields.x = fVar1 - (pUVar13->fields).x;
              this->_weaponAimDirection.fields.y = fVar2 - fVar4;
              this->_weaponAimDirection.fields.z = fVar3 - fVar5;
              return;
            }
          }
        }
        goto code_r0x000182080f29;
      }
    }
  }
  return;
}


// RVA 0x2080c50


void MoreMountains_TopDownEngine_AIActionShoot2D__Shoot
               (MoreMountains_TopDownEngine_AIActionShoot2D_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar2;
  code *pcVar3;
  
  if (this->_numberOfShoots < 1) {
    pMVar2 = this->TargetHandleWeaponAbility;
    if (pMVar2 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar2->klass->vtable)._50_ShootStart.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._50_ShootStart.method);
    piVar1 = &this->_numberOfShoots;
    *piVar1 = *piVar1 + 1;
  }
  return;
}


// RVA 0x2080a10


void MoreMountains_TopDownEngine_AIActionShoot2D__OnEnterState
               (MoreMountains_TopDownEngine_AIActionShoot2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar6;
  MoreMountains_TopDownEngine_ProjectileWeapon_o *pMVar7;
  
  if (cRam0000000184be7134 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<ProjectileWeapon>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7134 = '\x01';
  }
  System_Runtime_InteropServices_SafeHandle__Close
            ((Unity_SharpZipLib_Tar_TarArchive_o *)__this);
  pMVar1 = this->TargetHandleWeaponAbility;
  this->_numberOfShoots = 0;
  this->_shooting = true;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
    pMVar2 = (pMVar1->fields).CurrentWeapon;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar4) {
      return;
    }
    pMVar1 = this->TargetHandleWeaponAbility;
    if ((pMVar1 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) &&
       (pMVar2 = (pMVar1->fields).CurrentWeapon,
       pMVar2 != (MoreMountains_TopDownEngine_Weapon_o *)0x0)) {
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pMVar2);
      pMVar6 = (MoreMountains_TopDownEngine_WeaponAim_o *)
               MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                         (pUVar5,
                          _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                         );
      this->_weaponAim = pMVar6;
      func_0x00018044ee10(&this->_weaponAim);
      pMVar1 = this->TargetHandleWeaponAbility;
      if ((pMVar1 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) &&
         (pMVar2 = (pMVar1->fields).CurrentWeapon,
         pMVar2 != (MoreMountains_TopDownEngine_Weapon_o *)0x0)) {
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pMVar2);
        pMVar7 = (MoreMountains_TopDownEngine_ProjectileWeapon_o *)
                 MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                           (pUVar5,
                            _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<ProjectileWeapon>__
                           );
        this->_projectileWeapon = pMVar7;
        func_0x00018044ee10(&this->_projectileWeapon,pMVar7);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2080b60


void MoreMountains_TopDownEngine_AIActionShoot2D__OnExitState
               (MoreMountains_TopDownEngine_AIActionShoot2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  MoreMountains_Tools_AIAction__OnExitState
            ((MoreMountains_Tools_AIDecision_o *)__this);
  pMVar1 = this->TargetHandleWeaponAbility;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->TargetHandleWeaponAbility;
    if (pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._54_ForceStop.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._54_ForceStop.method);
  }
  this->_shooting = false;
  return;
}


