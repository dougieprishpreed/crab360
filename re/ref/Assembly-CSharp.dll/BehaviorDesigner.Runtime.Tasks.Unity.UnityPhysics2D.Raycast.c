// RVA 0x77bd20


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics2D_Raycast__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics2D_Raycast_o *__this,
                  MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_Vector2__o *pBVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar2;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar3;
  BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *pBVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_LayerMask_o layerMask;
  int32_t iVar7;
  UnityEngine_Vector2_Fields UVar8;
  UnityEngine_Object_o *pUVar9;
  UnityEngine_Vector2_Fields UVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Vector2_o UVar13;
  UnityEngine_Vector2_Fields *pUVar14;
  UnityEngine_Component_o *__this_00;
  UnityEngine_GameObject_o *pUVar15;
  UnityEngine_Vector2Int_o UVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Vector2_o origin;
  float fVar19;
  float fStackX_c;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o UStack_b8;
  undefined1 auStack_a8 [24];
  UnityEngine_Vector2_Fields UStack_90;
  float fStack_88;
  UnityEngine_RaycastHit2D_o aUStack_80 [3];
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->direction;
  fStack_88 = 0.0;
  auStack_a8._0_4_ = 0.0;
  auStack_a8._4_4_ = 0.0;
  auStack_a8._8_4_ = 0.0;
  auStack_a8._12_4_ = 0.0;
  auStack_a8._16_4_ = 0.0;
  auStack_a8._20_4_ = 0.0;
  UStack_90.x = 0.0;
  UStack_90.y = 0.0;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) {
    UVar8 = (UnityEngine_Vector2_Fields)
            BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
    pBVar2 = this->originGameObject;
    if (pBVar2 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      fStackX_c = UVar8.y;
      fVar18 = fStackX_c;
      pUVar9 = (UnityEngine_Object_o *)
               BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
      bVar6 = UnityEngine_Object__op_Inequality
                        (pUVar9,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        pBVar2 = this->originGameObject;
        if (((pBVar2 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) ||
            (pUVar15 = (UnityEngine_GameObject_o *)
                       BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                 ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                 ), pUVar15 == (UnityEngine_GameObject_o *)0x0)) ||
           (pUVar11 = UnityEngine_GameObject__get_transform(pUVar15),
           pUVar11 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018077c165;
        pUVar12 = UnityEngine_Transform__get_position(&UStack_c8,pUVar11);
        UVar10.y = 0.0;
        UVar10.x = (pUVar12->fields).x;
        fVar19 = (pUVar12->fields).y;
        if (this->space == 1) {
          pBVar2 = this->originGameObject;
          if ((pBVar2 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) ||
             (pUVar15 = (UnityEngine_GameObject_o *)
                        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                  ), pUVar15 == (UnityEngine_GameObject_o *)0x0))
          goto code_r0x00018077c165;
          pUVar11 = UnityEngine_GameObject__get_transform(pUVar15);
          pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)this->direction;
          if ((pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0) ||
             (UVar13 = BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                                 (pBVar1,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__
                                 ), pUVar11 == (UnityEngine_Transform_o *)0x0))
          goto code_r0x00018077c165;
          fStackX_c = UVar13.fields.y;
          UStack_c8.fields.y = fStackX_c;
          UStack_c8.fields.x = UVar13.fields.x;
          UStack_c8.fields.z = 0.0;
          pUVar12 = UnityEngine_Transform__TransformDirection
                              (&UStack_b8,pUVar11,&UStack_c8);
          UVar8.y = 0.0;
          UVar8.x = (pUVar12->fields).x;
          fVar18 = (pUVar12->fields).y;
        }
      }
      else {
        pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)
                 this->originPosition;
        if (pBVar1 == (BehaviorDesigner_Runtime_SharedVariable_Vector2__o *)0x0)
        goto code_r0x00018077c165;
        UVar10 = (UnityEngine_Vector2_Fields)
                 BehaviorDesigner_Runtime_SharedVariable<Vector2>__get_Value
                           (pBVar1,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_get_Value__);
        fStackX_c = UVar10.y;
        fVar19 = fStackX_c;
      }
      pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->distance;
      if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar17 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                           (pBVar3,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        if (fVar17 == -1.0) {
          fVar17 = INFINITY;
        }
        else {
          pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->distance;
          if (pBVar3 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
          goto code_r0x00018077c165;
          fVar17 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar3,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        }
        origin.fields.x = UVar10.x;
        origin.fields.y = fVar19;
        UVar13.fields.x = UVar8.x;
        UVar13.fields.y = fVar18;
        layerMask = UnityEngine_UIElements_EasingFunction__op_Implicit
                              (this->layerMask.fields.m_Mask);
        pUVar14 = (UnityEngine_Vector2_Fields *)
                  UnityEngine_Physics2D__Raycast
                            (aUStack_80,origin,UVar13,fVar17,(int32_t)layerMask.fields.m_Mask);
        auStack_a8._0_8_ = *pUVar14;
        auStack_a8._8_8_ = pUVar14[1];
        auStack_a8._16_8_ = pUVar14[2];
        UStack_90 = pUVar14[3];
        fStack_88 = pUVar14[4].x;
        pUVar9 = (UnityEngine_Object_o *)
                 UnityEngine_RaycastHit2D__get_collider
                           ((UnityEngine_RaycastHit2D_o *)auStack_a8);
        bVar6 = UnityEngine_Object__op_Inequality
                          (pUVar9,(UnityEngine_Object_o *)0x0);
        if (!bVar6) {
          return 1;
        }
        pBVar2 = this->storeHitObject;
        __this_00 = (UnityEngine_Component_o *)
                    UnityEngine_RaycastHit2D__get_collider
                              ((UnityEngine_RaycastHit2D_o *)auStack_a8);
        if ((__this_00 != (UnityEngine_Component_o *)0x0) &&
           (pUVar15 = UnityEngine_Component__get_gameObject(__this_00),
           pBVar2 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)) {
          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,(Il2CppObject *)pUVar15,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
          pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)
                   this->storeHitPoint;
          UVar16.fields =
               (UnityEngine_Vector2Int_Fields)
               UnityEngine_Ray2D__get_direction
                         ((UnityEngine_RaycastHit2D_o *)auStack_a8);
          if (pBVar4 != (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)0x0) {
            BehaviorDesigner_Runtime_SharedVariable<Vector2>__set_Value
                      (pBVar4,UVar16,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_set_Value__);
            pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)
                     this->storeHitNormal;
            UVar16.fields =
                 (UnityEngine_Vector2Int_Fields)
                 UnityEngine_TextCore_LowLevel_MarkToBaseAdjustmentRecord__get_markPositionAdjustment
                           ((UnityEngine_RaycastHit2D_o *)auStack_a8);
            if (pBVar4 != (BehaviorDesigner_Runtime_SharedVariable_Vector2Int__o *)0x0) {
              BehaviorDesigner_Runtime_SharedVariable<Vector2>__set_Value
                        (pBVar4,UVar16,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<Vector2>_set_Value__);
              pBVar3 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                       this->storeHitDistance;
              fVar18 = UnityEngine_Keyframe__get_outWeight
                                 ((UnityEngine_RaycastHit2D_o *)auStack_a8);
              if (pBVar3 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
                BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                          (pBVar3,fVar18,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
                return 2;
              }
            }
          }
        }
      }
    }
  }
code_r0x00018077c165:
  /*NullRef*/ THROW();
  return iVar7;
}


// RVA 0x77b700


void BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics2D_Raycast__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics2D_Raycast_o *__this,
               MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  BehaviorDesigner_Runtime_SharedVector2_o *pBVar2;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar3;
  
  this->originGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  func_0x00018044ee10(&this->originGameObject);
  pBVar2 = BehaviorDesigner_Runtime_SharedVector2__op_Implicit
                     ((UnityEngine_Vector2_o)
                      (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
  this->originPosition = pBVar2;
  func_0x00018044ee10(&this->originPosition);
  pBVar2 = BehaviorDesigner_Runtime_SharedVector2__op_Implicit
                     ((UnityEngine_Vector2_o)
                      (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
  this->direction = pBVar2;
  func_0x00018044ee10(&this->direction);
  pBVar3 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(-1.0);
  this->distance = pBVar3;
  func_0x00018044ee10(&this->distance);
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit(-1);
  this->layerMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  this->space = 1;
  return;
}


// RVA 0x77c170


void BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics2D_Raycast___ctor
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics_Raycast_o *__this,
               MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar2;
  
  pBVar2 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(-1.0);
  this->distance = pBVar2;
  func_0x00018044ee10(&this->distance);
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit(-1);
  this->layerMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  this->space = 1;
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


