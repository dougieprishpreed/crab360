// RVA 0x2075200


UnityEngine_Vector3_o *
MoreMountains_Tools_MMConeOfVision__get_Center
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_Tools_MMConeOfVision_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  code *pcVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    fVar1 = this->Offset.fields.z;
    fVar2 = (pUVar6->fields).z;
    (__return_storage_ptr__->fields).x = this->Offset.fields.x + (pUVar6->fields).x;
    fVar3 = this->Offset.fields.y;
    fVar4 = (pUVar6->fields).y;
    (__return_storage_ptr__->fields).z = fVar1 + fVar2;
    (__return_storage_ptr__->fields).y = fVar3 + fVar4;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pUVar6 = (UnityEngine_Vector3_o *)(*pcVar5)();
  return pUVar6;
}


// RVA 0x2073fc0


void MoreMountains_Tools_MMConeOfVision__Awake
               (MoreMountains_Tools_MMConeOfVision_o *__this,MethodInfo *method)

{
  UnityEngine_MeshFilter_o *__this_00;
  code *pcVar1;
  UnityEngine_Mesh_o *__this_01;
  
  __this_01 = (UnityEngine_Mesh_o *)func_0x00018044fd60(UnityEngine_Mesh_TypeInfo);
  UnityEngine_Mesh___ctor(__this_01);
  this->_visionMesh = __this_01;
  func_0x00018044ee10(&this->_visionMesh,__this_01);
  if (this->ShouldDrawMesh != false) {
    __this_00 = this->VisionMeshFilter;
    if (__this_00 == (UnityEngine_MeshFilter_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_MeshFilter__set_mesh(__this_00,this->_visionMesh);
  }
  return;
}


// RVA 0x2074900


void MoreMountains_Tools_MMConeOfVision__LateUpdate
               (MoreMountains_Tools_MMConeOfVision_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  
  fVar2 = UnityEngine_Time__get_time();
  fVar2 = fVar2 - this->_lastScanTimestamp;
  pfVar1 = &this->ScanFrequencyInSeconds;
  if ((*pfVar1 <= fVar2 && fVar2 != *pfVar1) && (this->ShouldScanForTargets != false)) {
    (*(__this->klass->vtable)._8_ScanForTargets.methodPtr)
              (__this,(__this->klass->vtable)._8_ScanForTargets.method);
  }
                                          (*(__this->klass->vtable)._9_DrawMesh.methodPtr)
            (__this,(__this->klass->vtable)._9_DrawMesh.method);
  return;
}


// RVA 0x20750d0


void MoreMountains_Tools_MMConeOfVision__SetDirectionAndAngles
               (MoreMountains_Tools_MMConeOfVision_o *__this,UnityEngine_Vector3_o *direction,
               UnityEngine_Vector3_o *eulerAngles,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (direction->fields).y;
  fVar1 = (direction->fields).z;
  this->Direction.fields.x = (direction->fields).x;
  this->Direction.fields.y = fVar2;
  fVar2 = (eulerAngles->fields).x;
  fVar3 = (eulerAngles->fields).y;
  this->Direction.fields.z = fVar1;
  fVar1 = (eulerAngles->fields).z;
  this->EulerAngles.fields.x = fVar2;
  this->EulerAngles.fields.y = fVar3;
  this->EulerAngles.fields.z = fVar1;
  return;
}


// RVA 0x2074b50


void MoreMountains_Tools_MMConeOfVision__ScanForTargets
               (MoreMountains_Tools_MMConeOfVision_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int32_t length;
  float fVar6;
  undefined4 uVar7;
  System_Collections_Generic_List_Transform__o *pSVar8;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar9;
  bool bVar10;
  UnityEngine_Object_o *x;
  bool bVar11;
  UnityEngine_LayerMask_o UVar12;
  undefined8 *puVar13;
  UnityEngine_Collider_array *pUVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  float *pfVar17;
  MethodInfo *method_00;
  uint uVar18;
  MoreMountains_Tools_MMConeOfVision_o *pMVar19;
  float fVar20;
  UnityEngine_Vector3_Fields UStack_1a8;
  MoreMountains_Tools_MMConeOfVision_o *pMStack_198;
  UnityEngine_Vector3_Fields UStack_188;
  undefined8 uStack_178;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_170;
  undefined1 auStack_168 [8];
  void *pvStack_160;
  UnityEngine_Object_o *pUStack_158;
  UnityEngine_Collider_array *pUStack_150;
  undefined8 uStack_148;
  float fStack_140;
  undefined8 uStack_138;
  float fStack_130;
  undefined8 uStack_128;
  float fStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  UnityEngine_Vector3_Fields aUStack_108 [2];
  undefined1 auStack_f0 [16];
  UnityEngine_Object_o *pUStack_e0;
  UnityEngine_Vector3_o UStack_d8;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  UnityEngine_Vector3_o UStack_98;
  undefined1 auStack_88 [80];
  
  auStack_168 = (undefined1  [8])0x0;
  pvStack_160 = (void *)0x0;
  pUStack_158 = (UnityEngine_Object_o *)0x0;
  fVar20 = UnityEngine_Time__get_time();
  this->_lastScanTimestamp = fVar20;
  pSVar8 = this->VisibleTargets;
  if (pSVar8 != (System_Collections_Generic_List_Transform__o *)0x0) {
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    length = (pSVar8->fields)._size;
    uVar18 = 0;
    (pSVar8->fields)._size = 0;
    pMStack_198 = __this;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,length);
    }
    puVar13 = (undefined8 *)
              (*(__this->klass->vtable)._4_get_Center.methodPtr)
                        (&UStack_188,__this,(__this->klass->vtable)._4_get_Center.method);
    uVar4 = *puVar13;
    fVar6 = *(float *)(puVar13 + 1);
    fVar20 = this->VisionRadius;
    UVar12 = UnityEngine_UIElements_EasingFunction__op_Implicit
                       (this->TargetMask.fields.m_Mask);
    UStack_1a8._0_8_ = uVar4;
    UStack_1a8.z = fVar6;
    pUVar14 = UnityEngine_Physics__OverlapSphere
                        ((UnityEngine_Vector3_o *)&UStack_1a8,fVar20,(int32_t)UVar12.fields.m_Mask);
    this->_targetsWithinDistance = pUVar14;
    func_0x00018044ee10(&this->_targetsWithinDistance);
    pUVar14 = this->_targetsWithinDistance;
    pMVar19 = __this;
    pUStack_150 = pUVar14;
    if (pUVar14 != (UnityEngine_Collider_array *)0x0) {
      do {
        uVar2 = (uint)pUVar14->max_length;
        if ((int)uVar2 <= (int)uVar18) {
          return;
        }
        if (uVar2 <= uVar18) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        if ((UnityEngine_Component_o *)pUVar14->m_Items[(int)uVar18] ==
            (UnityEngine_Component_o *)0x0) break;
        pUVar15 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar14->m_Items[(int)uVar18]);
        this->_target = pUVar15;
        func_0x00018044ee10(&this->_target,pUVar15);
        pUVar15 = this->_target;
        if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
        pUVar16 = UnityEngine_Transform__get_position(&UStack_d8,pUVar15);
        fVar20 = (pUVar16->fields).x;
        fVar6 = (pUVar16->fields).y;
        fVar3 = (pUVar16->fields).z;
        pfVar17 = (float *)(*(pMVar19->klass->vtable)._4_get_Center.methodPtr)(auStack_c8,__this);
        UStack_1a8.y = fVar6 - pfVar17[1];
        UStack_1a8.x = fVar20 - *pfVar17;
        UStack_1a8.z = fVar3 - pfVar17[2];
        puVar13 = (undefined8 *)FUN_18063e580(auStack_b8,&UStack_1a8);
        uStack_148 = *puVar13;
        fStack_140 = *(float *)(puVar13 + 1);
        this->_directionToTarget.fields.x = (float)(int)uStack_148;
        this->_directionToTarget.fields.y = (float)(int)((ulonglong)uStack_148 >> 0x20);
        this->_directionToTarget.fields.z = fStack_140;
        uStack_138._0_4_ = this->Direction.fields.x;
        uStack_138._4_4_ = this->Direction.fields.y;
        fStack_130 = this->Direction.fields.z;
        fVar20 = (float)FUN_18071c770(&uStack_138);
        if (fVar20 < this->VisionAngle * 0.5) {
          puVar13 = (undefined8 *)
                    (*(pMVar19->klass->vtable)._4_get_Center.methodPtr)(auStack_a8,__this);
          pUVar15 = this->_target;
          if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
          uVar4 = *puVar13;
          uVar7 = *(undefined4 *)(puVar13 + 1);
          pUVar16 = UnityEngine_Transform__get_position(&UStack_98,pUVar15);
          uStack_128._0_4_ = (pUVar16->fields).x;
          uStack_128._4_4_ = (pUVar16->fields).y;
          fStack_120 = (pUVar16->fields).z;
          uStack_118 = uVar4;
          uStack_110 = uVar7;
          fVar20 = (float)FUN_18060cb60(&uStack_118,&uStack_128,0);
          this->_distanceToTarget = fVar20;
          __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                      this->VisibleTargets;
          if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) break;
          method_00 = _Method_System_Collections_Generic_List<Transform>_GetEnumerator__;
          System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_f0,__this_00,
                     (MethodInfo_DD9F30 *)
                     _Method_System_Collections_Generic_List<Transform>_GetEnumerator__);
          auStack_168 = (undefined1  [8])auStack_f0._0_8_;
          pvStack_160 = (void *)auStack_f0._8_8_;
          pUStack_158 = pUStack_e0;
          uStack_178 = 0;
          bVar10 = false;
          pSStack_170 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_168;
          while (bVar11 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_168,
                                     _Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__
                                    ), x = pUStack_158, bVar11) {
            pUVar15 = this->_target;
            method_00 = (MethodInfo *)0x0;
            bVar11 = UnityEngine_Object__op_Equality
                               (x,(UnityEngine_Object_o *)pUVar15);
            if (bVar11) {
              bVar10 = true;
            }
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_168,
                     _Method_System_Collections_Generic_List_Enumerator<Transform>_Dispose__,
                     method_00);
          puVar13 = (undefined8 *)
                    (*(pMStack_198->klass->vtable)._4_get_Center.methodPtr)(auStack_88);
          uVar4 = *puVar13;
          fVar6 = *(float *)(puVar13 + 1);
          uVar5._0_4_ = this->_directionToTarget.fields.x;
          uVar5._4_4_ = this->_directionToTarget.fields.y;
          fVar3 = this->_directionToTarget.fields.z;
          fVar20 = this->_distanceToTarget;
          UVar12 = UnityEngine_UIElements_EasingFunction__op_Implicit
                             (this->ObstacleMask.fields.m_Mask);
          UStack_188._0_8_ = uVar4;
          UStack_188.z = fVar6;
          aUStack_108[0]._0_8_ = uVar5;
          aUStack_108[0].z = fVar3;
          bVar11 = UnityEngine_Physics__Raycast
                             ((UnityEngine_Vector3_o *)&UStack_188,
                              (UnityEngine_Vector3_o *)aUStack_108,fVar20,
                              (int32_t)UVar12.fields.m_Mask);
          pMVar19 = pMStack_198;
          if (!bVar11 && !bVar10) {
            if (this->VisibleTargets ==
                (System_Collections_Generic_List_Transform__o *)0x0) break;
            FUN_1800036f0();
            pMVar19 = pMStack_198;
          }
        }
        uVar18 = uVar18 + 1;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2074050


void MoreMountains_Tools_MMConeOfVision__DrawMesh
               (MoreMountains_Tools_MMConeOfVision_o *__this,MethodInfo *method)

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
  MoreMountains_Tools_MMConeOfVision_RaycastData_o *pMVar21;
  MoreMountains_Tools_MMConeOfVision_MeshEdgePosition_o *pMVar22;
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
  MoreMountains_Tools_MMConeOfVision_RaycastData_Fields MStack_108;
  MoreMountains_Tools_MMConeOfVision_RaycastData_Fields aMStack_e8 [2];
  undefined8 uStack_b8;
  float fStack_b4;
  MoreMountains_Tools_MMConeOfVision_MeshEdgePosition_o aMStack_b0 [5];
  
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
        pMVar21 = MoreMountains_Tools_MMConeOfVision__RaycastAtAngle
                            ((MoreMountains_Tools_MMConeOfVision_RaycastData_o *)&MStack_108,__this,
                             ((float)iVar25 * (fVar3 / (float)iVar20) +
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
            if ((bVar24 & (*pfVar2 <= fVar28 && fVar28 != *pfVar2)) == 0) goto code_r0x0001820743dd;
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
          pMVar22 = MoreMountains_Tools_MMConeOfVision__FindMeshEdgePosition
                              (aMStack_b0,__this,
                               (MoreMountains_Tools_MMConeOfVision_RaycastData_o *)&MStack_108,
                               (MoreMountains_Tools_MMConeOfVision_RaycastData_o *)aMStack_e8);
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
            if (pSVar9 == (System_Collections_Generic_List_Vector3__o *)0x0) goto DAT_1820746ef;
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
            if (pSVar9 == (System_Collections_Generic_List_Vector3__o *)0x0) goto DAT_1820746ef;
            UStack_158.y = (float)uVar5;
            UStack_158.x = (float)uVar7;
            UStack_158.z = fStack_b4;
            FUN_180004060(pSVar9,&UStack_158,_Method_System_Collections_Generic_List<Vector3>_Add__)
            ;
          }
        }
code_r0x0001820743dd:
        if (this->_viewPoints == (System_Collections_Generic_List_Vector3__o *)0x0)
        goto DAT_1820746ef;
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
code_r0x0001820746f5:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        fVar28 = this->Offset.fields.y;
        fVar3 = this->Offset.fields.z;
        pUVar11->m_Items[0].fields.x = this->Offset.fields.x;
        pUVar11->m_Items[0].fields.y = fVar28;
        pUVar11->m_Items[0].fields.z = fVar3;
        if (0 < iVar25) {
          do {
            pUVar11 = this->_vertices;
            __this_00 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this);
            pSVar9 = this->_viewPoints;
            if (pSVar9 == (System_Collections_Generic_List_Vector3__o *)0x0) goto DAT_1820746ef;
            index = (int)uVar27;
            System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                      ((UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)&UStack_148,
                       (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)pSVar9,
                       index,_Method_System_Collections_Generic_List<Vector3>_get_Item__);
            if (__this_00 == (UnityEngine_Transform_o *)0x0) goto DAT_1820746ef;
            UStack_158.x = UStack_148.x;
            UStack_158.y = UStack_148.y;
            UStack_158.z = UStack_148.z;
            pUVar23 = UnityEngine_Transform__InverseTransformPoint
                                ((UnityEngine_Vector3_o *)&UStack_128,__this_00,
                                 (UnityEngine_Vector3_o *)&UStack_158);
            if (pUVar11 == (UnityEngine_Vector3_array *)0x0) goto DAT_1820746ef;
            if ((uint)pUVar11->max_length <= index + 1U) goto code_r0x0001820746f5;
            fVar28 = (pUVar23->fields).y;
            fVar3 = (pUVar23->fields).z;
            pUVar11->m_Items[uVar27 + 1].fields.x = (pUVar23->fields).x;
            pUVar11->m_Items[uVar27 + 1].fields.y = fVar28;
            pUVar11->m_Items[uVar27 + 1].fields.z = fVar3;
            if (index < iVar25 + -1) {
              pSVar12 = this->_triangles;
              if (pSVar12 == (System_Int32_array *)0x0) goto DAT_1820746ef;
              if ((uint)pSVar12->max_length <= (uint)(index * 3)) goto code_r0x0001820746f5;
              pSVar12->m_Items[index * 3] = 0;
              pSVar12 = this->_triangles;
              if (pSVar12 == (System_Int32_array *)0x0) goto DAT_1820746ef;
              if ((uint)pSVar12->max_length <= index * 3 + 1U) goto code_r0x0001820746f5;
              pSVar12->m_Items[(longlong)(index * 3) + 1] = index + 1;
              pSVar12 = this->_triangles;
              if (pSVar12 == (System_Int32_array *)0x0) goto DAT_1820746ef;
              if ((uint)pSVar12->max_length <= index * 3 + 2U) goto code_r0x0001820746f5;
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
            UnityEngine_Mesh__set_vertices(pUVar13,this->_vertices);
            pUVar13 = this->_visionMesh;
            if (pUVar13 != (UnityEngine_Mesh_o *)0x0) {
              UnityEngine_Mesh__set_triangles(pUVar13,this->_triangles)
              ;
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
DAT_1820746ef:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2074700


MoreMountains_Tools_MMConeOfVision_MeshEdgePosition_o *
MoreMountains_Tools_MMConeOfVision__FindMeshEdgePosition
          (MoreMountains_Tools_MMConeOfVision_MeshEdgePosition_o *__return_storage_ptr__,
          MoreMountains_Tools_MMConeOfVision_o *__this,
          MoreMountains_Tools_MMConeOfVision_RaycastData_o *minimumViewCast,
          MoreMountains_Tools_MMConeOfVision_RaycastData_o *maximumViewCast,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  MoreMountains_Tools_MMConeOfVision_RaycastData_o *pMVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined1 uStack_8c;
  MoreMountains_Tools_MMConeOfVision_RaycastData_o aMStack_80 [5];
  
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
      pMVar8 = MoreMountains_Tools_MMConeOfVision__RaycastAtAngle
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


// RVA 0x2074950


MoreMountains_Tools_MMConeOfVision_RaycastData_o *
MoreMountains_Tools_MMConeOfVision__RaycastAtAngle
          (MoreMountains_Tools_MMConeOfVision_RaycastData_o *__return_storage_ptr__,
          MoreMountains_Tools_MMConeOfVision_o *__this,float angle,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  int32_t iVar7;
  MoreMountains_Tools_MMConeOfVision_c *pMVar8;
  MoreMountains_Tools_MMConeOfVision_RaycastData_o *pMVar9;
  undefined3 uVar10;
  bool bVar11;
  UnityEngine_LayerMask_o layerMask;
  UnityEngine_Vector3_o *pUVar12;
  undefined8 *puVar13;
  float *pfVar14;
  UnityEngine_Vector3Int_o *pUVar15;
  float fVar16;
  UnityEngine_Vector3_Fields UStack_88;
  UnityEngine_Vector3Int_Fields aUStack_78 [6];
  
  pUVar12 = MoreMountains_Tools_MMMaths__DirectionFromAngle
                      ((UnityEngine_Vector3_o *)aUStack_78,angle,0.0);
  fVar16 = (pUVar12->fields).z;
  fVar6 = (pUVar12->fields).y;
  pMVar8 = __this->klass;
  this->_direction.fields.x = (pUVar12->fields).x;
  this->_direction.fields.y = fVar6;
  this->_direction.fields.z = fVar16;
  puVar13 = (undefined8 *)
            (*(pMVar8->vtable)._4_get_Center.methodPtr)
                      (aUStack_78,__this,(pMVar8->vtable)._4_get_Center.method);
  uVar4._0_4_ = this->_direction.fields.x;
  uVar4._4_4_ = this->_direction.fields.y;
  fVar6 = this->_direction.fields.z;
  uVar5 = *puVar13;
  iVar7 = *(int32_t *)(puVar13 + 1);
  fVar16 = this->VisionRadius;
  layerMask = UnityEngine_UIElements_EasingFunction__op_Implicit
                        (this->ObstacleMask.fields.m_Mask);
  UStack_88._0_8_ = uVar4;
  UStack_88.z = fVar6;
  aUStack_78[0]._0_8_ = uVar5;
  aUStack_78[0].m_Z = iVar7;
  bVar11 = UnityEngine_Physics__Raycast
                     ((UnityEngine_Vector3_o *)aUStack_78,(UnityEngine_Vector3_o *)&UStack_88,
                      &this->_raycastAtAngleHit,fVar16,(int32_t)layerMask.fields.m_Mask);
  if (bVar11) {
    this->_returnRaycastData.fields.Hit = true;
    pUVar15 = UnityEngine_Bounds__get_center
                        ((UnityEngine_Vector3Int_o *)aUStack_78,
                         (UnityEngine_Tilemaps_Tilemap_SyncTile_o *)
                         &this->_raycastAtAngleHit);
    fVar16 = (float)(pUVar15->fields).m_Z;
    iVar7 = (pUVar15->fields).m_Y;
    pMVar9 = &this->_returnRaycastData;
    (pMVar9->fields).Point.fields.x = (float)(pUVar15->fields).m_X;
    (pMVar9->fields).Point.fields.y = (float)iVar7;
    this->_returnRaycastData.fields.Point.fields.z = fVar16;
    fVar16 = UnityEngine_RaycastHit__get_distance
                       ((UnityEngine_Touch_o *)&this->_raycastAtAngleHit);
  }
  else {
    this->_returnRaycastData.fields.Hit = bVar11;
    pfVar14 = (float *)(*(__this->klass->vtable)._4_get_Center.methodPtr)
                                 (aUStack_78,__this,(__this->klass->vtable)._4_get_Center.method);
    fVar16 = this->VisionRadius;
    fVar6 = this->_direction.fields.y;
    fVar1 = this->_direction.fields.z;
    fVar2 = pfVar14[1];
    fVar3 = pfVar14[2];
    pMVar9 = &this->_returnRaycastData;
    (pMVar9->fields).Point.fields.x = fVar16 * this->_direction.fields.x + *pfVar14;
    (pMVar9->fields).Point.fields.y = fVar16 * fVar6 + fVar2;
    this->_returnRaycastData.fields.Point.fields.z = fVar16 * fVar1 + fVar3;
    fVar16 = this->VisionRadius;
  }
  this->_returnRaycastData.fields.Distance = fVar16;
  this->_returnRaycastData.fields.Angle = angle;
  uVar10 = *(undefined3 *)&this->_returnRaycastData.fields.field_0x1;
  fVar16 = this->_returnRaycastData.fields.Point.fields.x;
  pMVar9 = &this->_returnRaycastData;
  fVar6 = (pMVar9->fields).Point.fields.y;
  fVar1 = (pMVar9->fields).Point.fields.z;
  fVar2 = this->_returnRaycastData.fields.Distance;
  fVar3 = this->_returnRaycastData.fields.Angle;
  (__return_storage_ptr__->fields).Hit = this->_returnRaycastData.fields.Hit;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x1 = uVar10;
  (__return_storage_ptr__->fields).Point.fields.x = fVar16;
  (__return_storage_ptr__->fields).Point.fields.y = fVar6;
  (__return_storage_ptr__->fields).Point.fields.z = fVar1;
  (__return_storage_ptr__->fields).Distance = fVar2;
  (__return_storage_ptr__->fields).Angle = fVar3;
  return __return_storage_ptr__;
}


// RVA 0x2075100


void MoreMountains_Tools_MMConeOfVision___ctor
               (MoreMountains_Tools_MMConeOfVision_o *__this,MethodInfo *method)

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


