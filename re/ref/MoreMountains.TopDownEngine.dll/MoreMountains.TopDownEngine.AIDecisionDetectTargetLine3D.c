// RVA 0x2083e40


void MoreMountains_TopDownEngine_AIDecisionDetectTargetLine3D__Initialization
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetLine3D_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_Character_o *pMVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184be7146 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7146 = '\x01';
  }
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar5 = (MoreMountains_TopDownEngine_Character_o *)
           UnityEngine_GameObject__GetComponentInParent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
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


// RVA 0x20835a0


bool MoreMountains_TopDownEngine_AIDecisionDetectTargetLine3D__DetectTarget
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetLine3D_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float maxDistance;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  MoreMountains_Tools_MMColors_StaticFields *pMVar8;
  MoreMountains_Tools_AIBrain_o *pMVar9;
  code *pcVar10;
  double dVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  bool bVar24;
  bool bVar25;
  undefined1 uVar26;
  UnityEngine_LayerMask_o UVar27;
  UnityEngine_Vector3_o *pUVar28;
  UnityEngine_Quaternion_o *pUVar29;
  UnityEngine_Object_o *pUVar30;
  UnityEngine_Vector3Int_o *pUVar31;
  UnityEngine_Component_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *pUVar32;
  UnityEngine_Transform_o *pUVar33;
  UnityEngine_Color_o *pUVar34;
  UnityEngine_RaycastHit_o *pUVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  UnityEngine_Vector3Int_Fields UStack_158;
  UnityEngine_Vector3_Fields UStack_148;
  UnityEngine_Vector3_o UStack_138;
  UnityEngine_Color_Fields UStack_128;
  undefined1 auStack_118 [48];
  undefined1 auStack_e8 [208];
  
  pUVar32 = this->ReferenceTransform;
  this->_distanceToTarget = 0.0;
  auStack_118._16_8_ = (UnityEngine_Tilemaps_TileBase_o *)0x0;
  auStack_118._24_4_ = 0;
  auStack_e8._16_4_ = 0.0;
  auStack_e8._20_4_ = 0.0;
  auStack_e8._24_4_ = 0.0;
  auStack_118._0_4_ = 0;
  auStack_118._4_4_ = 0;
  auStack_118._8_8_ = 0;
  auStack_118._28_4_ = 0.0;
  auStack_118._32_4_ = 0.0;
  auStack_118._36_4_ = 0.0;
  auStack_118._40_4_ = 0.0;
  auStack_e8._0_4_ = 0;
  auStack_e8._4_4_ = 0.0;
  auStack_e8._8_4_ = 0.0;
  auStack_e8._12_4_ = 0.0;
  auStack_e8._28_4_ = 0.0;
  auStack_e8._32_4_ = 0.0;
  auStack_e8._36_4_ = 0;
  auStack_e8._40_4_ = 0;
  if (pUVar32 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182083cbb;
  pUVar28 = UnityEngine_Transform__get_forward
                      ((UnityEngine_Vector3_o *)&UStack_158,pUVar32);
  pUVar32 = this->ReferenceTransform;
  fVar37 = (pUVar28->fields).y;
  fVar36 = (pUVar28->fields).z;
  this->_direction.fields.x = (pUVar28->fields).x;
  this->_direction.fields.y = fVar37;
  this->_direction.fields.z = fVar36;
  if (pUVar32 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182083cbb;
  pUVar28 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)&UStack_158,pUVar32);
  fVar38 = this->DetectionOriginOffset.fields.x + (pUVar28->fields).x;
  fVar36 = this->DetectionOriginOffset.fields.y + (pUVar28->fields).y;
  fVar37 = this->DetectionOriginOffset.fields.z + (pUVar28->fields).z;
  this->_raycastOrigin.fields.x = fVar38;
  this->_raycastOrigin.fields.y = fVar36;
  this->_raycastOrigin.fields.z = fVar37;
  if (this->DetectMethod == 0) {
    bVar24 = false;
    uVar3._0_4_ = (int32_t)this->_direction.fields.x;
    uVar3._4_4_ = (int32_t)this->_direction.fields.y;
    fVar41 = this->_direction.fields.z;
    fVar40 = this->DetectionDistance;
    UVar27.fields.m_Mask = (UnityEngine_LayerMask_Fields)this->TargetLayer.fields.m_Mask;
    if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
    }
    pMVar8 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
    uVar14._0_4_ = (pMVar8->Gold).fields.r;
    uVar14._4_4_ = (pMVar8->Gold).fields.g;
    uVar15._0_4_ = (pMVar8->Gold).fields.b;
    uVar15._4_4_ = (pMVar8->Gold).fields.a;
    UStack_148.y = fVar36;
    UStack_148.x = fVar38;
    UStack_158._0_8_ = uVar3;
    UStack_158.m_Z = (int32_t)fVar41;
    UStack_148.z = fVar37;
    UStack_128._0_8_ = uVar14;
    UStack_128._8_8_ = uVar15;
    pUVar35 = MoreMountains_Tools_MMDebug__Raycast3D
                        ((UnityEngine_RaycastHit_o *)(auStack_e8 + 0x30),
                         (UnityEngine_Vector3_o *)&UStack_148,(UnityEngine_Vector3_o *)&UStack_158,
                         fVar40,UVar27,(UnityEngine_Color_o *)&UStack_128,true,0);
    auStack_118._0_4_ = (pUVar35->fields).m_Point.fields.x;
    auStack_118._4_4_ = (pUVar35->fields).m_Point.fields.y;
    auStack_118._8_8_ = *(undefined8 *)&(pUVar35->fields).m_Point.fields.z;
    auStack_118._16_8_ = *(undefined8 *)&(pUVar35->fields).m_Normal.fields.y;
    uVar16 = (pUVar35->fields).m_FaceID;
    uVar17 = (pUVar35->fields).m_Distance;
    uVar18 = (pUVar35->fields).m_UV.fields.x;
    auStack_118._36_8_ = *(undefined8 *)&(pUVar35->fields).m_UV.fields.y;
    auStack_118._24_4_ = uVar16;
    auStack_118._28_4_ = uVar17;
    auStack_118._32_4_ = uVar18;
  }
  else {
    pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar39 = this->RayWidth * 0.5;
    fVar40 = (pUVar7->oneVector).fields.x;
    fVar41 = (pUVar7->oneVector).fields.y;
    fVar1 = (pUVar7->oneVector).fields.z;
    pUVar32 = this->ReferenceTransform;
    if (pUVar32 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182083cbb;
    uVar2._0_4_ = this->_direction.fields.x;
    uVar2._4_4_ = this->_direction.fields.y;
    fVar6 = this->_direction.fields.z;
    pUVar29 = UnityEngine_Transform__get_rotation
                        ((UnityEngine_Quaternion_o *)&UStack_128,pUVar32);
    maxDistance = this->DetectionDistance;
    uVar12._0_4_ = (pUVar29->fields).x;
    uVar12._4_4_ = (pUVar29->fields).y;
    uVar13._0_4_ = (pUVar29->fields).z;
    uVar13._4_4_ = (pUVar29->fields).w;
    UVar27 = UnityEngine_UIElements_EasingFunction__op_Implicit
                       (this->TargetLayer.fields.m_Mask);
    UStack_158.m_Y = (int32_t)fVar36;
    UStack_158.m_X = (int32_t)fVar38;
    UStack_158.m_Z = (int32_t)fVar37;
    UStack_148._0_8_ = uVar2;
    UStack_148.z = fVar6;
    UStack_138.fields.x = fVar39 * fVar40;
    UStack_138.fields.y = fVar39 * fVar41;
    UStack_138.fields.z = fVar39 * fVar1;
    UStack_128._0_8_ = uVar12;
    UStack_128._8_8_ = uVar13;
    bVar24 = UnityEngine_Physics__BoxCast
                       ((UnityEngine_Vector3_o *)&UStack_158,&UStack_138,
                        (UnityEngine_Vector3_o *)&UStack_148,(UnityEngine_RaycastHit_o *)auStack_118
                        ,(UnityEngine_Quaternion_o *)&UStack_128,maxDistance,
                        (int32_t)UVar27.fields.m_Mask);
  }
  pUVar30 = (UnityEngine_Object_o *)
            UnityEngine_RaycastHit__get_collider
                      ((UnityEngine_RaycastHit_o *)auStack_118);
  bVar25 = UnityEngine_Object__op_Inequality(pUVar30,(UnityEngine_Object_o *)0x0);
  if (bVar25) {
    fVar36 = this->_raycastOrigin.fields.x;
    fVar37 = this->_raycastOrigin.fields.y;
    fVar38 = this->_raycastOrigin.fields.z;
    pUVar31 = UnityEngine_Bounds__get_center
                        ((UnityEngine_Vector3Int_o *)&UStack_158,
                         (UnityEngine_Tilemaps_Tilemap_SyncTile_o *)auStack_118);
    fVar40 = (float)(pUVar31->fields).m_X;
    fVar41 = (float)(pUVar31->fields).m_Y;
    fVar1 = (float)(pUVar31->fields).m_Z;
    fVar36 = fVar36 - fVar40;
    fVar37 = fVar37 - fVar41;
    fVar38 = fVar38 - fVar1;
    dVar11 = (double)(fVar37 * fVar37 + fVar36 * fVar36 + fVar38 * fVar38);
    if (dVar11 < 0.0) {
      dVar11 = (double)FUN_1804e2a60(SUB84(dVar11,0));
    }
    else {
      dVar11 = SQRT(dVar11);
    }
    this->_distanceToTarget = (float)dVar11;
    __this_00 = (UnityEngine_Component_o *)
                UnityEngine_RaycastHit__get_collider
                          ((UnityEngine_RaycastHit_o *)auStack_118);
    if (__this_00 == (UnityEngine_Component_o *)0x0) goto code_r0x000182083cbb;
    __this_01 = UnityEngine_Component__get_gameObject(__this_00);
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182083cbb;
    pUVar32 = UnityEngine_GameObject__get_transform(__this_01);
    if (pUVar32 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182083cbb;
    pUVar33 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pUVar32);
    if (pUVar33 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182083cbb;
    pUVar28 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_158,pUVar33);
    fVar36 = this->_raycastOrigin.fields.x;
    fVar37 = this->_raycastOrigin.fields.y;
    fVar38 = (pUVar28->fields).x;
    fVar40 = (pUVar28->fields).y;
    fVar41 = (pUVar28->fields).z;
    fVar1 = this->_raycastOrigin.fields.z;
    uVar4._0_4_ = this->_raycastOrigin.fields.x;
    uVar4._4_4_ = this->_raycastOrigin.fields.y;
    fVar39 = this->_raycastOrigin.fields.z;
    pUVar33 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pUVar32);
    if (pUVar33 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182083cbb;
    fVar38 = fVar38 - fVar36;
    fVar40 = fVar40 - fVar37;
    fVar41 = fVar41 - fVar1;
    pUVar28 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_158,pUVar33);
    UStack_138.fields.x = (pUVar28->fields).x - this->_raycastOrigin.fields.x;
    UStack_138.fields.z = (pUVar28->fields).z - this->_raycastOrigin.fields.z;
    UStack_138.fields.y = (pUVar28->fields).y - this->_raycastOrigin.fields.y;
    pUVar28 = UnityEngine_Vector3__Normalize
                        ((UnityEngine_Vector3_o *)&UStack_158,&UStack_138);
    uVar5._0_4_ = (int32_t)(pUVar28->fields).x;
    uVar5._4_4_ = (int32_t)(pUVar28->fields).y;
    fVar36 = (pUVar28->fields).z;
    dVar11 = (double)(fVar40 * fVar40 + fVar38 * fVar38 + fVar41 * fVar41);
    if (dVar11 < 0.0) {
      dVar11 = (double)FUN_1804e2a60(SUB84(dVar11,0));
    }
    else {
      dVar11 = SQRT(dVar11);
    }
    UVar27.fields.m_Mask =
         (UnityEngine_LayerMask_Fields)this->ObstaclesLayer.fields.m_Mask;
    pUVar34 = UnityEngine_Color__get_gray((UnityEngine_Color_o *)&UStack_128);
    uVar19._0_4_ = (pUVar34->fields).r;
    uVar19._4_4_ = (pUVar34->fields).g;
    uVar20._0_4_ = (pUVar34->fields).b;
    uVar20._4_4_ = (pUVar34->fields).a;
    UStack_158._0_8_ = uVar5;
    UStack_158.m_Z = (int32_t)fVar36;
    UStack_148._0_8_ = uVar4;
    UStack_148.z = fVar39;
    UStack_128._0_8_ = uVar19;
    UStack_128._8_8_ = uVar20;
    pUVar35 = MoreMountains_Tools_MMDebug__Raycast3D
                        ((UnityEngine_RaycastHit_o *)(auStack_e8 + 0x30),
                         (UnityEngine_Vector3_o *)&UStack_148,(UnityEngine_Vector3_o *)&UStack_158,
                         (float)dVar11,UVar27,(UnityEngine_Color_o *)&UStack_128,true,0);
    auStack_e8._0_4_ = (pUVar35->fields).m_Point.fields.x;
    auStack_e8._4_4_ = (pUVar35->fields).m_Point.fields.y;
    auStack_e8._8_8_ = *(undefined8 *)&(pUVar35->fields).m_Point.fields.z;
    auStack_e8._16_4_ = (pUVar35->fields).m_Normal.fields.y;
    auStack_e8._20_4_ = (pUVar35->fields).m_Normal.fields.z;
    uVar21 = (pUVar35->fields).m_FaceID;
    uVar22 = (pUVar35->fields).m_Distance;
    uVar23 = (pUVar35->fields).m_UV.fields.x;
    auStack_e8._36_8_ = *(undefined8 *)&(pUVar35->fields).m_UV.fields.y;
    auStack_e8._24_4_ = uVar21;
    auStack_e8._28_4_ = uVar22;
    auStack_e8._32_4_ = uVar23;
    pUVar30 = (UnityEngine_Object_o *)
              UnityEngine_RaycastHit__get_collider
                        ((UnityEngine_RaycastHit_o *)auStack_e8);
    bVar24 = UnityEngine_Object__op_Inequality
                       (pUVar30,(UnityEngine_Object_o *)0x0);
    if (bVar24) {
      fVar36 = this->_distanceToTarget;
      fVar37 = UnityEngine_RaycastHit__get_distance
                         ((UnityEngine_Touch_o *)auStack_e8);
      if (fVar37 < fVar36) goto code_r0x000182083c96;
    }
    pMVar9 = this->super._brain;
    if (pMVar9 == (MoreMountains_Tools_AIBrain_o *)0x0) {
code_r0x000182083cbb:
      /*NullRef*/ THROW();
      return (bool)uVar26;
    }
    (pMVar9->fields).Target = pUVar32;
    func_0x00018044ee10(&(pMVar9->fields).Target,pUVar32);
    bVar24 = true;
  }
  else {
    if (bVar24 != false) goto code_r0x000182083cbb;
    (*(__this->klass->vtable)._12_ForceDirection.methodPtr)
              (__this,(__this->klass->vtable)._12_ForceDirection.method);
code_r0x000182083c96:
    if (this->SetTargetToNullIfNoneIsFound != false) {
      pMVar9 = this->super._brain;
      if (pMVar9 == (MoreMountains_Tools_AIBrain_o *)0x0) goto code_r0x000182083cbb;
      (pMVar9->fields).Target = (UnityEngine_Transform_o *)0x0;
      func_0x00018044ee10(&(pMVar9->fields).Target,0);
    }
    bVar24 = false;
  }
  return bVar24;
}


// RVA 0x2083cd0


void MoreMountains_TopDownEngine_AIDecisionDetectTargetLine3D__ForceDirection
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetLine3D_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  UnityEngine_Transform_o *__this_00;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *this;
  Il2CppObject *pIVar5;
  UnityEngine_Vector3_o *pUVar6;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  if (cRam0000000184be7148 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim3D>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7148 = '\x01';
  }
  if (this->ForceAimToDetectionDirection != false) {
    pMVar1 = this->_characterHandleWeapon;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar4) {
      pMVar1 = this->_characterHandleWeapon;
      if (pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
DAT_182083e32:
        /*NullRef*/ THROW();
        return;
      }
      pMVar2 = (pMVar1->fields).CurrentWeapon;
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
      if (!bVar4) {
        pMVar1 = this->_characterHandleWeapon;
        if ((pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) ||
           (pMVar2 = (pMVar1->fields).CurrentWeapon,
           pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0)) goto DAT_182083e32;
        this = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pMVar2);
        pIVar5 = MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                           (this,
                            _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim3D>__
                           );
        if (pIVar5 != (Il2CppObject *)0x0) {
          __this_00 = this->ReferenceTransform;
          if (__this_00 == (UnityEngine_Transform_o *)0x0) goto DAT_182083e32;
          pUVar6 = UnityEngine_Transform__get_forward(&UStack_18,__this_00);
          uStack_28._0_4_ = (pUVar6->fields).x;
          uStack_28._4_4_ = (pUVar6->fields).y;
          fStack_20 = (pUVar6->fields).z;
          (*pIVar5->klass->vtable[0x11].methodPtr)
                    (pIVar5,&uStack_28,0,pIVar5->klass->vtable[0x11].method);
        }
      }
    }
  }
  return;
}


// RVA 0x2083f60


void MoreMountains_TopDownEngine_AIDecisionDetectTargetLine3D__OnDrawGizmos
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetLine3D_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  UnityEngine_Vector3_StaticFields *pUVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  bool bVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Quaternion_o *pUVar15;
  UnityEngine_Matrix4x4_o *pUVar16;
  UnityEngine_Color_Fields UStack_e8;
  UnityEngine_Vector3_Fields UStack_d8;
  UnityEngine_Quaternion_Fields UStack_c8;
  UnityEngine_Matrix4x4_Fields UStack_b8;
  UnityEngine_Matrix4x4_o UStack_78;
  
  if (this->DetectMethod != 1) {
    return;
  }
  UStack_e8.r = this->_gizmosColor.fields.r;
  UStack_e8.g = this->_gizmosColor.fields.g;
  UStack_e8.b = this->_gizmosColor.fields.b;
  UStack_e8.a = this->_gizmosColor.fields.a;
  UnityEngine_Gizmos__set_color((UnityEngine_Color_o *)&UStack_e8);
  fVar1 = this->DetectionOriginOffset.fields.x;
  fVar2 = this->DetectionOriginOffset.fields.y;
  fVar3 = this->DetectionOriginOffset.fields.z;
  pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_e8.r = (pUVar8->forwardVector).fields.x;
  UStack_e8.g = (pUVar8->forwardVector).fields.y;
  fVar4 = this->DetectionDistance;
  fVar5 = (pUVar8->forwardVector).fields.z;
  fVar7 = this->RayWidth;
  this->_gizmoCenter.fields.x = UStack_e8.r * fVar4 * 0.5 + fVar1;
  this->_gizmoCenter.fields.y = UStack_e8.g * fVar4 * 0.5 + fVar2;
  this->_gizmoCenter.fields.z = fVar5 * fVar4 * 0.5 + fVar3;
  this->_gizmoSize.fields.x = fVar7;
  this->_gizmoSize.fields.y = fVar7;
  this->_gizmoSize.fields.z = this->DetectionDistance;
  pUVar13 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
    pUVar14 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_e8,pUVar13);
    uVar6._0_4_ = (pUVar14->fields).x;
    uVar6._4_4_ = (pUVar14->fields).y;
    fVar1 = (pUVar14->fields).z;
    pUVar13 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
      pUVar15 = UnityEngine_Transform__get_rotation
                          ((UnityEngine_Quaternion_o *)&UStack_c8,pUVar13);
      uVar10._0_4_ = (pUVar15->fields).x;
      uVar10._4_4_ = (pUVar15->fields).y;
      uVar11._0_4_ = (pUVar15->fields).z;
      uVar11._4_4_ = (pUVar15->fields).w;
      pUVar13 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
        pUVar14 = UnityEngine_Transform__get_lossyScale
                            ((UnityEngine_Vector3_o *)&UStack_e8,pUVar13);
        UStack_d8.x = (pUVar14->fields).x;
        UStack_d8.y = (pUVar14->fields).y;
        UStack_d8.z = (pUVar14->fields).z;
        UStack_e8.b = fVar1;
        UStack_e8._0_8_ = uVar6;
        UStack_c8._0_8_ = uVar10;
        UStack_c8._8_8_ = uVar11;
        UnityEngine_Matrix4x4__TRS
                  ((UnityEngine_Matrix4x4_o *)&UStack_b8,(UnityEngine_Vector3_o *)&UStack_e8,
                   (UnityEngine_Quaternion_o *)&UStack_c8,(UnityEngine_Vector3_o *)&UStack_d8);
        pUVar13 = this->ReferenceTransform;
        bVar12 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)pUVar13,(UnityEngine_Object_o *)0x0);
        if (bVar12) {
          pUVar13 = this->ReferenceTransform;
          if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto DAT_18208421b;
          pUVar16 = UnityEngine_Transform__get_localToWorldMatrix
                              (&UStack_78,pUVar13);
          UStack_b8.m00 = (pUVar16->fields).m00;
          UStack_b8.m10 = (pUVar16->fields).m10;
          UStack_b8.m20 = (pUVar16->fields).m20;
          UStack_b8.m30 = (pUVar16->fields).m30;
          UStack_b8.m01 = (pUVar16->fields).m01;
          UStack_b8.m11 = (pUVar16->fields).m11;
          UStack_b8.m21 = (pUVar16->fields).m21;
          UStack_b8.m31 = (pUVar16->fields).m31;
          UStack_b8.m02 = (pUVar16->fields).m02;
          UStack_b8.m12 = (pUVar16->fields).m12;
          UStack_b8.m22 = (pUVar16->fields).m22;
          UStack_b8.m32 = (pUVar16->fields).m32;
          UStack_b8.m03 = (pUVar16->fields).m03;
          UStack_b8.m13 = (pUVar16->fields).m13;
          UStack_b8.m23 = (pUVar16->fields).m23;
          UStack_b8.m33 = (pUVar16->fields).m33;
          UnityEngine_Gizmos__set_matrix((UnityEngine_Matrix4x4_o *)&UStack_b8);
        }
        UStack_e8.r = this->_gizmoSize.fields.x;
        UStack_e8.g = this->_gizmoSize.fields.y;
        UStack_d8.x = this->_gizmoCenter.fields.x;
        UStack_d8.y = this->_gizmoCenter.fields.y;
        UStack_e8.b = this->_gizmoSize.fields.z;
        UStack_d8.z = this->_gizmoCenter.fields.z;
        UnityEngine_Gizmos__DrawCube
                  ((UnityEngine_Vector3_o *)&UStack_d8,(UnityEngine_Vector3_o *)&UStack_e8);
        return;
      }
    }
  }
DAT_18208421b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2084230


void MoreMountains_TopDownEngine_AIDecisionDetectTargetLine3D___ctor
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetLine3D_o *__this,
               MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->RayWidth = 1.0;
  this->DetectionOriginOffset.fields.y = 0.0;
  this->DetectionOriginOffset.fields.z = 0.0;
  this->DetectionDistance = 10.0;
  this->DetectionOriginOffset.fields.x = 0.0;
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->ObstaclesLayer.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  this->SetTargetToNullIfNoneIsFound = true;
  this->_gizmosColor.fields.r = 1.0;
  this->_gizmosColor.fields.g = 0.92156863;
  this->_gizmosColor.fields.b = 0.015686275;
  this->_gizmosColor.fields.a = 1.0;
  return;
}


