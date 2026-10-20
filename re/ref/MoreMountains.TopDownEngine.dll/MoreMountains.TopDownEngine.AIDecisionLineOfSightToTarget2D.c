// RVA 0x2086af0


void MoreMountains_TopDownEngine_AIDecisionLineOfSightToTarget2D__Initialization
               (MoreMountains_TopDownEngine_AIDecisionLineOfSightToTarget2D_o *__this,
               MethodInfo *method)

{
  UnityEngine_Collider2D_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Collider2D_o *pUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar5 = (UnityEngine_Collider2D_o *)
           UnityEngine_GameObject__GetComponentInParent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponentInParent<Collider2D>__);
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


// RVA 0x2086870


bool MoreMountains_TopDownEngine_AIDecisionLineOfSightToTarget2D__CheckLineOfSight
               (MoreMountains_TopDownEngine_AIDecisionLineOfSightToTarget2D_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_LayerMask_o mask;
  MoreMountains_Tools_AIBrain_o *pMVar2;
  UnityEngine_Collider2D_o *__this_00;
  code *pcVar3;
  UnityEngine_Vector2_Fields rayOriginPoint;
  bool bVar4;
  undefined1 uVar5;
  UnityEngine_Bounds_o *pUVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector2_o rayDirection;
  UnityEngine_Vector2_Fields *pUVar9;
  UnityEngine_Object_o *x;
  float fVar10;
  UnityEngine_Bounds_o UStack_b8;
  undefined1 auStack_98 [24];
  undefined8 uStack_80;
  float fStack_78;
  UnityEngine_RaycastHit2D_o aUStack_70 [2];
  
  fStack_78 = 0.0;
  pMVar2 = this->super._brain;
  auStack_98._0_4_ = 0.0;
  auStack_98._4_4_ = 0.0;
  auStack_98._8_4_ = 0.0;
  auStack_98._12_4_ = 0.0;
  auStack_98._16_4_ = 0.0;
  auStack_98._20_4_ = 0.0;
  uStack_80._0_4_ = 0.0;
  uStack_80._4_4_ = 0.0;
  if (pMVar2 != (MoreMountains_Tools_AIBrain_o *)0x0) {
    pUVar7 = (pMVar2->fields).Target;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      return false;
    }
    __this_00 = this->_collider;
    if (__this_00 != (UnityEngine_Collider2D_o *)0x0) {
      pUVar6 = UnityEngine_Collider2D__get_bounds(&UStack_b8,__this_00);
      UStack_b8.fields.m_Extents.fields.y = (pUVar6->fields).m_Extents.fields.y;
      UStack_b8.fields.m_Extents.fields.z = (pUVar6->fields).m_Extents.fields.z;
      fVar10 = (pUVar6->fields).m_Center.fields.y;
      pMVar2 = this->super._brain;
      this->_raycastOrigin.fields.x =
           this->LineOfSightOffset.fields.x * 0.5 + (pUVar6->fields).m_Center.fields.x;
      this->_raycastOrigin.fields.y =
           this->LineOfSightOffset.fields.y * 0.5 + fVar10;
      if ((pMVar2 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
         (pUVar7 = (pMVar2->fields).Target, pUVar7 != (UnityEngine_Transform_o *)0x0)) {
        pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar7);
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          pUVar8 = UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)&UStack_b8,pUVar7);
          fVar10 = (pUVar8->fields).x;
          fVar1 = this->_raycastOrigin.fields.x;
          rayOriginPoint = this->_raycastOrigin.fields;
          this->_directionToTarget.fields.y =
               (pUVar8->fields).y - this->_raycastOrigin.fields.y;
          this->_directionToTarget.fields.x = fVar10 - fVar1;
          rayDirection.fields =
               (UnityEngine_Vector2_Fields)FUN_1805f2170(&this->_directionToTarget,0);
          fVar10 = (float)FUN_1805f20b0(&this->_directionToTarget,0);
          mask.fields.m_Mask =
               (UnityEngine_LayerMask_Fields)this->ObstacleLayerMask.fields.m_Mask;
          UStack_b8.fields.m_Center.fields.x = 1.0;
          UStack_b8.fields.m_Center.fields.y = 0.92156863;
          UStack_b8.fields.m_Center.fields.z = 0.015686275;
          UStack_b8.fields.m_Extents.fields.x = 1.0;
          pUVar9 = (UnityEngine_Vector2_Fields *)
                   MoreMountains_Tools_MMDebug__RayCast
                             (aUStack_70,(UnityEngine_Vector2_o)rayOriginPoint,rayDirection,fVar10,
                              mask,(UnityEngine_Color_o *)&UStack_b8,true);
          auStack_98._0_8_ = *pUVar9;
          auStack_98._8_8_ = pUVar9[1];
          auStack_98._16_8_ = pUVar9[2];
          uStack_80 = pUVar9[3];
          fStack_78 = pUVar9[4].x;
          x = (UnityEngine_Object_o *)
              UnityEngine_RaycastHit2D__get_collider
                        ((UnityEngine_RaycastHit2D_o *)auStack_98);
          bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
          return bVar4;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x2086b50


void MoreMountains_TopDownEngine_AIDecisionLineOfSightToTarget2D___ctor
               (MoreMountains_TopDownEngine_AIDecisionLineOfSightToTarget2D_o *__this,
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


