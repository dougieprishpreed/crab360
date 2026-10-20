// RVA 0x786ab0


int32_t BehaviorDesigner_Runtime_Tasks_Movement_CanSeeObject__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_CanSeeObject_o *__this,MethodInfo *method
                  )

{
  UnityEngine_LayerMask_o UVar1;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *pBVar2;
  BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *pBVar3;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *pBVar4;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar5;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar6;
  BehaviorDesigner_Runtime_SharedHumanBodyBones_o *pBVar7;
  BehaviorDesigner_Runtime_SharedString_o *pBVar8;
  BehaviorDesigner_Runtime_SharedLayerMask_o *pBVar9;
  UnityEngine_Transform_o *pUVar10;
  code *pcVar11;
  UnityEngine_LayerMask_Fields UVar12;
  float fVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Transform_o *pUVar15;
  float fVar16;
  bool bVar17;
  bool bVar18;
  uint32_t uVar19;
  UnityEngine_LayerMask_o UVar20;
  int32_t iVar21;
  System_Object_array *pSVar22;
  UnityEngine_GameObject_array *pUVar23;
  UnityEngine_GameObject_o *pUVar24;
  System_Int32_array *pSVar25;
  UnityEngine_Object_o *pUVar26;
  UnityEngine_Vector3_o *targetOffset;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *pBVar27;
  Il2CppObject *pIVar28;
  System_Collections_Generic_List_object__o *__this_00;
  System_String_o *pSVar29;
  UnityEngine_Collider_array *pUVar30;
  UnityEngine_Collider2D_array *pUVar31;
  UnityEngine_Vector3_o *positionOffset;
  uint uVar32;
  int index;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  UnityEngine_LayerMask_Fields UVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined8 uStackX_18;
  UnityEngine_LayerMask_Fields aUStackX_20 [2];
  bool usePhysics2D;
  float fVar40;
  UnityEngine_Transform_o *pUStack_118;
  float fStack_110;
  UnityEngine_Transform_o *pUStack_108;
  float fStack_100;
  UnityEngine_Transform_o *pUStack_f8;
  float fStack_f0;
  UnityEngine_Transform_o *pUStack_e8;
  float fStack_e0;
  float afStack_d8 [4];
  UnityEngine_Transform_o *pUStack_c8;
  float fStack_c0;
  UnityEngine_Transform_o *pUStack_b8;
  
  pBVar33 = this->m_ReturnedObject;
  aUStackX_20[0].m_Mask = 0;
  afStack_d8[0] = 0.0;
  if (pBVar33 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x000180787f1a;
  BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar33,(Il2CppObject *)0x0,
             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
  pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
           this->m_DisableAgentColliderLayer;
  if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) goto code_r0x000180787f1a;
  bVar17 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                     (pBVar2,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
  if (!bVar17) {
code_r0x000180786f2b:
    pBVar3 = this->m_DetectionMode;
    if (pBVar3 == (BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *)0x0)
    goto code_r0x000180787f1a;
    uVar19 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                       ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,
                        _Method_BehaviorDesigner_Runtime_SharedVariable<DetectionMode>_get_Value__);
    if ((uVar19 & 1) != 0) {
      pBVar33 = this->m_TargetObject;
      if (pBVar33 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x000180787f1a;
      pUVar26 = (UnityEngine_Object_o *)
                BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar33,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
      bVar17 = UnityEngine_Object__op_Inequality
                         (pUVar26,(UnityEngine_Object_o *)0x0);
      if (bVar17) {
        pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->m_Offset;
        if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
        goto code_r0x000180787f1a;
        pUStack_b8 = this->super.super.transform;
        pBVar33 = this->m_ReturnedObject;
        if (this->m_UsePhysics2D == false) {
          BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                    ((UnityEngine_Vector3Int_o *)&pUStack_f8,pBVar4,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
          pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->m_FieldOfViewAngle;
          if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
          goto code_r0x000180787f1a;
          fVar34 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar5,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->m_ViewDistance;
          if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
          goto code_r0x000180787f1a;
          fVar35 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar5,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          pBVar6 = this->m_TargetObject;
          if (pBVar6 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
          goto code_r0x000180787f1a;
          pUVar24 = (UnityEngine_GameObject_o *)
                    BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar6,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                              );
          pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                   this->m_TargetOffset;
          if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
          goto code_r0x000180787f1a;
          BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                    ((UnityEngine_Vector3Int_o *)&pUStack_118,pBVar4,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
          pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                   this->m_UseTargetBone;
          if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
          goto code_r0x000180787f1a;
          iVar21 = this->m_IgnoreLayerMask.fields.m_Mask;
          bVar17 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                             (pBVar2,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
          pBVar7 = this->m_TargetBone;
          if (pBVar7 == (BehaviorDesigner_Runtime_SharedHumanBodyBones_o *)0x0)
          goto code_r0x000180787f1a;
          uVar19 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar7,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<HumanBodyBones>_get_Value__
                             );
          fVar36 = fStack_f0;
          pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                   this->m_DrawDebugRay;
          if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
          goto code_r0x000180787f1a;
          uVar38 = SUB84(pUStack_118,0);
          uVar39 = (undefined4)((ulonglong)pUStack_118 >> 0x20);
          bVar18 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                             (pBVar2,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
          if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                       field_0x1c == 0) {
            func_0x00018044fe60();
          }
          uStackX_18 = (UnityEngine_Transform_o *)((ulonglong)uStackX_18._4_4_ << 0x20);
          UVar20 = UnityEngine_UIElements_EasingFunction__op_Implicit(iVar21);
          if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                       field_0x1c == 0) {
            func_0x00018044fe60();
          }
          positionOffset = (UnityEngine_Vector3_o *)&pUStack_118;
          fStack_f0 = fStack_110;
          targetOffset = (UnityEngine_Vector3_o *)&pUStack_f8;
          fVar40 = 0.0;
          usePhysics2D = false;
          pUStack_118 = pUStack_f8;
          fStack_110 = fVar36;
        }
        else {
          BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                    ((UnityEngine_Vector3Int_o *)&pUStack_118,pBVar4,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
          pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->m_FieldOfViewAngle;
          if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
          goto code_r0x000180787f1a;
          fVar34 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar5,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->m_ViewDistance;
          if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
          goto code_r0x000180787f1a;
          fVar35 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar5,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          pBVar6 = this->m_TargetObject;
          if (pBVar6 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
          goto code_r0x000180787f1a;
          pUVar24 = (UnityEngine_GameObject_o *)
                    BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar6,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                              );
          pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                   this->m_TargetOffset;
          if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
          goto code_r0x000180787f1a;
          BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                    ((UnityEngine_Vector3Int_o *)&pUStack_f8,pBVar4,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
          pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->m_AngleOffset2D;
          if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
          goto code_r0x000180787f1a;
          fVar40 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar5,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                   this->m_UseTargetBone;
          if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
          goto code_r0x000180787f1a;
          iVar21 = this->m_IgnoreLayerMask.fields.m_Mask;
          bVar17 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                             (pBVar2,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
          pBVar7 = this->m_TargetBone;
          if (pBVar7 == (BehaviorDesigner_Runtime_SharedHumanBodyBones_o *)0x0)
          goto code_r0x000180787f1a;
          uVar19 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar7,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<HumanBodyBones>_get_Value__
                             );
          fVar36 = fStack_110;
          pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                   this->m_DrawDebugRay;
          if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
          goto code_r0x000180787f1a;
          uVar38 = SUB84(pUStack_118,0);
          uVar39 = (undefined4)((ulonglong)pUStack_118 >> 0x20);
          bVar18 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                             (pBVar2,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
          if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                       field_0x1c == 0) {
            func_0x00018044fe60();
          }
          uStackX_18 = (UnityEngine_Transform_o *)((ulonglong)uStackX_18._4_4_ << 0x20);
          UVar20 = UnityEngine_UIElements_EasingFunction__op_Implicit(iVar21);
          if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                       field_0x1c == 0) {
            func_0x00018044fe60();
          }
          positionOffset = (UnityEngine_Vector3_o *)&pUStack_f8;
          fStack_110 = fStack_f0;
          targetOffset = (UnityEngine_Vector3_o *)&pUStack_118;
          usePhysics2D = true;
          pUStack_118 = pUStack_f8;
          fStack_f0 = fVar36;
        }
        pUStack_f8 = (UnityEngine_Transform_o *)CONCAT44(uVar39,uVar38);
        pUVar24 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinSight
                            (pUStack_b8,positionOffset,fVar34,fVar35,pUVar24,targetOffset,
                             usePhysics2D,fVar40,(float *)&uStackX_18,(int32_t)UVar20.fields.m_Mask,
                             bVar17,uVar19,bVar18);
        if (pBVar33 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
        goto code_r0x000180787f1a;
        BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar33,(Il2CppObject *)pUVar24,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
      }
    }
    pBVar33 = this->m_ReturnedObject;
    if (pBVar33 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x000180787f1a;
    pUVar26 = (UnityEngine_Object_o *)
              BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar33,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
    bVar17 = UnityEngine_Object__op_Equality(pUVar26,(UnityEngine_Object_o *)0x0);
    fVar34 = INFINITY;
    if (bVar17) {
      pBVar3 = this->m_DetectionMode;
      if (pBVar3 == (BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *)0x0)
      goto code_r0x000180787f1a;
      uVar19 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<DetectionMode>_get_Value__
                         );
      if ((uVar19 & 2) != 0) {
        pBVar27 = this->m_TargetObjects;
        index = 0;
        UVar37.m_Mask = 0x7f800000;
        if (pBVar27 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
          while (pIVar28 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar27,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                     ), pIVar28 != (Il2CppObject *)0x0) {
            if (*(int *)&pIVar28[1].monitor <= index) goto code_r0x00018078769a;
            pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                     this->m_Offset;
            if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) break;
            pUStack_f8 = this->super.super.transform;
            BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                      ((UnityEngine_Vector3Int_o *)&pUStack_118,pBVar4,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
            pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                     this->m_FieldOfViewAngle;
            if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) break;
            fVar35 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                               (pBVar5,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
            pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                     this->m_ViewDistance;
            if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) break;
            fVar40 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                               (pBVar5,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
            pBVar27 = this->m_TargetObjects;
            if ((pBVar27 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) ||
               (__this_00 = (System_Collections_Generic_List_object__o *)
                            BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar27,
                                       _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                      ),
               __this_00 == (System_Collections_Generic_List_object__o *)0x0)) break;
            pUVar24 = (UnityEngine_GameObject_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (__this_00,index,
                                 _Method_System_Collections_Generic_List<GameObject>_get_Item__);
            pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                     this->m_TargetOffset;
            if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) break;
            BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                      ((UnityEngine_Vector3Int_o *)&pUStack_c8,pBVar4,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
            pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                     this->m_AngleOffset2D;
            if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) break;
            uStackX_18 = (UnityEngine_Transform_o *)
                         CONCAT71(uStackX_18._1_7_,this->m_UsePhysics2D);
            fVar36 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                               (pBVar5,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
            UVar20 = UnityEngine_UIElements_EasingFunction__op_Implicit
                               (this->m_IgnoreLayerMask.fields.m_Mask);
            pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                     this->m_UseTargetBone;
            pUStack_b8 = (UnityEngine_Transform_o *)CONCAT44(pUStack_b8._4_4_,UVar20.fields.m_Mask);
            if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) break;
            bVar17 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                               (pBVar2,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
            pBVar7 = this->m_TargetBone;
            if (pBVar7 == (BehaviorDesigner_Runtime_SharedHumanBodyBones_o *)0x0) break;
            uVar19 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar7,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<HumanBodyBones>_get_Value__
                               );
            fVar16 = fStack_c0;
            pUVar14 = pUStack_c8;
            fVar13 = fStack_110;
            pUVar10 = pUStack_118;
            pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                     this->m_DrawDebugRay;
            if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) break;
            bVar18 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                               (pBVar2,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
            if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                         field_0x1c == 0) {
              func_0x00018044fe60();
            }
            pUStack_e8 = pUVar14;
            fStack_e0 = fVar16;
            pUStack_108 = pUVar10;
            fStack_100 = fVar13;
            pUVar26 = (UnityEngine_Object_o *)
                      BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinSight
                                (pUStack_f8,(UnityEngine_Vector3_o *)&pUStack_108,fVar35,fVar40,
                                 pUVar24,(UnityEngine_Vector3_o *)&pUStack_e8,uStackX_18._0_1_,
                                 fVar36,(float *)aUStackX_20,(int32_t)pUStack_b8,bVar17,uVar19,
                                 bVar18);
            bVar17 = UnityEngine_Object__op_Inequality
                               (pUVar26,(UnityEngine_Object_o *)0x0);
            UVar12.m_Mask = aUStackX_20[0].m_Mask;
            if ((bVar17) && ((float)aUStackX_20[0].m_Mask < (float)UVar37.m_Mask)) {
              pBVar33 = this->m_ReturnedObject;
              if (pBVar33 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) break;
              BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar33,
                         (Il2CppObject *)pUVar26,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
              UVar37.m_Mask = UVar12.m_Mask;
            }
            pBVar27 = this->m_TargetObjects;
            index = index + 1;
            if (pBVar27 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) break;
          }
        }
        goto code_r0x000180787f1a;
      }
    }
code_r0x00018078769a:
    pBVar33 = this->m_ReturnedObject;
    if (pBVar33 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
      pUVar26 = (UnityEngine_Object_o *)
                BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar33,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__);
      bVar17 = UnityEngine_Object__op_Equality
                         (pUVar26,(UnityEngine_Object_o *)0x0);
      if (bVar17) {
        pBVar3 = this->m_DetectionMode;
        if (pBVar3 == (BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *)0x0)
        goto code_r0x000180787f1a;
        uVar19 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<DetectionMode>_get_Value__
                           );
        if ((uVar19 & 4) != 0) {
          pBVar8 = this->m_TargetTag;
          if (pBVar8 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) goto code_r0x000180787f1a;
          pSVar29 = (System_String_o *)
                    BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar8,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__);
          bVar17 = System_String__IsNullOrEmpty(pSVar29);
          if (!bVar17) {
            pBVar8 = this->m_TargetTag;
            if (pBVar8 == (BehaviorDesigner_Runtime_SharedString_o *)0x0) goto code_r0x000180787f1a;
            pSVar29 = (System_String_o *)
                      BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar8,
                                 _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__
                                );
            pUVar23 = UnityEngine_GameObject__FindGameObjectsWithTag(pSVar29);
            if (pUVar23 != (UnityEngine_GameObject_array *)0x0) {
              for (uVar32 = 0; (int)uVar32 < (int)pUVar23->max_length; uVar32 = uVar32 + 1) {
                pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                         this->m_Offset;
                if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
                goto code_r0x000180787f1a;
                pUStack_f8 = this->super.super.transform;
                BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                          ((UnityEngine_Vector3Int_o *)&pUStack_108,pBVar4,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
                pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                         this->m_FieldOfViewAngle;
                if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
                goto code_r0x000180787f1a;
                fVar35 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                   (pBVar5,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                   );
                pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                         this->m_ViewDistance;
                if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
                goto code_r0x000180787f1a;
                fVar40 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                   (pBVar5,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                   );
                if ((uint)pUVar23->max_length <= uVar32) goto code_r0x000180787f14;
                pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                         this->m_TargetOffset;
                if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
                goto code_r0x000180787f1a;
                pUVar24 = pUVar23->m_Items[(int)uVar32];
                BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                          ((UnityEngine_Vector3Int_o *)&pUStack_e8,pBVar4,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
                pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                         this->m_AngleOffset2D;
                if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
                goto code_r0x000180787f1a;
                uStackX_18 = (UnityEngine_Transform_o *)
                             CONCAT71(uStackX_18._1_7_,this->m_UsePhysics2D);
                fVar36 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                   (pBVar5,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                   );
                aUStackX_20[0].m_Mask =
                     (int32_t)UnityEngine_UIElements_EasingFunction__op_Implicit
                                        (this->m_IgnoreLayerMask.fields.m_Mask);
                pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                         this->m_UseTargetBone;
                if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
                goto code_r0x000180787f1a;
                bVar17 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                                   (pBVar2,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__
                                   );
                pBVar7 = this->m_TargetBone;
                if (pBVar7 == (BehaviorDesigner_Runtime_SharedHumanBodyBones_o *)0x0)
                goto code_r0x000180787f1a;
                uVar19 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                                   ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar7,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<HumanBodyBones>_get_Value__
                                   );
                pUVar14 = pUStack_e8;
                fVar13 = fStack_100;
                pUVar10 = pUStack_108;
                pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                         this->m_DrawDebugRay;
                if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
                goto code_r0x000180787f1a;
                bVar18 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                                   (pBVar2,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__
                                   );
                if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                             field_0x1c == 0) {
                  func_0x00018044fe60();
                }
                fStack_c0 = fStack_e0;
                pUStack_c8 = pUVar14;
                pUStack_118 = pUVar10;
                fStack_110 = fVar13;
                pUVar26 = (UnityEngine_Object_o *)
                          BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinSight
                                    (pUStack_f8,(UnityEngine_Vector3_o *)&pUStack_118,fVar35,fVar40,
                                     pUVar24,(UnityEngine_Vector3_o *)&pUStack_c8,uStackX_18._0_1_,
                                     fVar36,afStack_d8,aUStackX_20[0].m_Mask,bVar17,uVar19,bVar18);
                bVar17 = UnityEngine_Object__op_Inequality
                                   (pUVar26,(UnityEngine_Object_o *)0x0);
                fVar35 = afStack_d8[0];
                if ((bVar17) && (afStack_d8[0] < fVar34)) {
                  pBVar33 = this->m_ReturnedObject;
                  if (pBVar33 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
                  goto code_r0x000180787f1a;
                  BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar33,
                             (Il2CppObject *)pUVar26,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__
                            );
                  fVar34 = fVar35;
                }
              }
            }
          }
        }
      }
      pBVar33 = this->m_ReturnedObject;
      if (pBVar33 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        pUVar26 = (UnityEngine_Object_o *)
                  BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar33,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                            );
        bVar17 = UnityEngine_Object__op_Equality
                           (pUVar26,(UnityEngine_Object_o *)0x0);
        if (bVar17) {
          pBVar3 = this->m_DetectionMode;
          if (pBVar3 == (BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *)0x0)
          goto code_r0x000180787f1a;
          uVar19 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<DetectionMode>_get_Value__
                             );
          if ((uVar19 & 8) != 0) {
            if (this->m_UsePhysics2D == false) {
              if (this->m_OverlapColliders == (UnityEngine_Collider_array *)0x0) {
                pUVar30 = (UnityEngine_Collider_array *)
                          func_0x00018044ee90(UnityEngine_Collider___TypeInfo,
                                              this->m_MaxCollisionCount);
                this->m_OverlapColliders = pUVar30;
                func_0x00018044ee10(&this->m_OverlapColliders,pUVar30);
              }
              pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                       this->m_Offset;
              if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
              goto code_r0x000180787f1a;
              uStackX_18 = this->super.super.transform;
              pBVar33 = this->m_ReturnedObject;
              BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                        ((UnityEngine_Vector3Int_o *)&pUStack_e8,pBVar4,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
              pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                       this->m_FieldOfViewAngle;
              if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
              goto code_r0x000180787f1a;
              fVar34 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                 (pBVar5,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                 );
              pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                       this->m_ViewDistance;
              if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
              goto code_r0x000180787f1a;
              fVar35 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                 (pBVar5,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                 );
              pBVar9 = this->m_TargetLayerMask;
              if (pBVar9 == (BehaviorDesigner_Runtime_SharedLayerMask_o *)0x0)
              goto code_r0x000180787f1a;
              pUVar30 = this->m_OverlapColliders;
              UVar20.fields.m_Mask =
                   (UnityEngine_LayerMask_Fields)
                   BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar9,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<LayerMask>_get_Value__
                             );
              pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                       this->m_TargetOffset;
              if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
              goto code_r0x000180787f1a;
              BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                        ((UnityEngine_Vector3Int_o *)&pUStack_108,pBVar4,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
              pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                       this->m_UseTargetBone;
              if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
              goto code_r0x000180787f1a;
              UVar1.fields.m_Mask =
                   (UnityEngine_LayerMask_Fields)this->m_IgnoreLayerMask.fields.m_Mask;
              bVar17 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                                 (pBVar2,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__)
              ;
              pBVar7 = this->m_TargetBone;
              if (pBVar7 == (BehaviorDesigner_Runtime_SharedHumanBodyBones_o *)0x0)
              goto code_r0x000180787f1a;
              uVar19 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                                 ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar7,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<HumanBodyBones>_get_Value__
                                 );
              pUVar14 = pUStack_e8;
              pUVar10 = pUStack_108;
              pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                       this->m_DrawDebugRay;
              if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
              goto code_r0x000180787f1a;
              bVar18 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                                 (pBVar2,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__)
              ;
              if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                           field_0x1c == 0) {
                func_0x00018044fe60();
              }
              fStack_c0 = fStack_100;
              fStack_100 = fStack_e0;
              pUStack_c8 = pUVar10;
              pUStack_108 = pUVar14;
              pUVar24 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinSight
                                  (uStackX_18,(UnityEngine_Vector3_o *)&pUStack_108,fVar34,fVar35,
                                   pUVar30,UVar20,(UnityEngine_Vector3_o *)&pUStack_c8,UVar1,bVar17,
                                   uVar19,bVar18);
            }
            else {
              if (this->m_Overlap2DColliders == (UnityEngine_Collider2D_array *)0x0) {
                pUVar31 = (UnityEngine_Collider2D_array *)
                          func_0x00018044ee90(UnityEngine_Collider2D___TypeInfo,
                                              this->m_MaxCollisionCount);
                this->m_Overlap2DColliders = pUVar31;
                func_0x00018044ee10(&this->m_Overlap2DColliders,pUVar31);
              }
              pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                       this->m_Offset;
              if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
              goto code_r0x000180787f1a;
              pBVar33 = this->m_ReturnedObject;
              pUVar10 = this->super.super.transform;
              BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                        ((UnityEngine_Vector3Int_o *)&pUStack_108,pBVar4,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
              pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                       this->m_FieldOfViewAngle;
              if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
              goto code_r0x000180787f1a;
              fVar34 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                 (pBVar5,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                 );
              pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                       this->m_ViewDistance;
              if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
              goto code_r0x000180787f1a;
              fVar35 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                 (pBVar5,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                 );
              pBVar9 = this->m_TargetLayerMask;
              if (pBVar9 == (BehaviorDesigner_Runtime_SharedLayerMask_o *)0x0)
              goto code_r0x000180787f1a;
              pUVar31 = this->m_Overlap2DColliders;
              UVar20.fields.m_Mask =
                   (UnityEngine_LayerMask_Fields)
                   BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar9,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<LayerMask>_get_Value__
                             );
              pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                       this->m_TargetOffset;
              if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
              goto code_r0x000180787f1a;
              BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                        ((UnityEngine_Vector3Int_o *)&pUStack_e8,pBVar4,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
              pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                       this->m_AngleOffset2D;
              if (pBVar5 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
              goto code_r0x000180787f1a;
              fVar36 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                 (pBVar5,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                 );
              pUVar15 = pUStack_e8;
              fVar40 = fStack_100;
              pUVar14 = pUStack_108;
              pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                       this->m_DrawDebugRay;
              if (pBVar2 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
              goto code_r0x000180787f1a;
              UVar1.fields.m_Mask =
                   (UnityEngine_LayerMask_Fields)this->m_IgnoreLayerMask.fields.m_Mask;
              bVar17 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                                 (pBVar2,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__)
              ;
              if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                           field_0x1c == 0) {
                func_0x00018044fe60();
              }
              fStack_100 = fStack_e0;
              pUStack_108 = pUVar15;
              pUStack_e8 = pUVar14;
              fStack_e0 = fVar40;
              pUVar24 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinSight2D
                                  (pUVar10,(UnityEngine_Vector3_o *)&pUStack_e8,fVar34,fVar35,
                                   pUVar31,UVar20,(UnityEngine_Vector3_o *)&pUStack_108,fVar36,UVar1
                                   ,bVar17,false);
            }
            if (pBVar33 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
            goto code_r0x000180787f1a;
            BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar33,
                       (Il2CppObject *)pUVar24,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
          }
        }
        pBVar2 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                 this->m_DisableAgentColliderLayer;
        if (pBVar2 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
          bVar17 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                             (pBVar2,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
          if (bVar17) {
            uVar32 = 0;
            pUVar23 = this->m_AgentColliderGameObjects;
            while (pUVar23 != (UnityEngine_GameObject_array *)0x0) {
              if ((int)pUVar23->max_length <= (int)uVar32) goto code_r0x000180787e52;
              pUVar23 = this->m_AgentColliderGameObjects;
              if (pUVar23 == (UnityEngine_GameObject_array *)0x0) break;
              if ((uint)pUVar23->max_length <= uVar32) {
code_r0x000180787f14:
                /*IndexOutOfRange*/ THROW();
                return iVar21;
              }
              pSVar25 = this->m_OriginalColliderLayer;
              if (pSVar25 == (System_Int32_array *)0x0) break;
              if ((uint)pSVar25->max_length <= uVar32) goto code_r0x000180787f14;
              if (pUVar23->m_Items[(int)uVar32] == (UnityEngine_GameObject_o *)0x0) break;
              UnityEngine_GameObject__set_layer
                        (pUVar23->m_Items[(int)uVar32],pSVar25->m_Items[(int)uVar32]);
              uVar32 = uVar32 + 1;
              pUVar23 = this->m_AgentColliderGameObjects;
            }
          }
          else {
code_r0x000180787e52:
            pBVar33 = this->m_ReturnedObject;
            if (pBVar33 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
              pUVar26 = (UnityEngine_Object_o *)
                        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar33,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                  );
              bVar17 = UnityEngine_Object__op_Inequality
                                 (pUVar26,(UnityEngine_Object_o *)0x0);
              return bVar17 + 1;
            }
          }
        }
      }
    }
    goto code_r0x000180787f1a;
  }
  if (this->m_AgentColliderGameObjects == (UnityEngine_GameObject_array *)0x0) {
    pUVar24 = this->super.super.gameObject;
    if (pUVar24 != (UnityEngine_GameObject_o *)0x0) {
      if (this->m_UsePhysics2D == false) {
        pSVar22 = UnityEngine_GameObject__GetComponentsInChildren<object>
                            (pUVar24,
                             _Method_UnityEngine_GameObject_GetComponentsInChildren<Collider>__);
        if (pSVar22 != (System_Object_array *)0x0) {
          pUVar23 = (UnityEngine_GameObject_array *)
                    func_0x00018044ee90(UnityEngine_GameObject___TypeInfo,(int)pSVar22->max_length);
          this->m_AgentColliderGameObjects = pUVar23;
          func_0x00018044ee10(&this->m_AgentColliderGameObjects);
          pUVar23 = this->m_AgentColliderGameObjects;
          if (pUVar23 != (UnityEngine_GameObject_array *)0x0) {
            uVar32 = 0;
            do {
              if ((int)pUVar23->max_length <= (int)uVar32) goto code_r0x000180786e36;
              if ((uint)pSVar22->max_length <= uVar32) goto code_r0x000180787f14;
              if ((UnityEngine_Component_o *)pSVar22->m_Items[(int)uVar32] ==
                  (UnityEngine_Component_o *)0x0) break;
              pUVar23 = this->m_AgentColliderGameObjects;
              pUVar24 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pSVar22->m_Items[(int)uVar32]);
              if (pUVar23 == (UnityEngine_GameObject_array *)0x0) break;
              if ((uint)pUVar23->max_length <= uVar32) goto code_r0x000180787f14;
              pUVar23->m_Items[(int)uVar32] = pUVar24;
              func_0x00018044ee10(pUVar23->m_Items + (int)uVar32);
              pUVar23 = this->m_AgentColliderGameObjects;
              uVar32 = uVar32 + 1;
            } while (pUVar23 != (UnityEngine_GameObject_array *)0x0);
          }
        }
      }
      else {
        pSVar22 = UnityEngine_GameObject__GetComponentsInChildren<object>
                            (pUVar24,
                             _Method_UnityEngine_GameObject_GetComponentsInChildren<Collider2D>__);
        if (pSVar22 != (System_Object_array *)0x0) {
          pUVar23 = (UnityEngine_GameObject_array *)
                    func_0x00018044ee90(UnityEngine_GameObject___TypeInfo,(int)pSVar22->max_length);
          this->m_AgentColliderGameObjects = pUVar23;
          func_0x00018044ee10(&this->m_AgentColliderGameObjects);
          pUVar23 = this->m_AgentColliderGameObjects;
          if (pUVar23 != (UnityEngine_GameObject_array *)0x0) {
            uVar32 = 0;
            do {
              if ((int)pUVar23->max_length <= (int)uVar32) goto code_r0x000180786e36;
              if ((uint)pSVar22->max_length <= uVar32) goto code_r0x000180787f14;
              if ((UnityEngine_Component_o *)pSVar22->m_Items[(int)uVar32] ==
                  (UnityEngine_Component_o *)0x0) break;
              pUVar23 = this->m_AgentColliderGameObjects;
              pUVar24 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pSVar22->m_Items[(int)uVar32]);
              if (pUVar23 == (UnityEngine_GameObject_array *)0x0) break;
              if ((uint)pUVar23->max_length <= uVar32) goto code_r0x000180787f14;
              pUVar23->m_Items[(int)uVar32] = pUVar24;
              func_0x00018044ee10(pUVar23->m_Items + (int)uVar32);
              pUVar23 = this->m_AgentColliderGameObjects;
              uVar32 = uVar32 + 1;
            } while (pUVar23 != (UnityEngine_GameObject_array *)0x0);
          }
        }
      }
    }
    goto code_r0x000180787f1a;
  }
code_r0x000180786e6b:
  uVar32 = 0;
  pUVar23 = this->m_AgentColliderGameObjects;
  while (pUVar23 != (UnityEngine_GameObject_array *)0x0) {
    if ((int)pUVar23->max_length <= (int)uVar32) goto code_r0x000180786f2b;
    pUVar23 = this->m_AgentColliderGameObjects;
    if (pUVar23 == (UnityEngine_GameObject_array *)0x0) break;
    if ((uint)pUVar23->max_length <= uVar32) goto code_r0x000180787f14;
    if (pUVar23->m_Items[(int)uVar32] == (UnityEngine_GameObject_o *)0x0) break;
    pSVar25 = this->m_OriginalColliderLayer;
    iVar21 = UnityEngine_GameObject__get_layer(pUVar23->m_Items[(int)uVar32]);
    if (pSVar25 == (System_Int32_array *)0x0) break;
    if ((uint)pSVar25->max_length <= uVar32) goto code_r0x000180787f14;
    pSVar25->m_Items[(int)uVar32] = iVar21;
    pUVar23 = this->m_AgentColliderGameObjects;
    if (pUVar23 == (UnityEngine_GameObject_array *)0x0) break;
    if ((uint)pUVar23->max_length <= uVar32) goto code_r0x000180787f14;
    if (pUVar23->m_Items[(int)uVar32] == (UnityEngine_GameObject_o *)0x0) break;
    UnityEngine_GameObject__set_layer
              (pUVar23->m_Items[(int)uVar32],this->m_IgnoreRaycastLayer,(MethodInfo *)0x0
              );
    uVar32 = uVar32 + 1;
    pUVar23 = this->m_AgentColliderGameObjects;
  }
code_r0x000180787f1a:
  /*NullRef*/ THROW();
  return iVar21;
code_r0x000180786e36:
  pUVar23 = this->m_AgentColliderGameObjects;
  if (pUVar23 == (UnityEngine_GameObject_array *)0x0) goto code_r0x000180787f1a;
  pSVar25 = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,(int)pUVar23->max_length);
  this->m_OriginalColliderLayer = pSVar25;
  func_0x00018044ee10();
  goto code_r0x000180786e6b;
}


// RVA 0x7868c0


void BehaviorDesigner_Runtime_Tasks_Movement_CanSeeObject__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_CanSeeObject_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  int32_t iVar2;
  UnityEngine_LayerMask_o UVar3;
  BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *pBVar4;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar5;
  BehaviorDesigner_Runtime_SharedVector3_o *pBVar6;
  BehaviorDesigner_Runtime_SharedString_o *pBVar7;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar8;
  UnityEngine_Vector3_Fields UStack_18;
  
  pBVar4 = BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode__op_Implicit
                     (0xf);
  this->m_DetectionMode = pBVar4;
  func_0x00018044ee10(&this->m_DetectionMode);
  pBVar5 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(90.0);
  this->m_FieldOfViewAngle = pBVar5;
  func_0x00018044ee10(&this->m_FieldOfViewAngle);
  pBVar5 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1000.0);
  this->m_ViewDistance = pBVar5;
  func_0x00018044ee10(&this->m_ViewDistance);
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_18.x = (pUVar1->zeroVector).fields.x;
  UStack_18.y = (pUVar1->zeroVector).fields.y;
  UStack_18.z = (pUVar1->zeroVector).fields.z;
  pBVar6 = BehaviorDesigner_Runtime_SharedVector3__op_Implicit
                     ((UnityEngine_Vector3_o *)&UStack_18);
  this->m_Offset = pBVar6;
  func_0x00018044ee10(&this->m_Offset);
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_18.x = (pUVar1->zeroVector).fields.x;
  UStack_18.y = (pUVar1->zeroVector).fields.y;
  UStack_18.z = (pUVar1->zeroVector).fields.z;
  pBVar6 = BehaviorDesigner_Runtime_SharedVector3__op_Implicit
                     ((UnityEngine_Vector3_o *)&UStack_18);
  this->m_TargetOffset = pBVar6;
  func_0x00018044ee10(&this->m_TargetOffset);
  pBVar5 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.0);
  this->m_AngleOffset2D = pBVar5;
  func_0x00018044ee10(&this->m_AngleOffset2D);
  pBVar7 = BehaviorDesigner_Runtime_SharedString__op_Implicit(_Str_);
  this->m_TargetTag = pBVar7;
  func_0x00018044ee10();
  pBVar8 = BehaviorDesigner_Runtime_SharedBool__op_Implicit(false);
  this->m_DrawDebugRay = pBVar8;
  func_0x00018044ee10(&this->m_DrawDebugRay);
  iVar2 = UnityEngine_LayerMask__NameToLayer(_Str_Ignore_Raycast);
  UVar3 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (1 << ((byte)iVar2 & 0x1f));
  this->m_IgnoreLayerMask.fields.m_Mask = (int32_t)UVar3.fields.m_Mask;
  return;
}


// RVA 0x7867e0


void BehaviorDesigner_Runtime_Tasks_Movement_CanSeeObject__OnDrawGizmos
               (BehaviorDesigner_Runtime_Tasks_Movement_CanSeeObject_o *__this,MethodInfo *method)

{
  undefined1 *puVar1;
  uint32_t *puVar2;
  size_t *psVar3;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar4;
  code *pcVar5;
  longlong lVar6;
  BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_c *pBVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  size_t sVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 *******pppppppuVar14;
  int iVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  longlong alStackX_8 [2];
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined *puStack_40;
  undefined8 uStack_38;
  ulonglong uStack_30;
  undefined8 *******apppppppuStack_28 [2];
  undefined1 auStack_18 [16];
  
  if (cRam0000000184bdeed7 == '\0') {
    puStack_40 = &UNK_1807867fe;
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo);
    puStack_40 = &UNK_18078680a;
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    puStack_40 = &UNK_180786816;
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
    cRam0000000184bdeed7 = '\x01';
  }
  __this_00 = this->super.super.owner;
  if (__this_00 == (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
code_r0x0001807868b6:
    puStack_40 = &UNK_1807868bb;
    /*NullRef*/ THROW();
    return;
  }
  puStack_40 = &UNK_180786831;
  UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
  __this_01 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->m_Offset;
  if (__this_01 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
  goto code_r0x0001807868b6;
  puStack_40 = &UNK_18078684e;
  BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
            ((UnityEngine_Vector3Int_o *)auStack_18,__this_01,
             _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
  pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_FieldOfViewAngle;
  if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) goto code_r0x0001807868b6;
  puStack_40 = &UNK_180786866;
  BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
            (pBVar4,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
  pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_AngleOffset2D;
  if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) goto code_r0x0001807868b6;
  puStack_40 = &UNK_18078687e;
  BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
            (pBVar4,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
  pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_ViewDistance;
  if (pBVar4 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) goto code_r0x0001807868b6;
  puStack_40 = &UNK_180786896;
  BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
            (pBVar4,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
  pBVar7 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo;
  if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).field_0x1c !=
      0) {
    return;
  }
  puVar17 = auStack_68;
  puVar18 = auStack_68;
  if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).field_0x1c !=
      0) {
    return;
  }
  lVar10 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar15 = 0;
  if (lVar10 == _DAT_184bf8e90) {
    _DAT_184bf8e98 = _DAT_184bf8e98 + 1;
    lVar10 = _DAT_184bf8e90;
  }
  else {
    do {
      LOCK();
      bVar19 = iVar15 != _DAT_184bf8e50;
      iVar9 = iVar15;
      iVar8 = iVar15 + 1;
      if (bVar19) {
        iVar9 = _DAT_184bf8e50;
        iVar8 = _DAT_184bf8e50;
      }
      _DAT_184bf8e50 = iVar8;
      UNLOCK();
    } while ((bVar19) && (iVar15 = iVar9, iVar9 != 2));
    while (iVar15 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_184bf8e50,2,0xffffffff);
      iVar15 = _DAT_184bf8e50;
      LOCK();
      _DAT_184bf8e50 = 2;
      UNLOCK();
    }
  }
  _DAT_184bf8e90 = lVar10;
  puVar1 = &(pBVar7->_2).field_0x1c;
  LOCK();
  bVar19 = *(int *)puVar1 == 1;
  if (bVar19) {
    *(undefined4 *)puVar1 = 1;
  }
  iVar15 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 != 0) {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
      return;
    }
    _DAT_184bf8e90 = 0;
    LOCK();
    _DAT_184bf8e50 = 0;
    UNLOCK();
    if (iVar15 != 2) {
      _DAT_184bf8e50 = 0;
      _DAT_184bf8e90 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_184bf8e50,1,0);
    return;
  }
  puVar2 = &(pBVar7->_2).cctor_finished;
  LOCK();
  bVar19 = *puVar2 == 1;
  if (bVar19) {
    *puVar2 = 1;
  }
  iVar15 = _DAT_184bf8e50;
  UNLOCK();
  if (bVar19) {
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar15 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    sVar11 = func_0x0001804b1ab0();
    psVar3 = &(pBVar7->_2).cctor_thread;
    LOCK();
    bVar19 = sVar11 == *psVar3;
    if (bVar19) {
      *psVar3 = sVar11;
    }
    UNLOCK();
    if (bVar19) {
      return;
    }
    while( true ) {
      puVar1 = &(pBVar7->_2).field_0x1c;
      LOCK();
      bVar19 = *(int *)puVar1 == 1;
      if (bVar19) {
        *(undefined4 *)puVar1 = 1;
      }
      UNLOCK();
      if (bVar19) break;
      LOCK();
      lVar10._0_4_ = (pBVar7->_2).initializationExceptionGCHandle;
      lVar10._4_4_ = (pBVar7->_2).cctor_started;
      if (lVar10 == 0) {
        (pBVar7->_2).initializationExceptionGCHandle = 0;
        (pBVar7->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar10 != 0) break;
      func_0x0001804b3210(1);
    }
  }
  else {
    sVar11 = func_0x0001804b1ab0();
    LOCK();
    (pBVar7->_2).cctor_thread = sVar11;
    UNLOCK();
    LOCK();
    (pBVar7->_2).cctor_finished = 1;
    iVar15 = _DAT_184bf8e50;
    UNLOCK();
    if (_DAT_184bf8e98 == 0) {
      _DAT_184bf8e90 = 0;
      LOCK();
      _DAT_184bf8e50 = 0;
      UNLOCK();
      if (iVar15 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_184bf8e50,1,0);
      }
    }
    else {
      _DAT_184bf8e98 = _DAT_184bf8e98 + -1;
    }
    alStackX_8[0] = 0;
    lVar10 = FUN_18049ca10(pBVar7);
    if (lVar10 != 0) {
      FUN_180452b10(lVar10,0,0,alStackX_8);
    }
    LOCK();
    (pBVar7->_2).cctor_thread = 0;
    UNLOCK();
    if (alStackX_8[0] == 0) {
      LOCK();
      *(undefined4 *)&(pBVar7->_2).field_0x1c = 1;
      UNLOCK();
    }
    else {
      puVar12 = (undefined8 *)FUN_180466e80(&uStack_48,&(pBVar7->_1).byval_arg,0);
      if (0xf < (ulonglong)puVar12[3]) {
        puVar12 = (undefined8 *)*puVar12;
      }
      FUN_1804979a0(apppppppuStack_28,&UNK_1844d2b08,puVar12);
      if (0xf < uStack_30) {
        uVar16 = uStack_30 + 1;
        lVar6 = CONCAT71(uStack_47,uStack_48);
        lVar10 = lVar6;
        if (uVar16 < 0x1000) {
LAB_1804506f6:
          func_0x0001804dc840(lVar10,uVar16);
          goto LAB_1804506fb;
        }
        lVar10 = *(longlong *)(lVar6 + -8);
        if ((lVar6 - lVar10) - 8U < 0x20) {
          uVar16 = uStack_30 + 0x28;
          goto LAB_1804506f6;
        }
        pcVar5 = (code *)swi(0x29);
        (*pcVar5)(5);
        puVar17 = auStack_60;
LAB_180450784:
        pcVar5 = (code *)swi(0x29);
        (*pcVar5)(5);
        puVar18 = puVar17 + 8;
        goto LAB_18045078b;
      }
LAB_1804506fb:
      uStack_38 = 0;
      uStack_30 = 0xf;
      uStack_48 = 0;
      pppppppuVar14 = apppppppuStack_28;
      if (0xf < (ulonglong)auStack_18._8_8_) {
        pppppppuVar14 = apppppppuStack_28[0];
      }
      uVar13 = FUN_1804717b0(pppppppuVar14,alStackX_8[0]);
      FUN_1804a1ee0(pBVar7,uVar13);
      if (0xf < (ulonglong)auStack_18._8_8_) {
        uVar16 = auStack_18._8_8_ + 1;
        pppppppuVar14 = apppppppuStack_28[0];
        if (0xfff < uVar16) {
          pppppppuVar14 = (undefined8 *******)apppppppuStack_28[0][-1];
          if (0x1f < (ulonglong)((longlong)apppppppuStack_28[0] + (-8 - (longlong)pppppppuVar14)))
          goto LAB_180450784;
          uVar16 = auStack_18._8_8_ + 0x28;
        }
        func_0x0001804dc840(pppppppuVar14,uVar16);
      }
    }
  }
  lVar6._0_4_ = (pBVar7->_2).initializationExceptionGCHandle;
  lVar6._4_4_ = (pBVar7->_2).cctor_started;
  if (lVar6 == 0) {
    return;
  }
LAB_18045078b:
  uVar13._0_4_ = (pBVar7->_2).initializationExceptionGCHandle;
  uVar13._4_4_ = (pBVar7->_2).cctor_started;
  *(undefined8 *)(puVar18 + -8) = 0x180450797;
  uVar13 = FUN_1804602e0(uVar13);
  *(undefined8 *)(puVar18 + -8) = 0x1804507a1;
  FUN_180472f50(uVar13,0);
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}


// RVA 0x7867a0


void BehaviorDesigner_Runtime_Tasks_Movement_CanSeeObject__OnBehaviorComplete
               (BehaviorDesigner_Runtime_Tasks_Movement_CanSeeObject_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_Dictionary_GameObject__Dictionary_Type__Component___o *__this_00;
  System_Collections_Generic_Dictionary_GameObject__Dictionary_Type__Component_____o *pSVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  
  if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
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
  __this_00 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->static_fields->
              gameObjectComponentMap;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_GameObject__Dictionary_Type__Component___o *)0x0) {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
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


// RVA 0x787f20


void BehaviorDesigner_Runtime_Tasks_Movement_CanSeeObject___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_CanSeeObject_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *pBVar2;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar3;
  
  pBVar2 = BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode__op_Implicit
                     (0xf);
  this->m_DetectionMode = pBVar2;
  func_0x00018044ee10(&this->m_DetectionMode);
  this->m_MaxCollisionCount = 200;
  pBVar3 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(90.0);
  this->m_FieldOfViewAngle = pBVar3;
  func_0x00018044ee10(&this->m_FieldOfViewAngle);
  pBVar3 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(1000.0);
  this->m_ViewDistance = pBVar3;
  func_0x00018044ee10(&this->m_ViewDistance);
  iVar1 = UnityEngine_LayerMask__NameToLayer(_Str_Ignore_Raycast);
  this->m_IgnoreRaycastLayer = iVar1;
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


