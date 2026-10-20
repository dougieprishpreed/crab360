// RVA 0x207d970


void MoreMountains_TopDownEngine_AIActionMoveRandomlyGrid__Initialization
               (MoreMountains_TopDownEngine_AIActionMoveRandomlyGrid_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  float fVar4;
  char cVar5;
  UnityEngine_GameObject_o *pUVar6;
  MoreMountains_TopDownEngine_CharacterGridMovement_o *__this_00;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar7;
  UnityEngine_Collider_o *pUVar8;
  UnityEngine_Collider2D_o *pUVar9;
  UnityEngine_Vector2_array *pUVar10;
  UnityEngine_Vector3_array *pUVar11;
  
  if (cRam0000000184be7113 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterGridMovement>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Collider2D>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Collider>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<TopDownController>__);
    il2cpp_init_metadata(&UnityEngine_Vector2___TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Vector3___TypeInfo);
    cRam0000000184be7113 = '\x01';
  }
  cVar5 = (*(__this->klass->vtable)._7_get_ShouldInitialize.methodPtr)(__this);
  if (cVar5 == '\0') {
    return;
  }
  MoreMountains_Tools_AIAction__Initialization
            ((Unity_Services_Core_Internal_UnityServicesInternal_o *)__this);
  pUVar6 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
    __this_00 = (MoreMountains_TopDownEngine_CharacterGridMovement_o *)
                UnityEngine_GameObject__GetComponentInParent<object>
                          (pUVar6,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    if (__this_00 != (MoreMountains_TopDownEngine_CharacterGridMovement_o *)0x0) {
      __this_00 = (MoreMountains_TopDownEngine_CharacterGridMovement_o *)
                  MoreMountains_TopDownEngine_Character__FindAbility<object>
                            ((MoreMountains_TopDownEngine_Character_o *)__this_00,
                             _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterGridMovement>__
                            );
    }
    this->_characterGridMovement = __this_00;
    func_0x00018044ee10(&this->_characterGridMovement);
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      pMVar7 = (MoreMountains_TopDownEngine_TopDownController_o *)
               UnityEngine_GameObject__GetComponentInParent<object>
                         (pUVar6,
                          _Method_UnityEngine_GameObject_GetComponentInParent<TopDownController>__);
      this->_topDownController = pMVar7;
      func_0x00018044ee10(&this->_topDownController);
      pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        pUVar8 = (UnityEngine_Collider_o *)
                 UnityEngine_GameObject__GetComponentInParent<object>
                           (pUVar6,_Method_UnityEngine_GameObject_GetComponentInParent<Collider>__);
        this->_collider = pUVar8;
        func_0x00018044ee10(&this->_collider);
        pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          pUVar9 = (UnityEngine_Collider2D_o *)
                   UnityEngine_GameObject__GetComponentInParent<object>
                             (pUVar6,
                              _Method_UnityEngine_GameObject_GetComponentInParent<Collider2D>__);
          this->_collider2D = pUVar9;
          func_0x00018044ee10(&this->_collider2D,pUVar9);
          pUVar10 = (UnityEngine_Vector2_array *)
                    func_0x00018044ee90(UnityEngine_Vector2___TypeInfo,4);
          if (pUVar10 != (UnityEngine_Vector2_array *)0x0) {
            if ((int)pUVar10->max_length != 0) {
              fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.y;
              pUVar10->m_Items[0].fields.x =
                   (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.x;
              pUVar10->m_Items[0].fields.y = fVar1;
              if (1 < (uint)pUVar10->max_length) {
                fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.y;
                pUVar10->m_Items[1].fields.x =
                     (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.x;
                pUVar10->m_Items[1].fields.y = fVar1;
                if (2 < (uint)pUVar10->max_length) {
                  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.y;
                  pUVar10->m_Items[2].fields.x =
                       (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.x;
                  pUVar10->m_Items[2].fields.y = fVar1;
                  if (3 < (uint)pUVar10->max_length) {
                    fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.y;
                    pUVar10->m_Items[3].fields.x =
                         (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.x;
                    pUVar10->m_Items[3].fields.y = fVar1;
                    this->_raycastDirections2D = pUVar10;
                    func_0x00018044ee10(&this->_raycastDirections2D,pUVar10);
                    pUVar11 = (UnityEngine_Vector3_array *)
                              func_0x00018044ee90(UnityEngine_Vector3___TypeInfo,4);
                    if (pUVar11 == (UnityEngine_Vector3_array *)0x0) goto DAT_18207dd9f;
                    if ((int)pUVar11->max_length != 0) {
                      pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
                      fVar4 = (pUVar2->leftVector).fields.y;
                      fVar1 = (pUVar2->leftVector).fields.z;
                      pUVar11->m_Items[0].fields.x = (pUVar2->leftVector).fields.x;
                      pUVar11->m_Items[0].fields.y = fVar4;
                      pUVar11->m_Items[0].fields.z = fVar1;
                      if (1 < (uint)pUVar11->max_length) {
                        pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
                        fVar4 = (pUVar2->rightVector).fields.y;
                        fVar1 = (pUVar2->rightVector).fields.z;
                        pUVar11->m_Items[1].fields.x = (pUVar2->rightVector).fields.x;
                        pUVar11->m_Items[1].fields.y = fVar4;
                        pUVar11->m_Items[1].fields.z = fVar1;
                        if (2 < (uint)pUVar11->max_length) {
                          pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
                          fVar4 = (pUVar2->forwardVector).fields.y;
                          fVar1 = (pUVar2->forwardVector).fields.z;
                          pUVar11->m_Items[2].fields.x = (pUVar2->forwardVector).fields.x;
                          pUVar11->m_Items[2].fields.y = fVar4;
                          pUVar11->m_Items[2].fields.z = fVar1;
                          if (3 < (uint)pUVar11->max_length) {
                            pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
                            fVar4 = (pUVar2->backVector).fields.y;
                            fVar1 = (pUVar2->backVector).fields.z;
                            pUVar11->m_Items[3].fields.x = (pUVar2->backVector).fields.x;
                            pUVar11->m_Items[3].fields.y = fVar4;
                            pUVar11->m_Items[3].fields.z = fVar1;
                            this->_raycastDirections3D = pUVar11;
                            func_0x00018044ee10(&this->_raycastDirections3D,pUVar11);
                            (*(__this->klass->vtable)._14_PickNewDirection.methodPtr)
                                      (__this,(__this->klass->vtable)._14_PickNewDirection.method);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            /*IndexOutOfRange*/ THROW();
            return;
          }
        }
      }
    }
  }
DAT_18207dd9f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207de30


void MoreMountains_TopDownEngine_AIActionMoveRandomlyGrid__PerformAction
               (MoreMountains_TopDownEngine_AIActionMoveRandomlyGrid_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._13_CheckForObstacles.methodPtr)
            (__this,(__this->klass->vtable)._13_CheckForObstacles.method);
  (*(__this->klass->vtable)._15_CheckForDuration.methodPtr)
            (__this,(__this->klass->vtable)._15_CheckForDuration.method);
                                          (*(__this->klass->vtable)._12_Move.methodPtr)(__this,(__this->klass->vtable)._12_Move.method);
  return;
}


// RVA 0x207ddb0


void MoreMountains_TopDownEngine_AIActionMoveRandomlyGrid__Move
               (MoreMountains_TopDownEngine_AIActionMoveRandomlyGrid_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterGridMovement_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->_characterGridMovement;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterGridMovement_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._43_SetMovement.methodPtr)
              (pMVar1,this->_direction.fields,
               (pMVar1->klass->vtable)._43_SetMovement.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207d5d0


void MoreMountains_TopDownEngine_AIActionMoveRandomlyGrid__CheckForObstacles
               (MoreMountains_TopDownEngine_AIActionMoveRandomlyGrid_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  float fVar2;
  undefined8 uVar3;
  UnityEngine_LayerMask_o UVar4;
  int32_t iVar5;
  UnityEngine_Collider2D_o *__this_00;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar6;
  UnityEngine_Collider_o *__this_01;
  code *pcVar7;
  UnityEngine_Vector2_Fields UVar8;
  UnityEngine_Vector2_Fields UVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector2_Fields UVar14;
  undefined4 uVar15;
  char cVar16;
  UnityEngine_Vector2_Fields *pUVar17;
  UnityEngine_RaycastHit2D_o *pUVar18;
  UnityEngine_RaycastHit_o *pUVar19;
  float fVar20;
  float fVar21;
  UnityEngine_RaycastHit2D_o UStack_f8;
  float fStack_d4;
  int32_t iStack_d0;
  UnityEngine_Vector3_Fields UStack_c8;
  UnityEngine_Vector2_Fields UStack_b8;
  UnityEngine_Vector2_Fields UStack_b0;
  UnityEngine_RaycastHit_o aUStack_98 [3];
  
  fVar20 = UnityEngine_Time__get_time();
  if (fVar20 - this->_lastObstacleDetectionTimestamp <
      this->ObstaclesCheckFrequency) {
    return;
  }
  fVar21 = UnityEngine_Time__get_time();
  pUVar1 = &this->_direction;
  fVar20 = (pUVar1->fields).x;
  fVar2 = this->_direction.fields.y;
  UVar8 = pUVar1->fields;
  this->_lastObstacleDetectionTimestamp = fVar21;
  if (this->Mode == 1) {
    __this_01 = this->_collider;
    this->_temp3DVector.fields.x = UVar8.x;
    this->_temp3DVector.fields.y = UVar8.y;
    this->_temp3DVector.fields.z = 0.0;
    this->_temp3DVector.fields.z = this->_direction.fields.y;
    this->_temp3DVector.fields.y = 0.0;
    if (__this_01 != (UnityEngine_Collider_o *)0x0) {
      pUVar17 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Collider__get_bounds
                          ((UnityEngine_Bounds_o *)&UStack_b8,__this_01);
      UVar8 = *pUVar17;
      UStack_f8.fields.m_Point.fields = pUVar17[1];
      UStack_f8.fields.m_Normal.fields = pUVar17[2];
      fVar21 = UStack_f8.fields.m_Point.fields.x;
      uVar3._0_4_ = this->_temp3DVector.fields.x;
      uVar3._4_4_ = this->_temp3DVector.fields.y;
      fVar2 = this->_temp3DVector.fields.z;
      fVar20 = this->ObstaclesDetectionDistance;
      UVar4.fields.m_Mask =
           (UnityEngine_LayerMask_Fields)this->ObstacleLayerMask.fields.m_Mask;
      UStack_f8.fields.m_Centroid.fields = UVar8;
      pUVar17 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Color__get_gray((UnityEngine_Color_o *)&UStack_f8);
      UVar9 = *pUVar17;
      UVar14 = pUVar17[1];
      UStack_b0.x = fVar21;
      UStack_f8.fields.m_Centroid.fields = UVar9;
      UStack_f8.fields.m_Point.fields = UVar14;
      UStack_c8._0_8_ = uVar3;
      UStack_c8.z = fVar2;
      UStack_b8 = UVar8;
      pUVar19 = MoreMountains_Tools_MMDebug__Raycast3D
                          (aUStack_98,(UnityEngine_Vector3_o *)&UStack_b8,
                           (UnityEngine_Vector3_o *)&UStack_c8,fVar20,UVar4,
                           (UnityEngine_Color_o *)&UStack_f8,false,0);
      pMVar6 = this->_topDownController;
      UStack_f8.fields.m_Normal.fields.x = (pUVar19->fields).m_Normal.fields.y;
      UStack_f8.fields.m_Normal.fields.y = (pUVar19->fields).m_Normal.fields.z;
      uVar15 = (pUVar19->fields).m_FaceID;
      UStack_f8.fields.m_Fraction = (pUVar19->fields).m_Distance;
      UStack_f8.fields.m_Collider = (int32_t)(pUVar19->fields).m_UV.fields.x;
      fStack_d4 = (pUVar19->fields).m_UV.fields.y;
      iStack_d0 = (pUVar19->fields).m_Collider;
      fVar20 = (pUVar19->fields).m_Point.fields.y;
      fVar2 = (pUVar19->fields).m_Point.fields.z;
      fVar21 = (pUVar19->fields).m_Normal.fields.x;
      UStack_f8.fields.m_Distance = (float)uVar15;
      this->_hit.fields.m_Point.fields.x = (pUVar19->fields).m_Point.fields.x;
      this->_hit.fields.m_Point.fields.y = fVar20;
      this->_hit.fields.m_Point.fields.z = fVar2;
      this->_hit.fields.m_Normal.fields.x = fVar21;
      this->_hit.fields.m_Normal.fields.y = UStack_f8.fields.m_Normal.fields.x;
      this->_hit.fields.m_Normal.fields.z = UStack_f8.fields.m_Normal.fields.y;
      this->_hit.fields.m_FaceID = uVar15;
      this->_hit.fields.m_Distance = UStack_f8.fields.m_Fraction;
      this->_hit.fields.m_Distance = UStack_f8.fields.m_Fraction;
      this->_hit.fields.m_UV.fields.x = (float)UStack_f8.fields.m_Collider;
      this->_hit.fields.m_UV.fields.y = fStack_d4;
      this->_hit.fields.m_Collider = iStack_d0;
      if (pMVar6 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
        cVar16 = (*(pMVar6->klass->vtable)._24_get_CollidingWithCardinalObstacle.methodPtr)
                           (pMVar6,(pMVar6->klass->vtable)._24_get_CollidingWithCardinalObstacle.
                                   method);
        if (cVar16 == '\0') {
          return;
        }
        (*(__this->klass->vtable)._14_PickNewDirection.methodPtr)
                  (__this,(__this->klass->vtable)._14_PickNewDirection.method);
        return;
      }
    }
  }
  else {
    __this_00 = this->_collider2D;
    this->_temp2DVector.fields.x = fVar20;
    this->_temp2DVector.fields.y = fVar2;
    if (__this_00 != (UnityEngine_Collider2D_o *)0x0) {
      pUVar17 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Collider2D__get_bounds
                          ((UnityEngine_Bounds_o *)&UStack_f8,__this_00);
      UVar9 = *pUVar17;
      UStack_f8.fields.m_Normal.fields = pUVar17[2];
      UVar8 = this->_temp2DVector.fields;
      fVar20 = this->ObstaclesDetectionDistance;
      UVar4.fields.m_Mask =
           (UnityEngine_LayerMask_Fields)this->ObstacleLayerMask.fields.m_Mask;
      pUVar17 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Color__get_gray((UnityEngine_Color_o *)&UStack_f8);
      UStack_b8 = *pUVar17;
      UStack_b0 = pUVar17[1];
      pUVar18 = MoreMountains_Tools_MMDebug__RayCast
                          (&UStack_f8,(UnityEngine_Vector2_o)UVar9,(UnityEngine_Vector2_o)UVar8,
                           fVar20,UVar4,(UnityEngine_Color_o *)&UStack_b8,false);
      iVar5 = (pUVar18->fields).m_Collider;
      fVar20 = (pUVar18->fields).m_Centroid.fields.y;
      fVar2 = (pUVar18->fields).m_Point.fields.x;
      fVar21 = (pUVar18->fields).m_Point.fields.y;
      fVar10 = (pUVar18->fields).m_Normal.fields.x;
      fVar11 = (pUVar18->fields).m_Normal.fields.y;
      fVar12 = (pUVar18->fields).m_Distance;
      fVar13 = (pUVar18->fields).m_Fraction;
      this->_hit2D.fields.m_Centroid.fields.x = (pUVar18->fields).m_Centroid.fields.x;
      this->_hit2D.fields.m_Centroid.fields.y = fVar20;
      this->_hit2D.fields.m_Point.fields.x = fVar2;
      this->_hit2D.fields.m_Point.fields.y = fVar21;
      this->_hit2D.fields.m_Normal.fields.x = fVar10;
      this->_hit2D.fields.m_Normal.fields.y = fVar11;
      this->_hit2D.fields.m_Distance = fVar12;
      this->_hit2D.fields.m_Fraction = fVar13;
      this->_hit2D.fields.m_Collider = iVar5;
      pMVar6 = this->_topDownController;
      if (pMVar6 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
        cVar16 = (*(pMVar6->klass->vtable)._24_get_CollidingWithCardinalObstacle.methodPtr)
                           (pMVar6,(pMVar6->klass->vtable)._24_get_CollidingWithCardinalObstacle.
                                   method);
        if (cVar16 == '\0') {
          return;
        }
        (*(__this->klass->vtable)._14_PickNewDirection.methodPtr)
                  (__this,(__this->klass->vtable)._14_PickNewDirection.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207de80


void MoreMountains_TopDownEngine_AIActionMoveRandomlyGrid__PickNewDirection
               (MoreMountains_TopDownEngine_AIActionMoveRandomlyGrid_o *__this,MethodInfo *method)

{
  UnityEngine_RaycastHit_o *pUVar1;
  int iVar2;
  UnityEngine_LayerMask_o UVar3;
  float fVar4;
  UnityEngine_Vector2_array *pUVar5;
  UnityEngine_Collider2D_o *__this_00;
  UnityEngine_Vector3_array *pUVar6;
  UnityEngine_Collider_o *__this_01;
  code *pcVar7;
  UnityEngine_Vector2_Fields UVar8;
  UnityEngine_Vector2_Fields UVar9;
  UnityEngine_Vector2_Fields UVar10;
  UnityEngine_Vector2_Fields UVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  float fVar18;
  bool bVar19;
  int32_t iVar20;
  float fVar21;
  UnityEngine_Vector2_Fields *pUVar22;
  UnityEngine_RaycastHit2D_o *pUVar23;
  UnityEngine_Object_o *pUVar24;
  UnityEngine_Color_o *pUVar25;
  UnityEngine_RaycastHit_o *pUVar26;
  int iVar27;
  UnityEngine_Vector2_Fields UStack_188;
  UnityEngine_Vector2_Fields UStack_180;
  UnityEngine_Vector3_Fields UStack_178;
  UnityEngine_Bounds_o UStack_168;
  UnityEngine_RaycastHit2D_o UStack_148;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined8 uStack_fc;
  UnityEngine_Color_o UStack_f0;
  UnityEngine_RaycastHit_o aUStack_e0 [4];
  
  iVar2 = this->Mode;
  iVar27 = 0;
  if (iVar2 == 0) {
    do {
      do {
        if (9 < iVar27) {
          return;
        }
        iVar20 = MoreMountains_Tools_MMMaths__RollADice(4);
        pUVar5 = this->_raycastDirections2D;
        if (pUVar5 == (UnityEngine_Vector2_array *)0x0) {
code_r0x00018207e38d:
          /*NullRef*/ THROW();
          return;
        }
        if ((uint)pUVar5->max_length <= iVar20 - 1U) {
code_r0x00018207e393:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        iVar27 = iVar27 + 1;
        fVar21 = pUVar5->m_Items[(longlong)iVar20 + -1].fields.x;
        this->_temp2DVector.fields.y = pUVar5->m_Items[(longlong)iVar20 + -1].fields.y;
        this->_temp2DVector.fields.x = fVar21;
      } while ((this->Avoid180 != false) &&
              (((fVar21 = this->_temp2DVector.fields.x,
                fVar21 == -this->_direction.fields.x && (0.0 < ABS(fVar21))) ||
               ((fVar21 = this->_temp2DVector.fields.y,
                fVar21 == -this->_direction.fields.y && (0.0 < ABS(fVar21)))))));
      __this_00 = this->_collider2D;
      if (__this_00 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x00018207e38d;
      pUVar22 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Collider2D__get_bounds
                          ((UnityEngine_Bounds_o *)&UStack_148,__this_00);
      UVar9 = *pUVar22;
      UStack_148.fields.m_Normal.fields = pUVar22[2];
      UVar8 = this->_temp2DVector.fields;
      fVar21 = this->ObstaclesDetectionDistance;
      UVar3.fields.m_Mask =
           (UnityEngine_LayerMask_Fields)this->ObstacleLayerMask.fields.m_Mask;
      pUVar22 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Color__get_gray((UnityEngine_Color_o *)&UStack_168);
      UVar10 = *pUVar22;
      UVar11 = pUVar22[1];
      UStack_188 = UVar10;
      UStack_180 = UVar11;
      pUVar23 = MoreMountains_Tools_MMDebug__RayCast
                          (&UStack_148,(UnityEngine_Vector2_o)UVar9,(UnityEngine_Vector2_o)UVar8,
                           fVar21,UVar3,(UnityEngine_Color_o *)&UStack_188,false);
      iVar20 = (pUVar23->fields).m_Collider;
      UVar8 = (pUVar23->fields).m_Point.fields;
      UVar9 = (pUVar23->fields).m_Normal.fields;
      fVar21 = (pUVar23->fields).m_Distance;
      fVar4 = (pUVar23->fields).m_Fraction;
      this->_hit2D.fields.m_Centroid.fields = (pUVar23->fields).m_Centroid.fields;
      this->_hit2D.fields.m_Point.fields = UVar8;
      this->_hit2D.fields.m_Normal.fields = UVar9;
      this->_hit2D.fields.m_Distance = fVar21;
      this->_hit2D.fields.m_Fraction = fVar4;
      this->_hit2D.fields.m_Collider = iVar20;
      pUVar24 = (UnityEngine_Object_o *)
                UnityEngine_RaycastHit2D__get_collider(&this->_hit2D);
      bVar19 = UnityEngine_Object__op_Equality
                         (pUVar24,(UnityEngine_Object_o *)0x0);
    } while (!bVar19);
    this->_direction.fields.x = this->_temp2DVector.fields.x;
    fVar21 = this->_temp2DVector.fields.y;
  }
  else {
    if (iVar2 != 1) {
      return;
    }
    do {
      do {
        if (9 < iVar27) {
          return;
        }
        iVar20 = MoreMountains_Tools_MMMaths__RollADice(4);
        pUVar6 = this->_raycastDirections3D;
        if (pUVar6 == (UnityEngine_Vector3_array *)0x0) goto code_r0x00018207e38d;
        if ((uint)pUVar6->max_length <= iVar20 - 1U) goto code_r0x00018207e393;
        iVar27 = iVar27 + 1;
        fVar4 = pUVar6->m_Items[(longlong)iVar20 + -1].fields.y;
        fVar21 = pUVar6->m_Items[(longlong)iVar20 + -1].fields.z;
        this->_temp3DVector.fields.x = pUVar6->m_Items[(longlong)iVar20 + -1].fields.x;
        this->_temp3DVector.fields.y = fVar4;
        this->_temp3DVector.fields.z = fVar21;
      } while ((this->Avoid180 != false) &&
              (((fVar21 = this->_temp3DVector.fields.x,
                fVar21 == -this->_direction.fields.x && (0.0 < ABS(fVar21))) ||
               ((fVar21 = this->_temp3DVector.fields.y,
                fVar21 == -this->_direction.fields.y && (0.0 < ABS(fVar21)))))));
      __this_01 = this->_collider;
      if (__this_01 == (UnityEngine_Collider_o *)0x0) goto code_r0x00018207e38d;
      pUVar22 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Collider__get_bounds(&UStack_168,__this_01);
      UVar8 = *pUVar22;
      UStack_148.fields.m_Point.fields = pUVar22[1];
      fVar18 = UStack_148.fields.m_Point.fields.x;
      uVar17._0_4_ = this->_temp3DVector.fields.x;
      uVar17._4_4_ = this->_temp3DVector.fields.y;
      fVar4 = this->_temp3DVector.fields.z;
      fVar21 = this->ObstaclesDetectionDistance;
      UVar3.fields.m_Mask =
           (UnityEngine_LayerMask_Fields)this->ObstacleLayerMask.fields.m_Mask;
      UStack_148.fields.m_Centroid.fields = UVar8;
      pUVar25 = UnityEngine_Color__get_gray(&UStack_f0);
      uVar12._0_4_ = (pUVar25->fields).r;
      uVar12._4_4_ = (pUVar25->fields).g;
      uVar13._0_4_ = (pUVar25->fields).b;
      uVar13._4_4_ = (pUVar25->fields).a;
      UStack_180.x = fVar18;
      UStack_188 = UVar8;
      UStack_178._0_8_ = uVar17;
      UStack_178.z = fVar4;
      UStack_168.fields.m_Center.fields._0_8_ = uVar12;
      UStack_168.fields._8_8_ = uVar13;
      pUVar26 = MoreMountains_Tools_MMDebug__Raycast3D
                          (aUStack_e0,(UnityEngine_Vector3_o *)&UStack_188,
                           (UnityEngine_Vector3_o *)&UStack_178,fVar21,UVar3,
                           (UnityEngine_Color_o *)&UStack_168,false,0);
      uStack_110._0_4_ = (pUVar26->fields).m_Normal.fields.y;
      uStack_110._4_4_ = (pUVar26->fields).m_Normal.fields.z;
      uVar14 = (pUVar26->fields).m_FaceID;
      uVar15 = (pUVar26->fields).m_Distance;
      uVar16 = (pUVar26->fields).m_UV.fields.x;
      uStack_fc = *(undefined8 *)&(pUVar26->fields).m_UV.fields.y;
      fVar21 = (pUVar26->fields).m_Point.fields.y;
      uVar17 = *(undefined8 *)&(pUVar26->fields).m_Point.fields.z;
      pUVar1 = &this->_hit;
      (pUVar1->fields).m_Point.fields.x = (pUVar26->fields).m_Point.fields.x;
      (pUVar1->fields).m_Point.fields.y = fVar21;
      *(undefined8 *)&this->_hit.fields.m_Point.fields.z = uVar17;
      pUVar1 = &this->_hit;
      (pUVar1->fields).m_Normal.fields.y = (float)(undefined4)uStack_110;
      (pUVar1->fields).m_Normal.fields.z = (float)uStack_110._4_4_;
      this->_hit.fields.m_FaceID = uVar14;
      this->_hit.fields.m_Distance = (float)uVar15;
      this->_hit.fields.m_Distance = (float)uVar15;
      this->_hit.fields.m_UV.fields.x = (float)uVar16;
      *(undefined8 *)&this->_hit.fields.m_UV.fields.y = uStack_fc;
      uStack_108 = uVar14;
      uStack_104 = uVar15;
      uStack_100 = uVar16;
      pUVar24 = (UnityEngine_Object_o *)
                UnityEngine_RaycastHit__get_collider(&this->_hit);
      bVar19 = UnityEngine_Object__op_Equality
                         (pUVar24,(UnityEngine_Object_o *)0x0);
    } while (!bVar19);
    this->_direction.fields.x = this->_temp3DVector.fields.x;
    fVar21 = this->_temp3DVector.fields.z;
  }
  this->_direction.fields.y = fVar21;
  return;
}


// RVA 0x207d580


void MoreMountains_TopDownEngine_AIActionMoveRandomlyGrid__CheckForDuration
               (MoreMountains_TopDownEngine_AIActionMoveRandomlyGrid_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  
  fVar2 = UnityEngine_Time__get_time();
  fVar2 = fVar2 - this->_lastDirectionChangeTimestamp;
  pfVar1 = &this->MaximumDurationInADirection;
  if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
    (*(__this->klass->vtable)._14_PickNewDirection.methodPtr)
              (__this,(__this->klass->vtable)._14_PickNewDirection.method);
    fVar2 = UnityEngine_Time__get_time();
    this->_lastDirectionChangeTimestamp = fVar2;
  }
  return;
}


// RVA 0x207ddf0


void MoreMountains_TopDownEngine_AIActionMoveRandomlyGrid__OnExitState
               (MoreMountains_TopDownEngine_AIActionMoveRandomlyGrid_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterGridMovement_o *pMVar1;
  
  MoreMountains_Tools_AIAction__OnExitState
            ((MoreMountains_Tools_AIDecision_o *)__this);
  pMVar1 = this->_characterGridMovement;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterGridMovement_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._53_StopMovement.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._53_StopMovement.method);
    return;
  }
  return;
}


// RVA 0x207e3a0


void MoreMountains_TopDownEngine_AIActionMoveRandomlyGrid___ctor
               (MoreMountains_TopDownEngine_AIActionMoveRandomlyGrid_o *__this,MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->Mode = 1;
  this->MaximumDurationInADirection = 3.0;
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->ObstacleLayerMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  this->ObstaclesDetectionDistance = 1.0;
  this->ObstaclesCheckFrequency = 1.0;
  this->MinimumRandomDirection.fields.x = -1.0;
  this->MinimumRandomDirection.fields.y = -1.0;
  this->MaximumRandomDirection.fields.x = 1.0;
  this->MaximumRandomDirection.fields.y = 1.0;
  this->Avoid180 = true;
  return;
}


