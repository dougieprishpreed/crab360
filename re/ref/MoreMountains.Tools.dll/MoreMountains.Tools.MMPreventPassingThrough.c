// RVA 0x2043ec0


void MoreMountains_Tools_MMPreventPassingThrough__Initialization
               (MoreMountains_Tools_MMPreventPassingThrough_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  UnityEngine_Rigidbody_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Collider_o *pUVar5;
  UnityEngine_Bounds_o *pUVar6;
  float fVar7;
  UnityEngine_Bounds_o aUStack_48 [2];
  
  pUVar3 = (UnityEngine_Rigidbody_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Rigidbody>__);
  this->_rigidbody = pUVar3;
  func_0x00018044ee10(&this->_rigidbody,pUVar3);
  pUVar3 = this->_rigidbody;
  if (pUVar3 != (UnityEngine_Rigidbody_o *)0x0) {
    pUVar4 = UnityEngine_Rigidbody__get_position
                       ((UnityEngine_Vector3_o *)aUStack_48,pUVar3);
    fVar7 = (pUVar4->fields).z;
    fVar1 = (pUVar4->fields).y;
    this->_positionLastFrame.fields.x = (pUVar4->fields).x;
    this->_positionLastFrame.fields.y = fVar1;
    this->_positionLastFrame.fields.z = fVar7;
    pUVar5 = (UnityEngine_Collider_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<Collider>__);
    this->_collider = pUVar5;
    func_0x00018044ee10(&this->_collider,pUVar5);
    pUVar5 = this->_collider;
    if (pUVar5 != (UnityEngine_Collider_o *)0x0) {
      pUVar6 = UnityEngine_Collider__get_bounds(aUStack_48,pUVar5);
      pUVar5 = this->_collider;
      if (pUVar5 != (UnityEngine_Collider_o *)0x0) {
        fVar7 = (pUVar6->fields).m_Extents.fields.x;
        pUVar6 = UnityEngine_Collider__get_bounds(aUStack_48,pUVar5);
        pUVar5 = this->_collider;
        if (pUVar5 != (UnityEngine_Collider_o *)0x0) {
          fVar1 = (pUVar6->fields).m_Extents.fields.y;
          pUVar6 = UnityEngine_Collider__get_bounds(aUStack_48,pUVar5);
          if (fVar1 <= fVar7) {
            fVar7 = fVar1;
          }
          fVar1 = (pUVar6->fields).m_Extents.fields.z;
          if (fVar1 <= fVar7) {
            fVar7 = fVar1;
          }
          this->_smallestBoundsWidth = fVar7;
          this->_adjustedSmallestBoundsWidth = (1.0 - this->SkinWidth) * fVar7
          ;
          this->_squaredBoundsWidth = fVar7 * fVar7;
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2044000


void MoreMountains_Tools_MMPreventPassingThrough__OnEnable
               (MoreMountains_Tools_MMPreventPassingThrough_o *__this,MethodInfo *method)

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


// RVA 0x2043ba0


void MoreMountains_Tools_MMPreventPassingThrough__FixedUpdate
               (MoreMountains_Tools_MMPreventPassingThrough_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  UnityEngine_Rigidbody_o *pUVar5;
  code *pcVar6;
  bool bVar7;
  int32_t layerMask;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Object_o *exists;
  UnityEngine_Collider_o *pUVar9;
  UnityEngine_Component_o *__this_00;
  UnityEngine_Vector3Int_o *pUVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_Fields UStack_88;
  UnityEngine_Vector3Int_Fields UStack_78;
  int32_t iStack_68;
  int32_t iStack_64;
  int32_t iStack_60;
  undefined4 uStack_5c;
  UnityEngine_Tilemaps_TileBase_o *pUStack_58;
  uint32_t uStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  
  pUVar5 = this->_rigidbody;
  pUStack_58 = (UnityEngine_Tilemaps_TileBase_o *)0x0;
  uStack_50 = 0;
  fStack_4c = 0.0;
  fStack_48 = 0.0;
  fStack_44 = 0.0;
  fStack_40 = 0.0;
  iStack_68 = 0;
  iStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  if (pUVar5 == (UnityEngine_Rigidbody_o *)0x0) goto code_r0x000182043eb1;
  pUVar8 = UnityEngine_Rigidbody__get_position
                     ((UnityEngine_Vector3_o *)&UStack_78,pUVar5);
  fVar12 = (pUVar8->fields).y;
  fVar2 = this->_positionLastFrame.fields.y;
  fVar11 = (pUVar8->fields).z - this->_positionLastFrame.fields.z;
  this->_lastMovement.fields.x =
       (pUVar8->fields).x - this->_positionLastFrame.fields.x;
  this->_lastMovement.fields.y = fVar12 - fVar2;
  this->_lastMovement.fields.z = fVar11;
  fVar12 = this->_lastMovement.fields.y;
  fVar2 = this->_lastMovement.fields.x;
  fVar12 = fVar12 * fVar12 + fVar2 * fVar2 + fVar11 * fVar11;
  pfVar1 = &this->_squaredBoundsWidth;
  this->_lastMovementSquared = fVar12;
  if (*pfVar1 <= fVar12 && fVar12 != *pfVar1) {
    if (fVar12 < 0.0) {
      fVar12 = (float)FUN_1804e4b20(fVar12);
    }
    else {
      fVar12 = SQRT(fVar12);
    }
    uVar3._0_4_ = (int32_t)this->_positionLastFrame.fields.x;
    uVar3._4_4_ = (int32_t)this->_positionLastFrame.fields.y;
    fVar2 = this->_positionLastFrame.fields.z;
    uVar4._0_4_ = this->_lastMovement.fields.x;
    uVar4._4_4_ = this->_lastMovement.fields.y;
    fVar11 = this->_lastMovement.fields.z;
    layerMask = UnityEngine_UIElements_BackgroundSize__get_sizeType
                          ((UnityEngine_Touch_o *)&this->ObstaclesLayerMask);
    UStack_88._0_8_ = uVar4;
    UStack_88.z = fVar11;
    UStack_78._0_8_ = uVar3;
    UStack_78.m_Z = (int32_t)fVar2;
    bVar7 = UnityEngine_Physics__Raycast
                      ((UnityEngine_Vector3_o *)&UStack_78,(UnityEngine_Vector3_o *)&UStack_88,
                       (UnityEngine_RaycastHit_o *)&stack0xffffffffffffff98,fVar12,layerMask);
    if (bVar7) {
      exists = (UnityEngine_Object_o *)
               UnityEngine_RaycastHit__get_collider
                         ((UnityEngine_RaycastHit_o *)&stack0xffffffffffffff98);
      bVar7 = UnityEngine_Object__op_Implicit(exists);
      if (!bVar7) {
        return;
      }
      pUVar9 = UnityEngine_RaycastHit__get_collider
                         ((UnityEngine_RaycastHit_o *)&stack0xffffffffffffff98);
      if (pUVar9 == (UnityEngine_Collider_o *)0x0) goto code_r0x000182043eb1;
      bVar7 = UnityEngine_Collider__get_isTrigger(pUVar9);
      if (bVar7) {
        __this_00 = (UnityEngine_Component_o *)
                    UnityEngine_RaycastHit__get_collider
                              ((UnityEngine_RaycastHit_o *)&stack0xffffffffffffff98);
        if (__this_00 == (UnityEngine_Component_o *)0x0) goto code_r0x000182043eb1;
        UnityEngine_Component__SendMessage
                  (__this_00,_Str_OnTriggerEnter,(Il2CppObject *)this->_collider);
      }
      pUVar9 = UnityEngine_RaycastHit__get_collider
                         ((UnityEngine_RaycastHit_o *)&stack0xffffffffffffff98);
      if (pUVar9 == (UnityEngine_Collider_o *)0x0) goto code_r0x000182043eb1;
      bVar7 = UnityEngine_Collider__get_isTrigger(pUVar9);
      if (!bVar7) {
        pUVar5 = this->_rigidbody;
        pUVar10 = UnityEngine_Bounds__get_center
                            ((UnityEngine_Vector3Int_o *)&UStack_78,
                             (UnityEngine_Tilemaps_Tilemap_SyncTile_o *)&stack0xffffffffffffff98);
        fVar2 = this->_adjustedSmallestBoundsWidth;
        if (pUVar5 == (UnityEngine_Rigidbody_o *)0x0) goto code_r0x000182043eb1;
        UStack_88.y = (float)(pUVar10->fields).m_Y -
                      (this->_lastMovement.fields.y / fVar12) * fVar2;
        UStack_88.x = (float)(pUVar10->fields).m_X -
                      (this->_lastMovement.fields.x / fVar12) * fVar2;
        UStack_88.z = (float)(pUVar10->fields).m_Z -
                      (this->_lastMovement.fields.z / fVar12) * fVar2;
        UnityEngine_Rigidbody__set_position
                  (pUVar5,(UnityEngine_Vector3_o *)&UStack_88);
      }
    }
  }
  pUVar5 = this->_rigidbody;
  if (pUVar5 != (UnityEngine_Rigidbody_o *)0x0) {
    pUVar8 = UnityEngine_Rigidbody__get_position
                       ((UnityEngine_Vector3_o *)&UStack_78,pUVar5);
    fVar2 = (pUVar8->fields).y;
    fVar12 = (pUVar8->fields).z;
    this->_positionLastFrame.fields.x = (pUVar8->fields).x;
    this->_positionLastFrame.fields.y = fVar2;
    this->_positionLastFrame.fields.z = fVar12;
    return;
  }
code_r0x000182043eb1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2044040


void MoreMountains_Tools_MMPreventPassingThrough___ctor
               (MoreMountains_Tools_MMPreventPassingThrough_o *__this,MethodInfo *method)

{
  this->SkinWidth = 0.1;
  return;
}


