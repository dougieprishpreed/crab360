// RVA 0x2081120


void MoreMountains_TopDownEngine_AIActionShoot3D__Initialization
               (MoreMountains_TopDownEngine_AIActionShoot3D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  char cVar4;
  MoreMountains_TopDownEngine_Character_o *pMVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184be7136 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation3D>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7136 = '\x01';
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


// RVA 0x2081460


void MoreMountains_TopDownEngine_AIActionShoot3D__PerformAction
               (MoreMountains_TopDownEngine_AIActionShoot3D_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._12_MakeChangesToTheWeapon.methodPtr)
            (__this,(__this->klass->vtable)._12_MakeChangesToTheWeapon.method);
  (*(__this->klass->vtable)._14_TestAimAtTarget.methodPtr)
            (__this,(__this->klass->vtable)._14_TestAimAtTarget.method);
                                          (*(__this->klass->vtable)._15_Shoot.methodPtr)(__this,(__this->klass->vtable)._15_Shoot.method);
  return;
}


// RVA 0x2081240


void MoreMountains_TopDownEngine_AIActionShoot3D__MakeChangesToTheWeapon
               (MoreMountains_TopDownEngine_AIActionShoot3D_o *__this,MethodInfo *method)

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
         pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0)) goto code_r0x0001820812c4;
      (pMVar2->fields).TimeBetweenUsesReleaseInterruption = true;
    }
    return;
  }
code_r0x0001820812c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20818f0


void MoreMountains_TopDownEngine_AIActionShoot3D__Update
               (MoreMountains_TopDownEngine_AIActionShoot3D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *x;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  undefined8 uStack_18;
  float fStack_10;
  
  pMVar1 = this->TargetHandleWeaponAbility;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
    x = (pMVar1->fields).CurrentWeapon;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      pMVar2 = this->_weaponAim;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
      if ((bVar4) && (this->_shooting != false)) {
        if (this->LockVerticalAim != false) {
          this->_weaponAimDirection.fields.y = 0.0;
        }
        if (this->AimAtTarget != false) {
          pMVar2 = this->_weaponAim;
          if (pMVar2 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto code_r0x0001820819e6;
          uStack_18._0_4_ = this->_weaponAimDirection.fields.x;
          uStack_18._4_4_ = this->_weaponAimDirection.fields.y;
          fStack_10 = this->_weaponAimDirection.fields.z;
          (*(pMVar2->klass->vtable)._17_SetCurrentAim.methodPtr)
                    (pMVar2,&uStack_18,0,(pMVar2->klass->vtable)._17_SetCurrentAim.method);
        }
      }
    }
    return;
  }
code_r0x0001820819e6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20815d0


void MoreMountains_TopDownEngine_AIActionShoot3D__TestAimAtTarget
               (MoreMountains_TopDownEngine_AIActionShoot3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  MoreMountains_Tools_AIBrain_o *pMVar9;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar10;
  MoreMountains_TopDownEngine_Weapon_o *pMVar11;
  MoreMountains_TopDownEngine_ProjectileWeapon_o *pMVar12;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  code *pcVar13;
  bool bVar14;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar15;
  UnityEngine_Vector3_o *pUVar16;
  UnityEngine_Transform_o *pUVar17;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (cRam0000000184be7139 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7139 = '\x01';
  }
  if (this->AimAtTarget == false) {
    return;
  }
  pMVar9 = this->super._brain;
  if (pMVar9 != (MoreMountains_Tools_AIBrain_o *)0x0) {
    pUVar17 = (pMVar9->fields).Target;
    bVar14 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pUVar17,(UnityEngine_Object_o *)0x0);
    if (bVar14) {
      return;
    }
    pMVar10 = this->TargetHandleWeaponAbility;
    if (pMVar10 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
      pMVar11 = (pMVar10->fields).CurrentWeapon;
      bVar14 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pMVar11,(UnityEngine_Object_o *)0x0);
      if (bVar14) {
        pMVar15 = this->_weaponAim;
        bVar14 = UnityEngine_Object__op_Equality
                           ((UnityEngine_Object_o *)pMVar15,(UnityEngine_Object_o *)0x0);
        if (bVar14) {
          pMVar10 = this->TargetHandleWeaponAbility;
          if ((pMVar10 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) ||
             (pMVar11 = (pMVar10->fields).CurrentWeapon,
             pMVar11 == (MoreMountains_TopDownEngine_Weapon_o *)0x0)) goto DAT_1820818e8;
          this = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pMVar11);
          pMVar15 = (MoreMountains_TopDownEngine_WeaponAim_o *)
                    MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                              (this,
                               _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                              );
          this->_weaponAim = pMVar15;
          func_0x00018044ee10(&this->_weaponAim);
        }
        pMVar15 = this->_weaponAim;
        bVar14 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)pMVar15,(UnityEngine_Object_o *)0x0);
        if (bVar14) {
          pMVar12 = this->_projectileWeapon;
          bVar14 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)pMVar12,(UnityEngine_Object_o *)0x0);
          if ((bVar14) && (this->AimOrigin != 0)) {
            if (this->AimOrigin != 1) goto code_r0x0001820818c6;
            pMVar12 = this->_projectileWeapon;
            if (pMVar12 != (MoreMountains_TopDownEngine_ProjectileWeapon_o *)0x0) {
              (*(pMVar12->klass->vtable)._74_DetermineSpawnPosition.methodPtr)
                        (pMVar12,(pMVar12->klass->vtable)._74_DetermineSpawnPosition.method);
              pMVar9 = this->super._brain;
              if ((pMVar9 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
                 (pUVar17 = (pMVar9->fields).Target, pUVar17 != (UnityEngine_Transform_o *)0x0)) {
                pUVar16 = UnityEngine_Transform__get_position(aUStack_48,pUVar17);
                fVar1 = this->ShootOffset.fields.y;
                fVar2 = this->ShootOffset.fields.z;
                fVar3 = (pUVar16->fields).y;
                fVar4 = (pUVar16->fields).z;
                pMVar12 = this->_projectileWeapon;
                if (pMVar12 != (MoreMountains_TopDownEngine_ProjectileWeapon_o *)0x0) {
                  fVar5 = (pMVar12->fields).SpawnPosition.fields.y;
                  fVar6 = (pMVar12->fields).SpawnPosition.fields.z;
                  this->_weaponAimDirection.fields.x =
                       (this->ShootOffset.fields.x + (pUVar16->fields).x) -
                       (pMVar12->fields).SpawnPosition.fields.x;
                  this->_weaponAimDirection.fields.y = (fVar1 + fVar3) - fVar5;
                  this->_weaponAimDirection.fields.z = (fVar2 + fVar4) - fVar6;
                  goto code_r0x0001820818c6;
                }
              }
            }
          }
          else {
            pMVar9 = this->super._brain;
            if ((pMVar9 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
               (pUVar17 = (pMVar9->fields).Target, pUVar17 != (UnityEngine_Transform_o *)0x0)) {
              pUVar16 = UnityEngine_Transform__get_position(aUStack_48,pUVar17);
              __this_00 = this->_character;
              fVar1 = this->ShootOffset.fields.z;
              fVar2 = this->ShootOffset.fields.y;
              fVar3 = this->ShootOffset.fields.x;
              fVar4 = (pUVar16->fields).z;
              fVar5 = (pUVar16->fields).y;
              fVar6 = (pUVar16->fields).x;
              if ((__this_00 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
                 (pUVar17 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this_00),
                 pUVar17 != (UnityEngine_Transform_o *)0x0)) {
                pUVar16 = UnityEngine_Transform__get_position(aUStack_48,pUVar17);
                fVar7 = (pUVar16->fields).y;
                fVar8 = (pUVar16->fields).z;
                this->_weaponAimDirection.fields.x =
                     (fVar3 + fVar6) - (pUVar16->fields).x;
                this->_weaponAimDirection.fields.y = (fVar2 + fVar5) - fVar7;
                this->_weaponAimDirection.fields.z = (fVar1 + fVar4) - fVar8;
                goto code_r0x0001820818c6;
              }
            }
          }
          goto DAT_1820818e8;
        }
      }
code_r0x0001820818c6:
      this->_shooting = true;
      return;
    }
  }
DAT_1820818e8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20814b0


void MoreMountains_TopDownEngine_AIActionShoot3D__Shoot
               (MoreMountains_TopDownEngine_AIActionShoot3D_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar2;
  MoreMountains_TopDownEngine_Weapon_o *pMVar3;
  MoreMountains_TopDownEngine_Weapon_o *y;
  code *pcVar4;
  bool bVar5;
  
  if (this->_numberOfShoots < 1) {
    pMVar2 = this->TargetHandleWeaponAbility;
    if (pMVar2 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0)
    goto code_r0x0001820815c0;
    this->_targetWeapon = (pMVar2->fields).CurrentWeapon;
    func_0x00018044ee10(&this->_targetWeapon);
    pMVar2 = this->TargetHandleWeaponAbility;
    if (pMVar2 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0)
    goto code_r0x0001820815c0;
    (*(pMVar2->klass->vtable)._50_ShootStart.methodPtr)();
    piVar1 = &this->_numberOfShoots;
    *piVar1 = *piVar1 + 1;
  }
  pMVar3 = this->_targetWeapon;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    pMVar2 = this->TargetHandleWeaponAbility;
    if (pMVar2 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
code_r0x0001820815c0:
      /*NullRef*/ THROW();
      return;
    }
    pMVar3 = (pMVar2->fields).CurrentWeapon;
    y = this->_targetWeapon;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)y);
    if (!bVar5) {
      return;
    }
  }
  (*(__this->klass->vtable)._10_OnEnterState.methodPtr)
            (__this,(__this->klass->vtable)._10_OnEnterState.method);
  return;
}


// RVA 0x20812d0


void MoreMountains_TopDownEngine_AIActionShoot3D__OnEnterState
               (MoreMountains_TopDownEngine_AIActionShoot3D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar4;
  MoreMountains_TopDownEngine_Weapon_o *__this_00;
  code *pcVar5;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar6;
  ulonglong uVar7;
  bool bVar8;
  
  if (cRam0000000184be713b == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<ProjectileWeapon>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    cRam0000000184be713b = '\x01';
  }
  System_Runtime_InteropServices_SafeHandle__Close
            ((Unity_SharpZipLib_Tar_TarArchive_o *)__this);
  pMVar4 = this->TargetHandleWeaponAbility;
  this->_numberOfShoots = 0;
  if ((pMVar4 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) &&
     (__this_00 = (pMVar4->fields).CurrentWeapon,
     __this_00 != (MoreMountains_TopDownEngine_Weapon_o *)0x0)) {
    this = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this_00);
    pMVar6 = (MoreMountains_TopDownEngine_WeaponAim_o *)
             MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                       (this,
                        _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                       );
    ppMVar1 = &this->_weaponAim;
    this->_weaponAim = pMVar6;
    if (_DAT_184bfa5b8 != 0) {
      uVar7 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
      do {
        uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
        puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
        LOCK();
        bVar8 = uVar3 == *puVar2;
        if (bVar8) {
          *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
        }
        UNLOCK();
      } while (!bVar8);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20813d0


void MoreMountains_TopDownEngine_AIActionShoot3D__OnExitState
               (MoreMountains_TopDownEngine_AIActionShoot3D_o *__this,MethodInfo *method)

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


