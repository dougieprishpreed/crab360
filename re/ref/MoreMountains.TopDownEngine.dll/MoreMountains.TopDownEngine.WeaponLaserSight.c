// RVA 0x20e8b80


UnityEngine_RaycastHit_o *
MoreMountains_TopDownEngine_WeaponLaserSight__get__hit
          (UnityEngine_RaycastHit_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_WeaponLaserSight_o *__this,MethodInfo *method)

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


// RVA 0x20e8bc0


void MoreMountains_TopDownEngine_WeaponLaserSight__set__hit
               (MoreMountains_TopDownEngine_WeaponLaserSight_o *__this,
               UnityEngine_RaycastHit_o *value,MethodInfo *method)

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


// RVA 0x20e8be0


void MoreMountains_TopDownEngine_WeaponLaserSight__set__origin
               (MoreMountains_TopDownEngine_WeaponLaserSight_o *__this,UnityEngine_Vector3_o *value,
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


// RVA 0x20e8ba0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_WeaponLaserSight__get__raycastOrigin
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_WeaponLaserSight_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->__raycastOrigin_k__BackingField.fields.z;
  fVar2 = this->__raycastOrigin_k__BackingField.fields.y;
  (__return_storage_ptr__->fields).x = this->__raycastOrigin_k__BackingField.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x20e8c00


void MoreMountains_TopDownEngine_WeaponLaserSight__set__raycastOrigin
               (MoreMountains_TopDownEngine_WeaponLaserSight_o *__this,UnityEngine_Vector3_o *value,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).y;
  fVar1 = (value->fields).z;
  this->__raycastOrigin_k__BackingField.fields.x = (value->fields).x;
  this->__raycastOrigin_k__BackingField.fields.y = fVar2;
  this->__raycastOrigin_k__BackingField.fields.z = fVar1;
  return;
}


// RVA 0x20e7e30


void MoreMountains_TopDownEngine_WeaponLaserSight__Initialization
               (MoreMountains_TopDownEngine_WeaponLaserSight_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_GameObject_o *__this_00;
  Il2CppObject *pIVar4;
  UnityEngine_Renderer_o *pUVar5;
  UnityEngine_LineRenderer_o *pUVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  MoreMountains_TopDownEngine_Weapon_o *pMVar9;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (this->DrawLaser != false) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      pIVar4 = UnityEngine_GameObject__AddComponent<object>
                         (__this_00,_Method_UnityEngine_GameObject_AddComponent<LineRenderer>__);
      (*(__this->klass->vtable)._5_set__line.methodPtr)(__this,pIVar4);
      pUVar5 = (UnityEngine_Renderer_o *)(*(__this->klass->vtable)._4_get__line.methodPtr)(__this);
      if (pUVar5 != (UnityEngine_Renderer_o *)0x0) {
        UnityEngine_Renderer__set_shadowCastingMode(pUVar5,0);
        pUVar5 = (UnityEngine_Renderer_o *)
                 (*(__this->klass->vtable)._4_get__line.methodPtr)
                           (__this,(__this->klass->vtable)._4_get__line.method);
        if (pUVar5 != (UnityEngine_Renderer_o *)0x0) {
          UnityEngine_Renderer__set_receiveShadows(pUVar5,true);
          pUVar6 = (UnityEngine_LineRenderer_o *)
                   (*(__this->klass->vtable)._4_get__line.methodPtr)
                             (__this,(__this->klass->vtable)._4_get__line.method);
          if (pUVar6 != (UnityEngine_LineRenderer_o *)0x0) {
            UnityEngine_LineRenderer__set_startWidth
                      (pUVar6,this->LaserWidth.fields.x);
            pUVar6 = (UnityEngine_LineRenderer_o *)
                     (*(__this->klass->vtable)._4_get__line.methodPtr)
                               (__this,(__this->klass->vtable)._4_get__line.method);
            if (pUVar6 != (UnityEngine_LineRenderer_o *)0x0) {
              UnityEngine_LineRenderer__set_endWidth
                        (pUVar6,this->LaserWidth.fields.y);
              pUVar5 = (UnityEngine_Renderer_o *)
                       (*(__this->klass->vtable)._4_get__line.methodPtr)
                                 (__this,(__this->klass->vtable)._4_get__line.method);
              if (pUVar5 != (UnityEngine_Renderer_o *)0x0) {
                UnityEngine_Renderer__SetMaterial
                          (pUVar5,this->LaserMaterial);
                pUVar6 = (UnityEngine_LineRenderer_o *)
                         (*(__this->klass->vtable)._4_get__line.methodPtr)(__this);
                pUVar7 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)__this);
                if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                  pUVar8 = UnityEngine_Transform__get_position(&UStack_18,pUVar7);
                  if (pUVar6 != (UnityEngine_LineRenderer_o *)0x0) {
                    UStack_28.x = (pUVar8->fields).x;
                    UStack_28.y = (pUVar8->fields).y;
                    UStack_28.z = (pUVar8->fields).z;
                    UnityEngine_LineRenderer__SetPosition
                              (pUVar6,0,(UnityEngine_Vector3_o *)&UStack_28);
                    pUVar6 = (UnityEngine_LineRenderer_o *)
                             (*(__this->klass->vtable)._4_get__line.methodPtr)(__this);
                    pUVar7 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)__this);
                    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                      pUVar8 = UnityEngine_Transform__get_position
                                         (&UStack_18,pUVar7);
                      if (pUVar6 != (UnityEngine_LineRenderer_o *)0x0) {
                        UStack_28.x = (pUVar8->fields).x;
                        UStack_28.y = (pUVar8->fields).y;
                        UStack_28.z = (pUVar8->fields).z;
                        UnityEngine_LineRenderer__SetPosition
                                  (pUVar6,1,(UnityEngine_Vector3_o *)&UStack_28);
                        goto code_r0x0001820e806f;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x0001820e806f:
  pMVar9 = (MoreMountains_TopDownEngine_Weapon_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Weapon>__);
  this->_weapon = pMVar9;
  func_0x00018044ee10(&this->_weapon);
  pMVar9 = this->_weapon;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar9,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    UnityEngine_Debug__LogWarning
              (_Str_This_WeaponLaserSight_is_not_associated_to_a_weapon__Please_);
  }
  iVar3 = UnityEngine_Time__get_frameCount();
  this->_initFrame = iVar3;
  return;
}


// RVA 0x20e8150


void MoreMountains_TopDownEngine_WeaponLaserSight__ShootLaser
               (MoreMountains_TopDownEngine_WeaponLaserSight_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  UnityEngine_LayerMask_o UVar6;
  MoreMountains_TopDownEngine_Weapon_o *pMVar7;
  UnityEngine_Vector3_StaticFields *pUVar8;
  MoreMountains_TopDownEngine_WeaponLaserSight_c *pMVar9;
  code *pcVar10;
  UnityEngine_Vector2_Fields UVar11;
  UnityEngine_Vector2_Fields rayOriginPoint;
  bool bVar12;
  int32_t iVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector3_o *pUVar15;
  UnityEngine_Quaternion_o *pUVar16;
  undefined8 *puVar17;
  UnityEngine_Vector2_Fields *pUVar18;
  UnityEngine_Vector3Int_o *pUVar19;
  UnityEngine_Vector2_o UVar20;
  float *pfVar21;
  UnityEngine_LineRenderer_o *pUVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fStackX_c;
  UnityEngine_Vector3_Fields UStack_138;
  UnityEngine_Vector3_Fields UStack_128;
  UnityEngine_Vector3Int_o UStack_118;
  UnityEngine_Color_Fields UStack_108;
  undefined1 auStack_f8 [48];
  UnityEngine_RaycastHit2D_o UStack_c8;
  undefined8 uStack_a4;
  UnityEngine_RaycastHit_o aUStack_98 [2];
  
  auStack_f8._16_8_ = (UnityEngine_Tilemaps_TileBase_o *)0x0;
  auStack_f8._24_4_ = 0;
  auStack_f8._28_4_ = 0.0;
  auStack_f8._32_4_ = 0.0;
  auStack_f8._36_4_ = 0.0;
  auStack_f8._40_4_ = 0.0;
  auStack_f8._0_4_ = 0;
  auStack_f8._4_4_ = 0;
  auStack_f8._8_8_ = 0;
  if (this->PerformRaycast == false) {
    return;
  }
  fVar23 = this->LaserOriginOffset.fields.y;
  pMVar7 = this->_weapon;
  fVar24 = this->LaserOriginOffset.fields.z;
  this->_laserOffset.fields.x = this->LaserOriginOffset.fields.x;
  this->_laserOffset.fields.y = fVar23;
  this->_laserOffset.fields.z = fVar24;
  if ((pMVar7 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
     (pUVar14 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pMVar7),
     pUVar14 == (UnityEngine_Transform_o *)0x0)) goto DAT_1820e8b49;
  pUVar15 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)&UStack_138,pUVar14);
  fVar24 = (pUVar15->fields).z;
  fVar23 = (pUVar15->fields).y;
  this->_weaponPosition.fields.x = (pUVar15->fields).x;
  this->_weaponPosition.fields.y = fVar23;
  this->_weaponPosition.fields.z = fVar24;
  pMVar7 = this->_weapon;
  if ((pMVar7 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
     (pUVar14 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pMVar7),
     pUVar14 == (UnityEngine_Transform_o *)0x0)) goto DAT_1820e8b49;
  pUVar16 = UnityEngine_Transform__get_rotation
                      ((UnityEngine_Quaternion_o *)&UStack_108,pUVar14);
  fVar24 = (pUVar16->fields).y;
  fVar23 = (pUVar16->fields).z;
  fVar25 = (pUVar16->fields).w;
  this->_weaponRotation.fields.x = (pUVar16->fields).x;
  this->_weaponRotation.fields.y = fVar24;
  this->_weaponRotation.fields.z = fVar23;
  this->_weaponRotation.fields.w = fVar25;
  pUVar14 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto DAT_1820e8b49;
  pUVar15 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)&UStack_138,pUVar14);
  fVar24 = (pUVar15->fields).z;
  fVar23 = (pUVar15->fields).y;
  this->_thisPosition.fields.x = (pUVar15->fields).x;
  this->_thisPosition.fields.y = fVar23;
  this->_thisPosition.fields.z = fVar24;
  pUVar14 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto DAT_1820e8b49;
  pUVar16 = UnityEngine_Transform__get_rotation
                      ((UnityEngine_Quaternion_o *)&UStack_108,pUVar14);
  fVar24 = (pUVar16->fields).y;
  fVar23 = (pUVar16->fields).z;
  fVar25 = (pUVar16->fields).w;
  this->_thisRotation.fields.x = (pUVar16->fields).x;
  this->_thisRotation.fields.y = fVar24;
  this->_thisRotation.fields.z = fVar23;
  this->_thisRotation.fields.w = fVar25;
  pUVar14 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto DAT_1820e8b49;
  pUVar15 = UnityEngine_Transform__get_forward
                      ((UnityEngine_Vector3_o *)&UStack_138,pUVar14);
  iVar5 = this->Mode;
  fVar23 = (pUVar15->fields).y;
  fVar24 = (pUVar15->fields).z;
  this->_thisForward.fields.x = (pUVar15->fields).x;
  this->_thisForward.fields.y = fVar23;
  this->_thisForward.fields.z = fVar24;
  if (iVar5 == 1) {
    UStack_128.z = this->_laserOffset.fields.z + this->_thisPosition.fields.z;
    UStack_108.r = this->_thisRotation.fields.x;
    UStack_108.g = this->_thisRotation.fields.y;
    UStack_108.b = this->_thisRotation.fields.z;
    UStack_108.a = this->_thisRotation.fields.w;
    UStack_138.z = this->_thisPosition.fields.z;
    UStack_138.x = this->_thisPosition.fields.x;
    UStack_138.y = this->_thisPosition.fields.y;
    UStack_128.y = this->_laserOffset.fields.y + this->_thisPosition.fields.y;
    UStack_128.x = this->_laserOffset.fields.x + this->_thisPosition.fields.x;
    pUVar15 = MoreMountains_Tools_MMMaths__RotatePointAroundPivot
                        ((UnityEngine_Vector3_o *)&UStack_118,(UnityEngine_Vector3_o *)&UStack_128,
                         (UnityEngine_Vector3_o *)&UStack_138,
                         (UnityEngine_Quaternion_o *)&UStack_108);
    UStack_138.x = (pUVar15->fields).x;
    UStack_138.y = (pUVar15->fields).y;
    UStack_138.z = (pUVar15->fields).z;
    (*(__this->klass->vtable)._9_set__origin.methodPtr)
              (__this,&UStack_138,(__this->klass->vtable)._9_set__origin.method);
    UStack_128.z = this->RaycastOriginOffset.fields.z +
                   this->_thisPosition.fields.z;
    UStack_108.r = this->_thisRotation.fields.x;
    UStack_108.g = this->_thisRotation.fields.y;
    UStack_108.b = this->_thisRotation.fields.z;
    UStack_108.a = this->_thisRotation.fields.w;
    UStack_138.z = this->_thisPosition.fields.z;
    UStack_138.x = this->_thisPosition.fields.x;
    UStack_138.y = this->_thisPosition.fields.y;
    UStack_128.y = this->RaycastOriginOffset.fields.y +
                   this->_thisPosition.fields.y;
    UStack_128.x = this->RaycastOriginOffset.fields.x +
                   this->_thisPosition.fields.x;
    pUVar15 = MoreMountains_Tools_MMMaths__RotatePointAroundPivot
                        ((UnityEngine_Vector3_o *)&UStack_118,(UnityEngine_Vector3_o *)&UStack_128,
                         (UnityEngine_Vector3_o *)&UStack_138,
                         (UnityEngine_Quaternion_o *)&UStack_108);
    UStack_138.x = (pUVar15->fields).x;
    UStack_138.y = (pUVar15->fields).y;
    UStack_138.z = (pUVar15->fields).z;
    (*(__this->klass->vtable)._11_set__raycastOrigin.methodPtr)
              (__this,&UStack_138,(__this->klass->vtable)._11_set__raycastOrigin.method);
    puVar17 = (undefined8 *)
              (*(__this->klass->vtable)._10_get__raycastOrigin.methodPtr)
                        (&UStack_118,__this,(__this->klass->vtable)._10_get__raycastOrigin.method);
    uVar3._0_4_ = this->_thisForward.fields.x;
    uVar3._4_4_ = this->_thisForward.fields.y;
    fVar23 = this->_thisForward.fields.z;
    uVar4 = *puVar17;
    fVar25 = *(float *)(puVar17 + 1);
    fVar24 = this->LaserMaxDistance;
    UVar6.fields.m_Mask =
         (UnityEngine_LayerMask_Fields)this->LaserCollisionMask.fields.m_Mask;
    UStack_108.r = 1.0;
    UStack_108.g = 0.0;
    UStack_108.b = 0.0;
    UStack_108.a = 1.0;
    UStack_138._0_8_ = uVar3;
    UStack_138.z = fVar23;
    UStack_128._0_8_ = uVar4;
    UStack_128.z = fVar25;
    pUVar18 = (UnityEngine_Vector2_Fields *)
              MoreMountains_Tools_MMDebug__Raycast3D
                        (aUStack_98,(UnityEngine_Vector3_o *)&UStack_128,
                         (UnityEngine_Vector3_o *)&UStack_138,fVar24,UVar6,
                         (UnityEngine_Color_o *)&UStack_108,true,0);
    UStack_c8.fields.m_Centroid.fields = *pUVar18;
    UStack_c8.fields.m_Point.fields = pUVar18[1];
    UStack_c8.fields.m_Normal.fields = pUVar18[2];
    UStack_c8.fields.m_Distance = pUVar18[3].x;
    uStack_a4 = *(undefined8 *)&pUVar18[4].y;
    UStack_c8.fields.m_Fraction = (float)*(undefined8 *)&pUVar18[3].y;
    UStack_c8.fields.m_Collider = (int32_t)((ulonglong)*(undefined8 *)&pUVar18[3].y >> 0x20);
    (*(__this->klass->vtable)._7_set__hit.methodPtr)
              (__this,&UStack_c8,(__this->klass->vtable)._7_set__hit.method);
    puVar17 = (undefined8 *)(*(__this->klass->vtable)._6_get__hit.methodPtr)(aUStack_98);
    auStack_f8._0_8_ = *puVar17;
    auStack_f8._8_8_ = puVar17[1];
    auStack_f8._16_8_ = puVar17[2];
    auStack_f8._24_4_ = (undefined4)puVar17[3];
    auStack_f8._36_8_ = *(undefined8 *)((longlong)puVar17 + 0x24);
    auStack_f8._28_4_ = (undefined4)*(undefined8 *)((longlong)puVar17 + 0x1c);
    auStack_f8._32_4_ = (undefined4)((ulonglong)*(undefined8 *)((longlong)puVar17 + 0x1c) >> 0x20);
    pUVar14 = UnityEngine_RaycastHit__get_transform
                        ((UnityEngine_RaycastHit_o *)auStack_f8);
    bVar12 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pUVar14,(UnityEngine_Object_o *)0x0);
    pMVar9 = __this->klass;
    if (bVar12) {
      puVar17 = (undefined8 *)(*(pMVar9->vtable)._6_get__hit.methodPtr)(aUStack_98,__this);
      auStack_f8._0_8_ = *puVar17;
      auStack_f8._8_8_ = puVar17[1];
      auStack_f8._16_8_ = puVar17[2];
      auStack_f8._24_4_ = (undefined4)puVar17[3];
      auStack_f8._36_8_ = *(undefined8 *)((longlong)puVar17 + 0x24);
      auStack_f8._28_4_ = (undefined4)*(undefined8 *)((longlong)puVar17 + 0x1c);
      auStack_f8._32_4_ = (undefined4)((ulonglong)*(undefined8 *)((longlong)puVar17 + 0x1c) >> 0x20)
      ;
      pUVar19 = UnityEngine_Bounds__get_center
                          (&UStack_118,(UnityEngine_Tilemaps_Tilemap_SyncTile_o *)auStack_f8);
code_r0x0001820e8a40:
      iVar13 = (pUVar19->fields).m_Y;
      fVar24 = (float)(pUVar19->fields).m_Z;
      this->_destination.fields.x = (float)(pUVar19->fields).m_X;
      this->_destination.fields.y = (float)iVar13;
      this->_destination.fields.z = fVar24;
    }
    else {
      pfVar21 = (float *)(*(pMVar9->vtable)._8_get__origin.methodPtr)
                                   (&UStack_118,__this,(pMVar9->vtable)._8_get__origin.method);
      fVar24 = this->LaserMaxDistance;
      fVar23 = this->_thisForward.fields.y;
      fVar25 = this->_thisForward.fields.z;
      fVar1 = pfVar21[1];
      fVar2 = pfVar21[2];
      this->_destination.fields.x =
           fVar24 * this->_thisForward.fields.x + *pfVar21;
      this->_destination.fields.y = fVar24 * fVar23 + fVar1;
      this->_destination.fields.z = fVar24 * fVar25 + fVar2;
    }
  }
  else {
    pMVar7 = this->_weapon;
    if (pMVar7 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto DAT_1820e8b49;
    if ((pMVar7->fields).Flipped == false) {
      pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
      uVar4._0_4_ = (pUVar8->rightVector).fields.x;
      uVar4._4_4_ = (pUVar8->rightVector).fields.y;
      fVar24 = (pUVar8->rightVector).fields.z;
    }
    else {
      pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
      uVar4._0_4_ = (pUVar8->leftVector).fields.x;
      uVar4._4_4_ = (pUVar8->leftVector).fields.y;
      fVar24 = (pUVar8->leftVector).fields.z;
    }
    this->_direction.fields.x = (float)(int)uVar4;
    this->_direction.fields.y = (float)(int)((ulonglong)uVar4 >> 0x20);
    this->_direction.fields.z = fVar24;
    fVar24 = this->_direction.fields.x;
    fVar23 = this->_direction.fields.y;
    fVar25 = this->_direction.fields.z;
    pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar24 = fVar24 - (pUVar8->leftVector).fields.x;
    fVar23 = fVar23 - (pUVar8->leftVector).fields.y;
    fVar25 = fVar25 - (pUVar8->leftVector).fields.z;
    if (fVar23 * fVar23 + fVar24 * fVar24 + fVar25 * fVar25 < 9.9999994e-11) {
      this->_laserOffset.fields.x = -this->LaserOriginOffset.fields.x;
    }
    UStack_138.z = this->_laserOffset.fields.z +
                   this->_weaponPosition.fields.z;
    UStack_108.r = this->_weaponRotation.fields.x;
    UStack_108.g = this->_weaponRotation.fields.y;
    UStack_108.b = this->_weaponRotation.fields.z;
    UStack_108.a = this->_weaponRotation.fields.w;
    UStack_128.z = this->_weaponPosition.fields.z;
    UStack_128.x = this->_weaponPosition.fields.x;
    UStack_128.y = this->_weaponPosition.fields.y;
    UStack_138.y = this->_laserOffset.fields.y +
                   this->_weaponPosition.fields.y;
    UStack_138.x = this->_laserOffset.fields.x +
                   this->_weaponPosition.fields.x;
    pUVar15 = MoreMountains_Tools_MMMaths__RotatePointAroundPivot
                        ((UnityEngine_Vector3_o *)&UStack_118,(UnityEngine_Vector3_o *)&UStack_138,
                         (UnityEngine_Vector3_o *)&UStack_128,
                         (UnityEngine_Quaternion_o *)&UStack_108);
    UStack_138.x = (pUVar15->fields).x;
    UStack_138.y = (pUVar15->fields).y;
    UStack_138.z = (pUVar15->fields).z;
    (*(__this->klass->vtable)._11_set__raycastOrigin.methodPtr)
              (__this,&UStack_138,(__this->klass->vtable)._11_set__raycastOrigin.method);
    puVar17 = (undefined8 *)
              (*(__this->klass->vtable)._10_get__raycastOrigin.methodPtr)
                        (&UStack_118,__this,(__this->klass->vtable)._10_get__raycastOrigin.method);
    UStack_138._0_8_ = *puVar17;
    UStack_138.z = *(float *)(puVar17 + 1);
    (*(__this->klass->vtable)._9_set__origin.methodPtr)
              (__this,&UStack_138,(__this->klass->vtable)._9_set__origin.method);
    pUVar18 = (UnityEngine_Vector2_Fields *)
              (*(__this->klass->vtable)._10_get__raycastOrigin.methodPtr)
                        (&UStack_118,__this,(__this->klass->vtable)._10_get__raycastOrigin.method);
    UStack_138.x = this->_direction.fields.x;
    UStack_138.y = this->_direction.fields.y;
    rayOriginPoint = *pUVar18;
    UStack_138.z = this->_direction.fields.z;
    UStack_108.r = this->_weaponRotation.fields.x;
    UStack_108.g = this->_weaponRotation.fields.y;
    UStack_108.b = this->_weaponRotation.fields.z;
    UStack_108.a = this->_weaponRotation.fields.w;
    pUVar18 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Quaternion__op_Multiply
                        ((UnityEngine_Vector3_o *)&UStack_118,
                         (UnityEngine_Quaternion_o *)&UStack_108,
                         (UnityEngine_Vector3_o *)&UStack_138);
    UVar11 = *pUVar18;
    fVar24 = this->LaserMaxDistance;
    UVar6.fields.m_Mask =
         (UnityEngine_LayerMask_Fields)this->LaserCollisionMask.fields.m_Mask;
    UStack_108.r = 1.0;
    UStack_108.g = 0.0;
    UStack_108.b = 0.0;
    UStack_108.a = 1.0;
    pUVar18 = (UnityEngine_Vector2_Fields *)
              MoreMountains_Tools_MMDebug__RayCast
                        (&UStack_c8,(UnityEngine_Vector2_o)rayOriginPoint,
                         (UnityEngine_Vector2_o)UVar11,fVar24,UVar6,
                         (UnityEngine_Color_o *)&UStack_108,true);
    UStack_c8.fields.m_Collider = (int32_t)pUVar18[4].x;
    UStack_c8.fields.m_Centroid.fields = *pUVar18;
    UStack_c8.fields.m_Point.fields = pUVar18[1];
    UStack_c8.fields.m_Normal.fields = pUVar18[2];
    UVar11 = pUVar18[3];
    this->_hit2D.fields.m_Centroid.fields = UStack_c8.fields.m_Centroid.fields;
    this->_hit2D.fields.m_Point.fields = UStack_c8.fields.m_Point.fields;
    this->_hit2D.fields.m_Normal.fields = UStack_c8.fields.m_Normal.fields;
    this->_hit2D.fields.m_Distance = UVar11.x;
    this->_hit2D.fields.m_Fraction = UVar11.y;
    this->_hit2D.fields.m_Collider = UStack_c8.fields.m_Collider;
    UStack_c8.fields.m_Distance = UVar11.x;
    UStack_c8.fields.m_Fraction = UVar11.y;
    bVar12 = UnityEngine_RaycastHit2D__op_Implicit(&UStack_c8);
    if (!bVar12) {
      puVar17 = (undefined8 *)
                (*(__this->klass->vtable)._8_get__origin.methodPtr)
                          (&UStack_118,__this,(__this->klass->vtable)._8_get__origin.method);
      uVar3 = *puVar17;
      fVar24 = *(float *)(puVar17 + 1);
      this->_destination.fields.x = (float)(int)uVar3;
      this->_destination.fields.y = (float)(int)((ulonglong)uVar3 >> 0x20);
      this->_destination.fields.z = fVar24;
      this->_destination.fields.x =
           this->_direction.fields.x * this->LaserMaxDistance +
           this->_destination.fields.x;
      UStack_108.r = this->_weaponRotation.fields.x;
      UStack_108.g = this->_weaponRotation.fields.y;
      UStack_108.b = this->_weaponRotation.fields.z;
      UStack_108.a = this->_weaponRotation.fields.w;
      UStack_138.z = this->_weaponPosition.fields.z;
      UStack_138.x = this->_weaponPosition.fields.x;
      UStack_138.y = this->_weaponPosition.fields.y;
      UStack_128.x = this->_destination.fields.x;
      UStack_128.y = this->_destination.fields.y;
      UStack_128.z = this->_destination.fields.z;
      pUVar19 = (UnityEngine_Vector3Int_o *)
                MoreMountains_Tools_MMMaths__RotatePointAroundPivot
                          ((UnityEngine_Vector3_o *)&UStack_118,(UnityEngine_Vector3_o *)&UStack_128
                           ,(UnityEngine_Vector3_o *)&UStack_138,
                           (UnityEngine_Quaternion_o *)&UStack_108);
      goto code_r0x0001820e8a40;
    }
    UVar20 = UnityEngine_Ray2D__get_direction(&this->_hit2D);
    fStackX_c = UVar20.fields.y;
    this->_destination.fields.y = fStackX_c;
    this->_destination.fields.x = UVar20.fields.x;
    this->_destination.fields.z = 0.0;
  }
  iVar13 = UnityEngine_Time__get_frameCount();
  if ((iVar13 <= this->_initFrame + 1) || (this->DrawLaser == false)) {
    return;
  }
  pUVar22 = (UnityEngine_LineRenderer_o *)
            (*(__this->klass->vtable)._4_get__line.methodPtr)
                      (__this,(__this->klass->vtable)._4_get__line.method);
  puVar17 = (undefined8 *)
            (*(__this->klass->vtable)._8_get__origin.methodPtr)
                      (&UStack_118,__this,(__this->klass->vtable)._8_get__origin.method);
  if (pUVar22 != (UnityEngine_LineRenderer_o *)0x0) {
    UStack_138.z = *(float *)(puVar17 + 1);
    UStack_138._0_8_ = *puVar17;
    UnityEngine_LineRenderer__SetPosition
              (pUVar22,0,(UnityEngine_Vector3_o *)&UStack_138);
    pUVar22 = (UnityEngine_LineRenderer_o *)
              (*(__this->klass->vtable)._4_get__line.methodPtr)
                        (__this,(__this->klass->vtable)._4_get__line.method);
    if (pUVar22 != (UnityEngine_LineRenderer_o *)0x0) {
      UStack_138.z = this->_destination.fields.z;
      UStack_138.x = this->_destination.fields.x;
      UStack_138.y = this->_destination.fields.y;
      UnityEngine_LineRenderer__SetPosition
                (pUVar22,1,(UnityEngine_Vector3_o *)&UStack_138);
      return;
    }
  }
DAT_1820e8b49:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e8110


void MoreMountains_TopDownEngine_WeaponLaserSight__LaserActive
               (MoreMountains_TopDownEngine_WeaponLaserSight_o *__this,bool status,
               MethodInfo *method)

{
  Il2CppClass *pIVar1;
  code *pcVar2;
  Il2CppObject *obj;
  
  obj = (Il2CppObject *)
        (*(__this->klass->vtable)._4_get__line.methodPtr)
                  (__this,(__this->klass->vtable)._4_get__line.method);
  if (obj == (Il2CppObject *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf2026 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Renderer>__,status
                  ,0);
    DAT_184bf2026 = '\x01';
  }
  if (obj != (Il2CppObject *)0x0) {
    pIVar1 = obj[1].klass;
    if (pIVar1 == (Il2CppClass *)0x0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(obj);
    }
    if (_DAT_184bf20a8 == (code *)0x0) {
      _DAT_184bf20a8 = (code *)FUN_18044fe30(&UNK_183ac5e10);
    }
                                            (*_DAT_184bf20a8)(pIVar1,status);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e8b50


void MoreMountains_TopDownEngine_WeaponLaserSight___ctor
               (MoreMountains_TopDownEngine_WeaponLaserSight_o *__this,MethodInfo *method)

{
  this->Mode = 1;
  this->PerformRaycast = true;
  this->DrawLaser = true;
  this->LaserMaxDistance = 50.0;
  this->LaserWidth.fields.x = 0.05;
  this->LaserWidth.fields.y = 0.05;
  return;
}


