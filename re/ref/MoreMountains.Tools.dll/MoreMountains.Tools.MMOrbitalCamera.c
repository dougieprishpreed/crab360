// RVA 0x2016db0


void MoreMountains_Tools_MMOrbitalCamera__Initialization
               (MoreMountains_Tools_MMOrbitalCamera_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  UnityEngine_Vector3_StaticFields *pUVar6;
  code *pcVar7;
  bool bVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Quaternion_o *pUVar11;
  UnityEngine_GameObject_o *pUVar12;
  System_String_o *pSVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Vector3_Fields UStack_88;
  UnityEngine_Quaternion_Fields aUStack_78 [7];
  
  pUVar10 = this->Target;
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar10,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    pUVar12 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
      pSVar13 = (System_String_o *)func_0x00018347d990(pUVar12,0);
      pSVar13 = System_String__Concat
                          (pSVar13,_Str____the_MMOrbitalCamera_doesn_t_have_a_target_);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar13);
      return;
    }
  }
  else {
    pUVar10 = this->Target;
    if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
      pUVar9 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_78,pUVar10);
      fVar16 = (pUVar9->fields).x;
      fVar15 = (pUVar9->fields).y;
      fVar17 = (pUVar9->fields).z;
      pUVar10 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
        pUVar9 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)aUStack_78,pUVar10);
        fVar1 = (pUVar9->fields).x;
        fVar2 = (pUVar9->fields).y;
        fVar3 = (pUVar9->fields).z;
        fVar16 = fVar16 - fVar1;
        fVar15 = fVar15 - fVar2;
        fVar17 = fVar17 - fVar3;
        dVar14 = (double)(fVar15 * fVar15 + fVar16 * fVar16 + fVar17 * fVar17);
        if (dVar14 < 0.0) {
          dVar14 = (double)FUN_1804e2a60(SUB84(dVar14,0));
        }
        else {
          dVar14 = SQRT(dVar14);
        }
        fVar16 = (float)dVar14;
        this->DistanceToTarget = fVar16;
        this->_currentDistance = fVar16;
        this->_desiredDistance = fVar16;
        pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
          pUVar9 = UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)aUStack_78,pUVar10);
          fVar16 = (pUVar9->fields).z;
          fVar15 = (pUVar9->fields).y;
          this->_position.fields.x = (pUVar9->fields).x;
          this->_position.fields.y = fVar15;
          this->_position.fields.z = fVar16;
          pUVar10 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
            pUVar11 = UnityEngine_Transform__get_rotation
                                ((UnityEngine_Quaternion_o *)aUStack_78,pUVar10);
            fVar16 = (pUVar11->fields).y;
            fVar15 = (pUVar11->fields).z;
            fVar17 = (pUVar11->fields).w;
            this->_rotation.fields.x = (pUVar11->fields).x;
            this->_rotation.fields.y = fVar16;
            this->_rotation.fields.z = fVar15;
            this->_rotation.fields.w = fVar17;
            pUVar10 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
            if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
              pUVar11 = UnityEngine_Transform__get_rotation
                                  ((UnityEngine_Quaternion_o *)aUStack_78,pUVar10)
              ;
              fVar16 = (pUVar11->fields).y;
              fVar15 = (pUVar11->fields).z;
              fVar17 = (pUVar11->fields).w;
              this->_currentRotation.fields.x = (pUVar11->fields).x;
              this->_currentRotation.fields.y = fVar16;
              this->_currentRotation.fields.z = fVar15;
              this->_currentRotation.fields.w = fVar17;
              pUVar10 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this);
              if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                pUVar11 = UnityEngine_Transform__get_rotation
                                    ((UnityEngine_Quaternion_o *)aUStack_78,pUVar10);
                fVar16 = (pUVar11->fields).y;
                fVar15 = (pUVar11->fields).z;
                fVar17 = (pUVar11->fields).w;
                this->_desiredRotation.fields.x = (pUVar11->fields).x;
                this->_desiredRotation.fields.y = fVar16;
                this->_desiredRotation.fields.z = fVar15;
                this->_desiredRotation.fields.w = fVar17;
                pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
                uVar4._0_4_ = (pUVar6->rightVector).fields.x;
                uVar4._4_4_ = (pUVar6->rightVector).fields.y;
                fVar16 = (pUVar6->rightVector).fields.z;
                pUVar10 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this);
                if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                  pUVar9 = UnityEngine_Transform__get_right
                                     ((UnityEngine_Vector3_o *)aUStack_78,pUVar10)
                  ;
                  UStack_88.x = (pUVar9->fields).x;
                  UStack_88.y = (pUVar9->fields).y;
                  UStack_88.z = (pUVar9->fields).z;
                  aUStack_78[0]._0_8_ = uVar4;
                  aUStack_78[0].z = fVar16;
                  fVar16 = (float)FUN_18071c770(aUStack_78);
                  this->_angleX = fVar16;
                  pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
                  uVar5._0_4_ = (pUVar6->upVector).fields.x;
                  uVar5._4_4_ = (pUVar6->upVector).fields.y;
                  fVar16 = (pUVar6->upVector).fields.z;
                  pUVar10 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this);
                  if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                    pUVar9 = UnityEngine_Transform__get_up
                                       ((UnityEngine_Vector3_o *)&UStack_88,pUVar10);
                    aUStack_78[0].x = (pUVar9->fields).x;
                    aUStack_78[0].y = (pUVar9->fields).y;
                    aUStack_78[0].z = (pUVar9->fields).z;
                    UStack_88._0_8_ = uVar5;
                    UStack_88.z = fVar16;
                    fVar16 = (float)FUN_18071c770(&UStack_88,aUStack_78,0);
                    this->_angleY = fVar16;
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20171a0


void MoreMountains_Tools_MMOrbitalCamera__LateUpdate
               (MoreMountains_Tools_MMOrbitalCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *x;
  bool bVar1;
  
  x = this->Target;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar1) {
    (*(__this->klass->vtable)._7_Rotation.methodPtr)
              (__this,(__this->klass->vtable)._7_Rotation.method);
    (*(__this->klass->vtable)._9_Zoom.methodPtr)(__this,(__this->klass->vtable)._9_Zoom.method);
    (*(__this->klass->vtable)._8_StepDetection.methodPtr)
              (__this,(__this->klass->vtable)._8_StepDetection.method);
    (*(__this->klass->vtable)._10_ApplyMovement.methodPtr)
              (__this,(__this->klass->vtable)._10_ApplyMovement.method);
  }
  return;
}


// RVA 0x2017250


void MoreMountains_Tools_MMOrbitalCamera__Rotation
               (MoreMountains_Tools_MMOrbitalCamera_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  UnityEngine_RefreshRate_Fields UVar5;
  undefined8 uVar6;
  UnityEngine_RefreshRate_Fields UVar7;
  int32_t iVar8;
  UnityEngine_Touch_array *pUVar9;
  UnityEngine_Resolution_o *pUVar10;
  UnityEngine_Vector2_o UVar11;
  UnityEngine_Quaternion_o *pUVar12;
  UnityEngine_Transform_o *pUVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  longlong lVar21;
  float fStackX_c;
  UnityEngine_Quaternion_Fields UStack_88;
  undefined1 auStack_78 [8];
  UnityEngine_RefreshRate_Fields UStack_70;
  undefined1 auStack_68 [16];
  UnityEngine_Quaternion_o aUStack_58 [5];
  
  auStack_78._0_4_ = 0;
  auStack_78._4_4_ = 0;
  UStack_70.numerator = 0;
  UStack_70.denominator = 0;
  if (this->RotationEnabled != false) {
    if ((this->Mode == 1) &&
       (iVar8 = UnityEngine_Input__get_touchCount(), 0 < iVar8)) {
      pUVar9 = UnityEngine_Input__get_touches();
      if (pUVar9 == (UnityEngine_Touch_array *)0x0) goto code_r0x0001820178a9;
      if ((int)pUVar9->max_length == 0) goto code_r0x0001820178af;
      iVar8 = UnityEngine_Touch__get_phase(pUVar9->m_Items);
      if ((iVar8 == 1) && (iVar8 = UnityEngine_Input__get_touchCount(), iVar8 == 1)
         ) {
        pUVar10 = UnityEngine_Screen__get_currentResolution
                            ((UnityEngine_Resolution_o *)auStack_68);
        auStack_78._0_4_ = (pUVar10->fields).m_Width;
        auStack_78._4_4_ = (pUVar10->fields).m_Height;
        UStack_70 = (pUVar10->fields).m_RefreshRate.fields;
        iVar8 = UnityEngine_UIElements_StyleEnum<Int32Enum>__get_keyword
                          ((UnityEngine_U2D_SpriteShapeSegment_o *)auStack_78);
        pUVar9 = UnityEngine_Input__get_touches();
        if (pUVar9 == (UnityEngine_Touch_array *)0x0) goto code_r0x0001820178a9;
        if ((int)pUVar9->max_length == 0) {
code_r0x0001820178af:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        UVar11 = UnityEngine_TextCore_LowLevel_MarkToBaseAdjustmentRecord__get_baseGlyphAnchorPoint
                           (pUVar9->m_Items);
        fStackX_c = UVar11.fields.y;
        if (fStackX_c < (float)iVar8 * 0.25) {
          return;
        }
        pUVar9 = UnityEngine_Input__get_touches();
        if (pUVar9 == (UnityEngine_Touch_array *)0x0) goto code_r0x0001820178a9;
        if ((int)pUVar9->max_length == 0) goto code_r0x0001820178af;
        Unity_Collections_NativeArray_Enumerator<DistanceToInterpolation>__get_Current
                  (pUVar9->m_Items);
        fVar14 = (float)FUN_1805f20b0();
        pUVar9 = UnityEngine_Input__get_touches();
        if (pUVar9 == (UnityEngine_Touch_array *)0x0) goto code_r0x0001820178a9;
        if ((int)pUVar9->max_length == 0) goto code_r0x0001820178af;
        fVar15 = UnityEngine_RaycastHit__get_distance(pUVar9->m_Items);
        fVar19 = this->_angleX;
        pUVar9 = UnityEngine_Input__get_touches();
        if (pUVar9 == (UnityEngine_Touch_array *)0x0) goto code_r0x0001820178a9;
        if ((int)pUVar9->max_length == 0) goto code_r0x0001820178af;
        UVar11 = Unity_Collections_NativeArray_Enumerator<DistanceToInterpolation>__get_Current
                           (pUVar9->m_Items);
        fVar17 = this->RotationSpeed.fields.x;
        fVar16 = UnityEngine_Time__get_deltaTime();
        fVar18 = this->_angleY;
        this->_angleX =
             fVar16 * UVar11.fields.x * fVar17 * (fVar14 / fVar15) * 1e-05 + fVar19;
        pUVar9 = UnityEngine_Input__get_touches();
        if (pUVar9 == (UnityEngine_Touch_array *)0x0) goto code_r0x0001820178a9;
        if ((int)pUVar9->max_length == 0) goto code_r0x0001820178af;
        UVar11 = Unity_Collections_NativeArray_Enumerator<DistanceToInterpolation>__get_Current
                           (pUVar9->m_Items);
        fVar19 = this->RotationSpeed.fields.y;
        fVar16 = UnityEngine_Time__get_deltaTime();
        fStackX_c = UVar11.fields.y;
        fVar17 = this->_stepBuffer;
        this->_angleY = fVar18 - fVar16 * fStackX_c * fVar19 * (fVar14 / fVar15) * 1e-05;
        pUVar9 = UnityEngine_Input__get_touches();
        if (pUVar9 == (UnityEngine_Touch_array *)0x0) goto code_r0x0001820178a9;
        if ((int)pUVar9->max_length == 0) goto code_r0x0001820178af;
        UVar11 = Unity_Collections_NativeArray_Enumerator<DistanceToInterpolation>__get_Current
                           (pUVar9->m_Items);
        this->_stepBuffer = UVar11.fields.x + fVar17;
        fVar14 = MoreMountains_Tools_MMMaths__ClampAngle
                           (this->_angleY,(float)this->MinVerticalAngleLimit,
                            (float)this->MaxVerticalAngleLimit);
        this->_angleY = fVar14;
        UStack_88._8_8_ = (ulonglong)(uint)UStack_88.w << 0x20;
        UStack_88.y = this->_angleX * 0.017453292;
        UStack_88.x = fVar14 * 0.017453292;
        pUVar12 = UnityEngine_Quaternion__Internal_FromEulerRad
                            ((UnityEngine_Quaternion_o *)auStack_68,
                             (UnityEngine_Vector3_o *)&UStack_88);
        fVar14 = (pUVar12->fields).y;
        fVar19 = (pUVar12->fields).z;
        fVar15 = (pUVar12->fields).w;
        this->_desiredRotation.fields.x = (pUVar12->fields).x;
        this->_desiredRotation.fields.y = fVar14;
        this->_desiredRotation.fields.z = fVar19;
        this->_desiredRotation.fields.w = fVar15;
        pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820178a9;
        pUVar12 = UnityEngine_Transform__get_rotation
                            ((UnityEngine_Quaternion_o *)auStack_68,pUVar13);
        uVar2._0_4_ = this->_desiredRotation.fields.x;
        uVar2._4_4_ = this->_desiredRotation.fields.y;
        lVar3._0_4_ = this->_desiredRotation.fields.z;
        lVar3._4_4_ = this->_desiredRotation.fields.w;
        uVar4._0_4_ = (pUVar12->fields).x;
        uVar4._4_4_ = (pUVar12->fields).y;
        UVar5.numerator = (uint32_t)(pUVar12->fields).z;
        UVar5.denominator = (uint32_t)(pUVar12->fields).w;
        this->_currentRotation.fields.x = (float)uVar4;
        this->_currentRotation.fields.y = uVar4._4_4_;
        this->_currentRotation.fields.z = (float)UVar5.numerator;
        this->_currentRotation.fields.w = (float)UVar5.denominator;
        fVar14 = UnityEngine_Time__get_deltaTime();
        UStack_88._0_8_ = uVar2;
        UStack_88._8_8_ = lVar3;
        auStack_68._0_8_ = uVar4;
        auStack_68._8_8_ = UVar5;
        pUVar12 = UnityEngine_Quaternion__Lerp
                            (aUStack_58,(UnityEngine_Quaternion_o *)auStack_68,
                             (UnityEngine_Quaternion_o *)&UStack_88,
                             fVar14 * this->ZoomDampening);
        fVar14 = (pUVar12->fields).y;
        fVar19 = (pUVar12->fields).z;
        fVar15 = (pUVar12->fields).w;
        this->_rotation.fields.x = (pUVar12->fields).x;
        this->_rotation.fields.y = fVar14;
        this->_rotation.fields.z = fVar19;
        this->_rotation.fields.w = fVar15;
        pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820178a9;
        auStack_68._0_4_ = this->_rotation.fields.x;
        auStack_68._4_4_ = this->_rotation.fields.y;
        auStack_68._8_4_ = (uint32_t)this->_rotation.fields.z;
        auStack_68._12_4_ = (uint32_t)this->_rotation.fields.w;
        UnityEngine_Transform__set_rotation
                  (pUVar13,(UnityEngine_Quaternion_o *)auStack_68);
      }
      else {
        iVar8 = UnityEngine_Input__get_touchCount();
        if (iVar8 == 1) {
          pUVar9 = UnityEngine_Input__get_touches();
          if (pUVar9 == (UnityEngine_Touch_array *)0x0) goto code_r0x0001820178a9;
          if ((int)pUVar9->max_length == 0) goto code_r0x0001820178af;
          iVar8 = UnityEngine_Touch__get_phase(pUVar9->m_Items);
          if (iVar8 == 0) {
            pUVar13 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
            if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820178a9;
            pUVar12 = UnityEngine_Transform__get_rotation(aUStack_58,pUVar13);
            fVar14 = (pUVar12->fields).y;
            fVar19 = (pUVar12->fields).z;
            fVar15 = (pUVar12->fields).w;
            this->_desiredRotation.fields.x = (pUVar12->fields).x;
            this->_desiredRotation.fields.y = fVar14;
            this->_desiredRotation.fields.z = fVar19;
            this->_desiredRotation.fields.w = fVar15;
          }
        }
      }
      pUVar13 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820178a9;
      pUVar12 = UnityEngine_Transform__get_rotation(aUStack_58,pUVar13);
      if (0.999999 <
          (pUVar12->fields).y * this->_desiredRotation.fields.y +
          (pUVar12->fields).x * this->_desiredRotation.fields.x +
          (pUVar12->fields).z * this->_desiredRotation.fields.z +
          (pUVar12->fields).w * this->_desiredRotation.fields.w) {
        return;
      }
      pUVar13 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820178a9;
      pUVar12 = UnityEngine_Transform__get_rotation(aUStack_58,pUVar13);
      uVar20._0_4_ = (pUVar12->fields).x;
      uVar20._4_4_ = (pUVar12->fields).y;
      lVar21._0_4_ = (pUVar12->fields).z;
      lVar21._4_4_ = (pUVar12->fields).w;
    }
    else {
      if (this->Mode != 0) {
        return;
      }
      fVar14 = this->_angleX;
      fVar17 = UnityEngine_Input__GetAxis(_Str_Mouse_X);
      fVar19 = this->RotationSpeed.fields.x;
      fVar18 = UnityEngine_Time__get_deltaTime();
      fVar15 = this->_angleY;
      this->_angleX = fVar18 * fVar19 * fVar17 + fVar14;
      fVar17 = UnityEngine_Input__GetAxis(_Str_Mouse_Y);
      fVar14 = this->RotationSpeed.fields.y;
      fVar18 = UnityEngine_Time__get_deltaTime();
      fVar19 = (float)this->MinVerticalAngleLimit;
      fVar16 = (float)this->MaxVerticalAngleLimit;
      fVar15 = fVar18 * -fVar17 * fVar14 + fVar15;
      if ((fVar19 <= fVar15) && (fVar19 = fVar16, fVar15 <= fVar16)) {
        fVar19 = fVar15;
      }
      this->_angleY = fVar19;
      UStack_88._8_8_ = (ulonglong)(uint)UStack_88.w << 0x20;
      UStack_88.y = this->_angleX * 0.017453292;
      UStack_88.x = fVar19 * 0.017453292;
      pUVar12 = UnityEngine_Quaternion__Internal_FromEulerRad
                          (aUStack_58,(UnityEngine_Vector3_o *)&UStack_88);
      fVar14 = (pUVar12->fields).y;
      fVar19 = (pUVar12->fields).z;
      fVar15 = (pUVar12->fields).w;
      this->_desiredRotation.fields.x = (pUVar12->fields).x;
      this->_desiredRotation.fields.y = fVar14;
      this->_desiredRotation.fields.z = fVar19;
      this->_desiredRotation.fields.w = fVar15;
      pUVar13 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820178a9;
      pUVar12 = UnityEngine_Transform__get_rotation(aUStack_58,pUVar13);
      uVar20._0_4_ = (pUVar12->fields).x;
      uVar20._4_4_ = (pUVar12->fields).y;
      lVar21._0_4_ = (pUVar12->fields).z;
      lVar21._4_4_ = (pUVar12->fields).w;
      this->_currentRotation.fields.x = (float)uVar20;
      this->_currentRotation.fields.y = uVar20._4_4_;
      this->_currentRotation.fields.z = (float)(undefined4)lVar21;
      this->_currentRotation.fields.w = (float)lVar21._4_4_;
    }
    uVar6._0_4_ = this->_desiredRotation.fields.x;
    uVar6._4_4_ = this->_desiredRotation.fields.y;
    UVar7.numerator = (uint32_t)this->_desiredRotation.fields.z;
    UVar7.denominator = (uint32_t)this->_desiredRotation.fields.w;
    fVar14 = UnityEngine_Time__get_deltaTime();
    UStack_88._0_8_ = uVar20;
    UStack_88._8_8_ = lVar21;
    auStack_68._0_8_ = uVar6;
    auStack_68._8_8_ = UVar7;
    pUVar12 = UnityEngine_Quaternion__Lerp
                        (aUStack_58,(UnityEngine_Quaternion_o *)&UStack_88,
                         (UnityEngine_Quaternion_o *)auStack_68,
                         fVar14 * this->ZoomDampening);
    fVar14 = (pUVar12->fields).y;
    fVar19 = (pUVar12->fields).z;
    fVar15 = (pUVar12->fields).w;
    this->_rotation.fields.x = (pUVar12->fields).x;
    this->_rotation.fields.y = fVar14;
    this->_rotation.fields.z = fVar19;
    this->_rotation.fields.w = fVar15;
    pUVar13 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar13 == (UnityEngine_Transform_o *)0x0) {
code_r0x0001820178a9:
      /*NullRef*/ THROW();
      return;
    }
    auStack_68._0_4_ = this->_rotation.fields.x;
    auStack_68._4_4_ = this->_rotation.fields.y;
    auStack_68._8_4_ = (uint32_t)this->_rotation.fields.z;
    auStack_68._12_4_ = (uint32_t)this->_rotation.fields.w;
    UnityEngine_Transform__set_rotation
              (pUVar13,(UnityEngine_Quaternion_o *)auStack_68);
  }
  return;
}


// RVA 0x20178c0


void MoreMountains_Tools_MMOrbitalCamera__StepDetection
               (MoreMountains_Tools_MMOrbitalCamera_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Events_UnityEvent_o *__this_00;
  float fVar2;
  
  fVar2 = ABS(this->_stepBuffer);
  pfVar1 = &this->StepThreshold;
  if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
    __this_00 = this->StepFeedback;
    if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(__this_00);
    }
    this->_stepBuffer = 0.0;
  }
  return;
}


// RVA 0x2017900


void MoreMountains_Tools_MMOrbitalCamera__Zoom
               (MoreMountains_Tools_MMOrbitalCamera_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Touch_o *pUVar2;
  UnityEngine_Vector2_Fields UVar3;
  UnityEngine_Vector2_o UVar4;
  UnityEngine_Vector2_Fields UVar5;
  UnityEngine_Vector2_o UVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector2_Fields UStackX_8;
  float fStackX_1c;
  float fStackX_24;
  UnityEngine_Touch_Fields UStack_148;
  UnityEngine_Touch_Fields UStack_f8;
  UnityEngine_Touch_o aUStack_a8 [2];
  
  UStack_148.m_FingerId = 0;
  UStack_148.m_Position.fields.x = 0.0;
  UStack_148.m_Position.fields.y = 0.0;
  UStack_148.m_RawPosition.fields.x = 0.0;
  UStack_148.m_AzimuthAngle = 0.0;
  UStack_148.m_RawPosition.fields.y = 0.0;
  UStack_148.m_PositionDelta.fields.x = 0.0;
  UStack_148.m_PositionDelta.fields.y = 0.0;
  UStack_148.m_TimeDelta = 0.0;
  UStack_f8.m_AzimuthAngle = 0.0;
  UStack_148.m_TapCount = 0;
  UStack_148.m_Phase = 0;
  UStack_148.m_Type = 0;
  UStack_148.m_Pressure = 0.0;
  UStack_148.m_maximumPossiblePressure = 0.0;
  UStack_148.m_Radius = 0.0;
  UStack_148.m_RadiusVariance = 0.0;
  UStack_148.m_AltitudeAngle = 0.0;
  UStack_f8.m_FingerId = 0;
  UStack_f8.m_Position.fields.x = 0.0;
  UStack_f8.m_Position.fields.y = 0.0;
  UStack_f8.m_RawPosition.fields.x = 0.0;
  UStack_f8.m_RawPosition.fields.y = 0.0;
  UStack_f8.m_PositionDelta.fields.x = 0.0;
  UStack_f8.m_PositionDelta.fields.y = 0.0;
  UStack_f8.m_TimeDelta = 0.0;
  UStack_f8.m_TapCount = 0;
  UStack_f8.m_Phase = 0;
  UStack_f8.m_Type = 0;
  UStack_f8.m_Pressure = 0.0;
  UStack_f8.m_maximumPossiblePressure = 0.0;
  UStack_f8.m_Radius = 0.0;
  UStack_f8.m_RadiusVariance = 0.0;
  UStack_f8.m_AltitudeAngle = 0.0;
  if (this->ZoomEnabled != false) {
    if ((this->Mode == 1) &&
       (iVar1 = UnityEngine_Input__get_touchCount(), 0 < iVar1)) {
      iVar1 = UnityEngine_Input__get_touchCount();
      if (iVar1 != 2) {
        return;
      }
      pUVar2 = UnityEngine_Input__GetTouch(aUStack_a8,0);
      UStack_148.m_FingerId = (pUVar2->fields).m_FingerId;
      UStack_148.m_Position.fields.x = (pUVar2->fields).m_Position.fields.x;
      UStack_148._8_8_ = *(undefined8 *)&(pUVar2->fields).m_Position.fields.y;
      UStack_148._16_8_ = *(undefined8 *)&(pUVar2->fields).m_RawPosition.fields.y;
      UStack_148._24_8_ = *(undefined8 *)&(pUVar2->fields).m_PositionDelta.fields.y;
      UStack_148.m_TapCount = (pUVar2->fields).m_TapCount;
      UStack_148.m_Phase = (pUVar2->fields).m_Phase;
      UStack_148.m_Type = (pUVar2->fields).m_Type;
      UStack_148.m_Pressure = (pUVar2->fields).m_Pressure;
      UStack_148.m_maximumPossiblePressure = (pUVar2->fields).m_maximumPossiblePressure;
      UStack_148.m_Radius = (pUVar2->fields).m_Radius;
      UStack_148.m_RadiusVariance = (pUVar2->fields).m_RadiusVariance;
      UStack_148.m_AltitudeAngle = (pUVar2->fields).m_AltitudeAngle;
      UStack_148.m_AzimuthAngle = (pUVar2->fields).m_AzimuthAngle;
      pUVar2 = UnityEngine_Input__GetTouch(aUStack_a8,1);
      UStack_f8.m_FingerId = (pUVar2->fields).m_FingerId;
      UStack_f8.m_Position.fields.x = (pUVar2->fields).m_Position.fields.x;
      UStack_f8._8_8_ = *(undefined8 *)&(pUVar2->fields).m_Position.fields.y;
      UStack_f8._16_8_ = *(undefined8 *)&(pUVar2->fields).m_RawPosition.fields.y;
      UStack_f8._24_8_ = *(undefined8 *)&(pUVar2->fields).m_PositionDelta.fields.y;
      UStack_f8.m_TapCount = (pUVar2->fields).m_TapCount;
      UStack_f8.m_Phase = (pUVar2->fields).m_Phase;
      UStack_f8.m_Type = (pUVar2->fields).m_Type;
      UStack_f8.m_Pressure = (pUVar2->fields).m_Pressure;
      UStack_f8.m_maximumPossiblePressure = (pUVar2->fields).m_maximumPossiblePressure;
      UStack_f8.m_Radius = (pUVar2->fields).m_Radius;
      UStack_f8.m_RadiusVariance = (pUVar2->fields).m_RadiusVariance;
      UStack_f8.m_AltitudeAngle = (pUVar2->fields).m_AltitudeAngle;
      UStack_f8.m_AzimuthAngle = (pUVar2->fields).m_AzimuthAngle;
      UVar3 = (UnityEngine_Vector2_Fields)
              UnityEngine_TextCore_LowLevel_MarkToBaseAdjustmentRecord__get_baseGlyphAnchorPoint
                        ((UnityEngine_Touch_o *)&UStack_148);
      UStackX_8.y = UVar3.y;
      fVar10 = UStackX_8.y;
      UStackX_8 = UVar3;
      UVar4 = Unity_Collections_NativeArray_Enumerator<DistanceToInterpolation>__get_Current
                        ((UnityEngine_Touch_o *)&UStack_148);
      UVar5 = (UnityEngine_Vector2_Fields)
              UnityEngine_TextCore_LowLevel_MarkToBaseAdjustmentRecord__get_baseGlyphAnchorPoint
                        ((UnityEngine_Touch_o *)&UStack_f8);
      UStackX_8.y = UVar5.y;
      fVar7 = UStackX_8.y;
      UStackX_8 = UVar5;
      UVar6 = Unity_Collections_NativeArray_Enumerator<DistanceToInterpolation>__get_Current
                        ((UnityEngine_Touch_o *)&UStack_f8);
      fStackX_1c = UVar6.fields.y;
      fStackX_24 = UVar4.fields.y;
      UStackX_8.y = (fVar10 - fStackX_24) - (fVar7 - fStackX_1c);
      UStackX_8.x = (UVar3.x - UVar4.fields.x) - (UVar5.x - UVar6.fields.x);
      fVar7 = (float)FUN_1805f20b0(&UStackX_8);
      UVar4 = UnityEngine_TextCore_LowLevel_MarkToBaseAdjustmentRecord__get_baseGlyphAnchorPoint
                        ((UnityEngine_Touch_o *)&UStack_148);
      fStackX_1c = UVar4.fields.y;
      fVar10 = fStackX_1c;
      UVar6 = UnityEngine_TextCore_LowLevel_MarkToBaseAdjustmentRecord__get_baseGlyphAnchorPoint
                        ((UnityEngine_Touch_o *)&UStack_f8);
      fStackX_1c = UVar6.fields.y;
      UStackX_8.y = fVar10 - fStackX_1c;
      UStackX_8.x = UVar4.fields.x - UVar6.fields.x;
      fVar8 = (float)FUN_1805f20b0(&UStackX_8,0);
      fVar10 = this->_desiredDistance;
      fVar9 = UnityEngine_Time__get_deltaTime();
      fVar10 = ABS(this->_desiredDistance) *
               fVar9 * (fVar7 - fVar8) * (float)this->ZoomSpeed * 0.001 + fVar10;
      fVar7 = this->MinimumZoomDistance;
      if ((fVar7 <= fVar10) && (fVar7 = this->MaximumZoomDistance, fVar10 <= fVar7)) {
        fVar7 = fVar10;
      }
    }
    else {
      if (this->Mode != 0) {
        return;
      }
      fVar10 = this->_scrollWheelAmount;
      fVar8 = UnityEngine_Input__GetAxis(_Str_Mouse_ScrollWheel);
      fVar7 = this->MaxMouseWheelClamp;
      fVar10 = -fVar8 * this->MouseWheelSpeed + fVar10;
      fVar8 = -fVar7;
      if ((-fVar7 <= fVar10) && (fVar8 = this->MaxMouseWheelClamp, fVar10 <= fVar8)) {
        fVar8 = fVar10;
      }
      fVar10 = this->_desiredDistance;
      this->_scrollWheelAmount = fVar8;
      fVar7 = UnityEngine_Time__get_deltaTime();
      fVar10 = ABS(this->_desiredDistance) *
               fVar8 * fVar7 * (float)this->ZoomSpeed * 0.001 + fVar10;
      fVar7 = this->MinimumZoomDistance;
      if ((fVar7 <= fVar10) && (fVar7 = this->MaximumZoomDistance, fVar10 <= fVar7)) {
        fVar7 = fVar10;
      }
    }
    fVar10 = this->_currentDistance;
    this->_desiredDistance = fVar7;
    fVar8 = UnityEngine_Time__get_deltaTime();
    fVar8 = fVar8 * this->ZoomDampening;
    if (fVar8 < 0.0) {
      fVar8 = 0.0;
    }
    else if (1.0 < fVar8) {
      fVar8 = 1.0;
    }
    this->_currentDistance = (fVar7 - fVar10) * fVar8 + fVar10;
  }
  return;
}


// RVA 0x2016c50


void MoreMountains_Tools_MMOrbitalCamera__ApplyMovement
               (MoreMountains_Tools_MMOrbitalCamera_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3_StaticFields *pUVar9;
  code *pcVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_Fields UStack_78;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Quaternion_Fields aUStack_58 [5];
  
  pUVar12 = this->Target;
  if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
    pUVar11 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_78,pUVar12);
    aUStack_58[0].x = this->_rotation.fields.x;
    aUStack_58[0].y = this->_rotation.fields.y;
    aUStack_58[0].z = this->_rotation.fields.z;
    aUStack_58[0].w = this->_rotation.fields.w;
    fVar1 = (pUVar11->fields).x;
    fVar2 = (pUVar11->fields).y;
    fVar3 = (pUVar11->fields).z;
    pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_78.x = (pUVar9->forwardVector).fields.x;
    UStack_78.y = (pUVar9->forwardVector).fields.y;
    UStack_78.z = (pUVar9->forwardVector).fields.z;
    pUVar11 = UnityEngine_Quaternion__op_Multiply
                        (&UStack_68,(UnityEngine_Quaternion_o *)aUStack_58,
                         (UnityEngine_Vector3_o *)&UStack_78);
    fVar4 = this->_currentDistance;
    fVar5 = (pUVar11->fields).y;
    fVar6 = (pUVar11->fields).z;
    fVar7 = this->TargetOffset.fields.y;
    fVar8 = this->TargetOffset.fields.z;
    this->_position.fields.x =
         fVar1 - (fVar4 * (pUVar11->fields).x + this->TargetOffset.fields.x);
    this->_position.fields.y = fVar2 - (fVar4 * fVar5 + fVar7);
    this->_position.fields.z = fVar3 - (fVar4 * fVar6 + fVar8);
    pUVar12 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
      UStack_78.z = this->_position.fields.z;
      UStack_78.x = this->_position.fields.x;
      UStack_78.y = this->_position.fields.y;
      UnityEngine_Transform__set_position
                (pUVar12,(UnityEngine_Vector3_o *)&UStack_78);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2017ce0


void MoreMountains_Tools_MMOrbitalCamera___ctor
               (MoreMountains_Tools_MMOrbitalCamera_o *__this,MethodInfo *method)

{
  this->Mode = 1;
  this->DistanceToTarget = 5.0;
  this->RotationEnabled = true;
  this->RotationSpeed.fields.x = 200.0;
  this->RotationSpeed.fields.y = 200.0;
  this->MinVerticalAngleLimit = -0x50;
  this->MaxVerticalAngleLimit = 0x50;
  this->ZoomEnabled = true;
  this->MinimumZoomDistance = 0.6;
  this->MaximumZoomDistance = 20.0;
  this->ZoomSpeed = 0x28;
  this->ZoomDampening = 5.0;
  this->MouseWheelSpeed = 10.0;
  this->MaxMouseWheelClamp = 10.0;
  this->StepThreshold = 1.0;
  return;
}


