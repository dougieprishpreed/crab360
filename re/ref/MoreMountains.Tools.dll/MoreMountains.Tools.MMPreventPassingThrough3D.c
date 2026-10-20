// RVA 0x2043b50


void MoreMountains_Tools_MMPreventPassingThrough3D__OnValidate
               (MoreMountains_Tools_MMPreventPassingThrough3D_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  if (this->RepositionRigidbody != false) {
    iVar1 = UnityEngine_UIElements_BackgroundSize__get_sizeType
                      ((UnityEngine_Touch_o *)&this->RepositionRigidbodyLayerMask);
    if (iVar1 == 0) {
      this->RepositionRigidbodyLayerMask.fields.m_Mask =
           this->ObstaclesLayerMask.fields.m_Mask;
    }
  }
  return;
}


// RVA 0x2043a30


void MoreMountains_Tools_MMPreventPassingThrough3D__Initialization
               (MoreMountains_Tools_MMPreventPassingThrough3D_o *__this,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  UnityEngine_Rigidbody_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Collider_o *pUVar5;
  float fVar6;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar3 = (UnityEngine_Rigidbody_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Rigidbody>__);
  this->_rigidbody = pUVar3;
  func_0x00018044ee10(&this->_rigidbody,pUVar3);
  pUVar3 = this->_rigidbody;
  if (pUVar3 != (UnityEngine_Rigidbody_o *)0x0) {
    pUVar4 = UnityEngine_Rigidbody__get_position(&UStack_18,pUVar3);
    fVar6 = (pUVar4->fields).z;
    fVar2 = (pUVar4->fields).y;
    this->_positionLastFrame.fields.x = (pUVar4->fields).x;
    this->_positionLastFrame.fields.y = fVar2;
    this->_positionLastFrame.fields.z = fVar6;
    pUVar5 = (UnityEngine_Collider_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<Collider>__);
    this->_collider = pUVar5;
    func_0x00018044ee10(&this->_collider,pUVar5);
    fVar6 = (float)(*(__this->klass->vtable)._7_ComputeAdjustmentDistance.methodPtr)
                             (__this,(__this->klass->vtable)._7_ComputeAdjustmentDistance.method);
    this->_adjustmentDistance = fVar6;
    this->_adjustedDistance = (1.0 - this->SkinWidth) * fVar6;
    this->_squaredBoundsWidth = fVar6 * fVar6;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2043490


float MoreMountains_Tools_MMPreventPassingThrough3D__ComputeAdjustmentDistance
                (MoreMountains_Tools_MMPreventPassingThrough3D_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  UnityEngine_Collider_o *pUVar3;
  code *pcVar4;
  UnityEngine_Bounds_o *pUVar5;
  float fVar6;
  UnityEngine_Bounds_o aUStack_48 [2];
  
  iVar2 = this->Adjustment;
  pUVar3 = this->_collider;
  if (iVar2 == 1) {
    if (pUVar3 != (UnityEngine_Collider_o *)0x0) {
      pUVar5 = UnityEngine_Collider__get_bounds(aUStack_48,pUVar3);
      return (pUVar5->fields).m_Extents.fields.x;
    }
  }
  else if (iVar2 == 2) {
    if (pUVar3 != (UnityEngine_Collider_o *)0x0) {
      pUVar5 = UnityEngine_Collider__get_bounds(aUStack_48,pUVar3);
      return (pUVar5->fields).m_Extents.fields.y;
    }
  }
  else if (iVar2 == 3) {
    if (pUVar3 != (UnityEngine_Collider_o *)0x0) {
      pUVar5 = UnityEngine_Collider__get_bounds(aUStack_48,pUVar3);
      return (pUVar5->fields).m_Extents.fields.z;
    }
  }
  else if (pUVar3 != (UnityEngine_Collider_o *)0x0) {
    pUVar5 = UnityEngine_Collider__get_bounds(aUStack_48,pUVar3);
    pUVar3 = this->_collider;
    if (pUVar3 != (UnityEngine_Collider_o *)0x0) {
      fVar6 = (pUVar5->fields).m_Extents.fields.x;
      pUVar5 = UnityEngine_Collider__get_bounds(aUStack_48,pUVar3);
      pUVar3 = this->_collider;
      if (pUVar3 != (UnityEngine_Collider_o *)0x0) {
        fVar1 = (pUVar5->fields).m_Extents.fields.y;
        pUVar5 = UnityEngine_Collider__get_bounds(aUStack_48,pUVar3);
        if (fVar1 <= fVar6) {
          fVar6 = fVar1;
        }
        fVar1 = (pUVar5->fields).m_Extents.fields.z;
        if (fVar1 <= fVar6) {
          fVar6 = fVar1;
        }
        return fVar6;
      }
    }
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  fVar6 = (float)(*pcVar4)();
  return fVar6;
}


// RVA 0x2043b10


void MoreMountains_Tools_MMPreventPassingThrough3D__OnEnable
               (MoreMountains_Tools_MMPreventPassingThrough3D_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    fVar3 = (pUVar4->fields).y;
    fVar1 = (pUVar4->fields).z;
    this->_positionLastFrame.fields.x = (pUVar4->fields).x;
    this->_positionLastFrame.fields.y = fVar3;
    this->_positionLastFrame.fields.z = fVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20435b0


void MoreMountains_Tools_MMPreventPassingThrough3D__FixedUpdate
               (MoreMountains_Tools_MMPreventPassingThrough3D_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  UnityEngine_Rigidbody_o *__this_00;
  code *pcVar5;
  bool bVar6;
  int32_t layerMask;
  uint uVar7;
  UnityEngine_LayerMask_o UVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Object_o *exists;
  UnityEngine_Collider_o *pUVar11;
  UnityEngine_Component_o *pUVar12;
  UnityEngine_GameObject_o *pUVar13;
  Il2CppObject *value;
  UnityEngine_Vector3Int_o *pUVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_Fields UStack_b8;
  UnityEngine_Vector3Int_Fields UStack_a8;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined8 uStack_74;
  UnityEngine_Vector3Int_Fields UStack_68;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  
  uStack_88 = (UnityEngine_Tilemaps_TileBase_o *)0x0;
  fStack_80 = 0.0;
  fStack_7c = 0.0;
  fStack_78 = 0.0;
  uStack_74._0_4_ = 0.0;
  uStack_74._4_4_ = 0.0;
  auStack_98._0_4_ = 0;
  auStack_98._4_4_ = 0;
  auStack_98._8_8_ = 0;
  pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182043a1a;
  pUVar10 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)&UStack_a8,pUVar9);
  fVar16 = (pUVar10->fields).y;
  fVar2 = this->_positionLastFrame.fields.y;
  fVar15 = (pUVar10->fields).z - this->_positionLastFrame.fields.z;
  this->_lastMovement.fields.x =
       (pUVar10->fields).x - this->_positionLastFrame.fields.x;
  this->_lastMovement.fields.y = fVar16 - fVar2;
  this->_lastMovement.fields.z = fVar15;
  fVar16 = this->_lastMovement.fields.y;
  fVar2 = this->_lastMovement.fields.x;
  fVar16 = fVar16 * fVar16 + fVar2 * fVar2 + fVar15 * fVar15;
  pfVar1 = &this->_squaredBoundsWidth;
  this->_lastMovementSquared = fVar16;
  if (*pfVar1 <= fVar16 && fVar16 != *pfVar1) {
    if (fVar16 < 0.0) {
      fVar16 = (float)FUN_1804e4b20(fVar16);
    }
    else {
      fVar16 = SQRT(fVar16);
    }
    uVar3._0_4_ = (int32_t)this->_positionLastFrame.fields.x;
    uVar3._4_4_ = (int32_t)this->_positionLastFrame.fields.y;
    fVar2 = this->_positionLastFrame.fields.z;
    uVar4._0_4_ = this->_lastMovement.fields.x;
    uVar4._4_4_ = this->_lastMovement.fields.y;
    fVar15 = this->_lastMovement.fields.z;
    layerMask = UnityEngine_UIElements_BackgroundSize__get_sizeType
                          ((UnityEngine_Touch_o *)&this->ObstaclesLayerMask);
    UStack_b8._0_8_ = uVar4;
    UStack_b8.z = fVar15;
    UStack_a8._0_8_ = uVar3;
    UStack_a8.m_Z = (int32_t)fVar2;
    bVar6 = UnityEngine_Physics__Raycast
                      ((UnityEngine_Vector3_o *)&UStack_a8,(UnityEngine_Vector3_o *)&UStack_b8,
                       (UnityEngine_RaycastHit_o *)auStack_98,fVar16,layerMask);
    if (bVar6) {
      exists = (UnityEngine_Object_o *)
               UnityEngine_RaycastHit__get_collider
                         ((UnityEngine_RaycastHit_o *)auStack_98);
      bVar6 = UnityEngine_Object__op_Implicit(exists);
      if (!bVar6) {
        return;
      }
      pUVar11 = UnityEngine_RaycastHit__get_collider
                          ((UnityEngine_RaycastHit_o *)auStack_98);
      if (pUVar11 == (UnityEngine_Collider_o *)0x0) goto code_r0x000182043a1a;
      bVar6 = UnityEngine_Collider__get_isTrigger(pUVar11);
      if (bVar6) {
        pUVar12 = (UnityEngine_Component_o *)
                  UnityEngine_RaycastHit__get_collider
                            ((UnityEngine_RaycastHit_o *)auStack_98);
        if (pUVar12 == (UnityEngine_Component_o *)0x0) goto code_r0x000182043a1a;
        UnityEngine_Component__SendMessage
                  (pUVar12,_Str_OnTriggerEnter,(Il2CppObject *)this->_collider);
      }
      pUVar11 = UnityEngine_RaycastHit__get_collider
                          ((UnityEngine_RaycastHit_o *)auStack_98);
      if (pUVar11 == (UnityEngine_Collider_o *)0x0) goto code_r0x000182043a1a;
      bVar6 = UnityEngine_Collider__get_isTrigger(pUVar11);
      if (!bVar6) {
        pUVar13 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
        UStack_68.m_X = auStack_98._0_4_;
        UStack_68.m_Y = auStack_98._4_4_;
        stack0xffffffffffffffa0 = auStack_98._8_8_;
        fStack_58 = (float)uStack_88;
        fStack_54 = uStack_88._4_4_;
        fStack_50 = fStack_80;
        fStack_4c = fStack_7c;
        fStack_48 = fStack_78;
        fStack_44 = (float)uStack_74;
        fStack_40 = uStack_74._4_4_;
        value = (Il2CppObject *)func_0x00018044ede0(UnityEngine_RaycastHit_TypeInfo,&UStack_68);
        if (pUVar13 == (UnityEngine_GameObject_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        UnityEngine_GameObject__SendMessage
                  (pUVar13,_Str_PreventedCollision3D,value,1);
        if (this->RepositionRigidbody != false) {
          pUVar12 = (UnityEngine_Component_o *)
                    UnityEngine_RaycastHit__get_collider
                              ((UnityEngine_RaycastHit_o *)auStack_98);
          if ((pUVar12 == (UnityEngine_Component_o *)0x0) ||
             (pUVar13 = UnityEngine_Component__get_gameObject(pUVar12),
             pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x000182043a1a;
          uVar7 = UnityEngine_GameObject__get_layer(pUVar13);
          UVar8 = UnityEngine_UIElements_EasingFunction__op_Implicit
                            (this->RepositionRigidbodyLayerMask.fields.m_Mask);
          if (((uint)UVar8.fields.m_Mask >> (uVar7 & 0x1f) & 1) != 0) {
            pUVar9 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this);
            pUVar14 = UnityEngine_Bounds__get_center
                                ((UnityEngine_Vector3Int_o *)&UStack_a8,
                                 (UnityEngine_Tilemaps_Tilemap_SyncTile_o *)auStack_98);
            fVar2 = this->_adjustedDistance;
            if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182043a1a;
            UStack_b8.y = (float)(pUVar14->fields).m_Y -
                          (this->_lastMovement.fields.y / fVar16) * fVar2;
            UStack_b8.x = (float)(pUVar14->fields).m_X -
                          (this->_lastMovement.fields.x / fVar16) * fVar2;
            UStack_b8.z = (float)(pUVar14->fields).m_Z -
                          (this->_lastMovement.fields.z / fVar16) * fVar2;
            UnityEngine_Transform__set_position
                      (pUVar9,(UnityEngine_Vector3_o *)&UStack_b8);
            __this_00 = this->_rigidbody;
            pUVar14 = UnityEngine_Bounds__get_center
                                ((UnityEngine_Vector3Int_o *)&UStack_a8,
                                 (UnityEngine_Tilemaps_Tilemap_SyncTile_o *)auStack_98);
            fVar2 = this->_adjustedDistance;
            if (__this_00 == (UnityEngine_Rigidbody_o *)0x0) goto code_r0x000182043a1a;
            UStack_b8.y = (float)(pUVar14->fields).m_Y -
                          (this->_lastMovement.fields.y / fVar16) * fVar2;
            UStack_b8.x = (float)(pUVar14->fields).m_X -
                          (this->_lastMovement.fields.x / fVar16) * fVar2;
            UStack_b8.z = (float)(pUVar14->fields).m_Z -
                          (this->_lastMovement.fields.z / fVar16) * fVar2;
            UnityEngine_Rigidbody__set_position
                      (__this_00,(UnityEngine_Vector3_o *)&UStack_b8);
          }
        }
      }
    }
  }
  pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
    pUVar10 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_a8,pUVar9);
    fVar2 = (pUVar10->fields).y;
    fVar16 = (pUVar10->fields).z;
    this->_positionLastFrame.fields.x = (pUVar10->fields).x;
    this->_positionLastFrame.fields.y = fVar2;
    this->_positionLastFrame.fields.z = fVar16;
    return;
  }
code_r0x000182043a1a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2043b80


void MoreMountains_Tools_MMPreventPassingThrough3D___ctor
               (MoreMountains_Tools_MMPreventPassingThrough3D_o *__this,MethodInfo *method)

{
  this->SkinWidth = 0.1;
  this->RepositionRigidbody = true;
  return;
}


