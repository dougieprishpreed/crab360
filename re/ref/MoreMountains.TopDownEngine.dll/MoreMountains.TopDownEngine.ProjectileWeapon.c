// RVA 0x20ce8e0


void MoreMountains_TopDownEngine_ProjectileWeapon__Initialization
               (MoreMountains_TopDownEngine_ProjectileWeapon_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_ILogger_o *pUVar2;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar6;
  MoreMountains_Tools_MMObjectPooler_o *pMVar7;
  System_String_o *pSVar8;
  
  MoreMountains_TopDownEngine_Weapon__Initialization
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  pMVar6 = (MoreMountains_TopDownEngine_WeaponAim_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<WeaponAim>__);
  this->super._weaponAim = pMVar6;
  func_0x00018044ee10(&this->super._weaponAim);
  if (this->_poolInitialized != false) {
    return;
  }
  pMVar7 = this->ObjectPooler;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pMVar7 = (MoreMountains_Tools_MMObjectPooler_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<MMObjectPooler>__);
    this->ObjectPooler = pMVar7;
    func_0x00018044ee10(&this->ObjectPooler);
  }
  pMVar7 = this->ObjectPooler;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    if (this->super.FlipWeaponOnCharacterFlip != bVar5) {
      fVar4 = this->ProjectileSpawnOffset.fields.y;
      fVar1 = this->ProjectileSpawnOffset.fields.z;
      this->_flippedProjectileSpawnOffset.fields.x =
           this->ProjectileSpawnOffset.fields.x;
      this->_flippedProjectileSpawnOffset.fields.y = fVar4;
      this->_flippedProjectileSpawnOffset.fields.z = fVar1;
      this->_flippedProjectileSpawnOffset.fields.y =
           -this->_flippedProjectileSpawnOffset.fields.y;
    }
    this->_poolInitialized = true;
    return;
  }
  pSVar8 = (System_String_o *)func_0x00018347d990(__this,0);
  pSVar8 = System_String__Concat
                     (pSVar8,_Str____no_object_pooler__simple_or_multiple__is_attached_to_this);
  pUVar2 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar2 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar2,2,pSVar8);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20cf9e0


void MoreMountains_TopDownEngine_ProjectileWeapon__WeaponUse
               (MoreMountains_TopDownEngine_ProjectileWeapon_o *__this,MethodInfo *method)

{
  uint uVar1;
  undefined8 uStack_18;
  float fStack_10;
  
  (*(__this->klass->vtable)._39_ApplyRecoil.methodPtr)
            (__this,(__this->klass->vtable)._39_ApplyRecoil.method);
  (*(__this->klass->vtable)._52_TriggerWeaponUsedFeedback.methodPtr)
            (__this,(__this->klass->vtable)._52_TriggerWeaponUsedFeedback.method);
  (*(__this->klass->vtable)._74_DetermineSpawnPosition.methodPtr)
            (__this,(__this->klass->vtable)._74_DetermineSpawnPosition.method);
  uVar1 = 0;
  if (0 < this->ProjectilesPerShot) {
    do {
      fStack_10 = this->SpawnPosition.fields.z;
      uStack_18._0_4_ = this->SpawnPosition.fields.x;
      uStack_18._4_4_ = this->SpawnPosition.fields.y;
      (*(__this->klass->vtable)._71_SpawnProjectile.methodPtr)
                (__this,&uStack_18,(ulonglong)uVar1,
                 (ulonglong)(uint)this->ProjectilesPerShot,1,
                 (__this->klass->vtable)._71_SpawnProjectile.method);
      (*(__this->klass->vtable)._72_PlaySpawnFeedbacks.methodPtr)
                (__this,(__this->klass->vtable)._72_PlaySpawnFeedbacks.method);
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < this->ProjectilesPerShot);
  }
  return;
}


// RVA 0x20cec80


UnityEngine_GameObject_o *
MoreMountains_TopDownEngine_ProjectileWeapon__SpawnProjectile
          (MoreMountains_TopDownEngine_ProjectileWeapon_o *__this,
          UnityEngine_Vector3_o *spawnPosition,int32_t projectileIndex,int32_t totalProjectiles,
          bool triggerObjectActivation,MethodInfo *method)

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
  MoreMountains_Tools_MMObjectPooler_o *pMVar10;
  UnityEngine_Vector3_StaticFields *pUVar11;
  UnityEngine_Object_c *pUVar12;
  undefined8 uVar13;
  code *pcVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  bool bVar18;
  int iVar19;
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *pUVar20;
  UnityEngine_Transform_o *pUVar21;
  UnityEngine_Transform_o *pUVar22;
  UnityEngine_Vector3_o *pUVar23;
  UnityEngine_Object_o *pUVar24;
  UnityEngine_Component_o *__this_00;
  UnityEngine_GameObject_o *pUVar25;
  UnityEngine_Quaternion_o *pUVar26;
  longlong lVar27;
  longlong *plVar28;
  Il2CppObject *pIVar29;
  System_String_o *pSVar30;
  System_String_o *str1;
  undefined8 uVar31;
  System_Exception_o *__this_01;
  undefined1 uVar32;
  float fVar33;
  float fVar34;
  UnityEngine_Vector3_Fields UStack_f8;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Quaternion_Fields aUStack_d8 [11];
  
  pMVar10 = this->ObjectPooler;
  if (pMVar10 == (MoreMountains_Tools_MMObjectPooler_o *)0x0) goto code_r0x0001820cf958;
  x = (UnityEngine_Object_o *)(*(pMVar10->klass->vtable)._10_GetPooledGameObject.methodPtr)();
  bVar18 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar18) {
    return (UnityEngine_GameObject_o *)0x0;
  }
  if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001820cf958;
  pUVar20 = (UnityEngine_Object_o *)
            UnityEngine_GameObject__GetComponent<object>
                      ((UnityEngine_GameObject_o *)x,
                       _Method_UnityEngine_GameObject_GetComponent<MMPoolableObject>__);
  bVar18 = UnityEngine_Object__op_Equality(pUVar20,(UnityEngine_Object_o *)0x0);
  if (bVar18) {
    pUVar25 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    FUN_1800020b0(pUVar25);
    pSVar30 = (System_String_o *)func_0x00018347d990(pUVar25,0);
    str1 = (System_String_o *)
           func_0x00018044faf0(&Str__is_trying_to_spawn_objects_that_don_t_have_a_PoolableObject);
    pSVar30 = System_String__Concat(pSVar30,str1);
    uVar31 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar31);
    System_Exception___ctor(__this_01,pSVar30);
    uVar31 = func_0x00018044faf0(&
                                 Method_MoreMountains_TopDownEngine_ProjectileWeapon_SpawnProjectile__
                                );
    FUN_18044fd80(__this_01,uVar31);
    pcVar14 = (code *)swi(3);
    pUVar25 = (UnityEngine_GameObject_o *)(*pcVar14)();
    return pUVar25;
  }
  pUVar21 = UnityEngine_GameObject__get_transform((UnityEngine_GameObject_o *)x);
  if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cf958;
  UStack_f8.z = (spawnPosition->fields).z;
  UStack_f8.x = (spawnPosition->fields).x;
  UStack_f8.y = (spawnPosition->fields).y;
  UnityEngine_Transform__set_position(pUVar21,(UnityEngine_Vector3_o *)&UStack_f8)
  ;
  pUVar21 = this->_projectileSpawnTransform;
  bVar18 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pUVar21,(UnityEngine_Object_o *)0x0)
  ;
  if (bVar18) {
    pUVar22 = UnityEngine_GameObject__get_transform((UnityEngine_GameObject_o *)x)
    ;
    pUVar21 = this->_projectileSpawnTransform;
    if ((pUVar21 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar23 = UnityEngine_Transform__get_position(&UStack_e8,pUVar21),
       pUVar22 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820cf958;
    UStack_f8.x = (pUVar23->fields).x;
    UStack_f8.y = (pUVar23->fields).y;
    UStack_f8.z = (pUVar23->fields).z;
    UnityEngine_Transform__set_position
              (pUVar22,(UnityEngine_Vector3_o *)&UStack_f8);
  }
  pUVar20 = (UnityEngine_Object_o *)
            UnityEngine_GameObject__GetComponent<object>
                      ((UnityEngine_GameObject_o *)x,
                       _Method_UnityEngine_GameObject_GetComponent<Projectile>__);
  bVar18 = UnityEngine_Object__op_Inequality(pUVar20,(UnityEngine_Object_o *)0x0);
  if (bVar18) {
    if (pUVar20 == (UnityEngine_Object_o *)0x0) goto code_r0x0001820cf958;
    (*(code *)pUVar20->klass[1].vtable._0_Equals.method)(pUVar20,__this);
    pUVar24 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
    bVar18 = UnityEngine_Object__op_Inequality
                       (pUVar24,(UnityEngine_Object_o *)0x0);
    if (bVar18) {
      __this_00 = (UnityEngine_Component_o *)
                  (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
      if (__this_00 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820cf958;
      UnityEngine_Component__get_gameObject(__this_00);
      (*(code *)pUVar20->klass[1].vtable._2_GetHashCode.method)(pUVar20);
    }
  }
  pUVar25 = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)x);
  if (pUVar25 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820cf958;
  UnityEngine_GameObject__SetActive(pUVar25,true);
  bVar18 = UnityEngine_Object__op_Inequality(pUVar20,(UnityEngine_Object_o *)0x0);
  if (bVar18) {
    if (this->RandomSpread == false) {
      if (1 < totalProjectiles) {
        fVar33 = this->Spread.fields.x;
        fVar33 = MoreMountains_Tools_MMMaths__Remap
                           ((float)projectileIndex,0.0,(float)(totalProjectiles + -1),-fVar33,fVar33
                            );
        this->_randomSpreadDirection.fields.x = fVar33;
        fVar33 = this->Spread.fields.y;
        fVar33 = MoreMountains_Tools_MMMaths__Remap
                           ((float)projectileIndex,0.0,(float)(totalProjectiles + -1),-fVar33,fVar33
                            );
        this->_randomSpreadDirection.fields.y = fVar33;
        fVar33 = this->Spread.fields.z;
        fVar33 = MoreMountains_Tools_MMMaths__Remap
                           ((float)projectileIndex,0.0,(float)(totalProjectiles + -1),-fVar33,fVar33
                            );
        goto code_r0x0001820cf105;
      }
      pUVar11 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar1 = (pUVar11->zeroVector).fields.y;
      fVar33 = (pUVar11->zeroVector).fields.z;
      this->_randomSpreadDirection.fields.x = (pUVar11->zeroVector).fields.x;
      this->_randomSpreadDirection.fields.y = fVar1;
      this->_randomSpreadDirection.fields.z = fVar33;
    }
    else {
      fVar33 = this->Spread.fields.x;
      fVar33 = UnityEngine_Random__Range(-fVar33,fVar33);
      this->_randomSpreadDirection.fields.x = fVar33;
      fVar33 = this->Spread.fields.y;
      fVar33 = UnityEngine_Random__Range(-fVar33,fVar33);
      this->_randomSpreadDirection.fields.y = fVar33;
      fVar33 = this->Spread.fields.z;
      fVar33 = UnityEngine_Random__Range(-fVar33,fVar33);
code_r0x0001820cf105:
      this->_randomSpreadDirection.fields.z = fVar33;
    }
    UStack_f8.z = this->_randomSpreadDirection.fields.z * 0.017453292;
    UStack_f8.y = this->_randomSpreadDirection.fields.y * 0.017453292;
    UStack_f8.x = this->_randomSpreadDirection.fields.x * 0.017453292;
    pUVar26 = UnityEngine_Quaternion__Internal_FromEulerRad
                        ((UnityEngine_Quaternion_o *)aUStack_d8,(UnityEngine_Vector3_o *)&UStack_f8);
    fVar33 = (pUVar26->fields).x;
    fVar1 = (pUVar26->fields).y;
    uVar16._0_4_ = (pUVar26->fields).x;
    uVar16._4_4_ = (pUVar26->fields).y;
    uVar31._0_4_ = (pUVar26->fields).x;
    uVar31._4_4_ = (pUVar26->fields).y;
    fVar2 = (pUVar26->fields).z;
    fVar3 = (pUVar26->fields).w;
    uVar17._0_4_ = (pUVar26->fields).z;
    uVar17._4_4_ = (pUVar26->fields).w;
    uVar15._0_4_ = (pUVar26->fields).z;
    uVar15._4_4_ = (pUVar26->fields).w;
    pUVar24 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
    bVar18 = UnityEngine_Object__op_Equality(pUVar24,(UnityEngine_Object_o *)0x0);
    if (bVar18) {
      pUVar21 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cf958;
      pUVar26 = UnityEngine_Transform__get_rotation
                          ((UnityEngine_Quaternion_o *)aUStack_d8,pUVar21);
      fVar8 = (pUVar26->fields).x;
      fVar9 = (pUVar26->fields).y;
      fVar34 = (pUVar26->fields).z;
      fVar4 = (pUVar26->fields).w;
      UStack_f8.x = this->DefaultProjectileDirection.fields.x;
      UStack_f8.y = this->DefaultProjectileDirection.fields.y;
      UStack_f8.z = this->DefaultProjectileDirection.fields.z;
      aUStack_d8[0].y = (fVar4 * fVar1 + fVar9 * fVar3 + fVar8 * fVar2) - fVar34 * fVar33;
      aUStack_d8[0].x = (fVar8 * fVar3 + fVar4 * fVar33 + fVar34 * fVar1) - fVar9 * fVar2;
      aUStack_d8[0].w = ((fVar4 * fVar3 - fVar8 * fVar33) - fVar9 * fVar1) - fVar34 * fVar2;
      aUStack_d8[0].z = (fVar4 * fVar2 + fVar34 * fVar3 + fVar9 * fVar33) - fVar8 * fVar1;
code_r0x0001820cf6c5:
      pUVar23 = UnityEngine_Quaternion__op_Multiply
                          (&UStack_e8,(UnityEngine_Quaternion_o *)aUStack_d8,
                           (UnityEngine_Vector3_o *)&UStack_f8);
      fVar8 = (pUVar23->fields).x;
      fVar9 = (pUVar23->fields).y;
      fVar34 = (pUVar23->fields).z;
      pUVar21 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if ((pUVar21 == (UnityEngine_Transform_o *)0x0) ||
         (pUVar26 = UnityEngine_Transform__get_rotation
                              ((UnityEngine_Quaternion_o *)aUStack_d8,pUVar21),
         pUVar20 == (UnityEngine_Object_o *)0x0)) goto code_r0x0001820cf958;
      aUStack_d8[0].x = (pUVar26->fields).x;
      aUStack_d8[0].y = (pUVar26->fields).y;
      aUStack_d8[0].z = (pUVar26->fields).z;
      aUStack_d8[0].w = (pUVar26->fields).w;
      UStack_f8.z = fVar34;
code_r0x0001820cf71d:
      uVar32 = 1;
    }
    else {
      lVar27 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)();
      if (lVar27 == 0) goto code_r0x0001820cf958;
      if (*(int *)(lVar27 + 0x28) == 1) {
        pUVar21 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cf958;
        pUVar23 = UnityEngine_Transform__get_forward(&UStack_e8,pUVar21);
        UStack_f8.x = (pUVar23->fields).x;
        UStack_f8.y = (pUVar23->fields).y;
        UStack_f8.z = (pUVar23->fields).z;
        aUStack_d8[0]._0_8_ = uVar16;
        aUStack_d8[0]._8_8_ = uVar17;
        goto code_r0x0001820cf6c5;
      }
      pUVar21 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cf958;
      pUVar23 = UnityEngine_Transform__get_right(&UStack_e8,pUVar21);
      UStack_f8.x = (pUVar23->fields).x;
      UStack_f8.y = (pUVar23->fields).y;
      UStack_f8.z = (pUVar23->fields).z;
      aUStack_d8[0]._0_8_ = uVar31;
      aUStack_d8[0]._8_8_ = uVar15;
      pUVar23 = UnityEngine_Quaternion__op_Multiply
                          (&UStack_e8,(UnityEngine_Quaternion_o *)aUStack_d8,
                           (UnityEngine_Vector3_o *)&UStack_f8);
      UStack_f8.x = (pUVar23->fields).x;
      UStack_f8.y = (pUVar23->fields).y;
      iVar19 = -1;
      if (this->super.Flipped == false) {
        iVar19 = 1;
      }
      fVar34 = (float)iVar19;
      fVar8 = fVar34 * UStack_f8.x;
      fVar9 = fVar34 * UStack_f8.y;
      fVar34 = fVar34 * (pUVar23->fields).z;
      plVar28 = (longlong *)
                (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                          (__this,(__this->klass->vtable)._6_get_Owner.method);
      if (plVar28 == (longlong *)0x0) goto code_r0x0001820cf958;
      pUVar24 = (UnityEngine_Object_o *)(**(code **)(*plVar28 + 0x1f8))(plVar28);
      bVar18 = UnityEngine_Object__op_Inequality
                         (pUVar24,(UnityEngine_Object_o *)0x0);
      if (!bVar18) {
        pUVar21 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cf958;
        pUVar26 = UnityEngine_Transform__get_rotation
                            ((UnityEngine_Quaternion_o *)aUStack_d8,pUVar21);
        fVar4 = (pUVar26->fields).x;
        fVar5 = (pUVar26->fields).w;
        fVar6 = (pUVar26->fields).z;
        fVar7 = (pUVar26->fields).y;
        if (pUVar20 == (UnityEngine_Object_o *)0x0) goto code_r0x0001820cf958;
        aUStack_d8[0].y = (fVar5 * fVar1 + fVar7 * fVar3 + fVar4 * fVar2) - fVar6 * fVar33;
        aUStack_d8[0].x = (fVar4 * fVar3 + fVar5 * fVar33 + fVar6 * fVar1) - fVar7 * fVar2;
        aUStack_d8[0].w = ((fVar5 * fVar3 - fVar4 * fVar33) - fVar7 * fVar1) - fVar6 * fVar2;
        aUStack_d8[0].z = (fVar5 * fVar2 + fVar6 * fVar3 + fVar7 * fVar33) - fVar4 * fVar1;
        UStack_f8.z = fVar34;
        goto code_r0x0001820cf71d;
      }
      pUVar21 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cf958;
      pUVar26 = UnityEngine_Transform__get_rotation
                          ((UnityEngine_Quaternion_o *)aUStack_d8,pUVar21);
      fVar4 = (pUVar26->fields).x;
      fVar5 = (pUVar26->fields).w;
      fVar6 = (pUVar26->fields).z;
      fVar7 = (pUVar26->fields).y;
      plVar28 = (longlong *)
                (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                          (__this,(__this->klass->vtable)._6_get_Owner.method);
      if (((plVar28 == (longlong *)0x0) ||
          (lVar27 = (**(code **)(*plVar28 + 0x1f8))(plVar28,*(undefined8 *)(*plVar28 + 0x200)),
          lVar27 == 0)) || (pUVar20 == (UnityEngine_Object_o *)0x0)) goto code_r0x0001820cf958;
      uVar32 = *(undefined1 *)(lVar27 + 0x174);
      aUStack_d8[0].y = (fVar5 * fVar1 + fVar7 * fVar3 + fVar4 * fVar2) - fVar6 * fVar33;
      aUStack_d8[0].x = (fVar4 * fVar3 + fVar5 * fVar33 + fVar6 * fVar1) - fVar7 * fVar2;
      aUStack_d8[0].w = ((fVar5 * fVar3 - fVar4 * fVar33) - fVar7 * fVar1) - fVar6 * fVar2;
      aUStack_d8[0].z = (fVar5 * fVar2 + fVar6 * fVar3 + fVar7 * fVar33) - fVar4 * fVar1;
      UStack_f8.z = fVar34;
    }
    pUVar12 = pUVar20->klass;
    UStack_f8.y = fVar9;
    UStack_f8.x = fVar8;
    uVar13._0_4_ = pUVar12[1]._2.token;
    uVar13._4_2_ = pUVar12[1]._2.method_count;
    uVar13._6_2_ = pUVar12[1]._2.property_count;
    (**(code **)&pUVar12[1]._2.thread_static_fields_offset)
              (pUVar20,&UStack_f8,aUStack_d8,uVar32,uVar13);
    if (this->RotateWeaponOnSpread != false) {
      pUVar21 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      pUVar22 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cf958;
      pUVar26 = UnityEngine_Transform__get_rotation
                          ((UnityEngine_Quaternion_o *)aUStack_d8,pUVar22);
      fVar8 = (pUVar26->fields).x;
      fVar9 = (pUVar26->fields).w;
      fVar34 = (pUVar26->fields).y;
      fVar4 = (pUVar26->fields).z;
      if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cf958;
      aUStack_d8[0].y = (fVar3 * fVar34 + fVar1 * fVar9 + fVar33 * fVar4) - fVar2 * fVar8;
      aUStack_d8[0].x = (fVar33 * fVar9 + fVar3 * fVar8 + fVar2 * fVar34) - fVar1 * fVar4;
      aUStack_d8[0].w = ((fVar3 * fVar9 - fVar33 * fVar8) - fVar1 * fVar34) - fVar2 * fVar4;
      aUStack_d8[0].z = (fVar3 * fVar4 + fVar2 * fVar9 + fVar1 * fVar8) - fVar33 * fVar34;
      UnityEngine_Transform__set_rotation
                (pUVar21,(UnityEngine_Quaternion_o *)aUStack_d8);
    }
  }
  if (triggerObjectActivation) {
    pUVar20 = (UnityEngine_Object_o *)
              UnityEngine_GameObject__GetComponent<object>
                        ((UnityEngine_GameObject_o *)x,
                         _Method_UnityEngine_GameObject_GetComponent<MMPoolableObject>__);
    bVar18 = UnityEngine_Object__op_Inequality
                       (pUVar20,(UnityEngine_Object_o *)0x0);
    if (bVar18) {
      pIVar29 = UnityEngine_GameObject__GetComponent<object>
                          ((UnityEngine_GameObject_o *)x,
                           _Method_UnityEngine_GameObject_GetComponent<MMPoolableObject>__);
      if (pIVar29 == (Il2CppObject *)0x0) {
code_r0x0001820cf958:
        FUN_18044fdc0();
        pcVar14 = (code *)swi(3);
        pUVar25 = (UnityEngine_GameObject_o *)(*pcVar14)();
        return pUVar25;
      }
      (*pIVar29->klass->vtable[0xd].methodPtr)(pIVar29,pIVar29->klass->vtable[0xd].method);
    }
  }
  return (UnityEngine_GameObject_o *)x;
}


// RVA 0x20ceba0


void MoreMountains_TopDownEngine_ProjectileWeapon__PlaySpawnFeedbacks
               (MoreMountains_TopDownEngine_ProjectileWeapon_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_MMFeedbacks__o *__this_00;
  System_Collections_Generic_List_Transform__o *pSVar1;
  code *pcVar2;
  int iVar3;
  Il2CppObject *pIVar4;
  
  __this_00 = this->SpawnFeedbacks;
  if (__this_00 != (System_Collections_Generic_List_MMFeedbacks__o *)0x0) {
    if (0 < (__this_00->fields)._size) {
      pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,
                          this->_spawnArrayIndex,
                          _Method_System_Collections_Generic_List<MMFeedbacks>_get_Item__);
      if (pIVar4 != (Il2CppObject *)0x0) {
        (*pIVar4->klass->vtable[0xe].methodPtr)(pIVar4,pIVar4->klass->vtable[0xe].method);
      }
    }
    pSVar1 = this->SpawnTransforms;
    iVar3 = this->_spawnArrayIndex + 1;
    this->_spawnArrayIndex = iVar3;
    if (pSVar1 != (System_Collections_Generic_List_Transform__o *)0x0) {
      if ((pSVar1->fields)._size <= iVar3) {
        this->_spawnArrayIndex = 0;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20cec60


void UnityEngine_UIElements_UIDocumentRootElement__set_uiRenderer
               (MoreMountains_TopDownEngine_ProjectileWeapon_o *__this,
               UnityEngine_Transform_o *newSpawnTransform,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_Transform_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_projectileSpawnTransform = newSpawnTransform;
  ppUVar3 = &this->_projectileSpawnTransform;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20ce5c0


void MoreMountains_TopDownEngine_ProjectileWeapon__DetermineSpawnPosition
               (MoreMountains_TopDownEngine_ProjectileWeapon_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  code *pcVar5;
  bool bVar6;
  int32_t index;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Quaternion_o *pUVar9;
  System_Collections_Generic_List_Transform__o *__this_00;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Quaternion_Fields aUStack_48 [4];
  
  if (this->super.Flipped == false) {
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820ce8d7;
    pUVar8 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_68,pUVar7);
    fVar10 = (pUVar8->fields).x;
    fVar11 = (pUVar8->fields).y;
    fVar12 = (pUVar8->fields).z;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820ce8d7;
    pUVar9 = UnityEngine_Transform__get_rotation
                       ((UnityEngine_Quaternion_o *)aUStack_48,pUVar7);
    UStack_68.x = this->ProjectileSpawnOffset.fields.x;
    UStack_68.y = this->ProjectileSpawnOffset.fields.y;
    UStack_68.z = this->ProjectileSpawnOffset.fields.z;
    aUStack_48[0].x = (pUVar9->fields).x;
    aUStack_48[0].y = (pUVar9->fields).y;
    aUStack_48[0].z = (pUVar9->fields).z;
    aUStack_48[0].w = (pUVar9->fields).w;
    pUVar8 = UnityEngine_Quaternion__op_Multiply
                       (&UStack_58,(UnityEngine_Quaternion_o *)aUStack_48,
                        (UnityEngine_Vector3_o *)&UStack_68);
    fVar10 = fVar10 + (pUVar8->fields).x;
    fVar11 = fVar11 + (pUVar8->fields).y;
    fVar12 = fVar12 + (pUVar8->fields).z;
  }
  else {
    if (this->super.FlipWeaponOnCharacterFlip == false) {
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820ce8d7;
      pUVar8 = UnityEngine_Transform__get_position(&UStack_58,pUVar7);
      fVar10 = (pUVar8->fields).x;
      fVar11 = (pUVar8->fields).y;
      fVar12 = (pUVar8->fields).z;
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820ce8d7;
      pUVar9 = UnityEngine_Transform__get_rotation
                         ((UnityEngine_Quaternion_o *)aUStack_48,pUVar7);
      fVar1 = this->ProjectileSpawnOffset.fields.x;
      fVar3 = this->ProjectileSpawnOffset.fields.y;
      UStack_68.z = this->ProjectileSpawnOffset.fields.z;
    }
    else {
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820ce8d7;
      pUVar8 = UnityEngine_Transform__get_position(&UStack_58,pUVar7);
      fVar10 = (pUVar8->fields).x;
      fVar11 = (pUVar8->fields).y;
      fVar12 = (pUVar8->fields).z;
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820ce8d7;
      pUVar9 = UnityEngine_Transform__get_rotation
                         ((UnityEngine_Quaternion_o *)aUStack_48,pUVar7);
      uVar2 = this->_flippedProjectileSpawnOffset.fields.x;
      uVar4 = this->_flippedProjectileSpawnOffset.fields.y;
      UStack_68.z = this->_flippedProjectileSpawnOffset.fields.z;
      fVar1 = (float)uVar2;
      fVar3 = (float)uVar4;
    }
    UStack_68.y = fVar3;
    UStack_68.x = fVar1;
    aUStack_48[0].x = (pUVar9->fields).x;
    aUStack_48[0].y = (pUVar9->fields).y;
    aUStack_48[0].z = (pUVar9->fields).z;
    aUStack_48[0].w = (pUVar9->fields).w;
    pUVar8 = UnityEngine_Quaternion__op_Multiply
                       (&UStack_58,(UnityEngine_Quaternion_o *)aUStack_48,
                        (UnityEngine_Vector3_o *)&UStack_68);
    fVar12 = fVar12 - (pUVar8->fields).z;
    fVar11 = fVar11 - (pUVar8->fields).y;
    fVar10 = fVar10 - (pUVar8->fields).x;
  }
  this->SpawnPosition.fields.x = fVar10;
  this->SpawnPosition.fields.y = fVar11;
  this->SpawnPosition.fields.z = fVar12;
  pUVar7 = this->super.WeaponUseTransform;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    pUVar7 = this->super.WeaponUseTransform;
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820ce8d7;
    pUVar8 = UnityEngine_Transform__get_position(&UStack_58,pUVar7);
    fVar11 = (pUVar8->fields).y;
    fVar10 = (pUVar8->fields).z;
    this->SpawnPosition.fields.x = (pUVar8->fields).x;
    this->SpawnPosition.fields.y = fVar11;
    this->SpawnPosition.fields.z = fVar10;
  }
  __this_00 = this->SpawnTransforms;
  if (__this_00 == (System_Collections_Generic_List_Transform__o *)0x0) {
code_r0x0001820ce8d7:
    /*NullRef*/ THROW();
    return;
  }
  if (0 < (__this_00->fields)._size) {
    if (this->SpawnTransformsMode == 0) {
      index = UnityEngine_Random__Range(0,(__this_00->fields)._size);
      __this_00 = this->SpawnTransforms;
      this->_spawnArrayIndex = index;
      if (__this_00 == (System_Collections_Generic_List_Transform__o *)0x0)
      goto code_r0x0001820ce8d7;
    }
    else {
      index = this->_spawnArrayIndex;
    }
    pUVar7 = (UnityEngine_Transform_o *)
             System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)__this_00,index,
                        _Method_System_Collections_Generic_List<Transform>_get_Item__);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820ce8d7;
    pUVar8 = UnityEngine_Transform__get_position(&UStack_58,pUVar7);
    fVar11 = (pUVar8->fields).y;
    fVar10 = (pUVar8->fields).z;
    this->SpawnPosition.fields.x = (pUVar8->fields).x;
    this->SpawnPosition.fields.y = fVar11;
    this->SpawnPosition.fields.z = fVar10;
  }
  return;
}


// RVA 0x20cead0


void MoreMountains_TopDownEngine_ProjectileWeapon__OnDrawGizmosSelected
               (MoreMountains_TopDownEngine_ProjectileWeapon_o *__this,MethodInfo *method)

{
  UnityEngine_Color_Fields UStack_18;
  
  (*(__this->klass->vtable)._74_DetermineSpawnPosition.methodPtr)();
  UStack_18.r = 1.0;
  UStack_18.g = 1.0;
  UStack_18.b = 1.0;
  UStack_18.a = 1.0;
  UnityEngine_Gizmos__set_color((UnityEngine_Color_o *)&UStack_18);
  UStack_18.r = this->SpawnPosition.fields.x;
  UStack_18.g = this->SpawnPosition.fields.y;
  UStack_18.b = this->SpawnPosition.fields.z;
  UnityEngine_Gizmos__DrawWireSphere((UnityEngine_Vector3_o *)&UStack_18,0.2);
  return;
}


// RVA 0x20ceb80


void MoreMountains_TopDownEngine_ProjectileWeapon__OnMMEvent
               (MoreMountains_TopDownEngine_ProjectileWeapon_o *__this,
               MoreMountains_TopDownEngine_TopDownEngineEvent_o *engineEvent,MethodInfo *method)

{
  MoreMountains_TopDownEngine_ProjectileWeapon_c *pMVar1;
  
  if ((engineEvent->fields).EventType == 1) {
    pMVar1 = __this->klass;
    this->_poolInitialized = false;
                                            (*(pMVar1->vtable)._14_Initialization.methodPtr)
              (__this,(pMVar1->vtable)._14_Initialization.method);
    return;
  }
  return;
}


// RVA 0x20ceb40


void MoreMountains_TopDownEngine_ProjectileWeapon__OnEnable
               (MoreMountains_TopDownEngine_ProjectileWeapon_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *type;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184be7323 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                 );
    cRam0000000184be7323 = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__ +
        0x38) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMEventListenerBase>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle(handle);
  __this_00 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (__this_00 != (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
  {
    bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)type,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                      );
    if (!bVar4) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      __this_01 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<MMEventListenerBase>_TypeInfo)
      ;
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_01,_Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
      if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x000180b436c4;
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar2,(Il2CppObject *)type,(Il2CppObject *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                );
    }
    bVar4 = MoreMountains_Tools_MMEventManager__SubscriptionExists
                      (type,(MoreMountains_Tools_MMEventListenerBase_o *)__this);
    if (bVar4) {
      return;
    }
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
             MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                           (pSVar2,(Il2CppObject *)type,
                            _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                           ), pIVar5 != (Il2CppObject *)0x0)) {
      FUN_1800036f0(pIVar5,__this,_Method_System_Collections_Generic_List<MMEventListenerBase>_Add__
                   );
      return;
    }
  }
code_r0x000180b436c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20cea90


void MoreMountains_TopDownEngine_ProjectileWeapon__OnDisable
               (MoreMountains_TopDownEngine_ProjectileWeapon_o *__this,MethodInfo *method)

{
  int index;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_01;
  MoreMountains_TopDownEngine_ProjectileWeapon_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be7324 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    cRam0000000184be7324 = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__ + 0x38
        ) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0) {
code_r0x000180b438ac:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     (Il2CppObject *)key,
                     _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                    );
  if (bVar4) {
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
       (__this_01 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_00,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_01 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_01->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pMVar5 = (MoreMountains_TopDownEngine_ProjectileWeapon_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pMVar5 != __this);
    item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_01,index,
                      _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    System_Collections_Generic_List<object>__Remove
              (__this_01,item,_Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__)
    ;
    if ((__this_01->fields)._size == 0) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
      goto code_r0x000180b438ac;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,(Il2CppObject *)key
                 ,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                );
    }
  }
  return;
}


// RVA 0x20cfaa0


void MoreMountains_TopDownEngine_ProjectileWeapon___ctor
               (MoreMountains_TopDownEngine_ProjectileWeapon_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  System_Collections_Generic_List_Transform__o *__this_00;
  System_Collections_Generic_List_MMFeedbacks__o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->ProjectileSpawnOffset.fields.x = (pUVar2->zeroVector).fields.x;
  this->ProjectileSpawnOffset.fields.y = fVar3;
  this->ProjectileSpawnOffset.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->forwardVector).fields.y;
  fVar1 = (pUVar2->forwardVector).fields.z;
  this->DefaultProjectileDirection.fields.x = (pUVar2->forwardVector).fields.x;
  this->DefaultProjectileDirection.fields.y = fVar3;
  this->DefaultProjectileDirection.fields.z = fVar1;
  this->ProjectilesPerShot = 1;
  __this_00 = (System_Collections_Generic_List_Transform__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Transform>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<Transform>__ctor__);
  this->SpawnTransforms = __this_00;
  func_0x00018044ee10(&this->SpawnTransforms,__this_00);
  this->SpawnTransformsMode = 1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->Spread.fields.x = (pUVar2->zeroVector).fields.x;
  this->Spread.fields.y = fVar3;
  this->Spread.fields.z = fVar1;
  this->RandomSpread = true;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->SpawnPosition.fields.x = (pUVar2->zeroVector).fields.x;
  this->SpawnPosition.fields.y = fVar3;
  this->SpawnPosition.fields.z = fVar1;
  __this_01 = (System_Collections_Generic_List_MMFeedbacks__o *)
              func_0x00018044fd60(System_Collections_Generic_List<MMFeedbacks>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<MMFeedbacks>__ctor__);
  this->SpawnFeedbacks = __this_01;
  func_0x00018044ee10(&this->SpawnFeedbacks,__this_01);
  this->super.WeaponCurrentlyActive = true;
  this->super.InputAuthorized = true;
  this->super.TriggerMode = 1;
  this->super.DelayBeforeUseReleaseInterruption = true;
  this->super.TimeBetweenUsesReleaseInterruption = true;
  this->super.BurstLength = 3;
  this->super.BurstTimeBetweenShots = 0.1;
  this->super.MagazineSize = 0x1e;
  this->super.ReloadTime = 2.0;
  this->super.AmmoConsumedPerShot = 1;
  this->super.AutoDestroyWhenEmptyDelay = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->super.WeaponAttachmentOffset.fields.x = (pUVar2->zeroVector).fields.x;
  this->super.WeaponAttachmentOffset.fields.y = fVar3;
  this->super.WeaponAttachmentOffset.fields.z = fVar1;
  this->super.FlipWeaponOnCharacterFlip = true;
  this->super.RightFacingFlipValue.fields.x = 1.0;
  this->super.RightFacingFlipValue.fields.y = 1.0;
  this->super.RightFacingFlipValue.fields.z = 1.0;
  this->super.LeftFacingFlipValue.fields.x = -1.0;
  this->super.LeftFacingFlipValue.fields.y = 1.0;
  this->super.LeftFacingFlipValue.fields.z = 1.0;
  this->super.WeaponShouldFlip = true;
  this->super._movementMultiplierStorage = 1.0;
  this->super._lastShootRequestAt = -3.4028235e+38;
  this->super._lastTurnWeaponOnAt = -3.4028235e+38;
  return;
}


