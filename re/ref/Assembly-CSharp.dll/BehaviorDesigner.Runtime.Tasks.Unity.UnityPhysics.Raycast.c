// RVA 0x77b910


int32_t BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics_Raycast__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics_Raycast_o *__this,
                  MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  int32_t iVar4;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *pBVar5;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar6;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar7;
  code *pcVar8;
  bool bVar9;
  UnityEngine_LayerMask_o layerMask;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Component_o *__this_00;
  UnityEngine_GameObject_o *pUVar11;
  UnityEngine_Vector3Int_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3Int_Fields UStack_88;
  UnityEngine_Vector3Int_Fields UStack_78;
  int32_t iStack_68;
  float fStack_64;
  int32_t iStack_60;
  undefined4 uStack_5c;
  UnityEngine_Tilemaps_TileBase_o *pUStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  
  pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->direction;
  pUStack_58 = (UnityEngine_Tilemaps_TileBase_o *)0x0;
  fStack_50 = 0.0;
  iStack_68 = 0;
  fStack_64 = 0.0;
  iStack_60 = 0;
  uStack_5c = 0;
  fStack_4c = 0.0;
  fStack_48 = 0.0;
  fStack_44 = 0.0;
  fStack_40 = 0.0;
  if (pBVar5 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
              ((UnityEngine_Vector3Int_o *)&UStack_88,pBVar5,
               _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    fVar16 = (float)UStack_88.m_Z;
    pBVar6 = this->originGameObject;
    if (pBVar6 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      iVar2 = UStack_88.m_X;
      iVar4 = UStack_88.m_Y;
      x = (UnityEngine_Object_o *)
          BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar6,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
      bVar9 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar9) {
        pBVar6 = this->originGameObject;
        if (((pBVar6 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) ||
            (pUVar11 = (UnityEngine_GameObject_o *)
                       BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                 ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar6,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                 ), pUVar11 == (UnityEngine_GameObject_o *)0x0)) ||
           (pUVar10 = UnityEngine_GameObject__get_transform(pUVar11),
           pUVar10 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018077bd17;
        pUVar13 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_78,pUVar10);
        iVar1 = (int32_t)(pUVar13->fields).x;
        iVar3 = (int32_t)(pUVar13->fields).y;
        fVar14 = (pUVar13->fields).z;
        if (this->space == 1) {
          pBVar6 = this->originGameObject;
          if ((pBVar6 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) ||
             (pUVar11 = (UnityEngine_GameObject_o *)
                        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar6,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                  ), pUVar11 == (UnityEngine_GameObject_o *)0x0))
          goto code_r0x00018077bd17;
          pUVar10 = UnityEngine_GameObject__get_transform(pUVar11);
          pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                   this->direction;
          if ((pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) ||
             (BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                        ((UnityEngine_Vector3Int_o *)&UStack_88,pBVar5,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__),
             pUVar10 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018077bd17;
          UStack_78.m_Z = UStack_88.m_Z;
          UStack_78.m_X = UStack_88.m_X;
          UStack_78.m_Y = UStack_88.m_Y;
          pUVar13 = UnityEngine_Transform__TransformDirection
                              ((UnityEngine_Vector3_o *)&UStack_88,pUVar10,
                               (UnityEngine_Vector3_o *)&UStack_78);
          iVar2 = (int32_t)(pUVar13->fields).x;
          iVar4 = (int32_t)(pUVar13->fields).y;
          fVar16 = (pUVar13->fields).z;
        }
      }
      else {
        pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                 this->originPosition;
        if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
        goto code_r0x00018077bd17;
        BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                  ((UnityEngine_Vector3Int_o *)&UStack_88,pBVar5,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
        iVar1 = UStack_88.m_X;
        iVar3 = UStack_88.m_Y;
        fVar14 = (float)UStack_88.m_Z;
      }
      pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->distance;
      if (pBVar7 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
        fVar15 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                           (pBVar7,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        if (fVar15 == -1.0) {
          fVar15 = INFINITY;
        }
        else {
          pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->distance;
          if (pBVar7 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
          goto code_r0x00018077bd17;
          fVar15 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar7,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
        }
        layerMask = UnityEngine_UIElements_EasingFunction__op_Implicit
                              (this->layerMask.fields.m_Mask);
        UStack_78.m_Y = iVar4;
        UStack_78.m_X = iVar2;
        UStack_88.m_Y = iVar3;
        UStack_88.m_X = iVar1;
        UStack_88.m_Z = (int32_t)fVar14;
        UStack_78.m_Z = (int32_t)fVar16;
        bVar9 = UnityEngine_Physics__Raycast
                          ((UnityEngine_Vector3_o *)&UStack_88,(UnityEngine_Vector3_o *)&UStack_78,
                           (UnityEngine_RaycastHit_o *)&stack0xffffffffffffff98,fVar15,
                           (int32_t)layerMask.fields.m_Mask);
        if (!bVar9) {
          return 1;
        }
        pBVar6 = this->storeHitObject;
        __this_00 = (UnityEngine_Component_o *)
                    UnityEngine_RaycastHit__get_collider
                              ((UnityEngine_RaycastHit_o *)&stack0xffffffffffffff98);
        if ((__this_00 != (UnityEngine_Component_o *)0x0) &&
           (pUVar11 = UnityEngine_Component__get_gameObject(__this_00),
           pBVar6 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)) {
          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar6,(Il2CppObject *)pUVar11,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
          pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                   this->storeHitPoint;
          pUVar12 = UnityEngine_Bounds__get_center
                              ((UnityEngine_Vector3Int_o *)&UStack_88,
                               (UnityEngine_Tilemaps_Tilemap_SyncTile_o *)&stack0xffffffffffffff98);
          if (pBVar5 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
            UStack_78.m_X = (pUVar12->fields).m_X;
            UStack_78.m_Y = (pUVar12->fields).m_Y;
            UStack_78.m_Z = (pUVar12->fields).m_Z;
            BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
                      (pBVar5,(UnityEngine_Vector3Int_o *)&UStack_78,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
            pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                     this->storeHitNormal;
            pUVar13 = UnityEngine_Bounds__get_extents
                                ((UnityEngine_Vector3_o *)&UStack_88,
                                 (UnityEngine_RaycastHit_o *)&stack0xffffffffffffff98);
            if (pBVar5 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
              UStack_78.m_X = (int32_t)(pUVar13->fields).x;
              UStack_78.m_Y = (int32_t)(pUVar13->fields).y;
              UStack_78.m_Z = (int32_t)(pUVar13->fields).z;
              BehaviorDesigner_Runtime_SharedVariable<Vector3>__set_Value
                        (pBVar5,(UnityEngine_Vector3Int_o *)&UStack_78,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_set_Value__);
              pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                       this->storeHitDistance;
              fVar16 = UnityEngine_RaycastHit__get_distance
                                 ((UnityEngine_Touch_o *)&stack0xffffffffffffff98)
              ;
              if (pBVar7 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
                BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                          (pBVar7,fVar16,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
                return 2;
              }
            }
          }
        }
      }
    }
  }
code_r0x00018077bd17:
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x77b800


void BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics_Raycast__OnReset
               (BehaviorDesigner_Runtime_Tasks_Unity_UnityPhysics_Raycast_o *__this,
               MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  UnityEngine_LayerMask_o UVar2;
  BehaviorDesigner_Runtime_SharedVector3_o *pBVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  UnityEngine_Vector3_Fields UStack_18;
  
  this->originGameObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  func_0x00018044ee10(&this->originGameObject);
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_18.x = (pUVar1->zeroVector).fields.x;
  UStack_18.y = (pUVar1->zeroVector).fields.y;
  UStack_18.z = (pUVar1->zeroVector).fields.z;
  pBVar3 = BehaviorDesigner_Runtime_SharedVector3__op_Implicit
                     ((UnityEngine_Vector3_o *)&UStack_18);
  this->originPosition = pBVar3;
  func_0x00018044ee10(&this->originPosition);
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_18.x = (pUVar1->zeroVector).fields.x;
  UStack_18.y = (pUVar1->zeroVector).fields.y;
  UStack_18.z = (pUVar1->zeroVector).fields.z;
  pBVar3 = BehaviorDesigner_Runtime_SharedVector3__op_Implicit
                     ((UnityEngine_Vector3_o *)&UStack_18);
  this->direction = pBVar3;
  func_0x00018044ee10(&this->direction);
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(-1.0);
  this->distance = pBVar4;
  func_0x00018044ee10(&this->distance);
  UVar2 = UnityEngine_UIElements_EasingFunction__op_Implicit(-1);
  this->layerMask.fields.m_Mask = (int32_t)UVar2.fields.m_Mask;
  this->space = 1;
  return;
}


