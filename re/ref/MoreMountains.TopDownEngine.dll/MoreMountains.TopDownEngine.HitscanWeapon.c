// RVA 0x20cc740


UnityEngine_RaycastHit_o *
MoreMountains_TopDownEngine_HitscanWeapon__get__hit
          (UnityEngine_RaycastHit_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_HitscanWeapon_o *__this,MethodInfo *method)

{
  UnityEngine_RaycastHit_o *pUVar1;
  undefined8 uVar2;
  UnityEngine_RaycastHit_o *pUVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint32_t uVar7;
  float fVar8;
  float fVar9;
  
  pUVar1 = &this->__hit_k__BackingField;
  fVar4 = (pUVar1->fields).m_Point.fields.y;
  uVar2 = *(undefined8 *)&this->__hit_k__BackingField.fields.m_Point.fields.z;
  pUVar3 = &this->__hit_k__BackingField;
  fVar5 = (pUVar3->fields).m_Normal.fields.y;
  fVar6 = (pUVar3->fields).m_Normal.fields.z;
  uVar7 = this->__hit_k__BackingField.fields.m_FaceID;
  fVar8 = this->__hit_k__BackingField.fields.m_Distance;
  (__return_storage_ptr__->fields).m_Point.fields.x = (pUVar1->fields).m_Point.fields.x;
  (__return_storage_ptr__->fields).m_Point.fields.y = fVar4;
  *(undefined8 *)&(__return_storage_ptr__->fields).m_Point.fields.z = uVar2;
  fVar4 = this->__hit_k__BackingField.fields.m_Distance;
  fVar9 = this->__hit_k__BackingField.fields.m_UV.fields.x;
  uVar2 = *(undefined8 *)&this->__hit_k__BackingField.fields.m_UV.fields.y;
  (__return_storage_ptr__->fields).m_Normal.fields.y = fVar5;
  (__return_storage_ptr__->fields).m_Normal.fields.z = fVar6;
  (__return_storage_ptr__->fields).m_FaceID = uVar7;
  (__return_storage_ptr__->fields).m_Distance = fVar8;
  (__return_storage_ptr__->fields).m_Distance = fVar4;
  (__return_storage_ptr__->fields).m_UV.fields.x = fVar9;
  *(undefined8 *)&(__return_storage_ptr__->fields).m_UV.fields.y = uVar2;
  return __return_storage_ptr__;
}


// RVA 0x20cc7b0


void MoreMountains_TopDownEngine_HitscanWeapon__set__hit
               (MoreMountains_TopDownEngine_HitscanWeapon_o *__this,UnityEngine_RaycastHit_o *value,
               MethodInfo *method)

{
  UnityEngine_RaycastHit_o *pUVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint32_t uVar6;
  float fVar7;
  float fVar8;
  
  fVar3 = (value->fields).m_Point.fields.y;
  uVar2 = *(undefined8 *)&(value->fields).m_Point.fields.z;
  fVar4 = (value->fields).m_Normal.fields.y;
  fVar5 = (value->fields).m_Normal.fields.z;
  uVar6 = (value->fields).m_FaceID;
  fVar7 = (value->fields).m_Distance;
  pUVar1 = &this->__hit_k__BackingField;
  (pUVar1->fields).m_Point.fields.x = (value->fields).m_Point.fields.x;
  (pUVar1->fields).m_Point.fields.y = fVar3;
  *(undefined8 *)&this->__hit_k__BackingField.fields.m_Point.fields.z = uVar2;
  fVar3 = (value->fields).m_Distance;
  fVar8 = (value->fields).m_UV.fields.x;
  uVar2 = *(undefined8 *)&(value->fields).m_UV.fields.y;
  pUVar1 = &this->__hit_k__BackingField;
  (pUVar1->fields).m_Normal.fields.y = fVar4;
  (pUVar1->fields).m_Normal.fields.z = fVar5;
  this->__hit_k__BackingField.fields.m_FaceID = uVar6;
  this->__hit_k__BackingField.fields.m_Distance = fVar7;
  this->__hit_k__BackingField.fields.m_Distance = fVar3;
  this->__hit_k__BackingField.fields.m_UV.fields.x = fVar8;
  *(undefined8 *)&this->__hit_k__BackingField.fields.m_UV.fields.y = uVar2;
  return;
}


// RVA 0x20cc710


UnityEngine_RaycastHit2D_o *
MoreMountains_TopDownEngine_HitscanWeapon__get__hit2D
          (UnityEngine_RaycastHit2D_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_HitscanWeapon_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Vector2_Fields UVar2;
  UnityEngine_Vector2_Fields UVar3;
  float fVar4;
  float fVar5;
  
  iVar1 = this->__hit2D_k__BackingField.fields.m_Collider;
  UVar2 = this->__hit2D_k__BackingField.fields.m_Point.fields;
  UVar3 = this->__hit2D_k__BackingField.fields.m_Normal.fields;
  fVar4 = this->__hit2D_k__BackingField.fields.m_Distance;
  fVar5 = this->__hit2D_k__BackingField.fields.m_Fraction;
  (__return_storage_ptr__->fields).m_Centroid.fields =
       this->__hit2D_k__BackingField.fields.m_Centroid.fields;
  (__return_storage_ptr__->fields).m_Point.fields = UVar2;
  (__return_storage_ptr__->fields).m_Normal.fields = UVar3;
  (__return_storage_ptr__->fields).m_Distance = fVar4;
  (__return_storage_ptr__->fields).m_Fraction = fVar5;
  (__return_storage_ptr__->fields).m_Collider = iVar1;
  return __return_storage_ptr__;
}


// RVA 0x20cc790


void MoreMountains_TopDownEngine_HitscanWeapon__set__hit2D
               (MoreMountains_TopDownEngine_HitscanWeapon_o *__this,
               UnityEngine_RaycastHit2D_o *value,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Vector2_Fields UVar2;
  UnityEngine_Vector2_Fields UVar3;
  float fVar4;
  float fVar5;
  
  UVar2 = (value->fields).m_Point.fields;
  iVar1 = (value->fields).m_Collider;
  UVar3 = (value->fields).m_Normal.fields;
  fVar4 = (value->fields).m_Distance;
  fVar5 = (value->fields).m_Fraction;
  this->__hit2D_k__BackingField.fields.m_Centroid.fields =
       (value->fields).m_Centroid.fields;
  this->__hit2D_k__BackingField.fields.m_Point.fields = UVar2;
  this->__hit2D_k__BackingField.fields.m_Normal.fields = UVar3;
  this->__hit2D_k__BackingField.fields.m_Distance = fVar4;
  this->__hit2D_k__BackingField.fields.m_Fraction = fVar5;
  this->__hit2D_k__BackingField.fields.m_Collider = iVar1;
  return;
}


// RVA 0x20cc770


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_HitscanWeapon__get__origin
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_HitscanWeapon_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->__origin_k__BackingField.fields.z;
  fVar2 = this->__origin_k__BackingField.fields.y;
  (__return_storage_ptr__->fields).x = this->__origin_k__BackingField.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x20cc7e0


void MoreMountains_TopDownEngine_HitscanWeapon__set__origin
               (MoreMountains_TopDownEngine_HitscanWeapon_o *__this,UnityEngine_Vector3_o *value,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).y;
  fVar1 = (value->fields).z;
  this->__origin_k__BackingField.fields.x = (value->fields).x;
  this->__origin_k__BackingField.fields.y = fVar2;
  this->__origin_k__BackingField.fields.z = fVar1;
  return;
}


// RVA 0x20cc460


void MoreMountains_TopDownEngine_HitscanWeapon__TestShoot
               (MoreMountains_TopDownEngine_ProjectileWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar1;
  MoreMountains_TopDownEngine_ProjectileWeapon_c *pMVar2;
  code *pcVar3;
  int iVar4;
  
  pMVar1 = this->super.WeaponState;
  if (pMVar1 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                    (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
  pMVar2 = __this->klass;
  if (iVar4 != 0) {
                                            (*(pMVar2->vtable)._40_WeaponInputStop.methodPtr)
              (__this,(pMVar2->vtable)._40_WeaponInputStop.method);
    return;
  }
                                          (*(pMVar2->vtable)._18_WeaponInputStart.methodPtr)
            (__this,(pMVar2->vtable)._18_WeaponInputStart.method);
  return;
}


// RVA 0x20cbe10


void MoreMountains_TopDownEngine_HitscanWeapon__Initialization
               (MoreMountains_TopDownEngine_HitscanWeapon_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar3;
  
  MoreMountains_TopDownEngine_Weapon__Initialization
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  pMVar3 = (MoreMountains_TopDownEngine_WeaponAim_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<WeaponAim>__);
  this->super._weaponAim = pMVar3;
  func_0x00018044ee10(&this->super._weaponAim,pMVar3);
  if (this->_initialized == false) {
    if (this->super.FlipWeaponOnCharacterFlip != false) {
      fVar2 = this->ProjectileSpawnOffset.fields.y;
      fVar1 = this->ProjectileSpawnOffset.fields.z;
      this->_flippedProjectileSpawnOffset.fields.x =
           this->ProjectileSpawnOffset.fields.x;
      this->_flippedProjectileSpawnOffset.fields.y = fVar2;
      this->_flippedProjectileSpawnOffset.fields.z = fVar1;
      this->_flippedProjectileSpawnOffset.fields.y =
           -this->_flippedProjectileSpawnOffset.fields.y;
    }
    this->_initialized = true;
  }
  return;
}


// RVA 0x20cc4c0


void MoreMountains_TopDownEngine_HitscanWeapon__WeaponUse
               (MoreMountains_TopDownEngine_HitscanWeapon_o *__this,MethodInfo *method)

{
  undefined8 uStack_18;
  float fStack_10;
  
  (*(__this->klass->vtable)._39_ApplyRecoil.methodPtr)
            (__this,(__this->klass->vtable)._39_ApplyRecoil.method);
  (*(__this->klass->vtable)._52_TriggerWeaponUsedFeedback.methodPtr)
            (__this,(__this->klass->vtable)._52_TriggerWeaponUsedFeedback.method);
  (*(__this->klass->vtable)._80_DetermineSpawnPosition.methodPtr)
            (__this,(__this->klass->vtable)._80_DetermineSpawnPosition.method);
  (*(__this->klass->vtable)._76_DetermineDirection.methodPtr)
            (__this,(__this->klass->vtable)._76_DetermineDirection.method);
  uStack_18._0_4_ = this->SpawnPosition.fields.x;
  uStack_18._4_4_ = this->SpawnPosition.fields.y;
  fStack_10 = this->SpawnPosition.fields.z;
  (*(__this->klass->vtable)._77_SpawnProjectile.methodPtr)
            (__this,&uStack_18,1,(__this->klass->vtable)._77_SpawnProjectile.method);
                                          (*(__this->klass->vtable)._78_HandleDamage.methodPtr)
            (__this,(__this->klass->vtable)._78_HandleDamage.method);
  return;
}


// RVA 0x20cb190


void MoreMountains_TopDownEngine_HitscanWeapon__DetermineDirection
               (MoreMountains_TopDownEngine_HitscanWeapon_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  code *pcVar8;
  int iVar9;
  UnityEngine_Quaternion_o *pUVar10;
  longlong lVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Transform_o *__this_00;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3_Fields UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Quaternion_o aUStack_88 [8];
  
  if (this->RandomSpread == false) {
    pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar1 = (pUVar7->zeroVector).fields.y;
    fVar14 = (pUVar7->zeroVector).fields.z;
    this->_randomSpreadDirection.fields.x = (pUVar7->zeroVector).fields.x;
    this->_randomSpreadDirection.fields.y = fVar1;
    this->_randomSpreadDirection.fields.z = fVar14;
  }
  else {
    fVar14 = this->Spread.fields.x;
    fVar14 = UnityEngine_Random__Range(-fVar14,fVar14);
    this->_randomSpreadDirection.fields.x = fVar14;
    fVar14 = this->Spread.fields.y;
    fVar14 = UnityEngine_Random__Range(-fVar14,fVar14);
    this->_randomSpreadDirection.fields.y = fVar14;
    fVar14 = this->Spread.fields.z;
    fVar14 = UnityEngine_Random__Range(-fVar14,fVar14);
    this->_randomSpreadDirection.fields.z = fVar14;
  }
  UStack_a8.z = this->_randomSpreadDirection.fields.z * 0.017453292;
  UStack_a8.y = this->_randomSpreadDirection.fields.y * 0.017453292;
  UStack_a8.x = this->_randomSpreadDirection.fields.x * 0.017453292;
  pUVar10 = UnityEngine_Quaternion__Internal_FromEulerRad
                      (aUStack_88,(UnityEngine_Vector3_o *)&UStack_a8);
  fVar14 = (pUVar10->fields).x;
  fVar1 = (pUVar10->fields).y;
  fVar2 = (pUVar10->fields).z;
  fVar3 = (pUVar10->fields).w;
  lVar11 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
  if (lVar11 != 0) {
    if (*(int *)(lVar11 + 0x28) == 1) {
      pUVar12 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cb58f;
      pUVar13 = UnityEngine_Transform__get_forward(&UStack_98,pUVar12);
      UStack_a8.x = (pUVar13->fields).x;
      UStack_a8.y = (pUVar13->fields).y;
      UStack_a8.z = (pUVar13->fields).z;
      aUStack_88[0].fields.x = fVar14;
      aUStack_88[0].fields.y = fVar1;
      aUStack_88[0].fields.z = fVar2;
      aUStack_88[0].fields.w = fVar3;
      pUVar13 = UnityEngine_Quaternion__op_Multiply
                          (&UStack_98,aUStack_88,(UnityEngine_Vector3_o *)&UStack_a8);
      fVar15 = (pUVar13->fields).y;
      fVar4 = (pUVar13->fields).z;
      this->_randomSpreadDirection.fields.x = (pUVar13->fields).x;
      this->_randomSpreadDirection.fields.y = fVar15;
      this->_randomSpreadDirection.fields.z = fVar4;
    }
    else {
      pUVar12 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cb58f;
      pUVar13 = UnityEngine_Transform__get_right(&UStack_98,pUVar12);
      UStack_a8.x = (pUVar13->fields).x;
      UStack_a8.y = (pUVar13->fields).y;
      UStack_a8.z = (pUVar13->fields).z;
      aUStack_88[0].fields.x = fVar14;
      aUStack_88[0].fields.y = fVar1;
      aUStack_88[0].fields.z = fVar2;
      aUStack_88[0].fields.w = fVar3;
      pUVar13 = UnityEngine_Quaternion__op_Multiply
                          (&UStack_98,aUStack_88,(UnityEngine_Vector3_o *)&UStack_a8);
      UStack_a8.x = (pUVar13->fields).x;
      UStack_a8.y = (pUVar13->fields).y;
      fVar4 = (pUVar13->fields).z;
      iVar9 = -1;
      if (this->super.Flipped == false) {
        iVar9 = 1;
      }
      fVar15 = (float)iVar9;
      this->_randomSpreadDirection.fields.y = UStack_a8.y * fVar15;
      this->_randomSpreadDirection.fields.x = UStack_a8.x * fVar15;
      this->_randomSpreadDirection.fields.z = fVar4 * fVar15;
    }
    if (this->RotateWeaponOnSpread == false) {
      return;
    }
    pUVar12 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar10 = UnityEngine_Transform__get_rotation(aUStack_88,__this_00);
      fVar4 = (pUVar10->fields).x;
      fVar15 = (pUVar10->fields).w;
      fVar5 = (pUVar10->fields).y;
      fVar6 = (pUVar10->fields).z;
      if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
        aUStack_88[0].fields.x = (fVar14 * fVar15 + fVar3 * fVar4 + fVar2 * fVar5) - fVar1 * fVar6;
        aUStack_88[0].fields.y = (fVar3 * fVar5 + fVar1 * fVar15 + fVar14 * fVar6) - fVar2 * fVar4;
        aUStack_88[0].fields.z = (fVar3 * fVar6 + fVar2 * fVar15 + fVar1 * fVar4) - fVar14 * fVar5;
        aUStack_88[0].fields.w = ((fVar3 * fVar15 - fVar14 * fVar4) - fVar1 * fVar5) - fVar2 * fVar6
        ;
        UnityEngine_Transform__set_rotation(pUVar12,aUStack_88);
        return;
      }
    }
  }
code_r0x0001820cb58f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20cbf30


void MoreMountains_TopDownEngine_HitscanWeapon__SpawnProjectile
               (MoreMountains_TopDownEngine_HitscanWeapon_o *__this,
               UnityEngine_Vector3_o *spawnPosition,bool triggerObjectActivation,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  UnityEngine_LayerMask_o UVar3;
  float fVar4;
  MoreMountains_TopDownEngine_HitscanWeapon_c *pMVar5;
  code *pcVar6;
  UnityEngine_Vector2_Fields rayOriginPoint;
  int32_t iVar7;
  bool bVar8;
  UnityEngine_Vector2_Fields *pUVar9;
  UnityEngine_RaycastHit2D_o *pUVar10;
  UnityEngine_Component_o *pUVar11;
  UnityEngine_GameObject_o *pUVar12;
  UnityEngine_Vector2_o UVar13;
  undefined8 *puVar14;
  UnityEngine_Transform_o *x;
  UnityEngine_Vector3Int_o *pUVar15;
  undefined7 in_register_00000081;
  UnityEngine_Vector3_Fields UStack_158;
  UnityEngine_Color_Fields UStack_148;
  undefined1 auStack_138 [48];
  undefined1 auStack_108 [24];
  UnityEngine_Vector2_Fields UStack_f0;
  float fStack_e8;
  UnityEngine_RaycastHit2D_o UStack_d8;
  undefined8 uStack_b4;
  UnityEngine_Vector2_Fields UStack_a8;
  UnityEngine_Vector2_Fields UStack_a0;
  UnityEngine_Vector2_Fields UStack_98;
  UnityEngine_Vector2_Fields UStack_90;
  float fStack_88;
  UnityEngine_Color_Fields aUStack_78 [6];
  
  if (cRam0000000184be7304 == '\0') {
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo,spawnPosition,
                  CONCAT71(in_register_00000081,triggerObjectActivation));
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7304 = '\x01';
  }
  auStack_138._16_8_ = (UnityEngine_Tilemaps_TileBase_o *)0x0;
  auStack_138._24_4_ = 0;
  fStack_e8 = 0.0;
  auStack_138._28_4_ = 0.0;
  auStack_138._32_4_ = 0.0;
  auStack_138._36_4_ = 0.0;
  auStack_138._40_4_ = 0.0;
  this->_hitObject = (UnityEngine_GameObject_o *)0x0;
  auStack_138._0_4_ = 0;
  auStack_138._4_4_ = 0;
  auStack_138._8_8_ = 0;
  auStack_108._0_4_ = 0.0;
  auStack_108._4_4_ = 0.0;
  auStack_108._8_4_ = 0.0;
  auStack_108._12_4_ = 0.0;
  auStack_108._16_4_ = 0.0;
  auStack_108._20_4_ = 0.0;
  UStack_f0.x = 0.0;
  UStack_f0.y = 0.0;
  func_0x00018044ee10(&this->_hitObject,0);
  pMVar5 = __this->klass;
  UStack_158.x = this->SpawnPosition.fields.x;
  UStack_158.y = this->SpawnPosition.fields.y;
  UStack_158.z = this->SpawnPosition.fields.z;
  if (this->Mode == 1) {
    (*(pMVar5->vtable)._74_set__origin.methodPtr)
              (__this,&UStack_158,(pMVar5->vtable)._74_set__origin.method);
    puVar14 = (undefined8 *)
              (*(__this->klass->vtable)._73_get__origin.methodPtr)
                        (&UStack_148,__this,(__this->klass->vtable)._73_get__origin.method);
    uVar2._0_4_ = this->_randomSpreadDirection.fields.x;
    uVar2._4_4_ = this->_randomSpreadDirection.fields.y;
    fVar4 = this->_randomSpreadDirection.fields.z;
    UStack_148._0_8_ = *puVar14;
    UStack_148.b = *(float *)(puVar14 + 1);
    fVar1 = this->HitscanMaxDistance;
    UVar3.fields.m_Mask =
         (UnityEngine_LayerMask_Fields)this->HitscanTargetLayers.fields.m_Mask;
    aUStack_78[0].r = 1.0;
    aUStack_78[0].g = 0.0;
    aUStack_78[0].b = 0.0;
    aUStack_78[0].a = 1.0;
    UStack_158._0_8_ = uVar2;
    UStack_158.z = fVar4;
    pUVar9 = (UnityEngine_Vector2_Fields *)
             MoreMountains_Tools_MMDebug__Raycast3D
                       ((UnityEngine_RaycastHit_o *)&UStack_a8,(UnityEngine_Vector3_o *)&UStack_148,
                        (UnityEngine_Vector3_o *)&UStack_158,fVar1,UVar3,
                        (UnityEngine_Color_o *)aUStack_78,true,0);
    UStack_d8.fields.m_Centroid.fields = *pUVar9;
    UStack_d8.fields.m_Point.fields = pUVar9[1];
    UStack_d8.fields.m_Normal.fields.x = pUVar9[2].x;
    UStack_d8.fields.m_Normal.fields.y = pUVar9[2].y;
    UStack_d8.fields.m_Distance = pUVar9[3].x;
    UStack_d8.fields._28_8_ = *(undefined8 *)&pUVar9[3].y;
    uStack_b4 = *(undefined8 *)&pUVar9[4].y;
    (*(__this->klass->vtable)._70_set__hit.methodPtr)
              (__this,&UStack_d8,(__this->klass->vtable)._70_set__hit.method);
    puVar14 = (undefined8 *)(*(__this->klass->vtable)._69_get__hit.methodPtr)(&UStack_d8);
    auStack_138._0_8_ = *puVar14;
    auStack_138._8_8_ = puVar14[1];
    auStack_138._16_8_ = puVar14[2];
    auStack_138._24_4_ = (undefined4)puVar14[3];
    auStack_138._36_8_ = *(undefined8 *)((longlong)puVar14 + 0x24);
    auStack_138._28_4_ = (undefined4)*(undefined8 *)((longlong)puVar14 + 0x1c);
    auStack_138._32_4_ = (undefined4)((ulonglong)*(undefined8 *)((longlong)puVar14 + 0x1c) >> 0x20);
    x = UnityEngine_RaycastHit__get_transform
                  ((UnityEngine_RaycastHit_o *)auStack_138);
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar8) {
      puVar14 = (undefined8 *)
                (*(__this->klass->vtable)._69_get__hit.methodPtr)
                          (&UStack_d8,__this,(__this->klass->vtable)._69_get__hit.method);
      auStack_138._0_8_ = *puVar14;
      auStack_138._8_8_ = puVar14[1];
      auStack_138._16_8_ = puVar14[2];
      auStack_138._24_4_ = (undefined4)puVar14[3];
      auStack_138._36_8_ = *(undefined8 *)((longlong)puVar14 + 0x24);
      auStack_138._28_4_ = (undefined4)*(undefined8 *)((longlong)puVar14 + 0x1c);
      auStack_138._32_4_ =
           (undefined4)((ulonglong)*(undefined8 *)((longlong)puVar14 + 0x1c) >> 0x20);
      pUVar11 = (UnityEngine_Component_o *)
                UnityEngine_RaycastHit__get_collider
                          ((UnityEngine_RaycastHit_o *)auStack_138);
      if (pUVar11 != (UnityEngine_Component_o *)0x0) {
        pUVar12 = UnityEngine_Component__get_gameObject(pUVar11);
        this->_hitObject = pUVar12;
        func_0x00018044ee10(&this->_hitObject,pUVar12);
        puVar14 = (undefined8 *)(*(__this->klass->vtable)._69_get__hit.methodPtr)(&UStack_d8,__this)
        ;
        auStack_138._0_8_ = *puVar14;
        auStack_138._8_8_ = puVar14[1];
        auStack_138._16_8_ = puVar14[2];
        auStack_138._24_4_ = (undefined4)puVar14[3];
        auStack_138._36_8_ = *(undefined8 *)((longlong)puVar14 + 0x24);
        auStack_138._28_4_ = (undefined4)*(undefined8 *)((longlong)puVar14 + 0x1c);
        auStack_138._32_4_ =
             (undefined4)((ulonglong)*(undefined8 *)((longlong)puVar14 + 0x1c) >> 0x20);
        pUVar15 = UnityEngine_Bounds__get_center
                            ((UnityEngine_Vector3Int_o *)&UStack_148,
                             (UnityEngine_Tilemaps_Tilemap_SyncTile_o *)auStack_138);
        iVar7 = (pUVar15->fields).m_Y;
        fVar1 = (float)(pUVar15->fields).m_Z;
        this->_hitPoint.fields.x = (float)(pUVar15->fields).m_X;
        this->_hitPoint.fields.y = (float)iVar7;
        this->_hitPoint.fields.z = fVar1;
        return;
      }
      goto code_r0x0001820cc452;
    }
  }
  else {
    (*(pMVar5->vtable)._74_set__origin.methodPtr)();
    pUVar9 = (UnityEngine_Vector2_Fields *)
             (*(__this->klass->vtable)._73_get__origin.methodPtr)
                       (&UStack_148,__this,(__this->klass->vtable)._73_get__origin.method);
    rayOriginPoint = *pUVar9;
    UVar13.fields.x = this->_randomSpreadDirection.fields.x;
    UVar13.fields.y = this->_randomSpreadDirection.fields.y;
    fVar1 = this->HitscanMaxDistance;
    UVar3.fields.m_Mask =
         (UnityEngine_LayerMask_Fields)this->HitscanTargetLayers.fields.m_Mask;
    UStack_148.r = 1.0;
    UStack_148.g = 0.0;
    UStack_148.b = 0.0;
    UStack_148.a = 1.0;
    pUVar10 = MoreMountains_Tools_MMDebug__RayCast
                        (&UStack_d8,(UnityEngine_Vector2_o)rayOriginPoint,UVar13,fVar1,UVar3,
                         (UnityEngine_Color_o *)&UStack_148,true);
    UStack_a8 = (pUVar10->fields).m_Centroid.fields;
    UStack_a0 = (pUVar10->fields).m_Point.fields;
    UStack_98 = (pUVar10->fields).m_Normal.fields;
    UStack_90.x = (pUVar10->fields).m_Distance;
    UStack_90.y = (pUVar10->fields).m_Fraction;
    fStack_88 = (float)(pUVar10->fields).m_Collider;
    (*(__this->klass->vtable)._72_set__hit2D.methodPtr)
              (__this,&UStack_a8,(__this->klass->vtable)._72_set__hit2D.method);
    pUVar9 = (UnityEngine_Vector2_Fields *)
             (*(__this->klass->vtable)._71_get__hit2D.methodPtr)
                       (&UStack_d8,__this,(__this->klass->vtable)._71_get__hit2D.method);
    UStack_a8 = *pUVar9;
    UStack_a0 = pUVar9[1];
    UStack_98 = pUVar9[2];
    UStack_90 = pUVar9[3];
    fStack_88 = pUVar9[4].x;
    bVar8 = UnityEngine_RaycastHit2D__op_Implicit
                      ((UnityEngine_RaycastHit2D_o *)&UStack_a8);
    if (bVar8) {
      pUVar9 = (UnityEngine_Vector2_Fields *)
               (*(__this->klass->vtable)._71_get__hit2D.methodPtr)
                         (&UStack_d8,__this,(__this->klass->vtable)._71_get__hit2D.method);
      auStack_108._0_8_ = *pUVar9;
      auStack_108._8_8_ = pUVar9[1];
      auStack_108._16_8_ = pUVar9[2];
      UStack_f0 = pUVar9[3];
      fStack_e8 = pUVar9[4].x;
      pUVar11 = (UnityEngine_Component_o *)
                UnityEngine_RaycastHit2D__get_collider
                          ((UnityEngine_RaycastHit2D_o *)auStack_108);
      if (pUVar11 != (UnityEngine_Component_o *)0x0) {
        pUVar12 = UnityEngine_Component__get_gameObject(pUVar11);
        this->_hitObject = pUVar12;
        func_0x00018044ee10(&this->_hitObject,pUVar12);
        pUVar9 = (UnityEngine_Vector2_Fields *)
                 (*(__this->klass->vtable)._71_get__hit2D.methodPtr)
                           (&UStack_d8,__this,(__this->klass->vtable)._71_get__hit2D.method);
        auStack_108._0_8_ = *pUVar9;
        auStack_108._8_8_ = pUVar9[1];
        auStack_108._16_8_ = pUVar9[2];
        UStack_f0 = pUVar9[3];
        fStack_e8 = pUVar9[4].x;
        UVar13 = UnityEngine_Ray2D__get_direction
                           ((UnityEngine_RaycastHit2D_o *)auStack_108);
        this->_hitPoint.fields.x = UVar13.fields.x;
        this->_hitPoint.fields.y = UVar13.fields.y;
        this->_hitPoint.fields.z = 0.0;
        return;
      }
code_r0x0001820cc452:
      /*NullRef*/ THROW();
      return;
    }
  }
  this->_hitObject = (UnityEngine_GameObject_o *)0x0;
  func_0x00018044ee10(&this->_hitObject,0);
  return;
}


// RVA 0x20cb820


void MoreMountains_TopDownEngine_HitscanWeapon__HandleDamage
               (MoreMountains_TopDownEngine_HitscanWeapon_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  UnityEngine_Object_o *pUVar6;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar7;
  UnityEngine_Component_o *pUVar8;
  UnityEngine_ParticleSystem_o *pUVar9;
  code *pcVar10;
  bool bVar11;
  MoreMountains_TopDownEngine_Health_o *pMVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  undefined8 *puVar15;
  longlong lVar16;
  UnityEngine_GameObject_o *pUVar17;
  UnityEngine_Transform_o *pUVar18;
  float fVar19;
  UnityEngine_Vector3_Fields UStack_78;
  UnityEngine_Vector3_o UStack_68;
  undefined1 auStack_58 [80];
  
  pUVar6 = (UnityEngine_Object_o *)this->_hitObject;
  bVar11 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
  if (!bVar11) {
    pUVar17 = this->_hitObject;
    pMVar12 = (MoreMountains_TopDownEngine_Health_o *)
              MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                        (pUVar17,
                         _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Health>__
                        );
    this->_health = pMVar12;
    func_0x00018044ee10(&this->_health);
    pMVar12 = this->_health;
    bVar11 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pMVar12,(UnityEngine_Object_o *)0x0);
    if (!bVar11) {
      pUVar17 = this->_hitObject;
      if ((pUVar17 != (UnityEngine_GameObject_o *)0x0) &&
         (pUVar13 = UnityEngine_GameObject__get_transform(pUVar17),
         pUVar13 != (UnityEngine_Transform_o *)0x0)) {
        pUVar14 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_78,pUVar13);
        fVar19 = (pUVar14->fields).x;
        fVar2 = (pUVar14->fields).y;
        fVar3 = (pUVar14->fields).z;
        pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
          pUVar14 = UnityEngine_Transform__get_position(&UStack_68,pUVar13);
          UStack_78.z = fVar3 - (pUVar14->fields).z;
          UStack_78.y = fVar2 - (pUVar14->fields).y;
          UStack_78.x = fVar19 - (pUVar14->fields).x;
          puVar15 = (undefined8 *)FUN_18063e580(&UStack_68);
          uVar4 = *puVar15;
          fVar5 = *(float *)(puVar15 + 1);
          this->_damageDirection.fields.x = (float)(int)uVar4;
          this->_damageDirection.fields.y = (float)(int)((ulonglong)uVar4 >> 0x20);
          fVar19 = this->MaxDamageCaused;
          pfVar1 = &this->MinDamageCaused;
          fVar2 = *pfVar1;
          fVar3 = *pfVar1;
          this->_damageDirection.fields.z = fVar5;
          lVar16 = 0x2b4;
          if (fVar3 <= fVar19 && fVar19 != fVar2) {
            lVar16 = 0x2b8;
          }
          fVar19 = UnityEngine_Random__Range
                             (this->MinDamageCaused,
                              *(float *)((longlong)&__this->klass + lVar16));
          pMVar12 = this->_health;
          pUVar17 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
          if (pMVar12 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
            UStack_78.z = this->_damageDirection.fields.z;
            UStack_78.x = this->_damageDirection.fields.x;
            UStack_78.y = this->_damageDirection.fields.y;
            (*(pMVar12->klass->vtable)._21_Damage.methodPtr)
                      (auStack_58,pMVar12,fVar19,pUVar17,
                       this->DamageCausedInvincibilityDuration,&UStack_78,
                       this->TypedDamages,1,0,0,0,0,
                       (pMVar12->klass->vtable)._21_Damage.method);
            pMVar7 = this->HitDamageable;
            bVar11 = UnityEngine_Object__op_Inequality
                               ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0);
            if (bVar11) {
              pMVar7 = this->HitDamageable;
              if ((pMVar7 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) ||
                 (pUVar13 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pMVar7),
                 pUVar13 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820cbe06;
              UStack_78.z = this->_hitPoint.fields.z;
              UStack_78.x = this->_hitPoint.fields.x;
              UStack_78.y = this->_hitPoint.fields.y;
              UnityEngine_Transform__set_position
                        (pUVar13,(UnityEngine_Vector3_o *)&UStack_78);
              pMVar7 = this->HitDamageable;
              if (pMVar7 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) goto code_r0x0001820cbe06;
              pUVar13 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pMVar7);
              pUVar18 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this);
              if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cbe06;
              UnityEngine_Transform__LookAt(pUVar13,pUVar18);
              pMVar7 = this->HitDamageable;
              if (pMVar7 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) goto code_r0x0001820cbe06;
              (*(pMVar7->klass->vtable)._14_PlayFeedbacks.methodPtr)();
            }
            pUVar6 = (UnityEngine_Object_o *)this->DamageableImpactParticles;
            bVar11 = UnityEngine_Object__op_Inequality
                               (pUVar6,(UnityEngine_Object_o *)0x0);
            if (!bVar11) {
code_r0x0001820cbc39:
              (*(__this->klass->vtable)._79_ApplyKnockback.methodPtr)
                        (__this,(__this->klass->vtable)._79_ApplyKnockback.method);
              return;
            }
            pUVar8 = (UnityEngine_Component_o *)this->DamageableImpactParticles;
            if ((pUVar8 != (UnityEngine_Component_o *)0x0) &&
               (pUVar13 = UnityEngine_Component__get_transform(pUVar8),
               pUVar13 != (UnityEngine_Transform_o *)0x0)) {
              UStack_78.z = this->_hitPoint.fields.z;
              UStack_78.x = this->_hitPoint.fields.x;
              UStack_78.y = this->_hitPoint.fields.y;
              UnityEngine_Transform__set_position
                        (pUVar13,(UnityEngine_Vector3_o *)&UStack_78);
              pUVar8 = (UnityEngine_Component_o *)this->DamageableImpactParticles;
              if (pUVar8 != (UnityEngine_Component_o *)0x0) {
                pUVar13 = UnityEngine_Component__get_transform(pUVar8);
                pUVar18 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this);
                if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
                  UnityEngine_Transform__LookAt(pUVar13,pUVar18);
                  pUVar9 = this->DamageableImpactParticles;
                  if (pUVar9 != (UnityEngine_ParticleSystem_o *)0x0) {
                    UnityEngine_ParticleSystem__Play(pUVar9);
                    goto code_r0x0001820cbc39;
                  }
                }
              }
            }
          }
        }
      }
      goto code_r0x0001820cbe06;
    }
    pMVar7 = this->HitNonDamageable;
    bVar11 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar11) {
      pMVar7 = this->HitNonDamageable;
      if ((pMVar7 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) ||
         (pUVar13 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pMVar7),
         pUVar13 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820cbe06;
      UStack_78.z = this->_hitPoint.fields.z;
      UStack_78.x = this->_hitPoint.fields.x;
      UStack_78.y = this->_hitPoint.fields.y;
      UnityEngine_Transform__set_position
                (pUVar13,(UnityEngine_Vector3_o *)&UStack_78);
      pMVar7 = this->HitNonDamageable;
      if (pMVar7 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) goto code_r0x0001820cbe06;
      pUVar13 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pMVar7);
      pUVar18 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cbe06;
      UnityEngine_Transform__LookAt(pUVar13,pUVar18);
      pMVar7 = this->HitNonDamageable;
      if (pMVar7 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) goto code_r0x0001820cbe06;
      (*(pMVar7->klass->vtable)._14_PlayFeedbacks.methodPtr)();
    }
    pUVar6 = (UnityEngine_Object_o *)this->NonDamageableImpactParticles;
    bVar11 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar11) {
      pUVar8 = (UnityEngine_Component_o *)this->NonDamageableImpactParticles;
      if ((pUVar8 != (UnityEngine_Component_o *)0x0) &&
         (pUVar13 = UnityEngine_Component__get_transform(pUVar8),
         pUVar13 != (UnityEngine_Transform_o *)0x0)) {
        UStack_78.z = this->_hitPoint.fields.z;
        UStack_78.x = this->_hitPoint.fields.x;
        UStack_78.y = this->_hitPoint.fields.y;
        UnityEngine_Transform__set_position
                  (pUVar13,(UnityEngine_Vector3_o *)&UStack_78);
        pUVar8 = (UnityEngine_Component_o *)this->NonDamageableImpactParticles;
        if (pUVar8 != (UnityEngine_Component_o *)0x0) {
          pUVar13 = UnityEngine_Component__get_transform(pUVar8);
          pUVar18 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
            UnityEngine_Transform__LookAt(pUVar13,pUVar18);
            pUVar9 = this->NonDamageableImpactParticles;
            if (pUVar9 != (UnityEngine_ParticleSystem_o *)0x0) {
              UnityEngine_ParticleSystem__Play(pUVar9);
              return;
            }
          }
        }
      }
code_r0x0001820cbe06:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20cadd0


void MoreMountains_TopDownEngine_HitscanWeapon__ApplyKnockback
               (MoreMountains_TopDownEngine_HitscanWeapon_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  System_Collections_Generic_List_TypedDamage__o *pSVar6;
  MoreMountains_TopDownEngine_HitscanWeapon_c *pMVar7;
  Il2CppMethodPointer pIVar8;
  code *pcVar9;
  bool bVar10;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar11;
  undefined8 *puVar12;
  UnityEngine_Component_o *pUVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector3_o *pUVar15;
  UnityEngine_Quaternion_o *pUVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  UnityEngine_Quaternion_Fields UStack_68;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Quaternion_o aUStack_48 [4];
  
  if (cRam0000000184be7306 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7306 = '\x01';
  }
  if (this->DamageCausedKnockbackType == 1) {
    this = this->_hitObject;
    pMVar11 = (MoreMountains_TopDownEngine_TopDownController_o *)
              MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                        (this,
                         _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController>__
                        );
    this->_knockbackTopDownController = pMVar11;
    func_0x00018044ee10(&this->_knockbackTopDownController);
    pMVar11 = this->_knockbackTopDownController;
    bVar10 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pMVar11,(UnityEngine_Object_o *)0x0);
    if (!bVar10) {
      pMVar5 = this->_health;
      if (pMVar5 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        fVar17 = (pMVar5->fields).KnockbackForceMultiplier;
        pSVar6 = this->TypedDamages;
        fVar19 = fVar17 * this->DamageCausedKnockbackForce.fields.x;
        fVar20 = fVar17 * this->DamageCausedKnockbackForce.fields.z;
        fVar17 = fVar17 * this->DamageCausedKnockbackForce.fields.y;
        UStack_68.z = fVar20;
        this->_knockbackForce.fields.x = fVar19;
        this->_knockbackForce.fields.y = fVar17;
        this->_knockbackForce.fields.z = fVar20;
        UStack_68.y = fVar17;
        UStack_68.x = fVar19;
        puVar12 = (undefined8 *)
                  (*(pMVar5->klass->vtable)._30_ComputeKnockbackForce.methodPtr)
                            (&UStack_58,pMVar5,&UStack_68,pSVar6,
                             (pMVar5->klass->vtable)._30_ComputeKnockbackForce.method);
        fVar17 = this->_hitPoint.fields.x;
        fVar19 = this->_hitPoint.fields.y;
        fVar20 = this->_hitPoint.fields.z;
        fVar3 = *(float *)(puVar12 + 1);
        uVar2 = *puVar12;
        pMVar7 = __this->klass;
        this->_knockbackForce.fields.x = (float)(int)uVar2;
        this->_knockbackForce.fields.y = (float)(int)((ulonglong)uVar2 >> 0x20);
        this->_knockbackForce.fields.z = fVar3;
        pIVar8 = (pMVar7->vtable)._6_get_Owner.methodPtr;
        if (this->Mode == 1) {
          pUVar13 = (UnityEngine_Component_o *)(*pIVar8)(__this);
          if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
             (pUVar14 = UnityEngine_Component__get_transform(pUVar13),
             pUVar14 == (UnityEngine_Transform_o *)0x0)) goto DAT_1820cb182;
          pUVar15 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)aUStack_48,pUVar14);
          fVar3 = (pUVar15->fields).y;
          UStack_58.z = fVar20 - (pUVar15->fields).z;
          this->_knockbackRelativePosition.fields.x = fVar17 - (pUVar15->fields).x;
          this->_knockbackRelativePosition.fields.y = fVar19 - fVar3;
          this->_knockbackRelativePosition.fields.z = UStack_58.z;
          UStack_58.x = this->_knockbackRelativePosition.fields.x;
          UStack_58.y = this->_knockbackRelativePosition.fields.y;
          pUVar16 = UnityEngine_Quaternion__LookRotation
                              (aUStack_48,(UnityEngine_Vector3_o *)&UStack_58);
          UStack_58.x = this->_knockbackForce.fields.x;
          UStack_58.y = this->_knockbackForce.fields.y;
          UStack_58.z = this->_knockbackForce.fields.z;
          UStack_68.x = (pUVar16->fields).x;
          UStack_68.y = (pUVar16->fields).y;
          UStack_68.z = (pUVar16->fields).z;
          UStack_68.w = (pUVar16->fields).w;
          pUVar15 = UnityEngine_Quaternion__op_Multiply
                              ((UnityEngine_Vector3_o *)aUStack_48,
                               (UnityEngine_Quaternion_o *)&UStack_68,
                               (UnityEngine_Vector3_o *)&UStack_58);
        }
        else {
          pUVar13 = (UnityEngine_Component_o *)(*pIVar8)();
          if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
             (pUVar14 = UnityEngine_Component__get_transform(pUVar13),
             pUVar14 == (UnityEngine_Transform_o *)0x0)) goto DAT_1820cb182;
          pUVar15 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_58,pUVar14);
          fVar3 = (pUVar15->fields).y;
          fVar1 = (pUVar15->fields).z;
          fVar4 = this->_knockbackForce.fields.z;
          this->_knockbackRelativePosition.fields.x = fVar17 - (pUVar15->fields).x;
          this->_knockbackRelativePosition.fields.y = fVar19 - fVar3;
          uVar2._0_4_ = this->_knockbackForce.fields.x;
          uVar2._4_4_ = this->_knockbackForce.fields.y;
          this->_knockbackRelativePosition.fields.z = fVar20 - fVar1;
          puVar12 = (undefined8 *)
                    FUN_18063e580(&UStack_58,&this->_knockbackRelativePosition,0);
          UStack_68._0_8_ = *puVar12;
          UStack_68.z = *(float *)(puVar12 + 1);
          UStack_58._0_8_ = uVar2;
          UStack_58.z = fVar4;
          pUVar15 = UnityEngine_Vector3__RotateTowards
                              ((UnityEngine_Vector3_o *)aUStack_48,
                               (UnityEngine_Vector3_o *)&UStack_58,
                               (UnityEngine_Vector3_o *)&UStack_68,10.0,0.0);
        }
        fVar19 = (pUVar15->fields).y;
        fVar17 = (pUVar15->fields).z;
        this->_knockbackForce.fields.x = (pUVar15->fields).x;
        this->_knockbackForce.fields.y = fVar19;
        this->_knockbackForce.fields.z = fVar17;
        pMVar11 = this->_knockbackTopDownController;
        puVar12 = (undefined8 *)FUN_18063e580(aUStack_48,&this->_knockbackForce,0);
        uVar2 = *puVar12;
        fVar17 = *(float *)(puVar12 + 1);
        uVar18 = FUN_18058b4a0(&this->_knockbackForce,0);
        if (pMVar11 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
          UStack_58._0_8_ = uVar2;
          UStack_58.z = fVar17;
          (*(pMVar11->klass->vtable)._34_Impact.methodPtr)
                    (pMVar11,&UStack_58,uVar18,(pMVar11->klass->vtable)._34_Impact.method);
          return;
        }
      }
DAT_1820cb182:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20cb5a0


void MoreMountains_TopDownEngine_HitscanWeapon__DetermineSpawnPosition
               (MoreMountains_TopDownEngine_HitscanWeapon_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Quaternion_o *pUVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Quaternion_Fields aUStack_48 [4];
  
  if (this->super.Flipped == false) {
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cb814;
    pUVar8 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_68,pUVar7);
    fVar10 = (pUVar8->fields).x;
    fVar11 = (pUVar8->fields).y;
    fVar12 = (pUVar8->fields).z;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cb814;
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
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cb814;
      pUVar8 = UnityEngine_Transform__get_position(&UStack_58,pUVar7);
      fVar10 = (pUVar8->fields).x;
      fVar11 = (pUVar8->fields).y;
      fVar12 = (pUVar8->fields).z;
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cb814;
      pUVar9 = UnityEngine_Transform__get_rotation
                         ((UnityEngine_Quaternion_o *)aUStack_48,pUVar7);
      fVar1 = this->ProjectileSpawnOffset.fields.x;
      fVar3 = this->ProjectileSpawnOffset.fields.y;
      UStack_68.z = this->ProjectileSpawnOffset.fields.z;
    }
    else {
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cb814;
      pUVar8 = UnityEngine_Transform__get_position(&UStack_58,pUVar7);
      fVar10 = (pUVar8->fields).x;
      fVar11 = (pUVar8->fields).y;
      fVar12 = (pUVar8->fields).z;
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cb814;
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
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) {
code_r0x0001820cb814:
      /*NullRef*/ THROW();
      return;
    }
    pUVar8 = UnityEngine_Transform__get_position(&UStack_58,pUVar7);
    fVar11 = (pUVar8->fields).y;
    fVar10 = (pUVar8->fields).z;
    this->SpawnPosition.fields.x = (pUVar8->fields).x;
    this->SpawnPosition.fields.y = fVar11;
    this->SpawnPosition.fields.z = fVar10;
  }
  return;
}


// RVA 0x20cbec0


void MoreMountains_TopDownEngine_HitscanWeapon__OnDrawGizmosSelected
               (MoreMountains_TopDownEngine_HitscanWeapon_o *__this,MethodInfo *method)

{
  UnityEngine_Color_Fields UStack_18;
  
  (*(__this->klass->vtable)._80_DetermineSpawnPosition.methodPtr)();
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


// RVA 0x20cc560


void MoreMountains_TopDownEngine_HitscanWeapon___ctor
               (MoreMountains_TopDownEngine_HitscanWeapon_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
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
  this->Mode = 1;
  this->HitscanMaxDistance = 100.0;
  this->MinDamageCaused = 5.0;
  this->MaxDamageCaused = 5.0;
  this->DamageCausedInvincibilityDuration = 0.2;
  this->DamageCausedKnockbackForce.fields.x = 10.0;
  this->DamageCausedKnockbackForce.fields.y = 10.0;
  this->DamageCausedKnockbackForce.fields.z = 10.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_knockbackRelativePosition.fields.x = (pUVar2->zeroVector).fields.x;
  this->_knockbackRelativePosition.fields.y = fVar3;
  this->_knockbackRelativePosition.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_knockbackForce.fields.x = (pUVar2->zeroVector).fields.x;
  this->_knockbackForce.fields.y = fVar3;
  this->_knockbackForce.fields.z = fVar1;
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


