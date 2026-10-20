// RVA 0x7d8630


void General_DynamicBezierCurve__SetSpline
               (General_DynamicBezierCurve_o *__this,UnityEngine_Vector2_o startPosition,
               UnityEngine_Vector2_o endPosition,float normalizedXPosMidpoint,float yMaxHeightOffset
               ,MethodInfo *method)

{
  uint index;
  uint uVar1;
  int32_t *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  uint uVar10;
  BezierSolution_BezierSpline_o *pBVar11;
  System_Collections_Generic_List_BezierPoint__o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar12;
  BezierSolution_BezierSpline_o *pBVar13;
  UnityEngine_Vector3_array *pUVar14;
  code *pcVar15;
  int iVar16;
  BezierSolution_BezierPoint_o *pBVar17;
  UnityEngine_Vector3_array *pUVar18;
  System_Single_array *pSVar19;
  Il2CppObject *pIVar20;
  UnityEngine_Vector3_o *pUVar21;
  uint uVar22;
  System_Collections_Generic_List_BezierPoint__o *pSVar23;
  UnityEngine_Vector3_Fields *value;
  int iVar24;
  uint uVar25;
  ulonglong uVar26;
  double dVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 unaff_XMM9_Qa;
  undefined8 unaff_XMM9_Qb;
  undefined4 unaff_XMM10_Da;
  undefined4 unaff_XMM10_Db;
  undefined4 unaff_XMM10_Dc;
  undefined4 unaff_XMM10_Dd;
  undefined4 unaff_XMM11_Da;
  undefined4 unaff_XMM11_Db;
  undefined4 unaff_XMM11_Dc;
  undefined4 unaff_XMM11_Dd;
  UnityEngine_Vector3_Fields UStack_f8;
  UnityEngine_Vector3_Fields UStack_e8;
  UnityEngine_Vector3_Fields UStack_d8;
  UnityEngine_Vector3_Fields aUStack_c8 [3];
  undefined *puStack_a0;
  undefined8 uStack_88;
  undefined8 uStack_80;
  UnityEngine_Vector2_Fields UStack_78;
  ulonglong uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  UnityEngine_Vector2_Fields UStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  UStack_58.y = (float)unaff_XMM10_Db;
  UStack_58.x = (float)unaff_XMM10_Da;
  uStack_50._0_4_ = unaff_XMM10_Dc;
  uStack_50._4_4_ = unaff_XMM10_Dd;
  uStack_68 = CONCAT44(unaff_XMM11_Db,unaff_XMM11_Da);
  uStack_60 = CONCAT44(unaff_XMM11_Dd,unaff_XMM11_Dc);
  if (normalizedXPosMidpoint < 0.0) {
    normalizedXPosMidpoint = 0.0;
  }
  else if (1.0 < normalizedXPosMidpoint) {
    normalizedXPosMidpoint = 1.0;
  }
  if (normalizedXPosMidpoint < 0.0) {
    normalizedXPosMidpoint = 0.0;
  }
  else if (1.0 < normalizedXPosMidpoint) {
    normalizedXPosMidpoint = 1.0;
  }
  pBVar11 = this->_spline;
  UStack_78.y = endPosition.fields.y;
  fVar28 = startPosition.fields.y;
  if (startPosition.fields.y <= UStack_78.y) {
    fVar28 = UStack_78.y;
  }
  UStack_78 = endPosition.fields;
  if (pBVar11 != (BezierSolution_BezierSpline_o *)0x0) {
    puStack_a0 = &UNK_1807d86e2;
    uStack_48 = unaff_XMM9_Qa;
    uStack_40 = unaff_XMM9_Qb;
    pBVar17 = BezierSolution_BezierSpline__get_Item(pBVar11,0);
    if (pBVar17 != (BezierSolution_BezierPoint_o *)0x0) {
      uStack_70 = uStack_70 & 0xffffffff00000000;
      puStack_a0 = &UNK_1807d8711;
      UStack_78 = startPosition.fields;
      BezierSolution_BezierPoint__set_position
                (pBVar17,(UnityEngine_Vector3_o *)&UStack_78);
      pBVar11 = this->_spline;
      if (pBVar11 != (BezierSolution_BezierSpline_o *)0x0) {
        puStack_a0 = &UNK_1807d872b;
        pBVar17 = BezierSolution_BezierSpline__get_Item(pBVar11,1);
        if (pBVar17 != (BezierSolution_BezierPoint_o *)0x0) {
          uStack_70 = uStack_70 & 0xffffffff00000000;
          UStack_78.y = fVar28 + yMaxHeightOffset;
          UStack_78.x = (endPosition.fields.x - startPosition.fields.x) * normalizedXPosMidpoint +
                        startPosition.fields.x;
          puStack_a0 = &UNK_1807d8766;
          BezierSolution_BezierPoint__set_position
                    (pBVar17,(UnityEngine_Vector3_o *)&UStack_78);
          pBVar11 = this->_spline;
          if (pBVar11 != (BezierSolution_BezierSpline_o *)0x0) {
            puStack_a0 = &UNK_1807d877c;
            pBVar17 = BezierSolution_BezierSpline__get_Item(pBVar11,2);
            if (pBVar17 != (BezierSolution_BezierPoint_o *)0x0) {
              uStack_70 = uStack_70 & 0xffffffff00000000;
              puStack_a0 = &UNK_1807d87a7;
              UStack_78 = endPosition.fields;
              BezierSolution_BezierPoint__set_position
                        (pBVar17,(UnityEngine_Vector3_o *)&UStack_78);
              uStack_80 = uStack_60;
              uStack_88 = uStack_68;
              pBVar11 = this->_spline;
              if (pBVar11 != (BezierSolution_BezierSpline_o *)0x0) {
                pSVar23 = (pBVar11->fields).endPoints;
                iVar24 = 0;
                uStack_68 = uStack_48;
                uStack_60 = uStack_40;
                UStack_78 = UStack_58;
                uStack_70 = uStack_50;
                if (pSVar23 != (System_Collections_Generic_List_BezierPoint__o *)0x0) {
                  while (__this_00 = (pBVar11->fields).endPoints, iVar24 < (pSVar23->fields)._size)
                  {
                    if ((__this_00 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
                       (pBVar17 = (BezierSolution_BezierPoint_o *)
                                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                                            ((System_Collections_Generic_List_object__o *)__this_00,
                                             iVar24,
                                             _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                            ), pBVar17 == (BezierSolution_BezierPoint_o *)0x0))
                    goto code_r0x0001808ab10b;
                    if ((pBVar17->fields).m_handleMode != 2) {
                      (pBVar17->fields).m_handleMode = 2;
                      uVar8._0_4_ = (pBVar17->fields).m_precedingControlPointLocalPosition.fields.x;
                      uVar8._4_4_ = (pBVar17->fields).m_precedingControlPointLocalPosition.fields.y;
                      fVar9 = (pBVar17->fields).m_precedingControlPointLocalPosition.fields.z;
                      fVar28 = (pBVar17->fields).m_precedingControlPointLocalPosition.fields.x;
                      fVar29 = (pBVar17->fields).m_precedingControlPointLocalPosition.fields.y;
                      fVar30 = (pBVar17->fields).m_precedingControlPointLocalPosition.fields.z;
                      pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
                      fVar3 = (pUVar12->oneVector).fields.y;
                      fVar4 = (pUVar12->oneVector).fields.z;
                      (pBVar17->fields).m_precedingControlPointLocalPosition.fields.x =
                           fVar28 - (pUVar12->oneVector).fields.x;
                      (pBVar17->fields).m_precedingControlPointLocalPosition.fields.y =
                           fVar29 - fVar3;
                      (pBVar17->fields).m_precedingControlPointLocalPosition.fields.z =
                           fVar30 - fVar4;
                      UStack_d8._0_8_ = uVar8;
                      UStack_d8.z = fVar9;
                      BezierSolution_BezierPoint__set_precedingControlPointLocalPosition
                                (pBVar17,(UnityEngine_Vector3_o *)&UStack_d8);
                      pBVar13 = (pBVar17->fields)._spline_k__BackingField;
                      if (pBVar13 == (BezierSolution_BezierSpline_o *)0x0)
                      goto code_r0x0001808ab10b;
                      piVar2 = &(pBVar13->fields).dirtyFlags;
                      *piVar2 = *piVar2 | 4;
                    }
                    pSVar23 = (pBVar11->fields).endPoints;
                    if ((pSVar23 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
                       (pBVar17 = (BezierSolution_BezierPoint_o *)
                                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                                            ((System_Collections_Generic_List_object__o *)pSVar23,
                                             iVar24,
                                             _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                            ), pBVar17 == (BezierSolution_BezierPoint_o *)0x0))
                    goto code_r0x0001808ab10b;
                    BezierSolution_BezierPoint__RefreshIfChanged(pBVar17);
                    pSVar23 = (pBVar11->fields).endPoints;
                    iVar24 = iVar24 + 1;
                    if (pSVar23 == (System_Collections_Generic_List_BezierPoint__o *)0x0)
                    goto code_r0x0001808ab10b;
                  }
                  if (__this_00 != (System_Collections_Generic_List_BezierPoint__o *)0x0) {
                    uVar10 = (__this_00->fields)._size;
                    if (uVar10 != 2) {
                      index = uVar10 - 1;
                      uVar1 = uVar10;
                      if ((pBVar11->fields).m_loop == false) {
                        uVar1 = index;
                      }
                      if (((pBVar11->fields).autoConstructedSplineRhs ==
                           (UnityEngine_Vector3_array *)0x0) ||
                         ((uint)((pBVar11->fields).autoConstructedSplineRhs)->max_length != uVar1))
                      {
                        pUVar18 = (UnityEngine_Vector3_array *)
                                  func_0x00018044ee90(UnityEngine_Vector3___TypeInfo,uVar1);
                        (pBVar11->fields).autoConstructedSplineRhs = pUVar18;
                        func_0x00018044ee10(&(pBVar11->fields).autoConstructedSplineRhs);
                      }
                      if (((pBVar11->fields).autoConstructedSplineControlPoints ==
                           (UnityEngine_Vector3_array *)0x0) ||
                         (uVar1 != (uint)((pBVar11->fields).autoConstructedSplineControlPoints)->
                                         max_length)) {
                        pUVar18 = (UnityEngine_Vector3_array *)
                                  func_0x00018044ee90(UnityEngine_Vector3___TypeInfo,uVar1);
                        (pBVar11->fields).autoConstructedSplineControlPoints = pUVar18;
                        func_0x00018044ee10(&(pBVar11->fields).autoConstructedSplineControlPoints);
                      }
                      if (((pBVar11->fields).autoConstructedSplineTmp == (System_Single_array *)0x0)
                         || (uVar1 != (uint)((pBVar11->fields).autoConstructedSplineTmp)->max_length
                            )) {
                        pSVar19 = (System_Single_array *)func_0x00018044ee90(float___TypeInfo,uVar1)
                        ;
                        (pBVar11->fields).autoConstructedSplineTmp = pSVar19;
                        func_0x00018044ee10(&(pBVar11->fields).autoConstructedSplineTmp);
                      }
                      uVar22 = 1;
                      if (1 < (int)(uVar10 - 2)) goto code_r0x0001808aa3f0;
                      goto code_r0x0001808aa4bd;
                    }
                    pSVar23 = (pBVar11->fields).endPoints;
                    if (pSVar23 != (System_Collections_Generic_List_BezierPoint__o *)0x0) {
                      pBVar17 = (BezierSolution_BezierPoint_o *)
                                System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar23,0,
                                           _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                          );
                      pSVar23 = (pBVar11->fields).endPoints;
                      if ((pSVar23 != (System_Collections_Generic_List_BezierPoint__o *)0x0) &&
                         (pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                              ((System_Collections_Generic_List_object__o *)pSVar23,
                                               0,
                                               _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                              ), pIVar20 != (Il2CppObject *)0x0)) {
                        fVar28 = *(float *)&pIVar20[2].klass;
                        fVar29 = *(float *)((longlong)&pIVar20[2].klass + 4);
                        fVar30 = *(float *)&pIVar20[2].monitor;
                        pSVar23 = (pBVar11->fields).endPoints;
                        if ((pSVar23 != (System_Collections_Generic_List_BezierPoint__o *)0x0) &&
                           (pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                ((System_Collections_Generic_List_object__o *)
                                                 pSVar23,1,
                                                 _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                                ), pIVar20 != (Il2CppObject *)0x0)) {
                          if (pBVar17 != (BezierSolution_BezierPoint_o *)0x0) {
                            UStack_d8.y = (fVar29 + fVar29 +
                                          *(float *)((longlong)&pIVar20[2].klass + 4)) / 3.0;
                            UStack_d8.x = (fVar28 + fVar28 + *(float *)&pIVar20[2].klass) / 3.0;
                            UStack_d8.z = (fVar30 + fVar30 + *(float *)&pIVar20[2].monitor) / 3.0;
                            BezierSolution_BezierPoint__set_followingControlPointPosition
                                      (pBVar17,(UnityEngine_Vector3_o *)&UStack_d8,(MethodInfo *)0x0
                                      );
                            pSVar23 = (pBVar11->fields).endPoints;
                            if (pSVar23 != (System_Collections_Generic_List_BezierPoint__o *)0x0) {
                              pBVar17 = (BezierSolution_BezierPoint_o *)
                                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                  ((System_Collections_Generic_List_object__o *)
                                                   pSVar23,1,
                                                                                                      
                                                  _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                                  );
                              pSVar23 = (pBVar11->fields).endPoints;
                              if ((pSVar23 != (System_Collections_Generic_List_BezierPoint__o *)0x0)
                                 && (pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                         ((System_Collections_Generic_List_object__o
                                                           *)pSVar23,0,
                                                                                                                    
                                                  _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                                  ), pIVar20 != (Il2CppObject *)0x0)) {
                                fVar28 = *(float *)&pIVar20[5].klass;
                                fVar29 = *(float *)((longlong)&pIVar20[5].klass + 4);
                                fVar30 = *(float *)&pIVar20[5].monitor;
                                pSVar23 = (pBVar11->fields).endPoints;
                                if ((pSVar23 !=
                                     (System_Collections_Generic_List_BezierPoint__o *)0x0) &&
                                   (pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                        ((System_Collections_Generic_List_object__o
                                                          *)pSVar23,0,
                                                                                                                  
                                                  _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                                  ), pIVar20 != (Il2CppObject *)0x0)) {
                                  if (pBVar17 != (BezierSolution_BezierPoint_o *)0x0) {
                                    UStack_d8.y = (fVar29 + fVar29) -
                                                  *(float *)((longlong)&pIVar20[2].klass + 4);
                                    UStack_d8.x = (fVar28 + fVar28) - *(float *)&pIVar20[2].klass;
                                    UStack_d8.z = (fVar30 + fVar30) - *(float *)&pIVar20[2].monitor;
                                    BezierSolution_BezierPoint__set_precedingControlPointPosition
                                              (pBVar17,(UnityEngine_Vector3_o *)&UStack_d8);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto code_r0x0001808ab10b;
              }
            }
          }
        }
      }
    }
  }
  puStack_a0 = &UNK_1807d87e9;
  /*NullRef*/ THROW();
  return;
  while( true ) {
    pUVar18 = (pBVar11->fields).autoConstructedSplineRhs;
    pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar23,uVar22,
                         _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
    if (pIVar20 == (Il2CppObject *)0x0) goto code_r0x0001808ab10b;
    fVar28 = *(float *)&pIVar20[2].klass;
    fVar29 = *(float *)((longlong)&pIVar20[2].klass + 4);
    fVar30 = *(float *)&pIVar20[2].monitor;
    pSVar23 = (pBVar11->fields).endPoints;
    if ((pSVar23 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
       (pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar23,uVar22 + 1,
                             _Method_System_Collections_Generic_List<BezierPoint>_get_Item__),
       pIVar20 == (Il2CppObject *)0x0)) goto code_r0x0001808ab10b;
    fVar9 = *(float *)((longlong)&pIVar20[2].klass + 4);
    fVar3 = *(float *)&pIVar20[2].monitor;
    if (pUVar18 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
    if ((uint)pUVar18->max_length <= uVar22) goto code_r0x0001808ab111;
    uVar25 = uVar22 + 1;
    pUVar18->m_Items[uVar22].fields.x =
         *(float *)&pIVar20[2].klass + *(float *)&pIVar20[2].klass + fVar28 * 4.0;
    pUVar18->m_Items[uVar22].fields.y = fVar9 + fVar9 + fVar29 * 4.0;
    pUVar18->m_Items[uVar22].fields.z = fVar3 + fVar3 + fVar30 * 4.0;
    uVar22 = uVar25;
    if ((int)(uVar10 - 2) <= (int)uVar25) break;
code_r0x0001808aa3f0:
    pSVar23 = (pBVar11->fields).endPoints;
    if (pSVar23 == (System_Collections_Generic_List_BezierPoint__o *)0x0) goto code_r0x0001808ab10b;
  }
code_r0x0001808aa4bd:
  pSVar23 = (pBVar11->fields).endPoints;
  if (pSVar23 != (System_Collections_Generic_List_BezierPoint__o *)0x0) {
    pUVar18 = (pBVar11->fields).autoConstructedSplineRhs;
    pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar23,0,
                         _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
    if ((pIVar20 == (Il2CppObject *)0x0) ||
       (pSVar23 = (pBVar11->fields).endPoints,
       pSVar23 == (System_Collections_Generic_List_BezierPoint__o *)0x0)) goto code_r0x0001808ab10b;
    fVar28 = *(float *)&pIVar20[2].klass;
    fVar29 = *(float *)((longlong)&pIVar20[2].klass + 4);
    fVar30 = *(float *)&pIVar20[2].monitor;
    pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar23,1,
                         _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
    if (pIVar20 == (Il2CppObject *)0x0) goto code_r0x0001808ab10b;
    fVar9 = *(float *)((longlong)&pIVar20[2].klass + 4);
    fVar3 = *(float *)&pIVar20[2].monitor;
    if (pUVar18 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
    if ((int)pUVar18->max_length == 0) goto code_r0x0001808ab111;
    pUVar18->m_Items[0].fields.x =
         *(float *)&pIVar20[2].klass + *(float *)&pIVar20[2].klass + fVar28;
    pUVar18->m_Items[0].fields.y = fVar9 + fVar9 + fVar29;
    pUVar18->m_Items[0].fields.z = fVar3 + fVar3 + fVar30;
    pSVar23 = (pBVar11->fields).endPoints;
    if (pSVar23 == (System_Collections_Generic_List_BezierPoint__o *)0x0) goto code_r0x0001808ab10b;
    pUVar18 = (pBVar11->fields).autoConstructedSplineRhs;
    if ((pBVar11->fields).m_loop == false) {
      pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar23,uVar10 - 2,
                           _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
      if (pIVar20 == (Il2CppObject *)0x0) goto code_r0x0001808ab10b;
      fVar28 = *(float *)&pIVar20[2].klass;
      fVar29 = *(float *)((longlong)&pIVar20[2].klass + 4);
      fVar30 = *(float *)&pIVar20[2].monitor;
      pSVar23 = (pBVar11->fields).endPoints;
      if ((pSVar23 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
         (pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar23,index,
                               _Method_System_Collections_Generic_List<BezierPoint>_get_Item__),
         pIVar20 == (Il2CppObject *)0x0)) goto code_r0x0001808ab10b;
      fVar28 = fVar28 * 8.0 + *(float *)&pIVar20[2].klass;
      fVar29 = fVar29 * 8.0 + *(float *)((longlong)&pIVar20[2].klass + 4);
      fVar30 = fVar30 * 8.0 + *(float *)&pIVar20[2].monitor;
      if (pUVar18 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
      uVar22 = uVar10 - 2;
      if ((uint)pUVar18->max_length <= uVar10 - 2) goto code_r0x0001808ab111;
    }
    else {
      pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar23,uVar10 - 2,
                           _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
      if (pIVar20 == (Il2CppObject *)0x0) goto code_r0x0001808ab10b;
      fVar28 = *(float *)&pIVar20[2].klass;
      fVar29 = *(float *)((longlong)&pIVar20[2].klass + 4);
      fVar30 = *(float *)&pIVar20[2].monitor;
      pSVar23 = (pBVar11->fields).endPoints;
      if ((pSVar23 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
         (pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar23,index,
                               _Method_System_Collections_Generic_List<BezierPoint>_get_Item__),
         pIVar20 == (Il2CppObject *)0x0)) goto code_r0x0001808ab10b;
      fVar9 = *(float *)((longlong)&pIVar20[2].klass + 4);
      fVar3 = *(float *)&pIVar20[2].monitor;
      if (pUVar18 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
      uVar22 = uVar10 - 2;
      if ((uint)pUVar18->max_length <= uVar22) goto code_r0x0001808ab111;
      pUVar18->m_Items[(int)uVar22].fields.x =
           *(float *)&pIVar20[2].klass + *(float *)&pIVar20[2].klass + fVar28 * 4.0;
      pUVar18->m_Items[(int)uVar22].fields.y = fVar9 + fVar9 + fVar29 * 4.0;
      pUVar18->m_Items[(int)uVar22].fields.z = fVar3 + fVar3 + fVar30 * 4.0;
      pSVar23 = (pBVar11->fields).endPoints;
      if (pSVar23 == (System_Collections_Generic_List_BezierPoint__o *)0x0)
      goto code_r0x0001808ab10b;
      pUVar18 = (pBVar11->fields).autoConstructedSplineRhs;
      pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar23,index,
                           _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
      if (pIVar20 == (Il2CppObject *)0x0) goto code_r0x0001808ab10b;
      fVar28 = *(float *)&pIVar20[2].klass;
      fVar29 = *(float *)((longlong)&pIVar20[2].klass + 4);
      fVar30 = *(float *)&pIVar20[2].monitor;
      pSVar23 = (pBVar11->fields).endPoints;
      if ((pSVar23 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
         (pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar23,0,
                               _Method_System_Collections_Generic_List<BezierPoint>_get_Item__),
         pIVar20 == (Il2CppObject *)0x0)) goto code_r0x0001808ab10b;
      fVar28 = fVar28 * 8.0 + *(float *)&pIVar20[2].klass;
      fVar29 = fVar29 * 8.0 + *(float *)((longlong)&pIVar20[2].klass + 4);
      fVar30 = fVar30 * 8.0 + *(float *)&pIVar20[2].monitor;
      if (pUVar18 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
      uVar22 = index;
      if ((uint)pUVar18->max_length <= index) goto code_r0x0001808ab111;
    }
    pUVar18->m_Items[(int)uVar22].fields.z = fVar30 * 0.5;
    pUVar18->m_Items[(int)uVar22].fields.y = fVar29 * 0.5;
    pUVar18->m_Items[(int)uVar22].fields.x = fVar28 * 0.5;
    pUVar18 = (pBVar11->fields).autoConstructedSplineRhs;
    if (pUVar18 != (UnityEngine_Vector3_array *)0x0) {
      if ((int)pUVar18->max_length == 0) {
code_r0x0001808ab111:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      fVar28 = pUVar18->m_Items[0].fields.y;
      fVar29 = pUVar18->m_Items[0].fields.z;
      pUVar14 = (pBVar11->fields).autoConstructedSplineControlPoints;
      if (pUVar14 != (UnityEngine_Vector3_array *)0x0) {
        if ((int)pUVar14->max_length == 0) goto code_r0x0001808ab111;
        pUVar14->m_Items[0].fields.x = pUVar18->m_Items[0].fields.x * 0.5;
        pUVar14->m_Items[0].fields.y = fVar28 * 0.5;
        pUVar14->m_Items[0].fields.z = fVar29 * 0.5;
        if (1 < (int)uVar1) {
          fVar28 = 2.0;
          uVar22 = 1;
          do {
            pSVar19 = (pBVar11->fields).autoConstructedSplineTmp;
            if (pSVar19 == (System_Single_array *)0x0) goto code_r0x0001808ab10b;
            if ((uint)pSVar19->max_length <= uVar22) goto code_r0x0001808ab111;
            pSVar19->m_Items[uVar22] = 1.0 / fVar28;
            fVar29 = 4.0;
            if ((int)(uVar1 - 1) <= (int)uVar22) {
              fVar29 = 3.5;
            }
            pUVar18 = (pBVar11->fields).autoConstructedSplineRhs;
            if (pUVar18 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
            if ((uint)pUVar18->max_length <= uVar22) goto code_r0x0001808ab111;
            pUVar14 = (pBVar11->fields).autoConstructedSplineControlPoints;
            if (pUVar14 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
            if ((uint)pUVar14->max_length <= uVar22 - 1) goto code_r0x0001808ab111;
            fVar28 = fVar29 - 1.0 / fVar28;
            fVar29 = pUVar18->m_Items[uVar22].fields.y;
            fVar30 = pUVar18->m_Items[uVar22].fields.z;
            fVar9 = pUVar14->m_Items[(ulonglong)uVar22 - 1].fields.y;
            fVar3 = pUVar14->m_Items[(ulonglong)uVar22 - 1].fields.z;
            if ((uint)pUVar14->max_length <= uVar22) goto code_r0x0001808ab111;
            uVar25 = uVar22 + 1;
            pUVar14->m_Items[uVar22].fields.x =
                 (pUVar18->m_Items[uVar22].fields.x -
                 pUVar14->m_Items[(ulonglong)uVar22 - 1].fields.x) / fVar28;
            pUVar14->m_Items[uVar22].fields.y = (fVar29 - fVar9) / fVar28;
            pUVar14->m_Items[uVar22].fields.z = (fVar30 - fVar3) / fVar28;
            uVar22 = uVar25;
          } while ((int)uVar25 < (int)uVar1);
          iVar24 = 1;
          do {
            pUVar18 = (pBVar11->fields).autoConstructedSplineControlPoints;
            if (pUVar18 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
            iVar16 = uVar1 - iVar24;
            if ((uint)pUVar18->max_length <= iVar16 - 1U) goto code_r0x0001808ab111;
            pSVar19 = (pBVar11->fields).autoConstructedSplineTmp;
            if (pSVar19 == (System_Single_array *)0x0) goto code_r0x0001808ab10b;
            if (((uint)pSVar19->max_length <= uVar1 - iVar24) ||
               (uVar22 = uVar1 - iVar24, (uint)pUVar18->max_length <= uVar22))
            goto code_r0x0001808ab111;
            fVar28 = pSVar19->m_Items[(int)(uVar1 - iVar24)];
            fVar29 = pUVar18->m_Items[(int)uVar22].fields.z;
            fVar30 = pUVar18->m_Items[(longlong)iVar16 + -1].fields.z;
            fVar9 = pUVar18->m_Items[(int)uVar22].fields.x;
            iVar24 = iVar24 + 1;
            fVar3 = pUVar18->m_Items[(longlong)iVar16 + -1].fields.x;
            pUVar18->m_Items[(longlong)iVar16 + -1].fields.y =
                 pUVar18->m_Items[(longlong)iVar16 + -1].fields.y -
                 fVar28 * pUVar18->m_Items[(int)uVar22].fields.y;
            pUVar18->m_Items[(longlong)iVar16 + -1].fields.z = fVar30 - fVar28 * fVar29;
            pUVar18->m_Items[(longlong)iVar16 + -1].fields.x = fVar3 - fVar28 * fVar9;
          } while (iVar24 < (int)uVar1);
        }
        if (0 < (int)index) {
          uVar26 = 0;
          uVar1 = uVar10 - 2;
          do {
            pSVar23 = (pBVar11->fields).endPoints;
            if (pSVar23 == (System_Collections_Generic_List_BezierPoint__o *)0x0)
            goto code_r0x0001808ab10b;
            uVar22 = (uint)uVar26;
            pBVar17 = (BezierSolution_BezierPoint_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar23,uVar22,
                                 _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
            pUVar18 = (pBVar11->fields).autoConstructedSplineControlPoints;
            if (pUVar18 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
            if ((uint)pUVar18->max_length <= uVar22) goto code_r0x0001808ab111;
            if (pBVar17 == (BezierSolution_BezierPoint_o *)0x0) goto code_r0x0001808ab10b;
            aUStack_c8[0].x = pUVar18->m_Items[uVar26].fields.x;
            aUStack_c8[0].y = pUVar18->m_Items[uVar26].fields.y;
            aUStack_c8[0].z = pUVar18->m_Items[uVar26].fields.z;
            BezierSolution_BezierPoint__set_followingControlPointPosition
                      (pBVar17,(UnityEngine_Vector3_o *)aUStack_c8);
            pSVar23 = (pBVar11->fields).endPoints;
            if (pSVar23 == (System_Collections_Generic_List_BezierPoint__o *)0x0)
            goto code_r0x0001808ab10b;
            if ((pBVar11->fields).m_loop == false) {
              pBVar17 = (BezierSolution_BezierPoint_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar23,uVar22 + 1,
                                   _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
              pSVar23 = (pBVar11->fields).endPoints;
              if ((int)uVar22 < (int)(uVar10 - 2)) {
                if ((pSVar23 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
                   (pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar23,
                                         uVar22 + 1,
                                         _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                        ), pIVar20 == (Il2CppObject *)0x0))
                goto code_r0x0001808ab10b;
                fVar28 = *(float *)((longlong)&pIVar20[2].klass + 4);
                pUVar18 = (pBVar11->fields).autoConstructedSplineControlPoints;
                if (pUVar18 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
                if ((uint)pUVar18->max_length <= uVar22 + 1) goto code_r0x0001808ab111;
                if (pBVar17 == (BezierSolution_BezierPoint_o *)0x0) goto code_r0x0001808ab10b;
                value = &UStack_e8;
                UStack_e8.x = (*(float *)&pIVar20[2].klass + *(float *)&pIVar20[2].klass) -
                              pUVar18->m_Items[uVar26 + 1].fields.x;
                UStack_e8.y = (fVar28 + fVar28) - pUVar18->m_Items[uVar26 + 1].fields.y;
                UStack_e8.z = (*(float *)&pIVar20[2].monitor + *(float *)&pIVar20[2].monitor) -
                              pUVar18->m_Items[uVar26 + 1].fields.z;
              }
              else {
                if (((pSVar23 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
                    (pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                         ((System_Collections_Generic_List_object__o *)pSVar23,index
                                          ,
                                          _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                         ), pIVar20 == (Il2CppObject *)0x0)) ||
                   (pUVar18 = (pBVar11->fields).autoConstructedSplineControlPoints,
                   pUVar18 == (UnityEngine_Vector3_array *)0x0)) goto code_r0x0001808ab10b;
                if ((uint)pUVar18->max_length <= uVar1) goto code_r0x0001808ab111;
                if (pBVar17 == (BezierSolution_BezierPoint_o *)0x0) goto code_r0x0001808ab10b;
                value = &UStack_f8;
                UStack_f8.x = (pUVar18->m_Items[(int)uVar1].fields.x + *(float *)&pIVar20[2].klass)
                              * 0.5;
                UStack_f8.y = (pUVar18->m_Items[(int)uVar1].fields.y +
                              *(float *)((longlong)&pIVar20[2].klass + 4)) * 0.5;
                UStack_f8.z = (pUVar18->m_Items[(int)uVar1].fields.z + *(float *)&pIVar20[2].monitor
                              ) * 0.5;
              }
            }
            else {
              pBVar17 = (BezierSolution_BezierPoint_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar23,uVar22 + 1,
                                   _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
              pSVar23 = (pBVar11->fields).endPoints;
              if ((pSVar23 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
                 (pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar23,
                                       uVar22 + 1,
                                       _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                      ), pIVar20 == (Il2CppObject *)0x0)) goto code_r0x0001808ab10b;
              fVar28 = *(float *)((longlong)&pIVar20[2].klass + 4);
              pUVar18 = (pBVar11->fields).autoConstructedSplineControlPoints;
              if (pUVar18 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
              if ((uint)pUVar18->max_length <= uVar22 + 1) goto code_r0x0001808ab111;
              if (pBVar17 == (BezierSolution_BezierPoint_o *)0x0) goto code_r0x0001808ab10b;
              value = &UStack_d8;
              UStack_d8.y = (fVar28 + fVar28) - pUVar18->m_Items[uVar26 + 1].fields.y;
              UStack_d8.x = (*(float *)&pIVar20[2].klass + *(float *)&pIVar20[2].klass) -
                            pUVar18->m_Items[uVar26 + 1].fields.x;
              UStack_d8.z = (*(float *)&pIVar20[2].monitor + *(float *)&pIVar20[2].monitor) -
                            pUVar18->m_Items[uVar26 + 1].fields.z;
            }
            BezierSolution_BezierPoint__set_precedingControlPointPosition
                      (pBVar17,(UnityEngine_Vector3_o *)value);
            uVar26 = (ulonglong)(uVar22 + 1);
          } while ((int)(uVar22 + 1) < (int)index);
        }
        if ((pBVar11->fields).m_loop == false) {
          return;
        }
        pSVar23 = (pBVar11->fields).endPoints;
        if (((pSVar23 != (System_Collections_Generic_List_BezierPoint__o *)0x0) &&
            (pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pSVar23,0,
                                  _Method_System_Collections_Generic_List<BezierPoint>_get_Item__),
            pIVar20 != (Il2CppObject *)0x0)) &&
           (pSVar23 = (pBVar11->fields).endPoints,
           pSVar23 != (System_Collections_Generic_List_BezierPoint__o *)0x0)) {
          fVar28 = *(float *)&pIVar20[5].klass;
          fVar29 = *(float *)((longlong)&pIVar20[5].klass + 4);
          fVar30 = *(float *)&pIVar20[5].monitor;
          pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar23,0,
                               _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
          if (pIVar20 != (Il2CppObject *)0x0) {
            fVar9 = *(float *)&pIVar20[2].klass;
            fVar3 = *(float *)((longlong)&pIVar20[2].klass + 4);
            fVar4 = *(float *)&pIVar20[2].monitor;
            pSVar23 = (pBVar11->fields).endPoints;
            if (((pSVar23 != (System_Collections_Generic_List_BezierPoint__o *)0x0) &&
                (pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                     ((System_Collections_Generic_List_object__o *)pSVar23,index,
                                      _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                     ), pIVar20 != (Il2CppObject *)0x0)) &&
               (pSVar23 = (pBVar11->fields).endPoints,
               pSVar23 != (System_Collections_Generic_List_BezierPoint__o *)0x0)) {
              fVar5 = *(float *)&pIVar20[2].klass;
              fVar6 = *(float *)((longlong)&pIVar20[2].klass + 4);
              fVar7 = *(float *)&pIVar20[2].monitor;
              pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar23,1,
                                   _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
              if (pIVar20 != (Il2CppObject *)0x0) {
                UStack_d8.z = fVar7 - *(float *)&pIVar20[2].monitor;
                UStack_d8.y = fVar6 - *(float *)((longlong)&pIVar20[2].klass + 4);
                UStack_d8.x = fVar5 - *(float *)&pIVar20[2].klass;
                pUVar21 = UnityEngine_Vector3__Normalize
                                    ((UnityEngine_Vector3_o *)aUStack_c8,
                                     (UnityEngine_Vector3_o *)&UStack_d8);
                pSVar23 = (pBVar11->fields).endPoints;
                if (pSVar23 != (System_Collections_Generic_List_BezierPoint__o *)0x0) {
                  fVar5 = (pUVar21->fields).x;
                  fVar6 = (pUVar21->fields).y;
                  fVar7 = (pUVar21->fields).z;
                  pBVar17 = (BezierSolution_BezierPoint_o *)
                            System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar23,0,
                                       _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                      );
                  pSVar23 = (pBVar11->fields).endPoints;
                  if ((pSVar23 != (System_Collections_Generic_List_BezierPoint__o *)0x0) &&
                     (pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar23,0,
                                           _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                          ), pIVar20 != (Il2CppObject *)0x0)) {
                    fVar29 = fVar29 - fVar3;
                    fVar28 = fVar28 - fVar9;
                    fVar30 = fVar30 - fVar4;
                    dVar27 = (double)(fVar29 * fVar29 + fVar28 * fVar28 + fVar30 * fVar30);
                    if (dVar27 < 0.0) {
                      dVar27 = (double)FUN_1804e2a60(dVar27);
                    }
                    else {
                      dVar27 = SQRT(dVar27);
                    }
                    fVar28 = (float)dVar27;
                    if (pBVar17 != (BezierSolution_BezierPoint_o *)0x0) {
                      UStack_d8.y = fVar28 * fVar6 + *(float *)((longlong)&pIVar20[2].klass + 4);
                      UStack_d8.x = fVar28 * fVar5 + *(float *)&pIVar20[2].klass;
                      UStack_d8.z = fVar28 * fVar7 + *(float *)&pIVar20[2].monitor;
                      BezierSolution_BezierPoint__set_precedingControlPointPosition
                                (pBVar17,(UnityEngine_Vector3_o *)&UStack_d8);
                      pSVar23 = (pBVar11->fields).endPoints;
                      if (pSVar23 != (System_Collections_Generic_List_BezierPoint__o *)0x0) {
                        pBVar17 = (BezierSolution_BezierPoint_o *)
                                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                                            ((System_Collections_Generic_List_object__o *)pSVar23,0,
                                             _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                            );
                        pSVar23 = (pBVar11->fields).endPoints;
                        if ((pSVar23 != (System_Collections_Generic_List_BezierPoint__o *)0x0) &&
                           (pIVar20 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                ((System_Collections_Generic_List_object__o *)
                                                 pSVar23,0,
                                                 _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                                ), pIVar20 != (Il2CppObject *)0x0)) {
                          if (pBVar17 != (BezierSolution_BezierPoint_o *)0x0) {
                            UStack_d8._0_8_ =
                                 *(ulonglong *)((longlong)&pIVar20[2].monitor + 4) ^
                                 0x8000000080000000;
                            UStack_d8.z = -*(float *)((longlong)&pIVar20[3].klass + 4);
                            BezierSolution_BezierPoint__set_followingControlPointLocalPosition
                                      (pBVar17,(UnityEngine_Vector3_o *)&UStack_d8,(MethodInfo *)0x0
                                      );
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001808ab10b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d84e0


void General_DynamicBezierCurve__SetSpline
               (General_DynamicBezierCurve_o *__this,UnityEngine_Vector2_o startPosition,
               UnityEngine_Vector2_o endPosition,UnityEngine_Vector2_o controlPointPos,
               MethodInfo *method)

{
  uint index;
  uint uVar1;
  int32_t *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  uint uVar10;
  BezierSolution_BezierSpline_o *pBVar11;
  System_Collections_Generic_List_BezierPoint__o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar12;
  BezierSolution_BezierSpline_o *pBVar13;
  UnityEngine_Vector3_array *pUVar14;
  code *pcVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  int iVar18;
  BezierSolution_BezierPoint_o *pBVar19;
  UnityEngine_Vector3_array *pUVar20;
  System_Single_array *pSVar21;
  Il2CppObject *pIVar22;
  UnityEngine_Vector3_o *pUVar23;
  uint uVar24;
  System_Collections_Generic_List_BezierPoint__o *pSVar25;
  UnityEngine_Vector3_Fields *value;
  int iVar26;
  uint uVar27;
  ulonglong uVar28;
  double dVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  UnityEngine_Vector3_Fields UStack_f8;
  UnityEngine_Vector3_Fields UStack_e8;
  UnityEngine_Vector3_Fields UStack_d8;
  UnityEngine_Vector3_Fields aUStack_c8 [4];
  undefined *puStack_90;
  UnityEngine_Vector2_Fields UStack_68;
  UnityEngine_Vector2_Fields UStack_60;
  UnityEngine_Vector2_o UStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  
  pBVar11 = this->_spline;
  uStack_50 = UStack_58.fields;
  UStack_58 = (UnityEngine_Vector2_o)endPosition.fields;
  UStack_68 = startPosition.fields;
  UStack_60 = controlPointPos.fields;
  if (pBVar11 != (BezierSolution_BezierSpline_o *)0x0) {
    puStack_90 = &UNK_1807d8535;
    pBVar19 = BezierSolution_BezierSpline__get_Item(pBVar11,0);
    auVar16 = _auStack_48;
    if (pBVar19 != (BezierSolution_BezierPoint_o *)0x0) {
      auStack_48._4_4_ = UStack_68.y;
      auStack_48._0_4_ = startPosition.fields.x;
      auVar17 = _auStack_48;
      uStack_40._4_4_ = auVar16._12_4_;
      auStack_48 = auVar17._0_8_;
      uStack_40._0_4_ = 0.0;
      puStack_90 = &UNK_1807d8568;
      BezierSolution_BezierPoint__set_position
                (pBVar19,(UnityEngine_Vector3_o *)auStack_48);
      pBVar11 = this->_spline;
      if (pBVar11 != (BezierSolution_BezierSpline_o *)0x0) {
        puStack_90 = &UNK_1807d8582;
        pBVar19 = BezierSolution_BezierSpline__get_Item(pBVar11,1);
        auVar16 = _auStack_48;
        if (pBVar19 != (BezierSolution_BezierPoint_o *)0x0) {
          auStack_48._4_4_ = UStack_60.y;
          auStack_48._0_4_ = controlPointPos.fields.x;
          auVar17 = _auStack_48;
          uStack_40._4_4_ = auVar16._12_4_;
          auStack_48 = auVar17._0_8_;
          uStack_40._0_4_ = 0.0;
          puStack_90 = &UNK_1807d85b5;
          BezierSolution_BezierPoint__set_position
                    (pBVar19,(UnityEngine_Vector3_o *)auStack_48);
          pBVar11 = this->_spline;
          if (pBVar11 != (BezierSolution_BezierSpline_o *)0x0) {
            puStack_90 = &UNK_1807d85cb;
            pBVar19 = BezierSolution_BezierSpline__get_Item(pBVar11,2);
            auVar16 = _auStack_48;
            if (pBVar19 != (BezierSolution_BezierPoint_o *)0x0) {
              auStack_48._4_4_ = UStack_58.fields.y;
              auStack_48._0_4_ = endPosition.fields.x;
              auVar17 = _auStack_48;
              uStack_40._4_4_ = auVar16._12_4_;
              auStack_48 = auVar17._0_8_;
              uStack_40._0_4_ = 0.0;
              puStack_90 = &UNK_1807d85fb;
              BezierSolution_BezierPoint__set_position
                        (pBVar19,(UnityEngine_Vector3_o *)auStack_48);
              pBVar11 = this->_spline;
              if (pBVar11 != (BezierSolution_BezierSpline_o *)0x0) {
                pSVar25 = (pBVar11->fields).endPoints;
                iVar26 = 0;
                if (pSVar25 != (System_Collections_Generic_List_BezierPoint__o *)0x0) {
                  while (__this_00 = (pBVar11->fields).endPoints, iVar26 < (pSVar25->fields)._size)
                  {
                    if ((__this_00 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
                       (pBVar19 = (BezierSolution_BezierPoint_o *)
                                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                                            ((System_Collections_Generic_List_object__o *)__this_00,
                                             iVar26,
                                             _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                            ), pBVar19 == (BezierSolution_BezierPoint_o *)0x0))
                    goto code_r0x0001808ab10b;
                    if ((pBVar19->fields).m_handleMode != 2) {
                      (pBVar19->fields).m_handleMode = 2;
                      uVar8._0_4_ = (pBVar19->fields).m_precedingControlPointLocalPosition.fields.x;
                      uVar8._4_4_ = (pBVar19->fields).m_precedingControlPointLocalPosition.fields.y;
                      fVar9 = (pBVar19->fields).m_precedingControlPointLocalPosition.fields.z;
                      fVar30 = (pBVar19->fields).m_precedingControlPointLocalPosition.fields.x;
                      fVar31 = (pBVar19->fields).m_precedingControlPointLocalPosition.fields.y;
                      fVar32 = (pBVar19->fields).m_precedingControlPointLocalPosition.fields.z;
                      pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
                      fVar3 = (pUVar12->oneVector).fields.y;
                      fVar4 = (pUVar12->oneVector).fields.z;
                      (pBVar19->fields).m_precedingControlPointLocalPosition.fields.x =
                           fVar30 - (pUVar12->oneVector).fields.x;
                      (pBVar19->fields).m_precedingControlPointLocalPosition.fields.y =
                           fVar31 - fVar3;
                      (pBVar19->fields).m_precedingControlPointLocalPosition.fields.z =
                           fVar32 - fVar4;
                      UStack_d8._0_8_ = uVar8;
                      UStack_d8.z = fVar9;
                      BezierSolution_BezierPoint__set_precedingControlPointLocalPosition
                                (pBVar19,(UnityEngine_Vector3_o *)&UStack_d8);
                      pBVar13 = (pBVar19->fields)._spline_k__BackingField;
                      if (pBVar13 == (BezierSolution_BezierSpline_o *)0x0)
                      goto code_r0x0001808ab10b;
                      piVar2 = &(pBVar13->fields).dirtyFlags;
                      *piVar2 = *piVar2 | 4;
                    }
                    pSVar25 = (pBVar11->fields).endPoints;
                    if ((pSVar25 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
                       (pBVar19 = (BezierSolution_BezierPoint_o *)
                                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                                            ((System_Collections_Generic_List_object__o *)pSVar25,
                                             iVar26,
                                             _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                            ), pBVar19 == (BezierSolution_BezierPoint_o *)0x0))
                    goto code_r0x0001808ab10b;
                    BezierSolution_BezierPoint__RefreshIfChanged(pBVar19);
                    pSVar25 = (pBVar11->fields).endPoints;
                    iVar26 = iVar26 + 1;
                    if (pSVar25 == (System_Collections_Generic_List_BezierPoint__o *)0x0)
                    goto code_r0x0001808ab10b;
                  }
                  if (__this_00 != (System_Collections_Generic_List_BezierPoint__o *)0x0) {
                    uVar10 = (__this_00->fields)._size;
                    if (uVar10 != 2) {
                      index = uVar10 - 1;
                      uVar1 = uVar10;
                      if ((pBVar11->fields).m_loop == false) {
                        uVar1 = index;
                      }
                      if (((pBVar11->fields).autoConstructedSplineRhs ==
                           (UnityEngine_Vector3_array *)0x0) ||
                         ((uint)((pBVar11->fields).autoConstructedSplineRhs)->max_length != uVar1))
                      {
                        pUVar20 = (UnityEngine_Vector3_array *)
                                  func_0x00018044ee90(UnityEngine_Vector3___TypeInfo,uVar1);
                        (pBVar11->fields).autoConstructedSplineRhs = pUVar20;
                        func_0x00018044ee10(&(pBVar11->fields).autoConstructedSplineRhs);
                      }
                      if (((pBVar11->fields).autoConstructedSplineControlPoints ==
                           (UnityEngine_Vector3_array *)0x0) ||
                         (uVar1 != (uint)((pBVar11->fields).autoConstructedSplineControlPoints)->
                                         max_length)) {
                        pUVar20 = (UnityEngine_Vector3_array *)
                                  func_0x00018044ee90(UnityEngine_Vector3___TypeInfo,uVar1);
                        (pBVar11->fields).autoConstructedSplineControlPoints = pUVar20;
                        func_0x00018044ee10(&(pBVar11->fields).autoConstructedSplineControlPoints);
                      }
                      if (((pBVar11->fields).autoConstructedSplineTmp == (System_Single_array *)0x0)
                         || (uVar1 != (uint)((pBVar11->fields).autoConstructedSplineTmp)->max_length
                            )) {
                        pSVar21 = (System_Single_array *)func_0x00018044ee90(float___TypeInfo,uVar1)
                        ;
                        (pBVar11->fields).autoConstructedSplineTmp = pSVar21;
                        func_0x00018044ee10(&(pBVar11->fields).autoConstructedSplineTmp);
                      }
                      uVar24 = 1;
                      if (1 < (int)(uVar10 - 2)) goto code_r0x0001808aa3f0;
                      goto code_r0x0001808aa4bd;
                    }
                    pSVar25 = (pBVar11->fields).endPoints;
                    if (pSVar25 != (System_Collections_Generic_List_BezierPoint__o *)0x0) {
                      pBVar19 = (BezierSolution_BezierPoint_o *)
                                System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar25,0,
                                           _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                          );
                      pSVar25 = (pBVar11->fields).endPoints;
                      if ((pSVar25 != (System_Collections_Generic_List_BezierPoint__o *)0x0) &&
                         (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                              ((System_Collections_Generic_List_object__o *)pSVar25,
                                               0,
                                               _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                              ), pIVar22 != (Il2CppObject *)0x0)) {
                        fVar30 = *(float *)&pIVar22[2].klass;
                        fVar31 = *(float *)((longlong)&pIVar22[2].klass + 4);
                        fVar32 = *(float *)&pIVar22[2].monitor;
                        pSVar25 = (pBVar11->fields).endPoints;
                        if ((pSVar25 != (System_Collections_Generic_List_BezierPoint__o *)0x0) &&
                           (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                ((System_Collections_Generic_List_object__o *)
                                                 pSVar25,1,
                                                 _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                                ), pIVar22 != (Il2CppObject *)0x0)) {
                          if (pBVar19 != (BezierSolution_BezierPoint_o *)0x0) {
                            UStack_d8.y = (fVar31 + fVar31 +
                                          *(float *)((longlong)&pIVar22[2].klass + 4)) / 3.0;
                            UStack_d8.x = (fVar30 + fVar30 + *(float *)&pIVar22[2].klass) / 3.0;
                            UStack_d8.z = (fVar32 + fVar32 + *(float *)&pIVar22[2].monitor) / 3.0;
                            BezierSolution_BezierPoint__set_followingControlPointPosition
                                      (pBVar19,(UnityEngine_Vector3_o *)&UStack_d8,(MethodInfo *)0x0
                                      );
                            pSVar25 = (pBVar11->fields).endPoints;
                            if (pSVar25 != (System_Collections_Generic_List_BezierPoint__o *)0x0) {
                              pBVar19 = (BezierSolution_BezierPoint_o *)
                                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                  ((System_Collections_Generic_List_object__o *)
                                                   pSVar25,1,
                                                                                                      
                                                  _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                                  );
                              pSVar25 = (pBVar11->fields).endPoints;
                              if ((pSVar25 != (System_Collections_Generic_List_BezierPoint__o *)0x0)
                                 && (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                         ((System_Collections_Generic_List_object__o
                                                           *)pSVar25,0,
                                                                                                                    
                                                  _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                                  ), pIVar22 != (Il2CppObject *)0x0)) {
                                fVar30 = *(float *)&pIVar22[5].klass;
                                fVar31 = *(float *)((longlong)&pIVar22[5].klass + 4);
                                fVar32 = *(float *)&pIVar22[5].monitor;
                                pSVar25 = (pBVar11->fields).endPoints;
                                if ((pSVar25 !=
                                     (System_Collections_Generic_List_BezierPoint__o *)0x0) &&
                                   (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                        ((System_Collections_Generic_List_object__o
                                                          *)pSVar25,0,
                                                                                                                  
                                                  _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                                  ), pIVar22 != (Il2CppObject *)0x0)) {
                                  if (pBVar19 != (BezierSolution_BezierPoint_o *)0x0) {
                                    UStack_d8.y = (fVar31 + fVar31) -
                                                  *(float *)((longlong)&pIVar22[2].klass + 4);
                                    UStack_d8.x = (fVar30 + fVar30) - *(float *)&pIVar22[2].klass;
                                    UStack_d8.z = (fVar32 + fVar32) - *(float *)&pIVar22[2].monitor;
                                    BezierSolution_BezierPoint__set_precedingControlPointPosition
                                              (pBVar19,(UnityEngine_Vector3_o *)&UStack_d8);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto code_r0x0001808ab10b;
              }
            }
          }
        }
      }
    }
  }
  puStack_90 = &UNK_1807d8628;
  /*NullRef*/ THROW();
  return;
  while( true ) {
    pUVar20 = (pBVar11->fields).autoConstructedSplineRhs;
    pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar25,uVar24,
                         _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
    if (pIVar22 == (Il2CppObject *)0x0) goto code_r0x0001808ab10b;
    fVar30 = *(float *)&pIVar22[2].klass;
    fVar31 = *(float *)((longlong)&pIVar22[2].klass + 4);
    fVar32 = *(float *)&pIVar22[2].monitor;
    pSVar25 = (pBVar11->fields).endPoints;
    if ((pSVar25 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
       (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar25,uVar24 + 1,
                             _Method_System_Collections_Generic_List<BezierPoint>_get_Item__),
       pIVar22 == (Il2CppObject *)0x0)) goto code_r0x0001808ab10b;
    fVar9 = *(float *)((longlong)&pIVar22[2].klass + 4);
    fVar3 = *(float *)&pIVar22[2].monitor;
    if (pUVar20 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
    if ((uint)pUVar20->max_length <= uVar24) goto code_r0x0001808ab111;
    uVar27 = uVar24 + 1;
    pUVar20->m_Items[uVar24].fields.x =
         *(float *)&pIVar22[2].klass + *(float *)&pIVar22[2].klass + fVar30 * 4.0;
    pUVar20->m_Items[uVar24].fields.y = fVar9 + fVar9 + fVar31 * 4.0;
    pUVar20->m_Items[uVar24].fields.z = fVar3 + fVar3 + fVar32 * 4.0;
    uVar24 = uVar27;
    if ((int)(uVar10 - 2) <= (int)uVar27) break;
code_r0x0001808aa3f0:
    pSVar25 = (pBVar11->fields).endPoints;
    if (pSVar25 == (System_Collections_Generic_List_BezierPoint__o *)0x0) goto code_r0x0001808ab10b;
  }
code_r0x0001808aa4bd:
  pSVar25 = (pBVar11->fields).endPoints;
  if (pSVar25 != (System_Collections_Generic_List_BezierPoint__o *)0x0) {
    pUVar20 = (pBVar11->fields).autoConstructedSplineRhs;
    pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar25,0,
                         _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
    if ((pIVar22 == (Il2CppObject *)0x0) ||
       (pSVar25 = (pBVar11->fields).endPoints,
       pSVar25 == (System_Collections_Generic_List_BezierPoint__o *)0x0)) goto code_r0x0001808ab10b;
    fVar30 = *(float *)&pIVar22[2].klass;
    fVar31 = *(float *)((longlong)&pIVar22[2].klass + 4);
    fVar32 = *(float *)&pIVar22[2].monitor;
    pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar25,1,
                         _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
    if (pIVar22 == (Il2CppObject *)0x0) goto code_r0x0001808ab10b;
    fVar9 = *(float *)((longlong)&pIVar22[2].klass + 4);
    fVar3 = *(float *)&pIVar22[2].monitor;
    if (pUVar20 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
    if ((int)pUVar20->max_length == 0) goto code_r0x0001808ab111;
    pUVar20->m_Items[0].fields.x =
         *(float *)&pIVar22[2].klass + *(float *)&pIVar22[2].klass + fVar30;
    pUVar20->m_Items[0].fields.y = fVar9 + fVar9 + fVar31;
    pUVar20->m_Items[0].fields.z = fVar3 + fVar3 + fVar32;
    pSVar25 = (pBVar11->fields).endPoints;
    if (pSVar25 == (System_Collections_Generic_List_BezierPoint__o *)0x0) goto code_r0x0001808ab10b;
    pUVar20 = (pBVar11->fields).autoConstructedSplineRhs;
    if ((pBVar11->fields).m_loop == false) {
      pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar25,uVar10 - 2,
                           _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
      if (pIVar22 == (Il2CppObject *)0x0) goto code_r0x0001808ab10b;
      fVar30 = *(float *)&pIVar22[2].klass;
      fVar31 = *(float *)((longlong)&pIVar22[2].klass + 4);
      fVar32 = *(float *)&pIVar22[2].monitor;
      pSVar25 = (pBVar11->fields).endPoints;
      if ((pSVar25 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
         (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar25,index,
                               _Method_System_Collections_Generic_List<BezierPoint>_get_Item__),
         pIVar22 == (Il2CppObject *)0x0)) goto code_r0x0001808ab10b;
      fVar30 = fVar30 * 8.0 + *(float *)&pIVar22[2].klass;
      fVar31 = fVar31 * 8.0 + *(float *)((longlong)&pIVar22[2].klass + 4);
      fVar32 = fVar32 * 8.0 + *(float *)&pIVar22[2].monitor;
      if (pUVar20 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
      uVar24 = uVar10 - 2;
      if ((uint)pUVar20->max_length <= uVar10 - 2) goto code_r0x0001808ab111;
    }
    else {
      pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar25,uVar10 - 2,
                           _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
      if (pIVar22 == (Il2CppObject *)0x0) goto code_r0x0001808ab10b;
      fVar30 = *(float *)&pIVar22[2].klass;
      fVar31 = *(float *)((longlong)&pIVar22[2].klass + 4);
      fVar32 = *(float *)&pIVar22[2].monitor;
      pSVar25 = (pBVar11->fields).endPoints;
      if ((pSVar25 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
         (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar25,index,
                               _Method_System_Collections_Generic_List<BezierPoint>_get_Item__),
         pIVar22 == (Il2CppObject *)0x0)) goto code_r0x0001808ab10b;
      fVar9 = *(float *)((longlong)&pIVar22[2].klass + 4);
      fVar3 = *(float *)&pIVar22[2].monitor;
      if (pUVar20 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
      uVar24 = uVar10 - 2;
      if ((uint)pUVar20->max_length <= uVar24) goto code_r0x0001808ab111;
      pUVar20->m_Items[(int)uVar24].fields.x =
           *(float *)&pIVar22[2].klass + *(float *)&pIVar22[2].klass + fVar30 * 4.0;
      pUVar20->m_Items[(int)uVar24].fields.y = fVar9 + fVar9 + fVar31 * 4.0;
      pUVar20->m_Items[(int)uVar24].fields.z = fVar3 + fVar3 + fVar32 * 4.0;
      pSVar25 = (pBVar11->fields).endPoints;
      if (pSVar25 == (System_Collections_Generic_List_BezierPoint__o *)0x0)
      goto code_r0x0001808ab10b;
      pUVar20 = (pBVar11->fields).autoConstructedSplineRhs;
      pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar25,index,
                           _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
      if (pIVar22 == (Il2CppObject *)0x0) goto code_r0x0001808ab10b;
      fVar30 = *(float *)&pIVar22[2].klass;
      fVar31 = *(float *)((longlong)&pIVar22[2].klass + 4);
      fVar32 = *(float *)&pIVar22[2].monitor;
      pSVar25 = (pBVar11->fields).endPoints;
      if ((pSVar25 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
         (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar25,0,
                               _Method_System_Collections_Generic_List<BezierPoint>_get_Item__),
         pIVar22 == (Il2CppObject *)0x0)) goto code_r0x0001808ab10b;
      fVar30 = fVar30 * 8.0 + *(float *)&pIVar22[2].klass;
      fVar31 = fVar31 * 8.0 + *(float *)((longlong)&pIVar22[2].klass + 4);
      fVar32 = fVar32 * 8.0 + *(float *)&pIVar22[2].monitor;
      if (pUVar20 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
      uVar24 = index;
      if ((uint)pUVar20->max_length <= index) goto code_r0x0001808ab111;
    }
    pUVar20->m_Items[(int)uVar24].fields.z = fVar32 * 0.5;
    pUVar20->m_Items[(int)uVar24].fields.y = fVar31 * 0.5;
    pUVar20->m_Items[(int)uVar24].fields.x = fVar30 * 0.5;
    pUVar20 = (pBVar11->fields).autoConstructedSplineRhs;
    if (pUVar20 != (UnityEngine_Vector3_array *)0x0) {
      if ((int)pUVar20->max_length == 0) {
code_r0x0001808ab111:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      fVar30 = pUVar20->m_Items[0].fields.y;
      fVar31 = pUVar20->m_Items[0].fields.z;
      pUVar14 = (pBVar11->fields).autoConstructedSplineControlPoints;
      if (pUVar14 != (UnityEngine_Vector3_array *)0x0) {
        if ((int)pUVar14->max_length == 0) goto code_r0x0001808ab111;
        pUVar14->m_Items[0].fields.x = pUVar20->m_Items[0].fields.x * 0.5;
        pUVar14->m_Items[0].fields.y = fVar30 * 0.5;
        pUVar14->m_Items[0].fields.z = fVar31 * 0.5;
        if (1 < (int)uVar1) {
          fVar30 = 2.0;
          uVar24 = 1;
          do {
            pSVar21 = (pBVar11->fields).autoConstructedSplineTmp;
            if (pSVar21 == (System_Single_array *)0x0) goto code_r0x0001808ab10b;
            if ((uint)pSVar21->max_length <= uVar24) goto code_r0x0001808ab111;
            pSVar21->m_Items[uVar24] = 1.0 / fVar30;
            if ((int)uVar24 < (int)(uVar1 - 1)) {
              fVar31 = 4.0;
            }
            else {
              fVar31 = 3.5;
            }
            pUVar20 = (pBVar11->fields).autoConstructedSplineRhs;
            if (pUVar20 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
            if ((uint)pUVar20->max_length <= uVar24) goto code_r0x0001808ab111;
            pUVar14 = (pBVar11->fields).autoConstructedSplineControlPoints;
            if (pUVar14 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
            if ((uint)pUVar14->max_length <= uVar24 - 1) goto code_r0x0001808ab111;
            fVar30 = fVar31 - 1.0 / fVar30;
            fVar31 = pUVar20->m_Items[uVar24].fields.y;
            fVar32 = pUVar20->m_Items[uVar24].fields.z;
            fVar9 = pUVar14->m_Items[(ulonglong)uVar24 - 1].fields.y;
            fVar3 = pUVar14->m_Items[(ulonglong)uVar24 - 1].fields.z;
            if ((uint)pUVar14->max_length <= uVar24) goto code_r0x0001808ab111;
            uVar27 = uVar24 + 1;
            pUVar14->m_Items[uVar24].fields.x =
                 (pUVar20->m_Items[uVar24].fields.x -
                 pUVar14->m_Items[(ulonglong)uVar24 - 1].fields.x) / fVar30;
            pUVar14->m_Items[uVar24].fields.y = (fVar31 - fVar9) / fVar30;
            pUVar14->m_Items[uVar24].fields.z = (fVar32 - fVar3) / fVar30;
            uVar24 = uVar27;
          } while ((int)uVar27 < (int)uVar1);
          iVar26 = 1;
          do {
            pUVar20 = (pBVar11->fields).autoConstructedSplineControlPoints;
            if (pUVar20 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
            iVar18 = uVar1 - iVar26;
            if ((uint)pUVar20->max_length <= iVar18 - 1U) goto code_r0x0001808ab111;
            pSVar21 = (pBVar11->fields).autoConstructedSplineTmp;
            if (pSVar21 == (System_Single_array *)0x0) goto code_r0x0001808ab10b;
            if (((uint)pSVar21->max_length <= uVar1 - iVar26) ||
               (uVar24 = uVar1 - iVar26, (uint)pUVar20->max_length <= uVar24))
            goto code_r0x0001808ab111;
            fVar30 = pSVar21->m_Items[(int)(uVar1 - iVar26)];
            fVar31 = pUVar20->m_Items[(int)uVar24].fields.z;
            fVar32 = pUVar20->m_Items[(longlong)iVar18 + -1].fields.z;
            fVar9 = pUVar20->m_Items[(int)uVar24].fields.x;
            iVar26 = iVar26 + 1;
            fVar3 = pUVar20->m_Items[(longlong)iVar18 + -1].fields.x;
            pUVar20->m_Items[(longlong)iVar18 + -1].fields.y =
                 pUVar20->m_Items[(longlong)iVar18 + -1].fields.y -
                 fVar30 * pUVar20->m_Items[(int)uVar24].fields.y;
            pUVar20->m_Items[(longlong)iVar18 + -1].fields.z = fVar32 - fVar30 * fVar31;
            pUVar20->m_Items[(longlong)iVar18 + -1].fields.x = fVar3 - fVar30 * fVar9;
          } while (iVar26 < (int)uVar1);
        }
        if (0 < (int)index) {
          uVar28 = 0;
          uVar1 = uVar10 - 2;
          do {
            pSVar25 = (pBVar11->fields).endPoints;
            if (pSVar25 == (System_Collections_Generic_List_BezierPoint__o *)0x0)
            goto code_r0x0001808ab10b;
            uVar24 = (uint)uVar28;
            pBVar19 = (BezierSolution_BezierPoint_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar25,uVar24,
                                 _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
            pUVar20 = (pBVar11->fields).autoConstructedSplineControlPoints;
            if (pUVar20 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
            if ((uint)pUVar20->max_length <= uVar24) goto code_r0x0001808ab111;
            if (pBVar19 == (BezierSolution_BezierPoint_o *)0x0) goto code_r0x0001808ab10b;
            aUStack_c8[0].x = pUVar20->m_Items[uVar28].fields.x;
            aUStack_c8[0].y = pUVar20->m_Items[uVar28].fields.y;
            aUStack_c8[0].z = pUVar20->m_Items[uVar28].fields.z;
            BezierSolution_BezierPoint__set_followingControlPointPosition
                      (pBVar19,(UnityEngine_Vector3_o *)aUStack_c8);
            pSVar25 = (pBVar11->fields).endPoints;
            if (pSVar25 == (System_Collections_Generic_List_BezierPoint__o *)0x0)
            goto code_r0x0001808ab10b;
            if ((pBVar11->fields).m_loop == false) {
              pBVar19 = (BezierSolution_BezierPoint_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar25,uVar24 + 1,
                                   _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
              pSVar25 = (pBVar11->fields).endPoints;
              if ((int)uVar24 < (int)(uVar10 - 2)) {
                if ((pSVar25 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
                   (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                        ((System_Collections_Generic_List_object__o *)pSVar25,
                                         uVar24 + 1,
                                         _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                        ), pIVar22 == (Il2CppObject *)0x0))
                goto code_r0x0001808ab10b;
                fVar30 = *(float *)((longlong)&pIVar22[2].klass + 4);
                pUVar20 = (pBVar11->fields).autoConstructedSplineControlPoints;
                if (pUVar20 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
                if ((uint)pUVar20->max_length <= uVar24 + 1) goto code_r0x0001808ab111;
                if (pBVar19 == (BezierSolution_BezierPoint_o *)0x0) goto code_r0x0001808ab10b;
                value = &UStack_e8;
                UStack_e8.x = (*(float *)&pIVar22[2].klass + *(float *)&pIVar22[2].klass) -
                              pUVar20->m_Items[uVar28 + 1].fields.x;
                UStack_e8.y = (fVar30 + fVar30) - pUVar20->m_Items[uVar28 + 1].fields.y;
                UStack_e8.z = (*(float *)&pIVar22[2].monitor + *(float *)&pIVar22[2].monitor) -
                              pUVar20->m_Items[uVar28 + 1].fields.z;
              }
              else {
                if (((pSVar25 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
                    (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                         ((System_Collections_Generic_List_object__o *)pSVar25,index
                                          ,
                                          _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                         ), pIVar22 == (Il2CppObject *)0x0)) ||
                   (pUVar20 = (pBVar11->fields).autoConstructedSplineControlPoints,
                   pUVar20 == (UnityEngine_Vector3_array *)0x0)) goto code_r0x0001808ab10b;
                if ((uint)pUVar20->max_length <= uVar1) goto code_r0x0001808ab111;
                if (pBVar19 == (BezierSolution_BezierPoint_o *)0x0) goto code_r0x0001808ab10b;
                value = &UStack_f8;
                UStack_f8.x = (pUVar20->m_Items[(int)uVar1].fields.x + *(float *)&pIVar22[2].klass)
                              * 0.5;
                UStack_f8.y = (pUVar20->m_Items[(int)uVar1].fields.y +
                              *(float *)((longlong)&pIVar22[2].klass + 4)) * 0.5;
                UStack_f8.z = (pUVar20->m_Items[(int)uVar1].fields.z + *(float *)&pIVar22[2].monitor
                              ) * 0.5;
              }
            }
            else {
              pBVar19 = (BezierSolution_BezierPoint_o *)
                        System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar25,uVar24 + 1,
                                   _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
              pSVar25 = (pBVar11->fields).endPoints;
              if ((pSVar25 == (System_Collections_Generic_List_BezierPoint__o *)0x0) ||
                 (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar25,
                                       uVar24 + 1,
                                       _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                      ), pIVar22 == (Il2CppObject *)0x0)) goto code_r0x0001808ab10b;
              fVar30 = *(float *)((longlong)&pIVar22[2].klass + 4);
              pUVar20 = (pBVar11->fields).autoConstructedSplineControlPoints;
              if (pUVar20 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001808ab10b;
              if ((uint)pUVar20->max_length <= uVar24 + 1) goto code_r0x0001808ab111;
              if (pBVar19 == (BezierSolution_BezierPoint_o *)0x0) goto code_r0x0001808ab10b;
              value = &UStack_d8;
              UStack_d8.y = (fVar30 + fVar30) - pUVar20->m_Items[uVar28 + 1].fields.y;
              UStack_d8.x = (*(float *)&pIVar22[2].klass + *(float *)&pIVar22[2].klass) -
                            pUVar20->m_Items[uVar28 + 1].fields.x;
              UStack_d8.z = (*(float *)&pIVar22[2].monitor + *(float *)&pIVar22[2].monitor) -
                            pUVar20->m_Items[uVar28 + 1].fields.z;
            }
            BezierSolution_BezierPoint__set_precedingControlPointPosition
                      (pBVar19,(UnityEngine_Vector3_o *)value);
            uVar28 = (ulonglong)(uVar24 + 1);
          } while ((int)(uVar24 + 1) < (int)index);
        }
        if ((pBVar11->fields).m_loop == false) {
          return;
        }
        pSVar25 = (pBVar11->fields).endPoints;
        if (((pSVar25 != (System_Collections_Generic_List_BezierPoint__o *)0x0) &&
            (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pSVar25,0,
                                  _Method_System_Collections_Generic_List<BezierPoint>_get_Item__),
            pIVar22 != (Il2CppObject *)0x0)) &&
           (pSVar25 = (pBVar11->fields).endPoints,
           pSVar25 != (System_Collections_Generic_List_BezierPoint__o *)0x0)) {
          fVar30 = *(float *)&pIVar22[5].klass;
          fVar31 = *(float *)((longlong)&pIVar22[5].klass + 4);
          fVar32 = *(float *)&pIVar22[5].monitor;
          pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar25,0,
                               _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
          if (pIVar22 != (Il2CppObject *)0x0) {
            fVar9 = *(float *)&pIVar22[2].klass;
            fVar3 = *(float *)((longlong)&pIVar22[2].klass + 4);
            fVar4 = *(float *)&pIVar22[2].monitor;
            pSVar25 = (pBVar11->fields).endPoints;
            if (((pSVar25 != (System_Collections_Generic_List_BezierPoint__o *)0x0) &&
                (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                     ((System_Collections_Generic_List_object__o *)pSVar25,index,
                                      _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                     ), pIVar22 != (Il2CppObject *)0x0)) &&
               (pSVar25 = (pBVar11->fields).endPoints,
               pSVar25 != (System_Collections_Generic_List_BezierPoint__o *)0x0)) {
              fVar5 = *(float *)&pIVar22[2].klass;
              fVar6 = *(float *)((longlong)&pIVar22[2].klass + 4);
              fVar7 = *(float *)&pIVar22[2].monitor;
              pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar25,1,
                                   _Method_System_Collections_Generic_List<BezierPoint>_get_Item__);
              if (pIVar22 != (Il2CppObject *)0x0) {
                UStack_d8.z = fVar7 - *(float *)&pIVar22[2].monitor;
                UStack_d8.y = fVar6 - *(float *)((longlong)&pIVar22[2].klass + 4);
                UStack_d8.x = fVar5 - *(float *)&pIVar22[2].klass;
                pUVar23 = UnityEngine_Vector3__Normalize
                                    ((UnityEngine_Vector3_o *)aUStack_c8,
                                     (UnityEngine_Vector3_o *)&UStack_d8);
                pSVar25 = (pBVar11->fields).endPoints;
                if (pSVar25 != (System_Collections_Generic_List_BezierPoint__o *)0x0) {
                  fVar5 = (pUVar23->fields).x;
                  fVar6 = (pUVar23->fields).y;
                  fVar7 = (pUVar23->fields).z;
                  pBVar19 = (BezierSolution_BezierPoint_o *)
                            System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar25,0,
                                       _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                      );
                  pSVar25 = (pBVar11->fields).endPoints;
                  if ((pSVar25 != (System_Collections_Generic_List_BezierPoint__o *)0x0) &&
                     (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                          ((System_Collections_Generic_List_object__o *)pSVar25,0,
                                           _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                          ), pIVar22 != (Il2CppObject *)0x0)) {
                    fVar31 = fVar31 - fVar3;
                    fVar30 = fVar30 - fVar9;
                    fVar32 = fVar32 - fVar4;
                    dVar29 = (double)(fVar31 * fVar31 + fVar30 * fVar30 + fVar32 * fVar32);
                    if (dVar29 < 0.0) {
                      dVar29 = (double)FUN_1804e2a60(dVar29);
                    }
                    else {
                      dVar29 = SQRT(dVar29);
                    }
                    fVar30 = (float)dVar29;
                    if (pBVar19 != (BezierSolution_BezierPoint_o *)0x0) {
                      UStack_d8.y = fVar30 * fVar6 + *(float *)((longlong)&pIVar22[2].klass + 4);
                      UStack_d8.x = fVar30 * fVar5 + *(float *)&pIVar22[2].klass;
                      UStack_d8.z = fVar30 * fVar7 + *(float *)&pIVar22[2].monitor;
                      BezierSolution_BezierPoint__set_precedingControlPointPosition
                                (pBVar19,(UnityEngine_Vector3_o *)&UStack_d8);
                      pSVar25 = (pBVar11->fields).endPoints;
                      if (pSVar25 != (System_Collections_Generic_List_BezierPoint__o *)0x0) {
                        pBVar19 = (BezierSolution_BezierPoint_o *)
                                  System_Collections_Generic_List<DataPoint<int>>__get_Item
                                            ((System_Collections_Generic_List_object__o *)pSVar25,0,
                                             _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                            );
                        pSVar25 = (pBVar11->fields).endPoints;
                        if ((pSVar25 != (System_Collections_Generic_List_BezierPoint__o *)0x0) &&
                           (pIVar22 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                ((System_Collections_Generic_List_object__o *)
                                                 pSVar25,0,
                                                 _Method_System_Collections_Generic_List<BezierPoint>_get_Item__
                                                ), pIVar22 != (Il2CppObject *)0x0)) {
                          if (pBVar19 != (BezierSolution_BezierPoint_o *)0x0) {
                            UStack_d8._0_8_ =
                                 *(ulonglong *)((longlong)&pIVar22[2].monitor + 4) ^
                                 0x8000000080000000;
                            UStack_d8.z = -*(float *)((longlong)&pIVar22[3].klass + 4);
                            BezierSolution_BezierPoint__set_followingControlPointLocalPosition
                                      (pBVar19,(UnityEngine_Vector3_o *)&UStack_d8,(MethodInfo *)0x0
                                      );
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001808ab10b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5e67b0


UnityEngine_Transform_o *
General_DynamicBezierCurve__get_Transform
          (World_Statuses_CourtedTargetController_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  
  if (this->__cachedTransform == (UnityEngine_Transform_o *)0x0) {
    pUVar1 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    this->__cachedTransform = pUVar1;
    func_0x00018044ee10(&this->__cachedTransform,pUVar1);
    return this->__cachedTransform;
  }
  return this->__cachedTransform;
}


