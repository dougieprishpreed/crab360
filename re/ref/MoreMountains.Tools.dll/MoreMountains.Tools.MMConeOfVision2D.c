// RVA 0x2072b70


void MoreMountains_Tools_MMConeOfVision2D__Awake
               (MoreMountains_Tools_MMConeOfVision2D_o *__this,MethodInfo *method)

{
  bool bVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_MeshFilter_o *__this_00;
  code *pcVar4;
  float fVar5;
  UnityEngine_Mesh_o *__this_01;
  
  __this_01 = (UnityEngine_Mesh_o *)func_0x00018044fd60(UnityEngine_Mesh_TypeInfo);
  UnityEngine_Mesh___ctor(__this_01);
  this->_visionMesh = __this_01;
  func_0x00018044ee10(&this->_visionMesh,__this_01);
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  bVar1 = this->ShouldDrawMesh;
  fVar5 = (pUVar3->rightVector).fields.y;
  fVar2 = (pUVar3->rightVector).fields.z;
  this->Direction.fields.x = (pUVar3->rightVector).fields.x;
  this->Direction.fields.y = fVar5;
  this->Direction.fields.z = fVar2;
  if (bVar1 != false) {
    __this_00 = this->VisionMeshFilter;
    if (__this_00 == (UnityEngine_MeshFilter_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_MeshFilter__set_mesh(__this_00,this->_visionMesh);
  }
  return;
}


// RVA 0x2073500


void MoreMountains_Tools_MMConeOfVision2D__LateUpdate
               (MoreMountains_Tools_MMConeOfVision2D_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  
  fVar2 = UnityEngine_Time__get_time();
  fVar2 = fVar2 - this->_lastScanTimestamp;
  pfVar1 = &this->ScanFrequencyInSeconds;
  if ((*pfVar1 <= fVar2 && fVar2 != *pfVar1) && (this->ShouldScanForTargets != false)) {
    (*(__this->klass->vtable)._7_ScanForTargets.methodPtr)
              (__this,(__this->klass->vtable)._7_ScanForTargets.method);
  }
                                          (*(__this->klass->vtable)._8_DrawMesh.methodPtr)
            (__this,(__this->klass->vtable)._8_DrawMesh.method);
  return;
}


// RVA 0x2073e90


void MoreMountains_Tools_MMConeOfVision2D__SetDirectionAndAngles
               (MoreMountains_Tools_MMConeOfVision2D_o *__this,UnityEngine_Vector3_o *direction,
               UnityEngine_Vector3_o *eulerAngles,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (direction->fields).y;
  fVar2 = (direction->fields).z;
  this->Direction.fields.x = (direction->fields).x;
  this->Direction.fields.y = fVar1;
  fVar1 = (eulerAngles->fields).y;
  this->EulerAngles.fields.x = (eulerAngles->fields).x;
  this->EulerAngles.fields.y = fVar1;
  fVar1 = this->AngleOffset;
  this->Direction.fields.z = fVar2;
  this->EulerAngles.fields.z = (eulerAngles->fields).z;
  this->EulerAngles.fields.y = fVar1 + this->EulerAngles.fields.y;
  return;
}


// RVA 0x2073800


void MoreMountains_Tools_MMConeOfVision2D__ScanForTargets
               (MoreMountains_Tools_MMConeOfVision2D_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar6;
  undefined8 uVar5;
  int length;
  System_Collections_Generic_List_Transform__o *pSVar7;
  UnityEngine_Vector3_StaticFields *pUVar8;
  code *pcVar9;
  UnityEngine_Vector2_Fields UVar10;
  UnityEngine_Vector2_o direction;
  System_Math_c *pSVar11;
  bool bVar12;
  UnityEngine_LayerMask_o UVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector2_Fields *pUVar15;
  UnityEngine_Collider2D_array *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  uint uVar18;
  float fVar19;
  double dVar20;
  float fVar21;
  UnityEngine_Vector3_Fields UStack_158;
  undefined8 uStack_148;
  float fStack_140;
  undefined1 auStack_138 [32];
  float fStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o aUStack_c8 [14];
  
  fVar4 = UnityEngine_Time__get_time();
  pSVar7 = this->VisibleTargets;
  this->_lastScanTimestamp = fVar4;
  if (pSVar7 != (System_Collections_Generic_List_Transform__o *)0x0) {
    length = (pSVar7->fields)._size;
    uVar18 = 0;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar7->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar7->fields)._items,0,length);
    }
    pUVar14 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
      pUVar15 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_158,pUVar14);
      UVar10 = *pUVar15;
      fVar4 = this->VisionRadius;
      UVar13 = UnityEngine_UIElements_EasingFunction__op_Implicit
                         (this->TargetMask.fields.m_Mask);
      pUVar16 = UnityEngine_Physics2D__OverlapCircleAll
                          ((UnityEngine_Vector2_o)UVar10,fVar4,(int32_t)UVar13.fields.m_Mask);
      this->_targetsWithinDistance = pUVar16;
      func_0x00018044ee10(&this->_targetsWithinDistance);
      pUVar16 = this->_targetsWithinDistance;
      if (pUVar16 != (UnityEngine_Collider2D_array *)0x0) {
        while( true ) {
          if ((int)pUVar16->max_length <= (int)uVar18) {
            return;
          }
          if ((uint)pUVar16->max_length <= uVar18) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          if ((UnityEngine_Component_o *)pUVar16->m_Items[(int)uVar18] ==
              (UnityEngine_Component_o *)0x0) break;
          pUVar14 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pUVar16->m_Items[(int)uVar18]);
          this->_target = pUVar14;
          func_0x00018044ee10(&this->_target,pUVar14);
          pUVar14 = this->_target;
          if (pUVar14 == (UnityEngine_Transform_o *)0x0) break;
          pUVar17 = UnityEngine_Transform__get_position(&UStack_108,pUVar14);
          fVar4 = (pUVar17->fields).x;
          fVar6 = (pUVar17->fields).y;
          fVar21 = (pUVar17->fields).z;
          pUVar14 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar14 == (UnityEngine_Transform_o *)0x0) break;
          pUVar17 = UnityEngine_Transform__get_position(&UStack_f8,pUVar14);
          fVar4 = fVar4 - (pUVar17->fields).x;
          fVar6 = fVar6 - (pUVar17->fields).y;
          fVar21 = fVar21 - (pUVar17->fields).z;
          dVar20 = (double)(fVar6 * fVar6 + fVar4 * fVar4 + fVar21 * fVar21);
          if (dVar20 < 0.0) {
            dVar20 = (double)FUN_1804e2a60(SUB84(dVar20,0));
          }
          else {
            dVar20 = SQRT(dVar20);
          }
          fVar19 = (float)dVar20;
          if (1e-05 < fVar19) {
            fVar4 = fVar4 / fVar19;
            fVar6 = fVar6 / fVar19;
            fVar21 = fVar21 / fVar19;
          }
          else {
            pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
            fVar4 = (pUVar8->zeroVector).fields.x;
            fVar6 = (pUVar8->zeroVector).fields.y;
            fVar21 = (pUVar8->zeroVector).fields.z;
          }
          fVar19 = this->Direction.fields.x;
          fVar2 = this->Direction.fields.y;
          fVar3 = this->Direction.fields.z;
          this->_directionToTarget.fields.x = fVar4;
          this->_directionToTarget.fields.y = fVar6;
          this->_directionToTarget.fields.z = fVar21;
          fVar4 = this->_directionToTarget.fields.x;
          fVar6 = this->_directionToTarget.fields.y;
          fVar21 = this->_directionToTarget.fields.z;
          if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(System_Math_TypeInfo);
          }
          pSVar11 = System_Math_TypeInfo;
          dVar20 = (double)((fVar6 * fVar6 + fVar4 * fVar4 + fVar21 * fVar21) *
                           (fVar2 * fVar2 + fVar19 * fVar19 + fVar3 * fVar3));
          if (dVar20 < 0.0) {
            dVar20 = (double)FUN_1804e2a60(SUB84(dVar20,0));
          }
          else {
            dVar20 = SQRT(dVar20);
          }
          if ((float)dVar20 < 1e-15) {
            fVar4 = 0.0;
          }
          else {
            fVar4 = (fVar6 * fVar2 + fVar4 * fVar19 + fVar21 * fVar3) / (float)dVar20;
            if (fVar4 < -1.0) {
              fVar4 = -1.0;
            }
            else if (1.0 < fVar4) {
              fVar4 = 1.0;
            }
            if (*(int *)&(pSVar11->_2).field_0x1c == 0) {
              func_0x00018044fe60(pSVar11);
            }
            dVar20 = (double)func_0x0001804e4bc0(SUB84((double)fVar4,0));
            fVar4 = (float)dVar20 * 57.29578;
          }
          if (fVar4 < this->VisionAngle * 0.5) {
            pUVar14 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
            if (pUVar14 == (UnityEngine_Transform_o *)0x0) break;
            pUVar17 = UnityEngine_Transform__get_position(&UStack_e8,pUVar14);
            pUVar14 = this->_target;
            if (pUVar14 == (UnityEngine_Transform_o *)0x0) break;
            uVar5._0_4_ = (pUVar17->fields).x;
            uVar5._4_4_ = (pUVar17->fields).y;
            fVar4 = (pUVar17->fields).z;
            pUVar17 = UnityEngine_Transform__get_position(&UStack_d8,pUVar14);
            uStack_148._0_4_ = (pUVar17->fields).x;
            uStack_148._4_4_ = (pUVar17->fields).y;
            fStack_140 = (pUVar17->fields).z;
            UStack_158._0_8_ = uVar5;
            UStack_158.z = fVar4;
            fVar4 = (float)FUN_18060cb60(&UStack_158);
            this->_distanceToTarget = fVar4;
            pUVar14 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
            if (pUVar14 == (UnityEngine_Transform_o *)0x0) break;
            pUVar15 = (UnityEngine_Vector2_Fields *)
                      UnityEngine_Transform__get_position(aUStack_c8,pUVar14);
            UVar10 = *pUVar15;
            direction.fields.x = this->_directionToTarget.fields.x;
            direction.fields.y = this->_directionToTarget.fields.y;
            fVar4 = this->_distanceToTarget;
            UVar13 = UnityEngine_UIElements_EasingFunction__op_Implicit
                               (this->ObstacleMask.fields.m_Mask);
            pUVar15 = (UnityEngine_Vector2_Fields *)
                      UnityEngine_Physics2D__Raycast
                                ((UnityEngine_RaycastHit2D_o *)auStack_138,
                                 (UnityEngine_Vector2_o)UVar10,direction,fVar4,
                                 (int32_t)UVar13.fields.m_Mask);
            fStack_118 = pUVar15[4].x;
            auStack_138._0_8_ = *pUVar15;
            auStack_138._8_8_ = pUVar15[1];
            auStack_138._16_8_ = pUVar15[2];
            auStack_138._24_8_ = pUVar15[3];
            this->_scanForTargetsHit2D.fields.m_Centroid.fields =
                 (UnityEngine_Vector2_Fields)auStack_138._0_8_;
            this->_scanForTargetsHit2D.fields.m_Point.fields =
                 (UnityEngine_Vector2_Fields)auStack_138._8_8_;
            this->_scanForTargetsHit2D.fields.m_Normal.fields =
                 (UnityEngine_Vector2_Fields)auStack_138._16_8_;
            this->_scanForTargetsHit2D.fields.m_Distance = (float)auStack_138._24_8_;
            this->_scanForTargetsHit2D.fields.m_Fraction = SUB84(auStack_138._24_8_,4);
            this->_scanForTargetsHit2D.fields.m_Collider = (int32_t)fStack_118;
            bVar12 = UnityEngine_RaycastHit2D__op_Implicit
                               ((UnityEngine_RaycastHit2D_o *)auStack_138);
            if (!bVar12) {
              if (this->VisibleTargets ==
                  (System_Collections_Generic_List_Transform__o *)0x0) break;
              FUN_1800036f0();
            }
          }
          uVar18 = uVar18 + 1;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2072c30


void MoreMountains_Tools_MMConeOfVision2D__DrawMesh
               (MoreMountains_Tools_MMConeOfVision2D_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float *pfVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [12];
  undefined4 uVar7;
  bool bVar8;
  System_Collections_Generic_List_Vector3__o *pSVar9;
  UnityEngine_Vector3_StaticFields *pUVar10;
  UnityEngine_Vector3_array *pUVar11;
  System_Int32_array *pSVar12;
  UnityEngine_Mesh_o *pUVar13;
  code *pcVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined3 uVar17;
  float fVar18;
  float fVar19;
  int iVar20;
  MoreMountains_Tools_MMConeOfVision2D_RaycastData_o *pMVar21;
  MoreMountains_Tools_MMConeOfVision2D_MeshEdgePosition_o *pMVar22;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar23;
  byte bVar24;
  int iVar25;
  int index;
  ulonglong uVar26;
  ulonglong uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  UnityEngine_Vector3_Fields UStack_158;
  UnityEngine_Vector3_Fields UStack_148;
  undefined8 uStack_138;
  float fStack_130;
  UnityEngine_Vector3_Fields UStack_128;
  undefined8 uStack_118;
  MoreMountains_Tools_MMConeOfVision2D_RaycastData_Fields MStack_108;
  MoreMountains_Tools_MMConeOfVision2D_RaycastData_Fields aMStack_e8 [2];
  undefined8 uStack_b8;
  float fStack_b4;
  MoreMountains_Tools_MMConeOfVision2D_MeshEdgePosition_o aMStack_b0 [5];
  
  if (this->ShouldDrawMesh == false) {
    return;
  }
  iVar20 = FUN_1805db360(this->MeshDensity * this->VisionAngle,0);
  pSVar9 = this->_viewPoints;
  fVar3 = this->VisionAngle;
  if (pSVar9 != (System_Collections_Generic_List_Vector3__o *)0x0) {
    piVar1 = &(pSVar9->fields)._version;
    *piVar1 = *piVar1 + 1;
    uVar27 = 0;
    (pSVar9->fields)._size = 0;
    uVar26 = uVar27;
    if (-1 < iVar20) {
      do {
        iVar25 = (int)uVar26;
        pMVar21 = MoreMountains_Tools_MMConeOfVision2D__RaycastAtAngle
                            ((MoreMountains_Tools_MMConeOfVision2D_RaycastData_o *)&MStack_108,
                             __this,((float)iVar25 * (fVar3 / (float)iVar20) +
                                    this->EulerAngles.fields.y) -
                                    this->VisionAngle * 0.5);
        uVar4._0_4_ = (pMVar21->fields).Distance;
        uVar4._4_4_ = (pMVar21->fields).Angle;
        uVar15._0_1_ = (pMVar21->fields).Hit;
        uVar15._1_3_ = *(undefined3 *)&(pMVar21->fields).field_0x1;
        uVar15._4_4_ = (pMVar21->fields).Point.fields.x;
        uVar16._0_4_ = (pMVar21->fields).Point.fields.y;
        uVar16._4_4_ = (pMVar21->fields).Point.fields.z;
        this->_viewCast.fields.Hit = uVar15._0_1_;
        *(undefined3 *)&this->_viewCast.fields.field_0x1 = uVar15._1_3_;
        this->_viewCast.fields.Point.fields.x = uVar15._4_4_;
        pMVar21 = &this->_viewCast;
        (pMVar21->fields).Point.fields.y = (float)uVar16;
        (pMVar21->fields).Point.fields.z = uVar16._4_4_;
        this->_viewCast.fields.Distance = (float)uVar4;
        this->_viewCast.fields.Angle = uVar4._4_4_;
        if (0 < iVar25) {
          bVar8 = this->_viewCast.fields.Hit;
          fVar28 = ABS(this->_oldViewCast.fields.Distance -
                       this->_viewCast.fields.Distance);
          if (this->_oldViewCast.fields.Hit == bVar8) {
            bVar24 = 0;
            if (this->_oldViewCast.fields.Hit != false) {
              bVar24 = bVar8;
            }
            pfVar2 = &this->EdgeThreshold;
            if ((bVar24 & (*pfVar2 <= fVar28 && fVar28 != *pfVar2)) == 0) goto code_r0x000182072fbd;
          }
          MStack_108.Hit = this->_oldViewCast.fields.Hit;
          MStack_108._1_3_ = *(undefined3 *)&this->_oldViewCast.fields.field_0x1;
          MStack_108.Point.fields.x = this->_oldViewCast.fields.Point.fields.x;
          pMVar21 = &this->_oldViewCast;
          MStack_108.Point.fields.y = (pMVar21->fields).Point.fields.y;
          MStack_108.Point.fields.z = (pMVar21->fields).Point.fields.z;
          MStack_108.Distance = this->_oldViewCast.fields.Distance;
          MStack_108.Angle = this->_oldViewCast.fields.Angle;
          aMStack_e8[0]._0_8_ = uVar15;
          aMStack_e8[0].Point.fields._4_8_ = uVar16;
          aMStack_e8[0]._16_8_ = uVar4;
          pMVar22 = MoreMountains_Tools_MMConeOfVision2D__FindMeshEdgePosition
                              (aMStack_b0,__this,
                               (MoreMountains_Tools_MMConeOfVision2D_RaycastData_o *)&MStack_108,
                               (MoreMountains_Tools_MMConeOfVision2D_RaycastData_o *)aMStack_e8);
          uVar5._0_4_ = (pMVar22->fields).PointB.fields.y;
          uVar5._4_4_ = (pMVar22->fields).PointB.fields.z;
          auVar6 = *(undefined1 (*) [12])&(pMVar22->fields).PointA;
          uVar7 = (pMVar22->fields).PointB.fields.x;
          uStack_b8 = uVar5;
          aMStack_b0[0].fields.PointB.fields._4_8_ = uVar5;
          pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
          uStack_118._0_4_ = (pUVar10->zeroVector).fields.x;
          uStack_118._4_4_ = (pUVar10->zeroVector).fields.y;
          fVar29 = auVar6._4_4_ - (float)uStack_118._4_4_;
          fVar30 = auVar6._0_4_ - (float)(undefined4)uStack_118;
          fVar28 = auVar6._8_4_ - (pUVar10->zeroVector).fields.z;
          if (9.9999994e-11 <= fVar29 * fVar29 + fVar30 * fVar30 + fVar28 * fVar28) {
            pSVar9 = this->_viewPoints;
            if (pSVar9 == (System_Collections_Generic_List_Vector3__o *)0x0) goto DAT_1820732f3;
            uStack_138 = auVar6._0_8_;
            fStack_130 = auVar6._8_4_;
            FUN_180004060(pSVar9,&uStack_138,_Method_System_Collections_Generic_List<Vector3>_Add__)
            ;
          }
          pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
          UStack_128.x = (pUVar10->zeroVector).fields.x;
          UStack_128.y = (pUVar10->zeroVector).fields.y;
          fVar28 = fStack_b4 - (pUVar10->zeroVector).fields.z;
          if (9.9999994e-11 <=
              ((float)uVar5 - UStack_128.y) * ((float)uVar5 - UStack_128.y) +
              ((float)uVar7 - UStack_128.x) * ((float)uVar7 - UStack_128.x) + fVar28 * fVar28) {
            pSVar9 = this->_viewPoints;
            if (pSVar9 == (System_Collections_Generic_List_Vector3__o *)0x0) goto DAT_1820732f3;
            UStack_158.y = (float)uVar5;
            UStack_158.x = (float)uVar7;
            UStack_158.z = fStack_b4;
            FUN_180004060(pSVar9,&UStack_158,_Method_System_Collections_Generic_List<Vector3>_Add__)
            ;
          }
        }
code_r0x000182072fbd:
        if (this->_viewPoints == (System_Collections_Generic_List_Vector3__o *)0x0)
        goto DAT_1820732f3;
        pMVar21 = &this->_viewCast;
        UStack_148.x = (pMVar21->fields).Point.fields.x;
        UStack_148.y = (pMVar21->fields).Point.fields.y;
        UStack_148.z = this->_viewCast.fields.Point.fields.z;
        FUN_180004060();
        uVar17 = *(undefined3 *)&this->_viewCast.fields.field_0x1;
        fVar28 = this->_viewCast.fields.Point.fields.x;
        pMVar21 = &this->_viewCast;
        fVar29 = (pMVar21->fields).Point.fields.y;
        fVar30 = (pMVar21->fields).Point.fields.z;
        fVar18 = this->_viewCast.fields.Distance;
        fVar19 = this->_viewCast.fields.Angle;
        this->_oldViewCast.fields.Hit = this->_viewCast.fields.Hit;
        *(undefined3 *)&this->_oldViewCast.fields.field_0x1 = uVar17;
        this->_oldViewCast.fields.Point.fields.x = fVar28;
        pMVar21 = &this->_oldViewCast;
        (pMVar21->fields).Point.fields.y = fVar29;
        (pMVar21->fields).Point.fields.z = fVar30;
        this->_oldViewCast.fields.Distance = fVar18;
        this->_oldViewCast.fields.Angle = fVar19;
        uVar26 = (ulonglong)(iVar25 + 1U);
      } while ((int)(iVar25 + 1U) <= iVar20);
    }
    pSVar9 = this->_viewPoints;
    if (pSVar9 != (System_Collections_Generic_List_Vector3__o *)0x0) {
      iVar25 = (pSVar9->fields)._size;
      iVar20 = iVar25 + 1;
      if (iVar20 != this->_numberOfVerticesLastTime) {
        System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<Background>>
                  ((UnityEngine_InputSystem_Layouts_InputDeviceMatcher_MatcherJson_Capability_array
                    **)&this->_vertices,iVar20,_Method_System_Array_Resize<Vector3>__);
        System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<Background>>
                  ((UnityEngine_InputSystem_Layouts_InputDeviceMatcher_MatcherJson_Capability_array
                    **)&this->_triangles,(iVar25 + -1) * 3,
                   _Method_System_Array_Resize<int>__);
      }
      pUVar11 = this->_vertices;
      if (pUVar11 != (UnityEngine_Vector3_array *)0x0) {
        if ((int)pUVar11->max_length == 0) {
code_r0x0001820732f9:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pUVar11->m_Items[0].fields.x = 0.0;
        pUVar11 = this->_vertices;
        if (pUVar11 != (UnityEngine_Vector3_array *)0x0) {
          if ((int)pUVar11->max_length == 0) goto code_r0x0001820732f9;
          pUVar11->m_Items[0].fields.y = 0.0;
          pUVar11 = this->_vertices;
          if (pUVar11 != (UnityEngine_Vector3_array *)0x0) {
            if ((int)pUVar11->max_length == 0) goto code_r0x0001820732f9;
            pUVar11->m_Items[0].fields.z = 0.0;
            if (0 < iVar25) {
              do {
                pUVar11 = this->_vertices;
                __this_00 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this);
                pSVar9 = this->_viewPoints;
                if (pSVar9 == (System_Collections_Generic_List_Vector3__o *)0x0) goto DAT_1820732f3;
                index = (int)uVar27;
                System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                          ((UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)&UStack_148,
                           (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                           pSVar9,index,_Method_System_Collections_Generic_List<Vector3>_get_Item__)
                ;
                if (__this_00 == (UnityEngine_Transform_o *)0x0) goto DAT_1820732f3;
                UStack_158.x = UStack_148.x;
                UStack_158.y = UStack_148.y;
                UStack_158.z = UStack_148.z;
                pUVar23 = UnityEngine_Transform__InverseTransformPoint
                                    ((UnityEngine_Vector3_o *)&UStack_128,__this_00,
                                     (UnityEngine_Vector3_o *)&UStack_158);
                if (pUVar11 == (UnityEngine_Vector3_array *)0x0) goto DAT_1820732f3;
                if ((uint)pUVar11->max_length <= index + 1U) goto code_r0x0001820732f9;
                fVar28 = (pUVar23->fields).y;
                fVar3 = (pUVar23->fields).z;
                pUVar11->m_Items[uVar27 + 1].fields.x = (pUVar23->fields).x;
                pUVar11->m_Items[uVar27 + 1].fields.y = fVar28;
                pUVar11->m_Items[uVar27 + 1].fields.z = fVar3;
                if (index < iVar25 + -1) {
                  pSVar12 = this->_triangles;
                  if (pSVar12 == (System_Int32_array *)0x0) goto DAT_1820732f3;
                  if ((uint)pSVar12->max_length <= (uint)(index * 3)) goto code_r0x0001820732f9;
                  pSVar12->m_Items[index * 3] = 0;
                  pSVar12 = this->_triangles;
                  if (pSVar12 == (System_Int32_array *)0x0) goto DAT_1820732f3;
                  if ((uint)pSVar12->max_length <= index * 3 + 1U) goto code_r0x0001820732f9;
                  pSVar12->m_Items[(longlong)(index * 3) + 1] = index + 1;
                  pSVar12 = this->_triangles;
                  if (pSVar12 == (System_Int32_array *)0x0) goto DAT_1820732f3;
                  if ((uint)pSVar12->max_length <= index * 3 + 2U) goto code_r0x0001820732f9;
                  pSVar12->m_Items[(longlong)(index * 3) + 2] = index + 2;
                }
                uVar27 = (ulonglong)(index + 1U);
              } while ((int)(index + 1U) < iVar25);
            }
            pUVar13 = this->_visionMesh;
            if (pUVar13 != (UnityEngine_Mesh_o *)0x0) {
              UnityEngine_Mesh__Clear(pUVar13);
              pUVar13 = this->_visionMesh;
              if (pUVar13 != (UnityEngine_Mesh_o *)0x0) {
                UnityEngine_Mesh__set_vertices(pUVar13,this->_vertices)
                ;
                pUVar13 = this->_visionMesh;
                if (pUVar13 != (UnityEngine_Mesh_o *)0x0) {
                  UnityEngine_Mesh__set_triangles
                            (pUVar13,this->_triangles);
                  pUVar13 = this->_visionMesh;
                  if (pUVar13 != (UnityEngine_Mesh_o *)0x0) {
                    UnityEngine_Mesh__RecalculateNormals(pUVar13);
                    this->_numberOfVerticesLastTime = iVar20;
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
DAT_1820732f3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2073300


MoreMountains_Tools_MMConeOfVision2D_MeshEdgePosition_o *
MoreMountains_Tools_MMConeOfVision2D__FindMeshEdgePosition
          (MoreMountains_Tools_MMConeOfVision2D_MeshEdgePosition_o *__return_storage_ptr__,
          MoreMountains_Tools_MMConeOfVision2D_o *__this,
          MoreMountains_Tools_MMConeOfVision2D_RaycastData_o *minimumViewCast,
          MoreMountains_Tools_MMConeOfVision2D_RaycastData_o *maximumViewCast,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  MoreMountains_Tools_MMConeOfVision2D_RaycastData_o *pMVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined1 uStack_8c;
  MoreMountains_Tools_MMConeOfVision2D_RaycastData_o aMStack_80 [5];
  
  fVar2 = (minimumViewCast->fields).Point.fields.y;
  fVar13 = (minimumViewCast->fields).Point.fields.z;
  iVar9 = 0;
  fVar12 = (minimumViewCast->fields).Angle;
  this->_minPoint.fields.x = (minimumViewCast->fields).Point.fields.x;
  this->_minPoint.fields.y = fVar2;
  this->_minPoint.fields.z = fVar13;
  fVar11 = (maximumViewCast->fields).Point.fields.y;
  fVar2 = (maximumViewCast->fields).Point.fields.z;
  fVar13 = (maximumViewCast->fields).Angle;
  this->_maxPoint.fields.x = (maximumViewCast->fields).Point.fields.x;
  this->_maxPoint.fields.y = fVar11;
  this->_maxPoint.fields.z = fVar2;
  if (0 < this->EdgePrecision) {
    bVar4 = (minimumViewCast->fields).Hit;
    fVar2 = (minimumViewCast->fields).Distance;
    do {
      fVar11 = (fVar13 + fVar12) * 0.5;
      pMVar8 = MoreMountains_Tools_MMConeOfVision2D__RaycastAtAngle
                         (aMStack_80,__this,fVar11);
      if (((pMVar8->fields).Hit != bVar4) ||
         (fVar10 = ABS(fVar2 - (pMVar8->fields).Distance), pfVar1 = &this->EdgeThreshold,
         *pfVar1 <= fVar10 && fVar10 != *pfVar1)) {
        uVar3 = *(undefined8 *)&(pMVar8->fields).field_0x1;
        uVar7 = *(undefined4 *)((longlong)&(pMVar8->fields).Point.fields.y + 1);
        uStack_8c = (undefined1)((uint)uVar7 >> 0x18);
        uVar6 = *(undefined2 *)((longlong)&(pMVar8->fields).Point.fields.z + 1);
        uVar5 = *(undefined1 *)((longlong)&(pMVar8->fields).Point.fields.z + 3);
        uStack_94 = (undefined4)((ulonglong)uVar3 >> 0x18);
        uStack_90 = (undefined1)((ulonglong)uVar3 >> 0x38);
        this->_maxPoint.fields.x = (float)uStack_94;
        this->_maxPoint.fields.y = (float)CONCAT31((int3)uVar7,uStack_90);
        this->_maxPoint.fields.z = (float)CONCAT13(uVar5,CONCAT21(uVar6,uStack_8c));
      }
      else {
        uVar3 = *(undefined8 *)&(pMVar8->fields).field_0x1;
        uVar7 = *(undefined4 *)((longlong)&(pMVar8->fields).Point.fields.y + 1);
        uStack_8c = (undefined1)((uint)uVar7 >> 0x18);
        uVar6 = *(undefined2 *)((longlong)&(pMVar8->fields).Point.fields.z + 1);
        uVar5 = *(undefined1 *)((longlong)&(pMVar8->fields).Point.fields.z + 3);
        uStack_94 = (undefined4)((ulonglong)uVar3 >> 0x18);
        uStack_90 = (undefined1)((ulonglong)uVar3 >> 0x38);
        this->_minPoint.fields.x = (float)uStack_94;
        this->_minPoint.fields.y = (float)CONCAT31((int3)uVar7,uStack_90);
        this->_minPoint.fields.z = (float)CONCAT13(uVar5,CONCAT21(uVar6,uStack_8c));
        fVar12 = fVar11;
        fVar11 = fVar13;
      }
      iVar9 = iVar9 + 1;
      fVar13 = fVar11;
    } while (iVar9 < this->EdgePrecision);
  }
  fVar12 = this->_minPoint.fields.z;
  fVar13 = this->_minPoint.fields.y;
  (__return_storage_ptr__->fields).PointA.fields.x = this->_minPoint.fields.x;
  (__return_storage_ptr__->fields).PointA.fields.y = fVar13;
  fVar13 = this->_maxPoint.fields.x;
  fVar2 = this->_maxPoint.fields.y;
  (__return_storage_ptr__->fields).PointA.fields.z = fVar12;
  fVar12 = this->_maxPoint.fields.z;
  (__return_storage_ptr__->fields).PointB.fields.x = fVar13;
  (__return_storage_ptr__->fields).PointB.fields.y = fVar2;
  (__return_storage_ptr__->fields).PointB.fields.z = fVar12;
  return __return_storage_ptr__;
}


// RVA 0x2073550


MoreMountains_Tools_MMConeOfVision2D_RaycastData_o *
MoreMountains_Tools_MMConeOfVision2D__RaycastAtAngle
          (MoreMountains_Tools_MMConeOfVision2D_RaycastData_o *__return_storage_ptr__,
          MoreMountains_Tools_MMConeOfVision2D_o *__this,float angle,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  code *pcVar5;
  UnityEngine_Vector2_Fields origin;
  undefined3 uVar6;
  bool bVar7;
  UnityEngine_LayerMask_o layerMask;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector2_Fields *pUVar10;
  UnityEngine_Vector2_o UVar11;
  MoreMountains_Tools_MMConeOfVision2D_RaycastData_o *pMVar12;
  float fVar13;
  UnityEngine_Vector3_o UStack_b8;
  undefined1 auStack_a8 [32];
  float fStack_88;
  
  pUVar8 = MoreMountains_Tools_MMMaths__DirectionFromAngle2D(&UStack_b8,angle,0.0)
  ;
  fVar13 = (pUVar8->fields).z;
  fVar1 = (pUVar8->fields).y;
  this->_direction.fields.x = (pUVar8->fields).x;
  this->_direction.fields.y = fVar1;
  this->_direction.fields.z = fVar13;
  pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
    pUVar10 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Transform__get_position(&UStack_b8,pUVar9);
    origin = *pUVar10;
    UVar11.fields.x = this->_direction.fields.x;
    UVar11.fields.y = this->_direction.fields.y;
    fVar13 = this->VisionRadius;
    layerMask = UnityEngine_UIElements_EasingFunction__op_Implicit
                          (this->ObstacleMask.fields.m_Mask);
    pUVar10 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Physics2D__Raycast
                        ((UnityEngine_RaycastHit2D_o *)auStack_a8,(UnityEngine_Vector2_o)origin,
                         UVar11,fVar13,(int32_t)layerMask.fields.m_Mask);
    fStack_88 = pUVar10[4].x;
    auStack_a8._0_8_ = *pUVar10;
    auStack_a8._8_8_ = pUVar10[1];
    auStack_a8._16_8_ = pUVar10[2];
    auStack_a8._24_8_ = pUVar10[3];
    this->_raycastAtAngleHit2D.fields.m_Centroid.fields =
         (UnityEngine_Vector2_Fields)auStack_a8._0_8_;
    this->_raycastAtAngleHit2D.fields.m_Point.fields =
         (UnityEngine_Vector2_Fields)auStack_a8._8_8_;
    this->_raycastAtAngleHit2D.fields.m_Normal.fields =
         (UnityEngine_Vector2_Fields)auStack_a8._16_8_;
    this->_raycastAtAngleHit2D.fields.m_Distance = (float)auStack_a8._24_8_;
    this->_raycastAtAngleHit2D.fields.m_Fraction = SUB84(auStack_a8._24_8_,4);
    this->_raycastAtAngleHit2D.fields.m_Collider = (int32_t)fStack_88;
    bVar7 = UnityEngine_RaycastHit2D__op_Implicit
                      ((UnityEngine_RaycastHit2D_o *)auStack_a8);
    if (bVar7) {
      this->_returnRaycastData.fields.Hit = true;
      UVar11 = UnityEngine_Ray2D__get_direction
                         (&this->_raycastAtAngleHit2D);
      pMVar12 = &this->_returnRaycastData;
      (pMVar12->fields).Point.fields.x = UVar11.fields.x;
      (pMVar12->fields).Point.fields.y = UVar11.fields.y;
      this->_returnRaycastData.fields.Point.fields.z = 0.0;
      fVar13 = UnityEngine_Keyframe__get_outWeight
                         (&this->_raycastAtAngleHit2D);
    }
    else {
      this->_returnRaycastData.fields.Hit = bVar7;
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820737ef;
      pUVar8 = UnityEngine_Transform__get_position(&UStack_b8,pUVar9);
      fVar13 = this->VisionRadius;
      fVar1 = this->_direction.fields.y;
      fVar2 = this->_direction.fields.z;
      fVar3 = (pUVar8->fields).y;
      fVar4 = (pUVar8->fields).z;
      pMVar12 = &this->_returnRaycastData;
      (pMVar12->fields).Point.fields.x =
           fVar13 * this->_direction.fields.x + (pUVar8->fields).x;
      (pMVar12->fields).Point.fields.y = fVar13 * fVar1 + fVar3;
      this->_returnRaycastData.fields.Point.fields.z = fVar13 * fVar2 + fVar4;
      fVar13 = this->VisionRadius;
    }
    this->_returnRaycastData.fields.Distance = fVar13;
    this->_returnRaycastData.fields.Angle = angle;
    uVar6 = *(undefined3 *)&this->_returnRaycastData.fields.field_0x1;
    fVar13 = this->_returnRaycastData.fields.Point.fields.x;
    pMVar12 = &this->_returnRaycastData;
    fVar1 = (pMVar12->fields).Point.fields.y;
    fVar2 = (pMVar12->fields).Point.fields.z;
    fVar3 = this->_returnRaycastData.fields.Distance;
    fVar4 = this->_returnRaycastData.fields.Angle;
    (__return_storage_ptr__->fields).Hit = this->_returnRaycastData.fields.Hit;
    *(undefined3 *)&(__return_storage_ptr__->fields).field_0x1 = uVar6;
    (__return_storage_ptr__->fields).Point.fields.x = fVar13;
    (__return_storage_ptr__->fields).Point.fields.y = fVar1;
    (__return_storage_ptr__->fields).Point.fields.z = fVar2;
    (__return_storage_ptr__->fields).Distance = fVar3;
    (__return_storage_ptr__->fields).Angle = fVar4;
    return __return_storage_ptr__;
  }
code_r0x0001820737ef:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pMVar12 = (MoreMountains_Tools_MMConeOfVision2D_RaycastData_o *)(*pcVar5)();
  return pMVar12;
}


// RVA 0x2073ec0


void MoreMountains_Tools_MMConeOfVision2D___ctor
               (MoreMountains_Tools_MMConeOfVision2D_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Transform__o *__this_00;
  System_Collections_Generic_List_Vector3__o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->VisionRadius = 5.0;
  this->VisionAngle = 20.0;
  this->ShouldScanForTargets = true;
  this->ScanFrequencyInSeconds = 1.0;
  __this_00 = (System_Collections_Generic_List_Transform__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Transform>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<Transform>__ctor__);
  this->VisibleTargets = __this_00;
  func_0x00018044ee10(&this->VisibleTargets,__this_00);
  this->ShouldDrawMesh = true;
  this->MeshDensity = 0.2;
  this->EdgePrecision = 3;
  this->EdgeThreshold = 0.5;
  __this_01 = (System_Collections_Generic_List_Vector3__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Vector3>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<Vector3>__ctor__);
  this->_viewPoints = __this_01;
  func_0x00018044ee10(&this->_viewPoints,__this_01);
  return;
}


