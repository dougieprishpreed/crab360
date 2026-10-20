// RVA 0x7b1010


void BehaviorDesigner_Runtime_Tasks_Movement_WithinDistance__OnStart
               (BehaviorDesigner_Runtime_Tasks_Movement_WithinDistance_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  
  pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_Magnitude;
  if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
    fVar3 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                      (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
    pBVar1 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)this->m_Magnitude;
    if (pBVar1 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
      fVar4 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                        (pBVar1,_Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__);
      this->m_SqrMagnitude = fVar4 * fVar3;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b1090


int32_t BehaviorDesigner_Runtime_Tasks_Movement_WithinDistance__OnUpdate
                  (BehaviorDesigner_Runtime_Tasks_Movement_WithinDistance_o *__this,
                  MethodInfo *method)

{
  undefined8 uVar1;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar2;
  BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *pBVar3;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  BehaviorDesigner_Runtime_SharedString_o *pBVar4;
  UnityEngine_Transform_o *pUVar5;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar6;
  BehaviorDesigner_Runtime_SharedLayerMask_o *pBVar7;
  code *pcVar8;
  UnityEngine_Vector2_Fields point;
  bool bVar9;
  uint32_t uVar10;
  UnityEngine_LayerMask_o UVar11;
  UnityEngine_Object_o *pUVar12;
  UnityEngine_GameObject_o *pUVar13;
  Il2CppObject *pIVar14;
  BehaviorDesigner_Runtime_SharedGameObjectList_o *pBVar15;
  System_Collections_Generic_List_object__o *pSVar16;
  UnityEngine_Object_o *pUVar17;
  System_String_o *pSVar18;
  UnityEngine_GameObject_array *pUVar19;
  UnityEngine_Collider_array *pUVar20;
  UnityEngine_Vector3_o *pUVar21;
  UnityEngine_Collider2D_array *pUVar22;
  UnityEngine_Vector2_Fields *pUVar23;
  int32_t iVar24;
  uint uVar25;
  ulonglong uVar26;
  float radius;
  float fVar27;
  UnityEngine_Vector3_Fields aUStack_48 [5];
  
  pBVar2 = this->m_ReturnedObject;
  if (pBVar2 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
    BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,(Il2CppObject *)0x0,
               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
    pBVar3 = this->m_DetectionMode;
    if (pBVar3 != (BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *)0x0) {
      uVar10 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<DetectionMode>_get_Value__
                         );
      if ((uVar10 & 1) != 0) {
        pBVar2 = this->m_TargetObject;
        if (pBVar2 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) goto code_r0x0001807b19ca;
        pUVar12 = (UnityEngine_Object_o *)
                  BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                            );
        bVar9 = UnityEngine_Object__op_Inequality
                          (pUVar12,(UnityEngine_Object_o *)0x0);
        if (bVar9) {
          pBVar2 = this->m_TargetObject;
          if (pBVar2 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
          goto code_r0x0001807b19ca;
          pUVar13 = (UnityEngine_GameObject_o *)
                    BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                              );
          bVar9 = BehaviorDesigner_Runtime_Tasks_Movement_WithinDistance__IsWithinDistance
                            (__this,pUVar13);
          if (bVar9) {
            pBVar2 = this->m_TargetObject;
            if (pBVar2 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
            goto code_r0x0001807b19ca;
            __this_00 = this->m_ReturnedObject;
            pIVar14 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                );
            if (__this_00 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
            goto code_r0x0001807b19ca;
            BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,pIVar14,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
          }
        }
      }
      pBVar2 = this->m_ReturnedObject;
      if (pBVar2 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        pUVar12 = (UnityEngine_Object_o *)
                  BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                            );
        bVar9 = UnityEngine_Object__op_Equality
                          (pUVar12,(UnityEngine_Object_o *)0x0);
        if (bVar9) {
          pBVar3 = this->m_DetectionMode;
          if (pBVar3 == (BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *)0x0)
          goto code_r0x0001807b19ca;
          uVar10 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                             ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,
                              _Method_BehaviorDesigner_Runtime_SharedVariable<DetectionMode>_get_Value__
                             );
          if ((uVar10 & 2) != 0) {
            pBVar15 = this->m_TargetObjects;
            iVar24 = 0;
            if (pBVar15 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
              while (pIVar14 = BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                         ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar15,
                                          _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                         ), pIVar14 != (Il2CppObject *)0x0) {
                if (*(int *)&pIVar14[1].monitor <= iVar24) goto code_r0x0001807b1482;
                pBVar15 = this->m_TargetObjects;
                if ((pBVar15 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) ||
                   (pSVar16 = (System_Collections_Generic_List_object__o *)
                              BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                        ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar15,
                                         _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                        ),
                   pSVar16 == (System_Collections_Generic_List_object__o *)0x0)) break;
                pUVar12 = (UnityEngine_Object_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    (pSVar16,iVar24,
                                     _Method_System_Collections_Generic_List<GameObject>_get_Item__)
                ;
                bVar9 = UnityEngine_Object__op_Equality
                                  (pUVar12,(UnityEngine_Object_o *)0x0);
                if (!bVar9) {
                  pBVar15 = this->m_TargetObjects;
                  if ((pBVar15 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) ||
                     (pSVar16 = (System_Collections_Generic_List_object__o *)
                                BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar15,
                                           _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                          ),
                     pSVar16 == (System_Collections_Generic_List_object__o *)0x0)) break;
                  pUVar17 = (UnityEngine_Object_o *)
                            System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      (pSVar16,iVar24,
                                       _Method_System_Collections_Generic_List<GameObject>_get_Item__
                                      );
                  pUVar12 = (UnityEngine_Object_o *)this->super.super.gameObject;
                  bVar9 = UnityEngine_Object__op_Equality(pUVar17,pUVar12);
                  if (!bVar9) {
                    pBVar15 = this->m_TargetObjects;
                    if ((pBVar15 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) ||
                       (pSVar16 = (System_Collections_Generic_List_object__o *)
                                  BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar15
                                             ,
                                             _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                            ),
                       pSVar16 == (System_Collections_Generic_List_object__o *)0x0)) break;
                    pUVar13 = (UnityEngine_GameObject_o *)
                              System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        (pSVar16,iVar24,
                                         _Method_System_Collections_Generic_List<GameObject>_get_Item__
                                        );
                    bVar9 = BehaviorDesigner_Runtime_Tasks_Movement_WithinDistance__IsWithinDistance
                                      (__this,pUVar13);
                    if (bVar9) {
                      pBVar15 = this->m_TargetObjects;
                      if (pBVar15 != (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) {
                        pBVar2 = this->m_ReturnedObject;
                        pSVar16 = (System_Collections_Generic_List_object__o *)
                                  BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                            ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar15
                                             ,
                                             _Method_BehaviorDesigner_Runtime_SharedVariable<List<GameObject>>_get_Value__
                                            );
                        if ((pSVar16 != (System_Collections_Generic_List_object__o *)0x0) &&
                           (pIVar14 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                (pSVar16,iVar24,
                                                 _Method_System_Collections_Generic_List<GameObject>_get_Item__
                                                ),
                           pBVar2 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)) {
                          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,pIVar14,
                                     _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__
                                    );
                          goto code_r0x0001807b1482;
                        }
                      }
                      break;
                    }
                  }
                }
                pBVar15 = this->m_TargetObjects;
                iVar24 = iVar24 + 1;
                if (pBVar15 == (BehaviorDesigner_Runtime_SharedGameObjectList_o *)0x0) break;
              }
            }
            goto code_r0x0001807b19ca;
          }
        }
code_r0x0001807b1482:
        pBVar2 = this->m_ReturnedObject;
        if (pBVar2 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
          pUVar12 = (UnityEngine_Object_o *)
                    BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                              ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                              );
          bVar9 = UnityEngine_Object__op_Equality
                            (pUVar12,(UnityEngine_Object_o *)0x0);
          if (bVar9) {
            pBVar3 = this->m_DetectionMode;
            if (pBVar3 == (BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *)0x0)
            goto code_r0x0001807b19ca;
            uVar10 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                               ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,
                                _Method_BehaviorDesigner_Runtime_SharedVariable<DetectionMode>_get_Value__
                               );
            if ((uVar10 & 4) != 0) {
              pBVar4 = this->m_TargetTag;
              if (pBVar4 == (BehaviorDesigner_Runtime_SharedString_o *)0x0)
              goto code_r0x0001807b19ca;
              pSVar18 = (System_String_o *)
                        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar4,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__
                                  );
              bVar9 = System_String__IsNullOrEmpty(pSVar18);
              if (!bVar9) {
                pBVar4 = this->m_TargetTag;
                if (pBVar4 == (BehaviorDesigner_Runtime_SharedString_o *)0x0)
                goto code_r0x0001807b19ca;
                pSVar18 = (System_String_o *)
                          BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar4,
                                     _Method_BehaviorDesigner_Runtime_SharedVariable<string>_get_Value__
                                    );
                pUVar19 = UnityEngine_GameObject__FindGameObjectsWithTag(pSVar18);
                if (pUVar19 == (UnityEngine_GameObject_array *)0x0) goto code_r0x0001807b19ca;
                for (uVar25 = 0; (int)uVar25 < (int)pUVar19->max_length; uVar25 = uVar25 + 1) {
                  if ((uint)pUVar19->max_length <= uVar25) goto code_r0x0001807b19c4;
                  pUVar12 = (UnityEngine_Object_o *)pUVar19->m_Items[(int)uVar25];
                  bVar9 = UnityEngine_Object__op_Equality
                                    (pUVar12,(UnityEngine_Object_o *)0x0);
                  if (!bVar9) {
                    if ((uint)pUVar19->max_length <= uVar25) goto code_r0x0001807b19c4;
                    pUVar12 = (UnityEngine_Object_o *)this->super.super.gameObject;
                    pUVar17 = (UnityEngine_Object_o *)pUVar19->m_Items[(int)uVar25];
                    bVar9 = UnityEngine_Object__op_Equality(pUVar17,pUVar12);
                    if (!bVar9) {
                      if ((uint)pUVar19->max_length <= uVar25) goto code_r0x0001807b19c4;
                      bVar9 = BehaviorDesigner_Runtime_Tasks_Movement_WithinDistance__IsWithinDistance
                                        (__this,pUVar19->m_Items[(int)uVar25]);
                      if (bVar9) {
                        if ((uint)pUVar19->max_length <= uVar25) goto code_r0x0001807b19c4;
                        pBVar2 = this->m_ReturnedObject;
                        if (pBVar2 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
                        goto code_r0x0001807b19ca;
                        BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                                   (Il2CppObject *)pUVar19->m_Items[(int)uVar25],
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__
                                  );
                        break;
                      }
                    }
                  }
                }
              }
            }
          }
          pBVar2 = this->m_ReturnedObject;
          if (pBVar2 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
            pUVar12 = (UnityEngine_Object_o *)
                      BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                );
            bVar9 = UnityEngine_Object__op_Equality
                              (pUVar12,(UnityEngine_Object_o *)0x0);
            if (bVar9) {
              pBVar3 = this->m_DetectionMode;
              if (pBVar3 == (BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *)0x0)
              goto code_r0x0001807b19ca;
              uVar10 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                                 ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar3,
                                  _Method_BehaviorDesigner_Runtime_SharedVariable<DetectionMode>_get_Value__
                                 );
              if ((uVar10 & 8) != 0) {
                if (this->m_UsePhysics2D == false) {
                  if (this->m_OverlapColliders == (UnityEngine_Collider_array *)0x0) {
                    pUVar20 = (UnityEngine_Collider_array *)
                              func_0x00018044ee90(UnityEngine_Collider___TypeInfo,
                                                  this->m_MaxCollisionCount);
                    this->m_OverlapColliders = pUVar20;
                    func_0x00018044ee10(&this->m_OverlapColliders,pUVar20);
                  }
                  pUVar5 = this->super.super.transform;
                  if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807b19ca;
                  pUVar21 = UnityEngine_Transform__get_position
                                      ((UnityEngine_Vector3_o *)aUStack_48,pUVar5)
                  ;
                  pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                           this->m_Magnitude;
                  if (pBVar6 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
                  goto code_r0x0001807b19ca;
                  uVar1._0_4_ = (pUVar21->fields).x;
                  uVar1._4_4_ = (pUVar21->fields).y;
                  fVar27 = (pUVar21->fields).z;
                  radius = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                     (pBVar6,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                     );
                  pBVar7 = this->m_TargetLayerMask;
                  if (pBVar7 == (BehaviorDesigner_Runtime_SharedLayerMask_o *)0x0)
                  goto code_r0x0001807b19ca;
                  pUVar20 = this->m_OverlapColliders;
                  uVar10 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar7,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<LayerMask>_get_Value__
                                     );
                  UVar11 = UnityEngine_UIElements_EasingFunction__op_Implicit
                                     (uVar10);
                  aUStack_48[0]._0_8_ = uVar1;
                  aUStack_48[0].z = fVar27;
                  iVar24 = UnityEngine_Physics__OverlapSphereNonAlloc
                                     ((UnityEngine_Vector3_o *)aUStack_48,radius,pUVar20,
                                      (int32_t)UVar11.fields.m_Mask);
                  uVar25 = 0;
                  if (0 < iVar24) {
code_r0x0001807b1780:
                    uVar26 = (ulonglong)uVar25;
                    pUVar20 = this->m_OverlapColliders;
                    if (pUVar20 != (UnityEngine_Collider_array *)0x0) {
                      if (uVar25 < (uint)pUVar20->max_length) {
                        if ((UnityEngine_Component_o *)pUVar20->m_Items[uVar26] ==
                            (UnityEngine_Component_o *)0x0) goto code_r0x0001807b19ca;
                        pUVar13 = UnityEngine_Component__get_gameObject
                                            ((UnityEngine_Component_o *)pUVar20->m_Items[uVar26]);
                        bVar9 = BehaviorDesigner_Runtime_Tasks_Movement_WithinDistance__IsWithinDistance
                                          (__this,pUVar13);
                        if (!bVar9) goto code_r0x0001807b17c4;
                        pUVar20 = this->m_OverlapColliders;
code_r0x0001807b1986:
                        if (pUVar20 == (UnityEngine_Collider_array *)0x0) goto code_r0x0001807b19ca;
                        if ((uint)uVar26 < (uint)pUVar20->max_length) {
                          if ((UnityEngine_Component_o *)pUVar20->m_Items[uVar26] ==
                              (UnityEngine_Component_o *)0x0) goto code_r0x0001807b19ca;
                          pBVar2 = this->m_ReturnedObject;
                          pUVar13 = UnityEngine_Component__get_gameObject
                                              ((UnityEngine_Component_o *)pUVar20->m_Items[uVar26]);
                          if (pBVar2 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0)
                          goto code_r0x0001807b19ca;
                          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                                     (Il2CppObject *)pUVar13,
                                     _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__
                                    );
                          goto code_r0x0001807b17ca;
                        }
                      }
code_r0x0001807b19c4:
                      /*IndexOutOfRange*/ THROW();
                      return iVar24;
                    }
                    goto code_r0x0001807b19ca;
                  }
                }
                else {
                  if (this->m_Overlap2DColliders == (UnityEngine_Collider2D_array *)0x0)
                  {
                    pUVar22 = (UnityEngine_Collider2D_array *)
                              func_0x00018044ee90(UnityEngine_Collider2D___TypeInfo,
                                                  this->m_MaxCollisionCount);
                    this->m_Overlap2DColliders = pUVar22;
                    func_0x00018044ee10(&this->m_Overlap2DColliders,pUVar22);
                  }
                  pUVar5 = this->super.super.transform;
                  if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001807b19ca;
                  pUVar23 = (UnityEngine_Vector2_Fields *)
                            UnityEngine_Transform__get_position
                                      ((UnityEngine_Vector3_o *)aUStack_48,pUVar5)
                  ;
                  pBVar6 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                           this->m_Magnitude;
                  if (pBVar6 == (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)
                  goto code_r0x0001807b19ca;
                  point = *pUVar23;
                  fVar27 = BehaviorDesigner_Runtime_SharedVariable<float>__get_Value
                                     (pBVar6,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<float>_get_Value__
                                     );
                  pBVar7 = this->m_TargetLayerMask;
                  if (pBVar7 == (BehaviorDesigner_Runtime_SharedLayerMask_o *)0x0)
                  goto code_r0x0001807b19ca;
                  pUVar22 = this->m_Overlap2DColliders;
                  uVar10 = BehaviorDesigner_Runtime_SharedVariable<int>__get_Value
                                     ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar7,
                                      _Method_BehaviorDesigner_Runtime_SharedVariable<LayerMask>_get_Value__
                                     );
                  UVar11 = UnityEngine_UIElements_EasingFunction__op_Implicit
                                     (uVar10);
                  iVar24 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                                     ((UnityEngine_Vector2_o)point,fVar27,pUVar22,
                                      (int32_t)UVar11.fields.m_Mask);
                  uVar26 = 0;
                  if (0 < iVar24) {
                    do {
                      pUVar22 = this->m_Overlap2DColliders;
                      if (pUVar22 == (UnityEngine_Collider2D_array *)0x0) goto code_r0x0001807b19ca;
                      if ((uint)pUVar22->max_length <= (uint)uVar26) goto code_r0x0001807b19c4;
                      if ((UnityEngine_Component_o *)pUVar22->m_Items[uVar26] ==
                          (UnityEngine_Component_o *)0x0) goto code_r0x0001807b19ca;
                      pUVar13 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)pUVar22->m_Items[uVar26]);
                      bVar9 = BehaviorDesigner_Runtime_Tasks_Movement_WithinDistance__IsWithinDistance
                                        (__this,pUVar13);
                      if (bVar9) {
                        pUVar20 = (UnityEngine_Collider_array *)
                                  this->m_Overlap2DColliders;
                        goto code_r0x0001807b1986;
                      }
                      uVar25 = (uint)uVar26 + 1;
                      uVar26 = (ulonglong)uVar25;
                    } while ((int)uVar25 < iVar24);
                  }
                }
              }
            }
code_r0x0001807b17ca:
            pBVar2 = this->m_ReturnedObject;
            if (pBVar2 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
              pUVar12 = (UnityEngine_Object_o *)
                        BehaviorDesigner_Runtime_SharedVariable<object>__get_Value
                                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar2,
                                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_get_Value__
                                  );
              bVar9 = UnityEngine_Object__op_Inequality
                                (pUVar12,(UnityEngine_Object_o *)0x0);
              return bVar9 + 1;
            }
          }
        }
      }
    }
  }
code_r0x0001807b19ca:
  /*NullRef*/ THROW();
  return iVar24;
code_r0x0001807b17c4:
  uVar25 = uVar25 + 1;
  if (iVar24 <= (int)uVar25) goto code_r0x0001807b17ca;
  goto code_r0x0001807b1780;
}


// RVA 0x7b0ae0


bool BehaviorDesigner_Runtime_Tasks_Movement_WithinDistance__IsWithinDistance
               (BehaviorDesigner_Runtime_Tasks_Movement_WithinDistance_o *__this,
               UnityEngine_GameObject_o *target,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *pBVar4;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *pBVar5;
  code *pcVar6;
  bool bVar7;
  bool drawDebugRay;
  undefined1 uVar8;
  int32_t ignoreLayerMask;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Transform_o *hitTransform;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3Int_o UStack_98;
  UnityEngine_Vector3Int_o aUStack_88 [9];
  
  if ((target != (UnityEngine_GameObject_o *)0x0) &&
     (pUVar9 = UnityEngine_GameObject__get_transform(target),
     pUVar9 != (UnityEngine_Transform_o *)0x0)) {
    pUVar10 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_88,pUVar9);
    pUVar9 = this->super.super.transform;
    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
      fVar13 = (pUVar10->fields).x;
      fVar11 = (pUVar10->fields).y;
      fVar12 = (pUVar10->fields).z;
      pUVar10 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_88,pUVar9);
      pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)this->m_Offset;
      if (pBVar4 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
        fVar1 = (pUVar10->fields).x;
        fVar2 = (pUVar10->fields).y;
        fVar3 = (pUVar10->fields).z;
        BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                  (&UStack_98,pBVar4,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
        fVar13 = fVar13 - ((float)UStack_98.fields.m_X + fVar1);
        fVar11 = fVar11 - ((float)UStack_98.fields.m_Y + fVar2);
        fVar12 = fVar12 - ((float)UStack_98.fields.m_Z + fVar3);
        fVar13 = fVar11 * fVar11 + fVar13 * fVar13;
        if (this->m_UsePhysics2D == false) {
          fVar13 = fVar13 + fVar12 * fVar12;
        }
        if (this->m_SqrMagnitude <= fVar13) {
          return false;
        }
        pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->m_LineOfSight;
        if (pBVar5 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
          bVar7 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                            (pBVar5,
                             _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
          if (!bVar7) {
            return true;
          }
          pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                   this->m_Offset;
          if (pBVar4 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
            pUVar9 = this->super.super.transform;
            BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                      (&UStack_98,pBVar4,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
            pBVar4 = (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)
                     this->m_TargetOffset;
            if (pBVar4 != (BehaviorDesigner_Runtime_SharedVariable_Vector3Int__o *)0x0) {
              BehaviorDesigner_Runtime_SharedVariable<Vector3>__get_Value
                        (aUStack_88,pBVar4,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<Vector3>_get_Value__);
              bVar7 = this->m_UsePhysics2D;
              ignoreLayerMask =
                   UnityEngine_UIElements_BackgroundSize__get_sizeType
                             ((UnityEngine_Touch_o *)&this->m_IgnoreLayerMask);
              pBVar5 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                       this->m_DrawDebugRay;
              if (pBVar5 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
                drawDebugRay = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                                         (pBVar5,
                                          _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__
                                         );
                if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                             field_0x1c == 0) {
                  func_0x00018044fe60();
                }
                pUVar9 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__LineOfSight
                                   (pUVar9,(UnityEngine_Vector3_o *)&UStack_98,target,
                                    (UnityEngine_Vector3_o *)aUStack_88,bVar7,ignoreLayerMask,
                                    drawDebugRay);
                bVar7 = UnityEngine_Object__op_Inequality
                                  ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0);
                if (!bVar7) {
                  return false;
                }
                hitTransform = UnityEngine_GameObject__get_transform(target);
                if (*(int *)&(BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility_TypeInfo->_2).
                             field_0x1c == 0) {
                  func_0x00018044fe60();
                }
                bVar7 = BehaviorDesigner_Runtime_Tasks_Movement_MovementUtility__IsAncestor
                                  (pUVar9,hitTransform);
                return bVar7;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x7b0e50


void BehaviorDesigner_Runtime_Tasks_Movement_WithinDistance__OnReset
               (BehaviorDesigner_Runtime_Tasks_Movement_WithinDistance_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool bVar5;
  
  ppBVar1 = &this->m_TargetObject;
  this->m_UsePhysics2D = false;
  this->m_TargetObject = (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7b19d0


void BehaviorDesigner_Runtime_Tasks_Movement_WithinDistance___ctor
               (BehaviorDesigner_Runtime_Tasks_Movement_WithinDistance_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_LayerMask_o UVar2;
  BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode_o *pBVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  
  pBVar3 = BehaviorDesigner_Runtime_Tasks_Movement_SharedDetectionMode__op_Implicit
                     (0xf);
  this->m_DetectionMode = pBVar3;
  func_0x00018044ee10(&this->m_DetectionMode);
  this->m_MaxCollisionCount = 200;
  pBVar4 = BehaviorDesigner_Runtime_SharedFloat__op_Implicit(5.0);
  this->m_Magnitude = pBVar4;
  func_0x00018044ee10(&this->m_Magnitude);
  iVar1 = UnityEngine_LayerMask__NameToLayer(_Str_Ignore_Raycast);
  UVar2 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (1 << ((byte)iVar1 & 0x1f));
  this->m_IgnoreLayerMask.fields.m_Mask = (int32_t)UVar2.fields.m_Mask;
  this->super.super.id = -1;
  this->super.super.friendlyName =
       (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  func_0x00018044ee10(&this->super.super.friendlyName);
  this->super.super.instant = true;
  this->super.super.referenceID = -1;
  return;
}


