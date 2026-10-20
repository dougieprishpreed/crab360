// RVA 0x2079650


void MoreMountains_TopDownEngine_AIActionAimWeaponAtTarget3D__Initialization
               (MoreMountains_TopDownEngine_AIActionAimWeaponAtTarget3D_o *__this,MethodInfo *method
               )

{
  MoreMountains_TopDownEngine_Character_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  char cVar4;
  MoreMountains_TopDownEngine_Character_o *pMVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184be70eb == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation3D>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be70eb = '\x01';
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


// RVA 0x2079770


void MoreMountains_TopDownEngine_AIActionAimWeaponAtTarget3D__PerformAction
               (MoreMountains_TopDownEngine_AIActionAimWeaponAtTarget3D_o *__this,MethodInfo *method
               )

{
  MoreMountains_Tools_AIBrain_o *pMVar1;
  UnityEngine_Transform_o *x;
  code *pcVar2;
  bool bVar3;
  
  pMVar1 = this->super._brain;
  if (pMVar1 == (MoreMountains_Tools_AIBrain_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  x = (pMVar1->fields).Target;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
                                            (*(__this->klass->vtable)._12_TestAimAtTarget.methodPtr)
              (__this,(__this->klass->vtable)._12_TestAimAtTarget.method);
    return;
  }
  return;
}


// RVA 0x2079800


void MoreMountains_TopDownEngine_AIActionAimWeaponAtTarget3D__TestAimAtTarget
               (MoreMountains_TopDownEngine_AIActionAimWeaponAtTarget3D_o *__this,MethodInfo *method
               )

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
  UnityEngine_Vector3_Fields aUStack_48 [5];
  
  if (cRam0000000184be70ed == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be70ed = '\x01';
  }
  if (this->AimAtTarget == false) {
    return;
  }
  pMVar6 = this->TargetHandleWeaponAbility;
  if (pMVar6 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) goto DAT_182079ad6;
  pMVar7 = (pMVar6->fields).CurrentWeapon;
  bVar11 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0);
  if (bVar11) {
    pMVar12 = this->_weaponAim;
    bVar11 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pMVar12,(UnityEngine_Object_o *)0x0);
    if (bVar11) {
      pMVar6 = this->TargetHandleWeaponAbility;
      if ((pMVar6 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) ||
         (pMVar7 = (pMVar6->fields).CurrentWeapon,
         pMVar7 == (MoreMountains_TopDownEngine_Weapon_o *)0x0)) goto DAT_182079ad6;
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
          if (pMVar8 == (MoreMountains_TopDownEngine_ProjectileWeapon_o *)0x0) goto DAT_182079ad6;
          (*(pMVar8->klass->vtable)._74_DetermineSpawnPosition.methodPtr)
                    (pMVar8,(pMVar8->klass->vtable)._74_DetermineSpawnPosition.method);
          pMVar9 = this->super._brain;
          if ((pMVar9 == (MoreMountains_Tools_AIBrain_o *)0x0) ||
             (pUVar14 = (pMVar9->fields).Target, pUVar14 == (UnityEngine_Transform_o *)0x0))
          goto DAT_182079ad6;
          pUVar13 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)aUStack_48,pUVar14);
          pMVar8 = this->_projectileWeapon;
          if (pMVar8 == (MoreMountains_TopDownEngine_ProjectileWeapon_o *)0x0) goto DAT_182079ad6;
          fVar1 = (pUVar13->fields).y;
          fVar2 = (pMVar8->fields).SpawnPosition.fields.y;
          fVar3 = (pUVar13->fields).z;
          fVar4 = (pMVar8->fields).SpawnPosition.fields.z;
          this->_weaponAimDirection.fields.x =
               (pUVar13->fields).x - (pMVar8->fields).SpawnPosition.fields.x;
          this->_weaponAimDirection.fields.y = fVar1 - fVar2;
          this->_weaponAimDirection.fields.z = fVar3 - fVar4;
          goto code_r0x000182079a87;
        }
      }
      pMVar9 = this->super._brain;
      if ((pMVar9 == (MoreMountains_Tools_AIBrain_o *)0x0) ||
         (pUVar14 = (pMVar9->fields).Target, pUVar14 == (UnityEngine_Transform_o *)0x0))
      goto DAT_182079ad6;
      pUVar13 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_48,pUVar14);
      __this_00 = this->_character;
      if (__this_00 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto DAT_182079ad6;
      fVar1 = (pUVar13->fields).x;
      fVar2 = (pUVar13->fields).y;
      fVar3 = (pUVar13->fields).z;
      pUVar14 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto DAT_182079ad6;
      pUVar13 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_48,pUVar14);
      fVar4 = (pUVar13->fields).y;
      fVar5 = (pUVar13->fields).z;
      this->_weaponAimDirection.fields.x = fVar1 - (pUVar13->fields).x;
      this->_weaponAimDirection.fields.y = fVar2 - fVar4;
      this->_weaponAimDirection.fields.z = fVar3 - fVar5;
    }
  }
code_r0x000182079a87:
  pMVar12 = this->_weaponAim;
  if (pMVar12 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
    aUStack_48[0].x = this->_weaponAimDirection.fields.x;
    aUStack_48[0].y = this->_weaponAimDirection.fields.y;
    aUStack_48[0].z = this->_weaponAimDirection.fields.z;
    (*(pMVar12->klass->vtable)._17_SetCurrentAim.methodPtr)
              (pMVar12,aUStack_48,0,(pMVar12->klass->vtable)._17_SetCurrentAim.method);
    return;
  }
DAT_182079ad6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2079ae0


void MoreMountains_TopDownEngine_AIActionAimWeaponAtTarget3D___ctor
               (MoreMountains_TopDownEngine_AIActionShoot2D_o *__this,MethodInfo *method)

{
  this->FaceTarget = true;
  return;
}


