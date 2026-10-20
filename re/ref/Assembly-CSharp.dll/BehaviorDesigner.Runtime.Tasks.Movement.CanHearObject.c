// RVA 0x785700


int32_t BehaviorDesigner_Runtime_Tasks_Movement_CanHearObject__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_CanHearObject_o *__this,
                  MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar5;
  BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *pBVar6;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar7;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *pBVar8;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedString_o *pBVar9;
  BehaviorDesigner_Runtime_SharedLayerMask_o *pBVar10;
  code *pcVar11;
  UnityEngine_Vector2_Fields point;
  undefined8 uVar12;
  bool bVar13;
  uint32_t uVar14;
  UnityEngine_LayerMask_o UVar15;
  int32_t iVar16;
  UnityEngine_Object_o *pUVar17;
  UnityEngine_GameObject_o *pUVar18;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_Vector3_o *pUVar20;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *pBVar21;
  Il2CppObject *pIVar22;
  System_Collections_Generic_List_object__o *pSVar23;
  UnityEngine_Object_o *pUVar24;
  System_String_o *pSVar25;
  UnityEngine_GameObject_array *pUVar26;
  UnityEngine_Object_o *pUVar27;
  UnityEngine_Collider_array *pUVar28;
  UnityEngine_Collider2D_array *pUVar29;
  UnityEngine_Vector2_Fields *pUVar30;
  uint uVar31;
  int index;
  double dVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float afStackX_8 [2];
  UnityEngine_Vector3Int_Fields UStack_e8;
  UnityEngine_Vector3Int_Fields UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o aUStack_b8 [10];
  
  pBVar5 = this->m_ReturnedObject;
  if (pBVar5 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,(Il2CppObject *)0x0,
               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
    pBVar6 = this->m_DetectionMode;
    if (pBVar6 != (BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *)0x0) {
      uVar14 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar6,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<DetectionMode>_get_Value__
                         );
      pUVar27 = (UnityEngine_Object_o *)0x0;
      fVar36 = 0.0;
      if ((uVar14 & 1) != 0) {
        pBVar5 = this->m_TargetObject;
        if (pBVar5 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x000180786709;
        pUVar17 = (UnityEngine_Object_o *)
                  BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                            );
        bVar13 = UnityEngine_Object__op_Inequality
                           (pUVar17,(UnityEngine_Object_o *)0x0);
        if (bVar13) {
          pBVar5 = this->m_TargetObject;
          if (((pBVar5 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) ||
              (pUVar18 = (UnityEngine_GameObject_o *)
                         BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                   ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                   ), pUVar18 == (UnityEngine_GameObject_o *)0x0)) ||
             (pUVar19 = UnityEngine_GameObject__get_transform(pUVar18),
             pUVar19 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180786709;
          pUVar20 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_d8,pUVar19);
          pUVar19 = this->super.super.transform;
          if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180786709;
          fVar34 = (pUVar20->fields).x;
          fVar33 = (pUVar20->fields).y;
          fVar35 = (pUVar20->fields).z;
          pUVar20 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_d8,pUVar19);
          fVar1 = (pUVar20->fields).x;
          fVar2 = (pUVar20->fields).y;
          fVar3 = (pUVar20->fields).z;
          pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                   this->m_HearingRadius;
          if (pBVar7 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
          goto code_r0x000180786709;
          fVar33 = fVar33 - fVar2;
          fVar34 = fVar34 - fVar1;
          fVar35 = fVar35 - fVar3;
          dVar32 = (double)(fVar33 * fVar33 + fVar34 * fVar34 + fVar35 * fVar35);
          if (dVar32 < 0.0) {
            dVar32 = (double)FUN_1804e2a60(dVar32);
          }
          else {
            dVar32 = SQRT(dVar32);
          }
          fVar34 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                             (pBVar7,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
          if ((float)dVar32 < fVar34) {
            pBVar8 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                     this->m_Offset;
            if (pBVar8 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
            goto code_r0x000180786709;
            pBVar5 = this->m_ReturnedObject;
            pUVar19 = this->super.super.transform;
            BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                      ((UnityEngine_Vector3Int_o *)&UStack_e8,pBVar8,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
            pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                     this->m_AudibilityThreshold;
            if (pBVar7 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
            goto code_r0x000180786709;
            fVar34 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                               (pBVar7,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
            __this_00 = this->m_TargetObject;
            if (__this_00 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
            goto code_r0x000180786709;
            pUVar18 = (UnityEngine_GameObject_o *)
                      BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,
                                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                );
            if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                         field_0x1c == 0) {
              func_0x00018044fe60();
            }
            afStackX_8[0] = 0.0;
            if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                         field_0x1c == 0) {
              func_0x00018044fe60();
            }
            pUVar18 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinHearingRange
                                (pUVar19,(UnityEngine_Vector3_o *)&UStack_e8,fVar34,pUVar18,
                                 afStackX_8);
            if (pBVar5 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
            goto code_r0x000180786709;
            BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                       (Il2CppObject *)pUVar18,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
          }
        }
      }
      pBVar5 = this->m_ReturnedObject;
      if (pBVar5 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        pUVar17 = (UnityEngine_Object_o *)
                  BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                            );
        bVar13 = UnityEngine_Object__op_Equality
                           (pUVar17,(UnityEngine_Object_o *)0x0);
        if (bVar13) {
          pBVar6 = this->m_DetectionMode;
          if (pBVar6 == (BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *)0x0)
          goto code_r0x000180786709;
          uVar14 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar6,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<DetectionMode>_get_Value__
                             );
          if ((uVar14 & 2) != 0) {
            pBVar21 = this->m_TargetObjects;
            pUVar17 = pUVar27;
            pUVar24 = pUVar27;
            if (pBVar21 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
              while (pIVar22 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar21,
                                          _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                         ), pIVar22 != (Il2CppObject *)0x0) {
                index = (int)pUVar24;
                if (*(int *)&pIVar22[1].monitor <= index) {
                  pBVar5 = this->m_ReturnedObject;
                  if (pBVar5 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
                    BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                               (Il2CppObject *)pUVar17,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__
                              );
                    goto code_r0x000180785df8;
                  }
                  break;
                }
                pBVar21 = this->m_TargetObjects;
                afStackX_8[0] = 0.0;
                if (((pBVar21 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) ||
                    (pSVar23 = (System_Collections_Generic_List_object__o *)
                               BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar21,
                                          _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                         ),
                    pSVar23 == (System_Collections_Generic_List_object__o *)0x0)) ||
                   ((pUVar18 = (UnityEngine_GameObject_o *)
                               System_Collections_Generic_List<DataPoint<int>>__get_Item
                                         (pSVar23,index,
                                          _Method_System_Collections_Generic_List<GameObject>_get_Item__
                                         ), pUVar18 == (UnityEngine_GameObject_o *)0x0 ||
                    (pUVar19 = UnityEngine_GameObject__get_transform(pUVar18),
                    pUVar19 == (UnityEngine_Transform_o *)0x0)))) break;
                pUVar20 = UnityEngine_Transform__get_position(&UStack_c8,pUVar19);
                pUVar19 = this->super.super.transform;
                if (pUVar19 == (UnityEngine_Transform_o *)0x0) break;
                fVar34 = (pUVar20->fields).x;
                fVar33 = (pUVar20->fields).y;
                fVar35 = (pUVar20->fields).z;
                pUVar20 = UnityEngine_Transform__get_position(aUStack_b8,pUVar19);
                fVar1 = (pUVar20->fields).x;
                fVar2 = (pUVar20->fields).y;
                fVar3 = (pUVar20->fields).z;
                pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                         this->m_HearingRadius;
                if (pBVar7 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) break;
                fVar33 = fVar33 - fVar2;
                fVar34 = fVar34 - fVar1;
                fVar35 = fVar35 - fVar3;
                dVar32 = (double)(fVar33 * fVar33 + fVar34 * fVar34 + fVar35 * fVar35);
                if (dVar32 < 0.0) {
                  dVar32 = (double)FUN_1804e2a60(dVar32);
                }
                else {
                  dVar32 = SQRT(dVar32);
                }
                fVar34 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                   (pBVar7,
                                    _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                   );
                if ((float)dVar32 < fVar34) {
                  pBVar8 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                           this->m_Offset;
                  if (pBVar8 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) break;
                  pUVar19 = this->super.super.transform;
                  BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                            ((UnityEngine_Vector3Int_o *)&UStack_e8,pBVar8,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
                  pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                           this->m_AudibilityThreshold;
                  if (pBVar7 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) break;
                  fVar34 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                     (pBVar7,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                     );
                  pBVar21 = this->m_TargetObjects;
                  if ((pBVar21 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) ||
                     (pSVar23 = (System_Collections_Generic_List_object__o *)
                                BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar21,
                                           _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                          ), iVar16 = UStack_e8.m_Z, uVar12 = UStack_e8._0_8_,
                     pSVar23 == (System_Collections_Generic_List_object__o *)0x0)) break;
                  pUVar18 = (UnityEngine_GameObject_o *)
                            System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      (pSVar23,index,
                                       _Method_System_Collections_Generic_List<GameObject>_get_Item__
                                      );
                  if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2
                               ).field_0x1c == 0) {
                    func_0x00018044fe60();
                  }
                  uVar4 = UStack_e8._0_8_;
                  UStack_e8.m_X = (int32_t)uVar12;
                  UStack_e8.m_Y = SUB84(uVar12,4);
                  UStack_d8.m_X = UStack_e8.m_X;
                  UStack_d8.m_Y = UStack_e8.m_Y;
                  UStack_d8.m_Z = iVar16;
                  UStack_e8._0_8_ = uVar4;
                  pUVar24 = (UnityEngine_Object_o *)
                            BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinHearingRange
                                      (pUVar19,(UnityEngine_Vector3_o *)&UStack_d8,fVar34,pUVar18,
                                       afStackX_8);
                  bVar13 = UnityEngine_Object__op_Inequality
                                     (pUVar24,(UnityEngine_Object_o *)0x0);
                  if (bVar13) {
                    pUVar17 = pUVar24;
                  }
                }
                pBVar21 = this->m_TargetObjects;
                pUVar24 = (UnityEngine_Object_o *)(ulonglong)(index + 1);
                if (pBVar21 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) break;
              }
            }
            goto code_r0x000180786709;
          }
        }
code_r0x000180785df8:
        pBVar5 = this->m_ReturnedObject;
        if (pBVar5 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
          pUVar17 = (UnityEngine_Object_o *)
                    BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                              );
          bVar13 = UnityEngine_Object__op_Equality
                             (pUVar17,(UnityEngine_Object_o *)0x0);
          if (bVar13) {
            pBVar6 = this->m_DetectionMode;
            if (pBVar6 == (BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *)0x0)
            goto code_r0x000180786709;
            uVar14 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar6,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<DetectionMode>_get_Value__
                               );
            if ((uVar14 & 4) != 0) {
              pBVar9 = this->m_TargetTag;
              if (pBVar9 == (BehaviorDesigner_Runtime_SharedString_o *)0x0)
              goto code_r0x000180786709;
              pSVar25 = (System_String_o *)
                        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar9,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__
                                  );
              bVar13 = System_String__IsNullOrEmpty(pSVar25);
              if (!bVar13) {
                pBVar9 = this->m_TargetTag;
                if (pBVar9 == (BehaviorDesigner_Runtime_SharedString_o *)0x0)
                goto code_r0x000180786709;
                pSVar25 = (System_String_o *)
                          BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar9,
                                     _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__
                                    );
                pUVar26 = UnityEngine_GameObject__FindGameObjectsWithTag(pSVar25);
                if (pUVar26 != (UnityEngine_GameObject_array *)0x0) {
                  while (uVar31 = (uint)pUVar27, (int)uVar31 < (int)pUVar26->max_length) {
                    afStackX_8[0] = 0.0;
                    if ((uint)pUVar26->max_length <= uVar31) goto code_r0x000180786703;
                    if ((pUVar26->m_Items[(int)uVar31] == (UnityEngine_GameObject_o *)0x0) ||
                       (pUVar19 = UnityEngine_GameObject__get_transform
                                            (pUVar26->m_Items[(int)uVar31]),
                       pUVar19 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180786709;
                    pUVar20 = UnityEngine_Transform__get_position
                                        (aUStack_b8,pUVar19);
                    pUVar19 = this->super.super.transform;
                    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180786709;
                    fVar34 = (pUVar20->fields).x;
                    fVar33 = (pUVar20->fields).y;
                    fVar35 = (pUVar20->fields).z;
                    pUVar20 = UnityEngine_Transform__get_position
                                        (&UStack_c8,pUVar19);
                    fVar1 = (pUVar20->fields).x;
                    fVar2 = (pUVar20->fields).y;
                    fVar3 = (pUVar20->fields).z;
                    pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                             this->m_HearingRadius;
                    if (pBVar7 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
                    goto code_r0x000180786709;
                    fVar33 = fVar33 - fVar2;
                    fVar34 = fVar34 - fVar1;
                    fVar35 = fVar35 - fVar3;
                    dVar32 = (double)(fVar33 * fVar33 + fVar34 * fVar34 + fVar35 * fVar35);
                    if (dVar32 < 0.0) {
                      dVar32 = (double)FUN_1804e2a60(dVar32);
                    }
                    else {
                      dVar32 = SQRT(dVar32);
                    }
                    fVar34 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                       (pBVar7,
                                        _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                       );
                    if ((float)dVar32 < fVar34) {
                      pBVar8 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                               this->m_Offset;
                      if (pBVar8 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
                      goto code_r0x000180786709;
                      pUVar19 = this->super.super.transform;
                      BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                                ((UnityEngine_Vector3Int_o *)&UStack_d8,pBVar8,
                                 _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__
                                );
                      pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                               this->m_AudibilityThreshold;
                      if (pBVar7 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
                      goto code_r0x000180786709;
                      fVar34 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                         (pBVar7,
                                          _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                         );
                      iVar16 = UStack_d8.m_Z;
                      uVar12 = UStack_d8._0_8_;
                      if ((uint)pUVar26->max_length <= uVar31) goto code_r0x000180786703;
                      pUVar18 = pUVar26->m_Items[(int)uVar31];
                      if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo
                                   ->_2).field_0x1c == 0) {
                        func_0x00018044fe60();
                      }
                      uVar4 = UStack_d8._0_8_;
                      UStack_d8.m_X = (int32_t)uVar12;
                      UStack_d8.m_Y = SUB84(uVar12,4);
                      UStack_e8.m_X = UStack_d8.m_X;
                      UStack_e8.m_Y = UStack_d8.m_Y;
                      UStack_e8.m_Z = iVar16;
                      UStack_d8._0_8_ = uVar4;
                      pUVar27 = (UnityEngine_Object_o *)
                                BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinHearingRange
                                          (pUVar19,(UnityEngine_Vector3_o *)&UStack_e8,fVar34,
                                           pUVar18,afStackX_8);
                      bVar13 = UnityEngine_Object__op_Inequality
                                         (pUVar27,(UnityEngine_Object_o *)0x0);
                      if (bVar13) {
                        pBVar5 = this->m_ReturnedObject;
                        if (pBVar5 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
                        goto code_r0x000180786709;
                        BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                                   (Il2CppObject *)pUVar27,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__
                                  );
                      }
                    }
                    pUVar27 = (UnityEngine_Object_o *)(ulonglong)(uVar31 + 1);
                  }
                }
              }
            }
          }
          pBVar5 = this->m_ReturnedObject;
          if (pBVar5 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
            pUVar27 = (UnityEngine_Object_o *)
                      BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                );
            bVar13 = UnityEngine_Object__op_Equality
                               (pUVar27,(UnityEngine_Object_o *)0x0);
            if (bVar13) {
              pBVar6 = this->m_DetectionMode;
              if (pBVar6 == (BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *)0x0)
              goto code_r0x000180786709;
              uVar14 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                                 ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar6,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<DetectionMode>_get_Value__
                                 );
              if ((uVar14 & 8) != 0) {
                if (this->m_UsePhysics2D == false) {
                  if (this->m_OverlapColliders == (UnityEngine_Collider_array *)0x0) {
                    pUVar28 = (UnityEngine_Collider_array *)
                              func_0x00018044ee90(UnityEngine_Collider___TypeInfo,
                                                  this->m_MaxCollisionCount);
                    this->m_OverlapColliders = pUVar28;
                    func_0x00018044ee10(&this->m_OverlapColliders,pUVar28);
                  }
                  pBVar8 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                           this->m_Offset;
                  if (pBVar8 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
                  goto code_r0x000180786709;
                  pBVar5 = this->m_ReturnedObject;
                  pUVar19 = this->super.super.transform;
                  BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                            ((UnityEngine_Vector3Int_o *)&UStack_e8,pBVar8,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
                  pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                           this->m_AudibilityThreshold;
                  if (pBVar7 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
                  goto code_r0x000180786709;
                  fVar34 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                     (pBVar7,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                     );
                  pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                           this->m_HearingRadius;
                  if (pBVar7 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
                  goto code_r0x000180786709;
                  fVar33 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                     (pBVar7,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                     );
                  pBVar10 = this->m_TargetLayerMask;
                  if (pBVar10 == (BehaviorDesigner_Runtime_SharedLayerMask_o *)0x0)
                  goto code_r0x000180786709;
                  pUVar28 = this->m_OverlapColliders;
                  uVar14 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar10,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<LayerMask>_get_Value__
                                     );
                  if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2
                               ).field_0x1c == 0) {
                    func_0x00018044fe60();
                  }
                  if (cRam0000000184bdeecb == '\0') {
                    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo)
                    ;
                    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
                    il2cpp_init_metadata(&UnityEngine_Physics_TypeInfo);
                    cRam0000000184bdeecb = '\x01';
                  }
                  uVar12 = UStack_e8._0_8_;
                  if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180786709;
                  UStack_d8.m_X = UStack_e8.m_X;
                  UStack_d8.m_Y = UStack_e8.m_Y;
                  UStack_d8.m_Z = UStack_e8.m_Z;
                  pUVar27 = (UnityEngine_Object_o *)0x0;
                  pUVar20 = UnityEngine_Transform__TransformPoint
                                      (aUStack_b8,pUVar19,(UnityEngine_Vector3_o *)&UStack_d8);
                  uVar4._0_4_ = (int32_t)(pUVar20->fields).x;
                  uVar4._4_4_ = (int32_t)(pUVar20->fields).y;
                  fVar35 = (pUVar20->fields).z;
                  UVar15 = UnityEngine_UIElements_EasingFunction__op_Implicit
                                     (uVar14);
                  UStack_d8._0_8_ = uVar4;
                  UStack_d8.m_Z = (int32_t)fVar35;
                  iVar16 = UnityEngine_Physics__OverlapSphereNonAlloc
                                     ((UnityEngine_Vector3_o *)&UStack_d8,fVar33,pUVar28,
                                      (int32_t)UVar15.fields.m_Mask,1);
                  if (0 < iVar16) {
                    uVar31 = 0;
                    do {
                      afStackX_8[0] = 0.0;
                      if (pUVar28 == (UnityEngine_Collider_array *)0x0) goto code_r0x000180786709;
                      if ((uint)pUVar28->max_length <= uVar31) {
code_r0x000180786703:
                        /*IndexOutOfRange*/ THROW();
                        return iVar16;
                      }
                      if ((UnityEngine_Component_o *)pUVar28->m_Items[uVar31] ==
                          (UnityEngine_Component_o *)0x0) goto code_r0x000180786709;
                      pUVar18 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)pUVar28->m_Items[uVar31]);
                      if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo
                                   ->_2).field_0x1c == 0) {
                        func_0x00018044fe60();
                      }
                      uVar4 = UStack_e8._0_8_;
                      UStack_d8.m_Z = UStack_e8.m_Z;
                      UStack_e8.m_X = (int32_t)uVar12;
                      UStack_e8.m_Y = SUB84(uVar12,4);
                      UStack_d8.m_X = UStack_e8.m_X;
                      UStack_d8.m_Y = UStack_e8.m_Y;
                      UStack_e8._0_8_ = uVar4;
                      pUVar17 = (UnityEngine_Object_o *)
                                BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinHearingRange
                                          (pUVar19,(UnityEngine_Vector3_o *)&UStack_d8,fVar34,
                                           pUVar18,afStackX_8);
                      bVar13 = UnityEngine_Object__op_Inequality
                                         (pUVar17,(UnityEngine_Object_o *)0x0);
                      if ((bVar13) && (fVar36 < afStackX_8[0])) {
                        pUVar27 = pUVar17;
                        fVar36 = afStackX_8[0];
                      }
                      uVar31 = uVar31 + 1;
                    } while ((int)uVar31 < iVar16);
                  }
                }
                else {
                  if (this->m_Overlap2DColliders == (UnityEngine_Collider2D_array *)0x0)
                  {
                    pUVar29 = (UnityEngine_Collider2D_array *)
                              func_0x00018044ee90(UnityEngine_Collider2D___TypeInfo,
                                                  this->m_MaxCollisionCount);
                    this->m_Overlap2DColliders = pUVar29;
                    func_0x00018044ee10(&this->m_Overlap2DColliders,pUVar29);
                  }
                  pBVar8 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                           this->m_Offset;
                  if (pBVar8 == (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0)
                  goto code_r0x000180786709;
                  pBVar5 = this->m_ReturnedObject;
                  pUVar19 = this->super.super.transform;
                  BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                            ((UnityEngine_Vector3Int_o *)&UStack_e8,pBVar8,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
                  pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                           this->m_AudibilityThreshold;
                  if (pBVar7 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
                  goto code_r0x000180786709;
                  fVar34 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                     (pBVar7,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                     );
                  pBVar7 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                           this->m_HearingRadius;
                  if (pBVar7 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
                  goto code_r0x000180786709;
                  fVar33 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                     (pBVar7,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                     );
                  pBVar10 = this->m_TargetLayerMask;
                  if (pBVar10 == (BehaviorDesigner_Runtime_SharedLayerMask_o *)0x0)
                  goto code_r0x000180786709;
                  pUVar29 = this->m_Overlap2DColliders;
                  uVar14 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar10,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<LayerMask>_get_Value__
                                     );
                  if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2
                               ).field_0x1c == 0) {
                    func_0x00018044fe60();
                  }
                  if (cRam0000000184bdeecc == '\0') {
                    il2cpp_init_metadata(&BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo)
                    ;
                    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
                    il2cpp_init_metadata(&UnityEngine_Physics2D_TypeInfo);
                    cRam0000000184bdeecc = '\x01';
                  }
                  uVar12 = UStack_e8._0_8_;
                  if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180786709;
                  pUVar27 = (UnityEngine_Object_o *)0x0;
                  UStack_d8.m_X = UStack_e8.m_X;
                  UStack_d8.m_Y = UStack_e8.m_Y;
                  UStack_d8.m_Z = UStack_e8.m_Z;
                  pUVar30 = (UnityEngine_Vector2_Fields *)
                            UnityEngine_Transform__TransformPoint
                                      (aUStack_b8,pUVar19,(UnityEngine_Vector3_o *)&UStack_d8);
                  point = *pUVar30;
                  UVar15 = UnityEngine_UIElements_EasingFunction__op_Implicit
                                     (uVar14);
                  iVar16 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                                     ((UnityEngine_Vector2_o)point,fVar33,pUVar29,
                                      (int32_t)UVar15.fields.m_Mask);
                  if (0 < iVar16) {
                    uVar31 = 0;
                    do {
                      afStackX_8[0] = 0.0;
                      if (pUVar29 == (UnityEngine_Collider2D_array *)0x0) goto code_r0x000180786709;
                      if ((uint)pUVar29->max_length <= uVar31) goto code_r0x000180786703;
                      if ((UnityEngine_Component_o *)pUVar29->m_Items[uVar31] ==
                          (UnityEngine_Component_o *)0x0) goto code_r0x000180786709;
                      pUVar18 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)pUVar29->m_Items[uVar31]);
                      if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo
                                   ->_2).field_0x1c == 0) {
                        func_0x00018044fe60();
                      }
                      uVar4 = UStack_e8._0_8_;
                      UStack_d8.m_Z = UStack_e8.m_Z;
                      UStack_e8.m_X = (int32_t)uVar12;
                      UStack_e8.m_Y = SUB84(uVar12,4);
                      UStack_d8.m_X = UStack_e8.m_X;
                      UStack_d8.m_Y = UStack_e8.m_Y;
                      UStack_e8._0_8_ = uVar4;
                      pUVar17 = (UnityEngine_Object_o *)
                                BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__WithinHearingRange
                                          (pUVar19,(UnityEngine_Vector3_o *)&UStack_d8,fVar34,
                                           pUVar18,afStackX_8);
                      bVar13 = UnityEngine_Object__op_Inequality
                                         (pUVar17,(UnityEngine_Object_o *)0x0);
                      if ((bVar13) && (fVar36 < afStackX_8[0])) {
                        pUVar27 = pUVar17;
                        fVar36 = afStackX_8[0];
                      }
                      uVar31 = uVar31 + 1;
                    } while ((int)uVar31 < iVar16);
                  }
                }
                if (pBVar5 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
                goto code_r0x000180786709;
                BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                           (Il2CppObject *)pUVar27,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
              }
            }
            pBVar5 = this->m_ReturnedObject;
            if (pBVar5 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
              pUVar27 = (UnityEngine_Object_o *)
                        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar5,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                  );
              bVar13 = UnityEngine_Object__op_Inequality
                                 (pUVar27,(UnityEngine_Object_o *)0x0);
              return bVar13 + 1;
            }
          }
        }
      }
    }
  }
code_r0x000180786709:
  /*NullRef*/ THROW();
  return iVar16;
}


// RVA 0x7856a0


void BehaviorDesigner_Runtime_Tasks_Movement_CanHearObject__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_CanHearObject_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedFloat_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(50.0);
  ppBVar1 = &this->m_HearingRadius;
  this->m_HearingRadius = pBVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x785660


void BehaviorDesigner_Runtime_Tasks_Movement_CanHearObject__OnBehaviorComplete
               (BehaviorDesigner_Runtime_Tasks_Movement_CanHearObject_o *__this,MethodInfo *method)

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


// RVA 0x786710


void BehaviorDesigner_Runtime_Tasks_Movement_CanHearObject___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_CanHearObject_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *pBVar1;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar2;
  
  pBVar1 = BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode__op_Implicit
                     (0xf);
  this->m_DetectionMode = pBVar1;
  func_0x00018044ee10(&this->m_DetectionMode);
  this->m_MaxCollisionCount = 200;
  pBVar2 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(50.0);
  this->m_HearingRadius = pBVar2;
  func_0x00018044ee10(&this->m_HearingRadius);
  pBVar2 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(0.05);
  this->m_AudibilityThreshold = pBVar2;
  func_0x00018044ee10(&this->m_AudibilityThreshold,pBVar2);
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


