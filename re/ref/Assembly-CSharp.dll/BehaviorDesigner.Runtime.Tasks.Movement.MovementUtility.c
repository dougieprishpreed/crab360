// RVA 0x795570


UnityEngine_GameObject_o *
BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinSight
          (UnityEngine_Transform_o *transform,UnityEngine_Vector3_o *positionOffset,
          float fieldOfViewAngle,float viewDistance,UnityEngine_Collider_array *overlapColliders,
          UnityEngine_LayerMask_o objectLayerMask,UnityEngine_Vector3_o *targetOffset,
          UnityEngine_LayerMask_o ignoreLayerMask,bool useTargetBone,int32_t targetBone,
          bool drawDebugRay,MethodInfo *method)

{
  undefined8 uVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_LayerMask_o UVar4;
  int32_t iVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Object_o *x;
  uint uVar8;
  UnityEngine_Object_o *pUVar9;
  float fVar10;
  float afStackX_8 [2];
  UnityEngine_Vector3_o *pUStackX_10;
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Vector3_Fields aUStack_88 [6];
  
  pUStackX_10 = positionOffset;
  afStackX_8[0] = 0.0;
  if (transform != (UnityEngine_Transform_o *)0x0) {
    UStack_98.x = (positionOffset->fields).x;
    UStack_98.y = (positionOffset->fields).y;
    UStack_98.z = (positionOffset->fields).z;
    pUVar9 = (UnityEngine_Object_o *)0x0;
    pUVar6 = UnityEngine_Transform__TransformPoint
                       ((UnityEngine_Vector3_o *)aUStack_88,transform,
                        (UnityEngine_Vector3_o *)&UStack_98);
    uVar1._0_4_ = (pUVar6->fields).x;
    uVar1._4_4_ = (pUVar6->fields).y;
    fVar10 = (pUVar6->fields).z;
    UVar4 = UnityEngine_UIElements_EasingFunction__op_Implicit
                      ((int32_t)objectLayerMask.fields.m_Mask);
    UStack_98._0_8_ = uVar1;
    UStack_98.z = fVar10;
    iVar5 = UnityEngine_Physics__OverlapSphereNonAlloc
                      ((UnityEngine_Vector3_o *)&UStack_98,viewDistance,overlapColliders,
                       (int32_t)UVar4.fields.m_Mask,1);
    if (0 < iVar5) {
      fVar10 = INFINITY;
      if (overlapColliders == (UnityEngine_Collider_array *)0x0) goto code_r0x000180795866;
      uVar8 = 0;
      do {
        if ((uint)overlapColliders->max_length <= uVar8) {
          FUN_18044fdb0();
          pcVar2 = (code *)swi(3);
          pUVar7 = (UnityEngine_GameObject_o *)(*pcVar2)();
          return pUVar7;
        }
        if ((UnityEngine_Component_o *)overlapColliders->m_Items[(int)uVar8] ==
            (UnityEngine_Component_o *)0x0) goto code_r0x000180795866;
        pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)overlapColliders->m_Items[(int)uVar8]);
        UVar4 = UnityEngine_UIElements_EasingFunction__op_Implicit
                          ((int32_t)ignoreLayerMask.fields.m_Mask);
        if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60();
        }
        UStack_98.x = (targetOffset->fields).x;
        UStack_98.y = (targetOffset->fields).y;
        UStack_98.z = (targetOffset->fields).z;
        aUStack_88[0].x = (pUStackX_10->fields).x;
        aUStack_88[0].y = (pUStackX_10->fields).y;
        aUStack_88[0].z = (pUStackX_10->fields).z;
        x = (UnityEngine_Object_o *)
            BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinSight
                      (transform,(UnityEngine_Vector3_o *)aUStack_88,fieldOfViewAngle,viewDistance,
                       pUVar7,(UnityEngine_Vector3_o *)&UStack_98,false,0.0,afStackX_8,
                       (int32_t)UVar4.fields.m_Mask,useTargetBone,targetBone,drawDebugRay);
        bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if ((bVar3) && (afStackX_8[0] < fVar10)) {
          pUVar9 = x;
          fVar10 = afStackX_8[0];
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < iVar5);
    }
    return (UnityEngine_GameObject_o *)pUVar9;
  }
code_r0x000180795866:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar7 = (UnityEngine_GameObject_o *)(*pcVar2)();
  return pUVar7;
}


// RVA 0x794b50


UnityEngine_GameObject_o *
BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinSight2D
          (UnityEngine_Transform_o *transform,UnityEngine_Vector3_o *positionOffset,
          float fieldOfViewAngle,float viewDistance,UnityEngine_Collider2D_array *overlapColliders,
          UnityEngine_LayerMask_o objectLayerMask,UnityEngine_Vector3_o *targetOffset,
          float angleOffset2D,UnityEngine_LayerMask_o ignoreLayerMask,bool drawDebugRay,
          bool ignoreOwnTransform,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_Fields point;
  bool bVar2;
  UnityEngine_LayerMask_o UVar3;
  int32_t iVar4;
  UnityEngine_Vector2_Fields *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_Transform_o *y;
  UnityEngine_Object_o *x;
  uint uVar7;
  UnityEngine_Object_o *pUVar8;
  float fVar9;
  float afStackX_8 [2];
  UnityEngine_Vector3_o *pUStackX_10;
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Vector3_Fields aUStack_88 [6];
  
  pUStackX_10 = positionOffset;
  afStackX_8[0] = 0.0;
  if (transform != (UnityEngine_Transform_o *)0x0) {
    pUVar8 = (UnityEngine_Object_o *)0x0;
    pUVar5 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)aUStack_88,transform);
    point = *pUVar5;
    UVar3 = UnityEngine_UIElements_EasingFunction__op_Implicit
                      ((int32_t)objectLayerMask.fields.m_Mask);
    iVar4 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                      ((UnityEngine_Vector2_o)point,viewDistance,overlapColliders,
                       (int32_t)UVar3.fields.m_Mask);
    if (0 < iVar4) {
      fVar9 = INFINITY;
      if (overlapColliders == (UnityEngine_Collider2D_array *)0x0) goto code_r0x000180794e77;
      uVar7 = 0;
      do {
        if ((uint)overlapColliders->max_length <= uVar7) {
          FUN_18044fdb0();
          pcVar1 = (code *)swi(3);
          pUVar6 = (UnityEngine_GameObject_o *)(*pcVar1)();
          return pUVar6;
        }
        if ((UnityEngine_Component_o *)overlapColliders->m_Items[(int)uVar7] ==
            (UnityEngine_Component_o *)0x0) goto code_r0x000180794e77;
        pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)overlapColliders->m_Items[(int)uVar7]);
        if (ignoreOwnTransform) {
          if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180794e77;
          y = UnityEngine_GameObject__get_transform(pUVar6);
          bVar2 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)transform,(UnityEngine_Object_o *)y);
          if (!bVar2) goto code_r0x000180794d10;
        }
        else {
code_r0x000180794d10:
          UVar3 = UnityEngine_UIElements_EasingFunction__op_Implicit
                            ((int32_t)ignoreLayerMask.fields.m_Mask);
          if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                       field_0x1c == 0) {
            func_0x00018044fe60();
          }
          UStack_98.x = (targetOffset->fields).x;
          UStack_98.y = (targetOffset->fields).y;
          UStack_98.z = (targetOffset->fields).z;
          aUStack_88[0].x = (pUStackX_10->fields).x;
          aUStack_88[0].y = (pUStackX_10->fields).y;
          aUStack_88[0].z = (pUStackX_10->fields).z;
          x = (UnityEngine_Object_o *)
              BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinSight
                        (transform,(UnityEngine_Vector3_o *)aUStack_88,fieldOfViewAngle,viewDistance
                         ,pUVar6,(UnityEngine_Vector3_o *)&UStack_98,true,angleOffset2D,afStackX_8,
                         (int32_t)UVar3.fields.m_Mask,false,0,drawDebugRay);
          bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0)
          ;
          if ((bVar2) && (afStackX_8[0] < fVar9)) {
            pUVar8 = x;
            fVar9 = afStackX_8[0];
          }
        }
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < iVar4);
    }
    return (UnityEngine_GameObject_o *)pUVar8;
  }
code_r0x000180794e77:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar6 = (UnityEngine_GameObject_o *)(*pcVar1)();
  return pUVar6;
}


// RVA 0x795420


UnityEngine_GameObject_o *
BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinSight
          (UnityEngine_Transform_o *transform,UnityEngine_Vector3_o *positionOffset,
          float fieldOfViewAngle,float viewDistance,UnityEngine_GameObject_o *targetObject,
          UnityEngine_Vector3_o *targetOffset,UnityEngine_LayerMask_o ignoreLayerMask,
          bool useTargetBone,int32_t targetBone,bool drawDebugRay,MethodInfo *method)

{
  UnityEngine_LayerMask_o ignoreLayerMask_00;
  UnityEngine_GameObject_o *pUVar1;
  float afStackX_18 [4];
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_Fields aUStack_48 [5];
  
  afStackX_18[0] = 0.0;
  ignoreLayerMask_00 =
       UnityEngine_UIElements_EasingFunction__op_Implicit
                 ((int32_t)ignoreLayerMask.fields.m_Mask);
  if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  aUStack_48[0].z = (positionOffset->fields).z;
  UStack_58.x = (targetOffset->fields).x;
  UStack_58.y = (targetOffset->fields).y;
  UStack_58.z = (targetOffset->fields).z;
  aUStack_48[0].x = (positionOffset->fields).x;
  aUStack_48[0].y = (positionOffset->fields).y;
  pUVar1 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinSight
                     (transform,(UnityEngine_Vector3_o *)aUStack_48,fieldOfViewAngle,viewDistance,
                      targetObject,(UnityEngine_Vector3_o *)&UStack_58,false,0.0,afStackX_18,
                      (int32_t)ignoreLayerMask_00.fields.m_Mask,useTargetBone,targetBone,
                      drawDebugRay);
  return pUVar1;
}


// RVA 0x794a10


UnityEngine_GameObject_o *
BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinSight2D
          (UnityEngine_Transform_o *transform,UnityEngine_Vector3_o *positionOffset,
          float fieldOfViewAngle,float viewDistance,UnityEngine_GameObject_o *targetObject,
          UnityEngine_Vector3_o *targetOffset,float angleOffset2D,
          UnityEngine_LayerMask_o ignoreLayerMask,bool useTargetBone,int32_t targetBone,
          bool drawDebugRay,MethodInfo *method)

{
  UnityEngine_LayerMask_o ignoreLayerMask_00;
  UnityEngine_GameObject_o *pUVar1;
  float afStackX_18 [4];
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Vector3_Fields aUStack_38 [4];
  
  afStackX_18[0] = 0.0;
  ignoreLayerMask_00 =
       UnityEngine_UIElements_EasingFunction__op_Implicit
                 ((int32_t)ignoreLayerMask.fields.m_Mask);
  if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  aUStack_38[0].z = (positionOffset->fields).z;
  UStack_48.x = (targetOffset->fields).x;
  UStack_48.y = (targetOffset->fields).y;
  UStack_48.z = (targetOffset->fields).z;
  aUStack_38[0].x = (positionOffset->fields).x;
  aUStack_38[0].y = (positionOffset->fields).y;
  pUVar1 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinSight
                     (transform,(UnityEngine_Vector3_o *)aUStack_38,fieldOfViewAngle,viewDistance,
                      targetObject,(UnityEngine_Vector3_o *)&UStack_48,true,angleOffset2D,
                      afStackX_18,(int32_t)ignoreLayerMask_00.fields.m_Mask,useTargetBone,targetBone
                      ,drawDebugRay);
  return pUVar1;
}


// RVA 0x794e80


UnityEngine_GameObject_o *
BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinSight
          (UnityEngine_Transform_o *transform,UnityEngine_Vector3_o *positionOffset,
          float fieldOfViewAngle,float viewDistance,UnityEngine_GameObject_o *targetObject,
          UnityEngine_Vector3_o *targetOffset,bool usePhysics2D,float angleOffset2D,float *angle,
          int32_t ignoreLayerMask,bool useTargetBone,int32_t targetBone,bool drawDebugRay,
          MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  float fVar6;
  UnityEngine_Object_o *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Quaternion_o *pUVar10;
  UnityEngine_GameObject_o *pUVar11;
  UnityEngine_Transform_o *parent;
  UnityEngine_Quaternion_Fields *pUVar12;
  UnityEngine_Quaternion_Fields *pUVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uStack_a8;
  float fStack_a0;
  UnityEngine_Quaternion_Fields UStack_98;
  UnityEngine_Quaternion_Fields UStack_88;
  UnityEngine_Quaternion_o aUStack_78 [6];
  
  if (cRam0000000184bdeec9 == '\0') {
    il2cpp_init_metadata(&
                  Method_BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_GetComponentForType<Collider2D>__
                 );
    il2cpp_init_metadata(&
                  Method_BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_GetComponentForType<Collider>__
                 );
    il2cpp_init_metadata(&
                  Method_BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_GetParentComponentForType<Animator>__
                 );
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bdeec9 = '\x01';
  }
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)targetObject,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    *angle = 0.0;
    return (UnityEngine_GameObject_o *)0x0;
  }
  if (useTargetBone != bVar5) {
    if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60();
    }
    pUVar7 = (UnityEngine_Object_o *)
             BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__GetParentComponentForType<object>
                       (targetObject,
                        _Method_BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_GetParentComponentForType<Animator>__
                       );
    bVar5 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      if (pUVar7 == (UnityEngine_Object_o *)0x0) goto DAT_180795410;
      pUVar8 = UnityEngine_Animator__GetBoneTransform
                         ((UnityEngine_Animator_o *)pUVar7,targetBone);
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_180795410;
        targetObject = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pUVar8);
      }
    }
  }
  if ((targetObject != (UnityEngine_GameObject_o *)0x0) &&
     (pUVar8 = UnityEngine_GameObject__get_transform(targetObject),
     pUVar8 != (UnityEngine_Transform_o *)0x0)) {
    UStack_98.x = (targetOffset->fields).x;
    UStack_98.y = (targetOffset->fields).y;
    UStack_98.z = (targetOffset->fields).z;
    pUVar9 = UnityEngine_Transform__TransformPoint
                       ((UnityEngine_Vector3_o *)&UStack_88,pUVar8,
                        (UnityEngine_Vector3_o *)&UStack_98);
    if (transform != (UnityEngine_Transform_o *)0x0) {
      UStack_98.x = (positionOffset->fields).x;
      UStack_98.y = (positionOffset->fields).y;
      fVar14 = (pUVar9->fields).z;
      fVar15 = (pUVar9->fields).x;
      fVar16 = (pUVar9->fields).y;
      UStack_98.z = (positionOffset->fields).z;
      pUVar9 = UnityEngine_Transform__TransformPoint
                         ((UnityEngine_Vector3_o *)&UStack_88,transform,
                          (UnityEngine_Vector3_o *)&UStack_98);
      fVar15 = fVar15 - (pUVar9->fields).x;
      fVar16 = fVar16 - (pUVar9->fields).y;
      fVar14 = fVar14 - (pUVar9->fields).z;
      uStack_a8 = CONCAT44(fVar16,fVar15);
      fStack_a0 = fVar14;
      if (usePhysics2D) {
        pUVar9 = UnityEngine_Transform__get_eulerAngles
                           ((UnityEngine_Vector3_o *)aUStack_78,transform);
        UStack_88.x = (pUVar9->fields).x;
        UStack_88.y = (pUVar9->fields).y;
        UStack_98.y = UStack_88.y * 0.017453292;
        UStack_98.x = UStack_88.x * 0.017453292;
        UStack_98.z = ((pUVar9->fields).z - angleOffset2D) * 0.017453292;
        pUVar10 = UnityEngine_Quaternion__Internal_FromEulerRad
                            (aUStack_78,(UnityEngine_Vector3_o *)&UStack_98);
        uVar3._0_4_ = (pUVar10->fields).x;
        uVar3._4_4_ = (pUVar10->fields).y;
        uVar4._0_4_ = (pUVar10->fields).z;
        uVar4._4_4_ = (pUVar10->fields).w;
        pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_88.x = (pUVar1->upVector).fields.x;
        UStack_88.y = (pUVar1->upVector).fields.y;
        UStack_88.z = (pUVar1->upVector).fields.z;
        UStack_98._0_8_ = uVar3;
        UStack_98._8_8_ = uVar4;
        pUVar9 = UnityEngine_Quaternion__op_Multiply
                           ((UnityEngine_Vector3_o *)aUStack_78,
                            (UnityEngine_Quaternion_o *)&UStack_98,
                            (UnityEngine_Vector3_o *)&UStack_88);
        fVar6 = fStack_a0;
        pUVar13 = &UStack_88;
        uStack_a8 = CONCAT44(fVar16,fVar15);
        pUVar12 = &UStack_98;
        UStack_98.y = fVar16;
        UStack_98.x = fVar15;
        UStack_88.x = (pUVar9->fields).x;
        UStack_88.y = (pUVar9->fields).y;
        UStack_88.z = (pUVar9->fields).z;
        fStack_a0 = 0.0;
      }
      else {
        pUVar9 = UnityEngine_Transform__get_forward
                           ((UnityEngine_Vector3_o *)&UStack_88,transform);
        UStack_88._0_8_ = uStack_a8;
        pUVar13 = &UStack_98;
        pUVar12 = &UStack_88;
        UStack_98.x = (pUVar9->fields).x;
        UStack_98.y = (pUVar9->fields).y;
        fVar6 = (pUVar9->fields).z;
        uStack_a8 = uStack_a8 & 0xffffffff;
        UStack_88.z = fVar14;
      }
      UStack_98.z = fVar6;
      fVar14 = (float)FUN_18071c770(pUVar12,pUVar13,0);
      *angle = fVar14;
      fVar14 = (float)FUN_18058b4a0(&uStack_a8,0);
      if ((fVar14 < viewDistance) &&
         (*angle <= fieldOfViewAngle * 0.5 && fieldOfViewAngle * 0.5 != *angle)) {
        if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60();
        }
        UStack_88.z = (targetOffset->fields).z;
        UStack_88.x = (targetOffset->fields).x;
        UStack_88.y = (targetOffset->fields).y;
        UStack_98.z = (positionOffset->fields).z;
        UStack_98.x = (positionOffset->fields).x;
        UStack_98.y = (positionOffset->fields).y;
        pUVar8 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__LineOfSight
                           (transform,(UnityEngine_Vector3_o *)&UStack_98,targetObject,
                            (UnityEngine_Vector3_o *)&UStack_88,usePhysics2D,ignoreLayerMask,
                            drawDebugRay);
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          parent = UnityEngine_GameObject__get_transform(targetObject);
          if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                       field_0x1c == 0) {
            func_0x00018044fe60();
          }
          if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
            bVar5 = UnityEngine_Transform__IsChildOf(pUVar8,parent);
            if (bVar5) {
              return targetObject;
            }
            if (parent != (UnityEngine_Transform_o *)0x0) {
              bVar5 = UnityEngine_Transform__IsChildOf(parent,pUVar8);
              if (bVar5) {
                return targetObject;
              }
              return (UnityEngine_GameObject_o *)0x0;
            }
          }
          goto DAT_180795410;
        }
        if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60();
        }
        pUVar7 = (UnityEngine_Object_o *)
                 BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__GetComponentForType<object>
                           (targetObject,
                            _Method_BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_GetComponentForType<Collider>__
                           );
        bVar5 = UnityEngine_Object__op_Equality
                          (pUVar7,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                       field_0x1c == 0) {
            func_0x00018044fe60();
          }
          pUVar7 = (UnityEngine_Object_o *)
                   BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__GetComponentForType<object>
                             (targetObject,
                              _Method_BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_GetComponentForType<Collider2D>__
                             );
          bVar5 = UnityEngine_Object__op_Equality
                            (pUVar7,(UnityEngine_Object_o *)0x0);
          if (bVar5) {
            pUVar11 = System_IntPtr__op_Explicit(targetObject);
            if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto DAT_180795410;
            bVar5 = UnityEngine_GameObject__get_activeSelf(pUVar11);
            if (bVar5) {
              return targetObject;
            }
          }
        }
      }
      return (UnityEngine_GameObject_o *)0x0;
    }
  }
DAT_180795410:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar11 = (UnityEngine_GameObject_o *)(*pcVar2)();
  return pUVar11;
}


// RVA 0x793e60


UnityEngine_Transform_o *
BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__LineOfSight
          (UnityEngine_Transform_o *transform,UnityEngine_Vector3_o *positionOffset,
          UnityEngine_GameObject_o *targetObject,UnityEngine_Vector3_o *targetOffset,
          bool usePhysics2D,int32_t ignoreLayerMask,bool drawDebugRay,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  code *pcVar6;
  UnityEngine_Vector2_Fields end;
  UnityEngine_Vector2_Fields start;
  bool bVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Transform_o *__this;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector2_Fields *pUVar10;
  UnityEngine_Vector3_Fields UStack_108;
  UnityEngine_Vector3_Fields UStack_f8;
  undefined1 auStack_e8 [24];
  undefined8 uStack_d0;
  float fStack_c8;
  undefined1 auStack_b8 [32];
  float fStack_98;
  UnityEngine_RaycastHit_o aUStack_88 [2];
  
  fStack_c8 = 0.0;
  aUStack_88[0].fields.m_Normal.fields.y = 0.0;
  aUStack_88[0].fields.m_Normal.fields.z = 0.0;
  aUStack_88[0].fields.m_FaceID = 0;
  aUStack_88[0].fields.m_Distance = 0.0;
  aUStack_88[0].fields.m_UV.fields.x = 0.0;
  aUStack_88[0].fields.m_UV.fields.y = 0.0;
  aUStack_88[0].fields.m_Collider = 0;
  auStack_e8._0_4_ = 0.0;
  auStack_e8._4_4_ = 0.0;
  auStack_e8._8_4_ = 0.0;
  auStack_e8._12_4_ = 0.0;
  auStack_e8._16_4_ = 0.0;
  auStack_e8._20_4_ = 0.0;
  uStack_d0._0_4_ = 0.0;
  uStack_d0._4_4_ = 0.0;
  aUStack_88[0].fields.m_Point.fields.x = 0.0;
  aUStack_88[0].fields.m_Point.fields.y = 0.0;
  aUStack_88[0].fields.m_Point.fields.z = 0.0;
  aUStack_88[0].fields.m_Normal.fields.x = 0.0;
  if (transform != (UnityEngine_Transform_o *)0x0) {
    pUVar9 = (UnityEngine_Transform_o *)0x0;
    uVar1._0_4_ = (positionOffset->fields).x;
    uVar1._4_4_ = (positionOffset->fields).y;
    fVar4 = (positionOffset->fields).z;
    if (usePhysics2D) {
      UStack_f8._0_8_ = uVar1;
      UStack_f8.z = fVar4;
      pUVar10 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__TransformPoint
                          ((UnityEngine_Vector3_o *)&UStack_108,transform,
                           (UnityEngine_Vector3_o *)&UStack_f8);
      if (targetObject != (UnityEngine_GameObject_o *)0x0) {
        start = *pUVar10;
        pUVar9 = UnityEngine_GameObject__get_transform(targetObject);
        if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
          UStack_f8.z = (targetOffset->fields).z;
          UStack_f8.x = (targetOffset->fields).x;
          UStack_f8.y = (targetOffset->fields).y;
          pUVar10 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Transform__TransformPoint
                              ((UnityEngine_Vector3_o *)&UStack_108,pUVar9,
                               (UnityEngine_Vector3_o *)&UStack_f8);
          end = *pUVar10;
          pUVar10 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Physics2D__Linecast
                              ((UnityEngine_RaycastHit2D_o *)auStack_b8,(UnityEngine_Vector2_o)start
                               ,(UnityEngine_Vector2_o)end,~ignoreLayerMask);
          fStack_c8 = pUVar10[4].x;
          auStack_e8._0_8_ = *pUVar10;
          auStack_e8._8_8_ = pUVar10[1];
          auStack_e8._16_8_ = pUVar10[2];
          uStack_d0 = pUVar10[3];
          auStack_b8._0_8_ = auStack_e8._0_8_;
          auStack_b8._8_8_ = auStack_e8._8_8_;
          auStack_b8._16_8_ = auStack_e8._16_8_;
          auStack_b8._24_8_ = uStack_d0;
          fStack_98 = fStack_c8;
          bVar7 = UnityEngine_RaycastHit2D__op_Implicit
                            ((UnityEngine_RaycastHit2D_o *)auStack_b8);
          if (!bVar7) {
            return (UnityEngine_Transform_o *)0x0;
          }
          pUVar9 = UnityEngine_RaycastHit2D__get_transform
                             ((UnityEngine_RaycastHit2D_o *)auStack_e8);
          return pUVar9;
        }
      }
    }
    else {
      UStack_108._0_8_ = uVar1;
      UStack_108.z = fVar4;
      pUVar8 = UnityEngine_Transform__TransformPoint
                         ((UnityEngine_Vector3_o *)&UStack_f8,transform,
                          (UnityEngine_Vector3_o *)&UStack_108);
      if (targetObject != (UnityEngine_GameObject_o *)0x0) {
        uVar2._0_4_ = (pUVar8->fields).x;
        uVar2._4_4_ = (pUVar8->fields).y;
        fVar4 = (pUVar8->fields).z;
        __this = UnityEngine_GameObject__get_transform(targetObject);
        if (__this != (UnityEngine_Transform_o *)0x0) {
          UStack_108.x = (targetOffset->fields).x;
          UStack_108.y = (targetOffset->fields).y;
          UStack_108.z = (targetOffset->fields).z;
          pUVar8 = UnityEngine_Transform__TransformPoint
                             ((UnityEngine_Vector3_o *)&UStack_f8,__this,
                              (UnityEngine_Vector3_o *)&UStack_108);
          uVar3._0_4_ = (pUVar8->fields).x;
          uVar3._4_4_ = (pUVar8->fields).y;
          fVar5 = (pUVar8->fields).z;
          UStack_108._0_8_ = uVar3;
          UStack_108.z = fVar5;
          UStack_f8._0_8_ = uVar2;
          UStack_f8.z = fVar4;
          bVar7 = UnityEngine_Physics__Linecast
                            ((UnityEngine_Vector3_o *)&UStack_f8,
                             (UnityEngine_Vector3_o *)&UStack_108,aUStack_88,~ignoreLayerMask,1);
          if (bVar7) {
            pUVar9 = UnityEngine_RaycastHit__get_transform(aUStack_88);
          }
          return pUVar9;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar6 = (code *)swi(3);
  pUVar9 = (UnityEngine_Transform_o *)(*pcVar6)();
  return pUVar9;
}


// RVA 0x793e00


bool BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__IsAncestor
               (UnityEngine_Transform_o *target,UnityEngine_Transform_o *hitTransform,
               MethodInfo *method)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  
  if (hitTransform != (UnityEngine_Transform_o *)0x0) {
    bVar4 = UnityEngine_Transform__IsChildOf(hitTransform,target);
    if (bVar4) {
      return true;
    }
    if (target != (UnityEngine_Transform_o *)0x0) {
      if (hitTransform == (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  ((Il2CppObject *)0x0,_Str_parent);
        pcVar3 = (code *)swi(3);
        uVar5 = (*pcVar3)();
        return (bool)uVar5;
      }
      if (target == (UnityEngine_Transform_o *)0x0) {
        /*NullRef*/ THROW();
        return (bool)uVar5;
      }
      lVar1 = (target->fields).super.super.m_CachedPtr;
      if (lVar1 != 0) {
        lVar2 = (hitTransform->fields).super.super.m_CachedPtr;
        if (lVar2 != 0) {
          if (pcRam0000000184bf3968 == (code *)0x0) {
            pcRam0000000184bf3968 = (code *)FUN_18044fe30(&UNK_183ad44c0);
          }
                                                  uVar5 = (*pcRam0000000184bf3968)(lVar1,lVar2);
          return (bool)uVar5;
        }
        UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  ((Il2CppObject *)hitTransform,_Str_parent);
        pcVar3 = (code *)swi(3);
        uVar5 = (*pcVar3)();
        return (bool)uVar5;
      }
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)target);
      pcVar3 = (code *)swi(3);
      uVar5 = (*pcVar3)();
      return (bool)uVar5;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x794450


UnityEngine_GameObject_o *
BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinHearingRange
          (UnityEngine_Transform_o *transform,UnityEngine_Vector3_o *positionOffset,
          float audibilityThreshold,float hearingRadius,UnityEngine_Collider_array *overlapColliders
          ,UnityEngine_LayerMask_o objectLayerMask,MethodInfo *method)

{
  undefined8 uVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_LayerMask_o layerMask;
  int32_t iVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_Object_o *x;
  uint uVar7;
  UnityEngine_Object_o *pUVar9;
  float fVar10;
  float afStackX_8 [2];
  UnityEngine_Vector3_Fields UStack_78;
  UnityEngine_Vector3_o aUStack_68 [5];
  UnityEngine_Object_o *pUVar8;
  
  if (transform != (UnityEngine_Transform_o *)0x0) {
    UStack_78.x = (positionOffset->fields).x;
    UStack_78.y = (positionOffset->fields).y;
    UStack_78.z = (positionOffset->fields).z;
    pUVar8 = (UnityEngine_Object_o *)0x0;
    pUVar5 = UnityEngine_Transform__TransformPoint
                       (aUStack_68,transform,(UnityEngine_Vector3_o *)&UStack_78);
    uVar1._0_4_ = (pUVar5->fields).x;
    uVar1._4_4_ = (pUVar5->fields).y;
    fVar10 = (pUVar5->fields).z;
    layerMask = UnityEngine_UIElements_EasingFunction__op_Implicit
                          ((int32_t)objectLayerMask.fields.m_Mask);
    UStack_78._0_8_ = uVar1;
    UStack_78.z = fVar10;
    iVar4 = UnityEngine_Physics__OverlapSphereNonAlloc
                      ((UnityEngine_Vector3_o *)&UStack_78,hearingRadius,overlapColliders,
                       (int32_t)layerMask.fields.m_Mask,1);
    pUVar9 = pUVar8;
    if (0 < iVar4) {
      fVar10 = 0.0;
      do {
        afStackX_8[0] = 0.0;
        if (overlapColliders == (UnityEngine_Collider_array *)0x0) goto code_r0x0001807946a5;
        if ((uint)overlapColliders->max_length <= (uint)pUVar8) {
          FUN_18044fdb0();
          pcVar2 = (code *)swi(3);
          pUVar6 = (UnityEngine_GameObject_o *)(*pcVar2)();
          return pUVar6;
        }
        if ((UnityEngine_Component_o *)overlapColliders->m_Items[(longlong)pUVar8] ==
            (UnityEngine_Component_o *)0x0) goto code_r0x0001807946a5;
        pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)overlapColliders->m_Items[(longlong)pUVar8]);
        if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60();
        }
        UStack_78.z = (positionOffset->fields).z;
        UStack_78.x = (positionOffset->fields).x;
        UStack_78.y = (positionOffset->fields).y;
        x = (UnityEngine_Object_o *)
            BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinHearingRange
                      (transform,(UnityEngine_Vector3_o *)&UStack_78,audibilityThreshold,pUVar6,
                       afStackX_8);
        bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if ((bVar3) && (fVar10 < afStackX_8[0])) {
          pUVar9 = x;
          fVar10 = afStackX_8[0];
        }
        uVar7 = (uint)pUVar8 + 1;
        pUVar8 = (UnityEngine_Object_o *)(ulonglong)uVar7;
      } while ((int)uVar7 < iVar4);
    }
    return (UnityEngine_GameObject_o *)pUVar9;
  }
code_r0x0001807946a5:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar6 = (UnityEngine_GameObject_o *)(*pcVar2)();
  return pUVar6;
}


// RVA 0x794130


UnityEngine_GameObject_o *
BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinHearingRange2D
          (UnityEngine_Transform_o *transform,UnityEngine_Vector3_o *positionOffset,
          float audibilityThreshold,float hearingRadius,
          UnityEngine_Collider2D_array *overlapColliders,UnityEngine_LayerMask_o objectLayerMask,
          MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_Fields point;
  bool bVar2;
  UnityEngine_LayerMask_o layerMask;
  int32_t iVar3;
  UnityEngine_Vector2_Fields *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Object_o *x;
  uint uVar6;
  UnityEngine_Object_o *pUVar8;
  float fVar9;
  float afStackX_8 [2];
  UnityEngine_Vector3_Fields UStack_88;
  UnityEngine_Vector3_o aUStack_78 [6];
  UnityEngine_Object_o *pUVar7;
  
  if (transform != (UnityEngine_Transform_o *)0x0) {
    UStack_88.x = (positionOffset->fields).x;
    UStack_88.y = (positionOffset->fields).y;
    UStack_88.z = (positionOffset->fields).z;
    pUVar7 = (UnityEngine_Object_o *)0x0;
    pUVar4 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Transform__TransformPoint
                       (aUStack_78,transform,(UnityEngine_Vector3_o *)&UStack_88);
    point = *pUVar4;
    layerMask = UnityEngine_UIElements_EasingFunction__op_Implicit
                          ((int32_t)objectLayerMask.fields.m_Mask);
    iVar3 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                      ((UnityEngine_Vector2_o)point,hearingRadius,overlapColliders,
                       (int32_t)layerMask.fields.m_Mask);
    pUVar8 = pUVar7;
    if (0 < iVar3) {
      fVar9 = 0.0;
      do {
        afStackX_8[0] = 0.0;
        if (overlapColliders == (UnityEngine_Collider2D_array *)0x0) goto code_r0x00018079438d;
        if ((uint)overlapColliders->max_length <= (uint)pUVar7) {
          FUN_18044fdb0();
          pcVar1 = (code *)swi(3);
          pUVar5 = (UnityEngine_GameObject_o *)(*pcVar1)();
          return pUVar5;
        }
        if ((UnityEngine_Component_o *)overlapColliders->m_Items[(longlong)pUVar7] ==
            (UnityEngine_Component_o *)0x0) goto code_r0x00018079438d;
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)overlapColliders->m_Items[(longlong)pUVar7]);
        if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60();
        }
        UStack_88.z = (positionOffset->fields).z;
        UStack_88.x = (positionOffset->fields).x;
        UStack_88.y = (positionOffset->fields).y;
        x = (UnityEngine_Object_o *)
            BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinHearingRange
                      (transform,(UnityEngine_Vector3_o *)&UStack_88,audibilityThreshold,pUVar5,
                       afStackX_8);
        bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if ((bVar2) && (fVar9 < afStackX_8[0])) {
          pUVar8 = x;
          fVar9 = afStackX_8[0];
        }
        uVar6 = (uint)pUVar7 + 1;
        pUVar7 = (UnityEngine_Object_o *)(ulonglong)uVar6;
      } while ((int)uVar6 < iVar3);
    }
    return (UnityEngine_GameObject_o *)pUVar8;
  }
code_r0x00018079438d:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar5 = (UnityEngine_GameObject_o *)(*pcVar1)();
  return pUVar5;
}


// RVA 0x7943a0


UnityEngine_GameObject_o *
BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinHearingRange
          (UnityEngine_Transform_o *transform,UnityEngine_Vector3_o *positionOffset,
          float audibilityThreshold,UnityEngine_GameObject_o *targetObject,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  float afStackX_18 [4];
  UnityEngine_Vector3_Fields aUStack_28 [2];
  
  afStackX_18[0] = 0.0;
  if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  aUStack_28[0].z = (positionOffset->fields).z;
  aUStack_28[0].x = (positionOffset->fields).x;
  aUStack_28[0].y = (positionOffset->fields).y;
  pUVar1 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinHearingRange
                     (transform,(UnityEngine_Vector3_o *)aUStack_28,audibilityThreshold,targetObject
                      ,afStackX_18);
  return pUVar1;
}


// RVA 0x7946c0


UnityEngine_GameObject_o *
BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinHearingRange
          (UnityEngine_Transform_o *transform,UnityEngine_Vector3_o *positionOffset,
          float audibilityThreshold,UnityEngine_GameObject_o *targetObject,float *audibility,
          MethodInfo *method)

{
  undefined8 uVar1;
  UnityEngine_AudioSource_o *__this;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_Object_array *pSVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_GameObject_o *pUVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uStack_b8;
  float fStack_b0;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o aUStack_98 [10];
  
  if (cRam0000000184bdeece == '\0') {
    il2cpp_init_metadata(&
                  Method_BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_GetComponentsForType<AudioSource>__
                 );
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo);
    cRam0000000184bdeece = '\x01';
  }
  if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  pSVar5 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__GetComponentsForType<object>
                     (targetObject,
                      _Method_BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_GetComponentsForType<AudioSource>__
                     );
  if (pSVar5 != (System_Object_array *)0x0) {
    for (uVar8 = 0; (int)uVar8 < (int)pSVar5->max_length; uVar8 = uVar8 + 1) {
      if ((uint)pSVar5->max_length <= uVar8) goto code_r0x0001807949fb;
      if ((UnityEngine_AudioSource_o *)pSVar5->m_Items[(int)uVar8] ==
          (UnityEngine_AudioSource_o *)0x0) goto code_r0x0001807949f5;
      bVar3 = UnityEngine_AudioSource__get_isPlaying
                        ((UnityEngine_AudioSource_o *)pSVar5->m_Items[(int)uVar8])
      ;
      if (bVar3) {
        if ((transform == (UnityEngine_Transform_o *)0x0) ||
           (pUVar6 = UnityEngine_Transform__get_position(&UStack_a8,transform),
           targetObject == (UnityEngine_GameObject_o *)0x0)) {
code_r0x0001807949f5:
          FUN_18044fdc0();
          pcVar2 = (code *)swi(3);
          pUVar7 = (UnityEngine_GameObject_o *)(*pcVar2)();
          return pUVar7;
        }
        uVar1._0_4_ = (pUVar6->fields).x;
        uVar1._4_4_ = (pUVar6->fields).y;
        fVar9 = (pUVar6->fields).z;
        __this_00 = UnityEngine_GameObject__get_transform(targetObject);
        if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807949f5;
        UnityEngine_Transform__get_position(aUStack_98,__this_00);
        uStack_b8 = uVar1;
        fStack_b0 = fVar9;
        fVar9 = (float)FUN_18060cb60(&uStack_b8);
        if ((uint)pSVar5->max_length <= uVar8) goto code_r0x0001807949fb;
        if ((UnityEngine_AudioSource_o *)pSVar5->m_Items[(int)uVar8] ==
            (UnityEngine_AudioSource_o *)0x0) goto code_r0x0001807949f5;
        fVar10 = UnityEngine_AudioSource__get_maxDistance
                           ((UnityEngine_AudioSource_o *)pSVar5->m_Items[(int)uVar8]);
        if (fVar10 <= fVar9) {
          fVar10 = 0.0;
        }
        else {
          if ((uint)pSVar5->max_length <= uVar8) {
code_r0x0001807949fb:
            FUN_18044fdb0();
            pcVar2 = (code *)swi(3);
            pUVar7 = (UnityEngine_GameObject_o *)(*pcVar2)();
            return pUVar7;
          }
          if ((UnityEngine_AudioSource_o *)pSVar5->m_Items[(int)uVar8] ==
              (UnityEngine_AudioSource_o *)0x0) goto code_r0x0001807949f5;
          iVar4 = UnityEngine_AudioSource__get_rolloffMode
                            ((UnityEngine_AudioSource_o *)pSVar5->m_Items[(int)uVar8]);
          if ((uint)pSVar5->max_length <= uVar8) goto code_r0x0001807949fb;
          __this = (UnityEngine_AudioSource_o *)pSVar5->m_Items[(int)uVar8];
          if (iVar4 == 0) {
            if (__this == (UnityEngine_AudioSource_o *)0x0) goto code_r0x0001807949f5;
            fVar10 = UnityEngine_AudioSource__get_maxDistance(__this);
            fVar10 = 1.0 / (fVar10 * (fVar9 - 1.0) + 1.0);
          }
          else {
            if (__this == (UnityEngine_AudioSource_o *)0x0) goto code_r0x0001807949f5;
            fVar10 = UnityEngine_AudioSource__get_volume(__this);
            if ((uint)pSVar5->max_length <= uVar8) goto code_r0x0001807949fb;
            if ((UnityEngine_AudioSource_o *)pSVar5->m_Items[(int)uVar8] ==
                (UnityEngine_AudioSource_o *)0x0) goto code_r0x0001807949f5;
            fVar11 = UnityEngine_AudioSource__get_minDistance
                               ((UnityEngine_AudioSource_o *)pSVar5->m_Items[(int)uVar8]);
            if ((uint)pSVar5->max_length <= uVar8) goto code_r0x0001807949fb;
            if ((UnityEngine_AudioSource_o *)pSVar5->m_Items[(int)uVar8] ==
                (UnityEngine_AudioSource_o *)0x0) goto code_r0x0001807949f5;
            fVar12 = UnityEngine_AudioSource__get_maxDistance
                               ((UnityEngine_AudioSource_o *)pSVar5->m_Items[(int)uVar8]);
            if ((uint)pSVar5->max_length <= uVar8) goto code_r0x0001807949fb;
            if ((UnityEngine_AudioSource_o *)pSVar5->m_Items[(int)uVar8] ==
                (UnityEngine_AudioSource_o *)0x0) goto code_r0x0001807949f5;
            fVar13 = UnityEngine_AudioSource__get_minDistance
                               ((UnityEngine_AudioSource_o *)pSVar5->m_Items[(int)uVar8]);
            fVar9 = (fVar9 - fVar11) / (fVar12 - fVar13);
            if (fVar9 < 0.0) {
              fVar9 = 0.0;
            }
            else if (1.0 < fVar9) {
              fVar10 = fVar10 * 1.0;
              goto code_r0x00018079497f;
            }
            fVar10 = fVar9 * fVar10;
          }
        }
code_r0x00018079497f:
        *audibility = fVar10;
        if (audibilityThreshold < fVar10) {
          return targetObject;
        }
      }
    }
  }
  return (UnityEngine_GameObject_o *)0x0;
}


// RVA 0x793d60


void BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__ClearCache(MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_Dictionary_GameObject__Dictionary_Type__Component___o *__this;
  System_Collections_Generic_Dictionary_GameObject__Dictionary_Type__Component_____o *pSVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  
  if (cRam0000000184bdeecf == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<GameObject__Dictionary<Type__Component__>>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<GameObject__Dictionary<Type__Component>>_Clear__
                 );
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo);
    cRam0000000184bdeecf = '\x01';
  }
  if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo);
  }
  __this = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->static_fields->
           gameObjectComponentMap;
  if (__this != (System_Collections_Generic_Dictionary_GameObject__Dictionary_Type__Component___o *)
                0x0) {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
               _Method_System_Collections_Generic_Dictionary<GameObject__Dictionary<Type__Component>>_Clear__
              );
    pSVar2 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->static_fields->
             gameObjectComponentsMap;
    if (pSVar2 != (System_Collections_Generic_Dictionary_GameObject__Dictionary_Type__Component_____o
                   *)0x0) {
      length = (pSVar2->fields)._count;
      if (0 < length) {
        pSVar3 = (pSVar2->fields)._buckets;
        if (pSVar3 == (System_Int32_array *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._buckets,0,
                            (int32_t)pSVar3->max_length);
        (pSVar2->fields)._count = 0;
        (pSVar2->fields)._freeCount = 0;
        (pSVar2->fields)._freeList = -1;
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._entries,0,length);
      }
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x795870


void BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_StaticFields *pBVar3;
  System_Collections_Generic_Dictionary_GameObject__Dictionary_Type__Component___o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bdeed0 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<GameObject__Dictionary<Type__Component__>>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<GameObject__Dictionary<Type__Component>>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<GameObject__Dictionary<Type__Component__>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<GameObject__Dictionary<Type__Component>>_TypeInfo
                 );
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo);
    cRam0000000184bdeed0 = '\x01';
  }
  __this = (System_Collections_Generic_Dictionary_GameObject__Dictionary_Type__Component___o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<GameObject__Dictionary<Type__Component>>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
             _Method_System_Collections_Generic_Dictionary<GameObject__Dictionary<Type__Component>>__ctor__
            );
  BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->static_fields->
  gameObjectComponentMap = __this;
  pBVar3 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


