// RVA 0x2086eb0


void MoreMountains_TopDownEngine_AIDecisionLineOfSightToTarget3D__Initialization
               (MoreMountains_TopDownEngine_AIDecisionLineOfSightToTarget3D_o *__this,
               MethodInfo *method)

{
  UnityEngine_Collider_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Collider_o *pUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar5 = (UnityEngine_Collider_o *)
           UnityEngine_GameObject__GetComponentInParent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponentInParent<Collider>__);
  ppUVar1 = &this->_collider;
  this->_collider = pUVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x2086bc0


bool MoreMountains_TopDownEngine_AIDecisionLineOfSightToTarget3D__CheckLineOfSight
               (MoreMountains_TopDownEngine_AIDecisionLineOfSightToTarget3D_o *__this,
               MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  UnityEngine_LayerMask_o mask;
  MoreMountains_Tools_AIBrain_o *pMVar5;
  UnityEngine_Collider_o *__this_00;
  code *pcVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined1 uVar12;
  UnityEngine_Bounds_o *pUVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector3_o *pUVar15;
  UnityEngine_RaycastHit_o *pUVar16;
  UnityEngine_Object_o *x;
  float fVar17;
  UnityEngine_Vector3_Fields UStack_d8;
  UnityEngine_Vector3_Fields UStack_c8;
  UnityEngine_Bounds_o UStack_b8;
  UnityEngine_RaycastHit_o UStack_98;
  UnityEngine_RaycastHit_o aUStack_68 [2];
  
  pMVar5 = this->super._brain;
  UStack_98.fields.m_Normal.fields.y = 0.0;
  UStack_98.fields.m_Normal.fields.z = 0.0;
  UStack_98.fields.m_FaceID = 0;
  UStack_98.fields.m_Distance = 0.0;
  UStack_98.fields.m_UV.fields.x = 0.0;
  UStack_98.fields.m_UV.fields.y = 0.0;
  UStack_98.fields.m_Collider = 0;
  UStack_98.fields.m_Point.fields.x = 0.0;
  UStack_98.fields.m_Point.fields.y = 0.0;
  UStack_98.fields.m_Point.fields.z = 0.0;
  UStack_98.fields.m_Normal.fields.x = 0.0;
  if (pMVar5 != (MoreMountains_Tools_AIBrain_o *)0x0) {
    pUVar14 = (pMVar5->fields).Target;
    bVar11 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pUVar14,(UnityEngine_Object_o *)0x0);
    if (bVar11) {
      return false;
    }
    __this_00 = this->_collider;
    if (__this_00 != (UnityEngine_Collider_o *)0x0) {
      pUVar13 = UnityEngine_Collider__get_bounds(&UStack_b8,__this_00);
      UStack_b8.fields.m_Extents.fields.y = (pUVar13->fields).m_Extents.fields.y;
      UStack_b8.fields.m_Extents.fields.z = (pUVar13->fields).m_Extents.fields.z;
      fVar4 = (pUVar13->fields).m_Center.fields.y;
      fVar7 = (pUVar13->fields).m_Center.fields.z;
      fVar1 = this->LineOfSightOffset.fields.y;
      pMVar5 = this->super._brain;
      fVar17 = this->LineOfSightOffset.fields.z;
      this->_raycastOrigin.fields.x =
           this->LineOfSightOffset.fields.x * 0.5 + (pUVar13->fields).m_Center.fields.x;
      this->_raycastOrigin.fields.y = fVar1 * 0.5 + fVar4;
      this->_raycastOrigin.fields.z = fVar17 * 0.5 + fVar7;
      if ((pMVar5 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
         (pUVar14 = (pMVar5->fields).Target, pUVar14 != (UnityEngine_Transform_o *)0x0)) {
        pUVar14 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar14);
        if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
          pUVar15 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_c8,pUVar14);
          fVar1 = (pUVar15->fields).y;
          fVar17 = this->_raycastOrigin.fields.y;
          UStack_d8.z = (pUVar15->fields).z - this->_raycastOrigin.fields.z;
          uVar2._0_4_ = this->_raycastOrigin.fields.x;
          uVar2._4_4_ = this->_raycastOrigin.fields.y;
          fVar4 = this->_raycastOrigin.fields.z;
          this->_directionToTarget.fields.x =
               (pUVar15->fields).x - this->_raycastOrigin.fields.x;
          this->_directionToTarget.fields.y = fVar1 - fVar17;
          this->_directionToTarget.fields.z = UStack_d8.z;
          UStack_d8.x = this->_directionToTarget.fields.x;
          UStack_d8.y = this->_directionToTarget.fields.y;
          pUVar15 = UnityEngine_Vector3__Normalize
                              ((UnityEngine_Vector3_o *)&UStack_c8,
                               (UnityEngine_Vector3_o *)&UStack_d8);
          uVar3._0_4_ = (pUVar15->fields).x;
          uVar3._4_4_ = (pUVar15->fields).y;
          fVar1 = (pUVar15->fields).z;
          fVar17 = (float)FUN_18058b4a0(&this->_directionToTarget,0);
          mask.fields.m_Mask =
               (UnityEngine_LayerMask_Fields)this->ObstacleLayerMask.fields.m_Mask;
          UStack_b8.fields.m_Center.fields.x = 1.0;
          UStack_b8.fields.m_Center.fields.y = 0.92156863;
          UStack_b8.fields.m_Center.fields.z = 0.015686275;
          UStack_b8.fields.m_Extents.fields.x = 1.0;
          UStack_d8._0_8_ = uVar3;
          UStack_d8.z = fVar1;
          UStack_c8._0_8_ = uVar2;
          UStack_c8.z = fVar4;
          pUVar16 = MoreMountains_Tools_MMDebug__Raycast3D
                              (aUStack_68,(UnityEngine_Vector3_o *)&UStack_c8,
                               (UnityEngine_Vector3_o *)&UStack_d8,fVar17,mask,
                               (UnityEngine_Color_o *)&UStack_b8,true,0);
          UStack_98.fields.m_Point.fields.x = (pUVar16->fields).m_Point.fields.x;
          UStack_98.fields.m_Point.fields.y = (pUVar16->fields).m_Point.fields.y;
          UStack_98.fields._8_8_ = *(undefined8 *)&(pUVar16->fields).m_Point.fields.z;
          UStack_98.fields.m_Normal.fields.y = (pUVar16->fields).m_Normal.fields.y;
          UStack_98.fields.m_Normal.fields.z = (pUVar16->fields).m_Normal.fields.z;
          uVar8 = (pUVar16->fields).m_FaceID;
          uVar9 = (pUVar16->fields).m_Distance;
          uVar10 = (pUVar16->fields).m_UV.fields.x;
          UStack_98.fields._36_8_ = *(undefined8 *)&(pUVar16->fields).m_UV.fields.y;
          UStack_98.fields.m_FaceID = uVar8;
          UStack_98.fields.m_Distance = (float)uVar9;
          UStack_98.fields.m_UV.fields.x = (float)uVar10;
          x = (UnityEngine_Object_o *)
              UnityEngine_RaycastHit__get_collider(&UStack_98);
          bVar11 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
          return bVar11;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar12;
}


// RVA 0x2086f10


void MoreMountains_TopDownEngine_AIDecisionLineOfSightToTarget3D___ctor
               (MoreMountains_TopDownEngine_AIDecisionLineOfSightToTarget3D_o *__this,
               MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->ObstacleLayerMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  this->LineOfSightOffset.fields.x = 0.0;
  this->LineOfSightOffset.fields.y = 0.0;
  this->LineOfSightOffset.fields.z = 0.0;
  return;
}


