// RVA 0x20ae110


void MoreMountains_TopDownEngine_CharacterRotation2D__Initialization
               (MoreMountains_TopDownEngine_CharacterRotation2D_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  bool bVar2;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar3;
  
  if (cRam0000000184be7237 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7237 = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pUVar1 = (UnityEngine_Object_o *)this->MovementRotatingModel;
  bVar2 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    this->MovementRotatingModel = this->super._model;
    func_0x00018044ee10(&this->MovementRotatingModel);
  }
  __this_00 = this->super._character;
  if (__this_00 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pMVar3 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0;
  }
  else {
    pMVar3 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
             MoreMountains_TopDownEngine_Character__FindAbility<object>
                       (__this_00,
                        _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                       );
  }
  this->_characterHandleWeapon = pMVar3;
  func_0x00018044ee10(&this->_characterHandleWeapon);
  pUVar1 = (UnityEngine_Object_o *)this->WeaponRotatingModel;
  bVar2 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    this->WeaponRotatingModel = this->super._model;
    func_0x00018044ee10(&this->WeaponRotatingModel);
  }
  return;
}


// RVA 0x20ae330


void MoreMountains_TopDownEngine_CharacterRotation2D__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterRotation2D_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  (*(__this->klass->vtable)._40_RotateToFaceMovementDirection.methodPtr)
            (__this,(__this->klass->vtable)._40_RotateToFaceMovementDirection.method);
  (*(__this->klass->vtable)._41_RotateToFaceWeaponDirection.methodPtr)
            (__this,(__this->klass->vtable)._41_RotateToFaceWeaponDirection.method);
  (*(__this->klass->vtable)._42_RotateToFaceForcedRotation.methodPtr)
            (__this,(__this->klass->vtable)._42_RotateToFaceForcedRotation.method);
                                          (*(__this->klass->vtable)._43_RotateModel.methodPtr)
            (__this,(__this->klass->vtable)._43_RotateModel.method);
  return;
}


// RVA 0x20aea30


void MoreMountains_TopDownEngine_CharacterRotation2D__RotateToFaceMovementDirection
               (MoreMountains_TopDownEngine_CharacterRotation2D_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Quaternion_o *pUVar18;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar19;
  UnityEngine_Vector3_c *pUVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Quaternion_Fields UStack_78;
  UnityEngine_Quaternion_Fields UStack_68;
  UnityEngine_Quaternion_o aUStack_58 [5];
  
  if (this->ShouldRotateToFaceMovementDirection == false) {
    return;
  }
  if ((this->RotationMode != 1) && (this->RotationMode != 3)) {
    return;
  }
  pMVar4 = this->super._controller;
  if (pMVar4 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    fVar21 = (float)func_0x0001804e57f0((pMVar4->fields).CurrentDirection.fields.y,
                                        (pMVar4->fields).CurrentDirection.fields.x);
    fVar21 = fVar21 * 57.29578;
    if (this->MovementRotationSpeed == 0) {
      pMVar4 = this->super._controller;
      uVar1._0_4_ = (pMVar4->fields).CurrentDirection.fields.x;
      uVar1._4_4_ = (pMVar4->fields).CurrentDirection.fields.y;
      fVar22 = (pMVar4->fields).CurrentDirection.fields.z;
      UStack_78._0_8_ = uVar1;
      pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_68.x = (pUVar5->zeroVector).fields.x;
      UStack_68.y = (pUVar5->zeroVector).fields.y;
      fVar22 = fVar22 - (pUVar5->zeroVector).fields.z;
      bVar7 = (UStack_78.y - UStack_68.y) * (UStack_78.y - UStack_68.y) +
              ((float)uVar1 - UStack_68.x) * ((float)uVar1 - UStack_68.x) + fVar22 * fVar22 <
              9.9999994e-11;
      if (!bVar7) {
        if ((bool)DAT_184bdd9c7 == bVar7) {
          il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
          DAT_184bdd9c7 = '\x01';
        }
        pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_78.y = fVar21 * (pUVar5->forwardVector).fields.y * 0.017453292;
        UStack_78.x = fVar21 * (pUVar5->forwardVector).fields.x * 0.017453292;
        UStack_78.z = fVar21 * (pUVar5->forwardVector).fields.z * 0.017453292;
        pUVar18 = UnityEngine_Quaternion__Internal_FromEulerRad
                            ((UnityEngine_Quaternion_o *)&UStack_68,
                             (UnityEngine_Vector3_o *)&UStack_78);
        fVar22 = (pUVar18->fields).y;
        fVar16 = (pUVar18->fields).z;
        fVar17 = (pUVar18->fields).w;
        this->_newMovementQuaternion.fields.x = (pUVar18->fields).x;
        this->_newMovementQuaternion.fields.y = fVar22;
        this->_newMovementQuaternion.fields.z = fVar16;
        this->_newMovementQuaternion.fields.w = fVar17;
      }
    }
    __this_00 = this->MovementRotatingModel;
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto DAT_1820af02e;
    __this_01 = UnityEngine_GameObject__get_transform(__this_00);
    if (this->MovementRotationSpeed == 1) {
      pMVar4 = this->super._controller;
      if (pMVar4 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto DAT_1820af02e;
      uVar2._0_4_ = (pMVar4->fields).CurrentDirection.fields.x;
      uVar2._4_4_ = (pMVar4->fields).CurrentDirection.fields.y;
      fVar22 = (pMVar4->fields).CurrentDirection.fields.z;
      UStack_68._0_8_ = uVar2;
      pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_78.x = (pUVar5->zeroVector).fields.x;
      UStack_78.y = (pUVar5->zeroVector).fields.y;
      fVar22 = fVar22 - (pUVar5->zeroVector).fields.z;
      bVar7 = (UStack_68.y - UStack_78.y) * (UStack_68.y - UStack_78.y) +
              ((float)uVar2 - UStack_78.x) * ((float)uVar2 - UStack_78.x) + fVar22 * fVar22 <
              9.9999994e-11;
      if (!bVar7) {
        if ((bool)DAT_184bdd9c7 == bVar7) {
          il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
          DAT_184bdd9c7 = '\x01';
        }
        pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_78.y = fVar21 * (pUVar5->forwardVector).fields.y * 0.017453292;
        UStack_78.x = fVar21 * (pUVar5->forwardVector).fields.x * 0.017453292;
        UStack_78.z = fVar21 * (pUVar5->forwardVector).fields.z * 0.017453292;
        pUVar18 = UnityEngine_Quaternion__Internal_FromEulerRad
                            ((UnityEngine_Quaternion_o *)&UStack_68,
                             (UnityEngine_Vector3_o *)&UStack_78);
        fVar21 = (pUVar18->fields).y;
        fVar22 = (pUVar18->fields).z;
        fVar16 = (pUVar18->fields).w;
        this->_tmpRotation.fields.x = (pUVar18->fields).x;
        this->_tmpRotation.fields.y = fVar21;
        this->_tmpRotation.fields.z = fVar22;
        this->_tmpRotation.fields.w = fVar16;
        if (__this_01 == (UnityEngine_Transform_o *)0x0) goto DAT_1820af02e;
        pUVar18 = UnityEngine_Transform__get_rotation
                            ((UnityEngine_Quaternion_o *)&UStack_68,__this_01);
        uVar8._0_4_ = this->_tmpRotation.fields.x;
        uVar8._4_4_ = this->_tmpRotation.fields.y;
        uVar9._0_4_ = this->_tmpRotation.fields.z;
        uVar9._4_4_ = this->_tmpRotation.fields.w;
        uVar10._0_4_ = (pUVar18->fields).x;
        uVar10._4_4_ = (pUVar18->fields).y;
        uVar11._0_4_ = (pUVar18->fields).z;
        uVar11._4_4_ = (pUVar18->fields).w;
        fVar21 = UnityEngine_Time__get_deltaTime();
        UStack_78._0_8_ = uVar10;
        UStack_78._8_8_ = uVar11;
        UStack_68._0_8_ = uVar8;
        UStack_68._8_8_ = uVar9;
        pUVar18 = UnityEngine_Quaternion__Slerp
                            (aUStack_58,(UnityEngine_Quaternion_o *)&UStack_78,
                             (UnityEngine_Quaternion_o *)&UStack_68,
                             fVar21 * this->RotateToFaceMovementDirectionSpeed);
        fVar21 = (pUVar18->fields).y;
        fVar22 = (pUVar18->fields).z;
        fVar16 = (pUVar18->fields).w;
        this->_newMovementQuaternion.fields.x = (pUVar18->fields).x;
        this->_newMovementQuaternion.fields.y = fVar21;
        this->_newMovementQuaternion.fields.z = fVar22;
        this->_newMovementQuaternion.fields.w = fVar16;
      }
    }
    if (this->MovementRotationSpeed == 2) {
      pMVar4 = this->super._controller;
      if (pMVar4 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto DAT_1820af02e;
      UStack_78.x = (pMVar4->fields).CurrentDirection.fields.x;
      UStack_78.y = (pMVar4->fields).CurrentDirection.fields.y;
      UStack_78.z = (pMVar4->fields).CurrentDirection.fields.z;
      pUVar19 = UnityEngine_Vector3__Normalize
                          ((UnityEngine_Vector3_o *)&UStack_68,(UnityEngine_Vector3_o *)&UStack_78);
      UStack_78.x = (pUVar19->fields).x;
      UStack_78.y = (pUVar19->fields).y;
      UStack_78.z = (pUVar19->fields).z;
      fVar21 = (float)FUN_18058b4a0(&UStack_78,0);
      if (this->AbsoluteThresholdMovement <= fVar21) {
        pMVar4 = this->super._controller;
        if (pMVar4 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto DAT_1820af02e;
        fVar22 = (pMVar4->fields).CurrentDirection.fields.y;
        fVar21 = (pMVar4->fields).CurrentDirection.fields.z;
        this->_lastMovement.fields.x = (pMVar4->fields).CurrentDirection.fields.x;
        this->_lastMovement.fields.y = fVar22;
        this->_lastMovement.fields.z = fVar21;
      }
      uVar3._0_4_ = this->_lastMovement.fields.x;
      uVar3._4_4_ = this->_lastMovement.fields.y;
      fVar21 = this->_lastMovement.fields.z;
      UStack_68._0_8_ = uVar3;
      pUVar20 = UnityEngine_Vector3_TypeInfo;
      pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_78.x = (pUVar5->zeroVector).fields.x;
      UStack_78.y = (pUVar5->zeroVector).fields.y;
      fVar21 = fVar21 - (pUVar5->zeroVector).fields.z;
      if (9.9999994e-11 <=
          (UStack_68.y - UStack_78.y) * (UStack_68.y - UStack_78.y) +
          ((float)uVar3 - UStack_78.x) * ((float)uVar3 - UStack_78.x) + fVar21 * fVar21) {
        fVar21 = (float)func_0x0001804e57f0(this->_lastMovement.fields.y,
                                            this->_lastMovement.fields.x);
        fVar21 = fVar21 * 57.29578;
        if (DAT_184bdd9c7 == '\0') {
          il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
          DAT_184bdd9c7 = '\x01';
          pUVar20 = UnityEngine_Vector3_TypeInfo;
        }
        pUVar5 = pUVar20->static_fields;
        UStack_78.y = fVar21 * (pUVar5->forwardVector).fields.y * 0.017453292;
        UStack_78.x = fVar21 * (pUVar5->forwardVector).fields.x * 0.017453292;
        UStack_78.z = fVar21 * (pUVar5->forwardVector).fields.z * 0.017453292;
        pUVar18 = UnityEngine_Quaternion__Internal_FromEulerRad
                            (aUStack_58,(UnityEngine_Vector3_o *)&UStack_78);
        fVar21 = (pUVar18->fields).y;
        fVar22 = (pUVar18->fields).z;
        fVar16 = (pUVar18->fields).w;
        this->_tmpRotation.fields.x = (pUVar18->fields).x;
        this->_tmpRotation.fields.y = fVar21;
        this->_tmpRotation.fields.z = fVar22;
        this->_tmpRotation.fields.w = fVar16;
        if (__this_01 == (UnityEngine_Transform_o *)0x0) goto DAT_1820af02e;
        pUVar18 = UnityEngine_Transform__get_rotation(aUStack_58,__this_01);
        uVar12._0_4_ = this->_tmpRotation.fields.x;
        uVar12._4_4_ = this->_tmpRotation.fields.y;
        uVar13._0_4_ = this->_tmpRotation.fields.z;
        uVar13._4_4_ = this->_tmpRotation.fields.w;
        uVar14._0_4_ = (pUVar18->fields).x;
        uVar14._4_4_ = (pUVar18->fields).y;
        uVar15._0_4_ = (pUVar18->fields).z;
        uVar15._4_4_ = (pUVar18->fields).w;
        fVar21 = UnityEngine_Time__get_deltaTime();
        UStack_78._0_8_ = uVar14;
        UStack_78._8_8_ = uVar15;
        UStack_68._0_8_ = uVar12;
        UStack_68._8_8_ = uVar13;
        pUVar18 = UnityEngine_Quaternion__Slerp
                            (aUStack_58,(UnityEngine_Quaternion_o *)&UStack_78,
                             (UnityEngine_Quaternion_o *)&UStack_68,
                             fVar21 * this->RotateToFaceMovementDirectionSpeed);
        fVar21 = (pUVar18->fields).y;
        fVar22 = (pUVar18->fields).z;
        fVar16 = (pUVar18->fields).w;
        this->_newMovementQuaternion.fields.x = (pUVar18->fields).x;
        this->_newMovementQuaternion.fields.y = fVar21;
        this->_newMovementQuaternion.fields.z = fVar22;
        this->_newMovementQuaternion.fields.w = fVar16;
        goto code_r0x0001820aef8a;
      }
    }
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
code_r0x0001820aef8a:
      pUVar19 = UnityEngine_Transform__get_forward
                          ((UnityEngine_Vector3_o *)&UStack_68,__this_01);
      UStack_78.x = (pUVar19->fields).x;
      UStack_78.y = (pUVar19->fields).y;
      UStack_78.z = (pUVar19->fields).z;
      pUVar19 = UnityEngine_Vector3__Normalize
                          ((UnityEngine_Vector3_o *)&UStack_68,(UnityEngine_Vector3_o *)&UStack_78);
      fVar21 = (pUVar19->fields).z;
      fVar22 = (pUVar19->fields).y;
      this->ModelDirection.fields.x = (pUVar19->fields).x;
      this->ModelDirection.fields.y = fVar22;
      this->ModelDirection.fields.z = fVar21;
      pUVar19 = UnityEngine_Transform__get_eulerAngles
                          ((UnityEngine_Vector3_o *)&UStack_68,__this_01);
      fVar22 = (pUVar19->fields).y;
      fVar21 = (pUVar19->fields).z;
      this->ModelAngles.fields.x = (pUVar19->fields).x;
      this->ModelAngles.fields.y = fVar22;
      this->ModelAngles.fields.z = fVar21;
      return;
    }
  }
DAT_1820af02e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20af040


void MoreMountains_TopDownEngine_CharacterRotation2D__RotateToFaceWeaponDirection
               (MoreMountains_TopDownEngine_CharacterRotation2D_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  UnityEngine_Quaternion_StaticFields *pUVar5;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  UnityEngine_GameObject_o *pUVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  bool bVar20;
  UnityEngine_Object_o *x;
  longlong *plVar21;
  undefined8 *puVar22;
  UnityEngine_Vector3_o *pUVar23;
  UnityEngine_Transform_o *pUVar24;
  UnityEngine_Quaternion_o *pUVar25;
  UnityEngine_Vector3_c *pUVar26;
  float fVar27;
  float fVar28;
  UnityEngine_Quaternion_Fields UStack_78;
  UnityEngine_Quaternion_Fields UStack_68;
  UnityEngine_Color_Fields aUStack_58 [5];
  
  pUVar5 = UnityEngine_Quaternion_TypeInfo->static_fields;
  bVar20 = this->ShouldRotateToFaceWeaponDirection;
  fVar27 = (pUVar5->identityQuaternion).fields.x;
  fVar28 = (pUVar5->identityQuaternion).fields.y;
  fVar18 = (pUVar5->identityQuaternion).fields.z;
  fVar19 = (pUVar5->identityQuaternion).fields.w;
  this->_shouldRotateTowardsWeapon = false;
  this->_newWeaponQuaternion.fields.x = fVar27;
  this->_newWeaponQuaternion.fields.y = fVar28;
  this->_newWeaponQuaternion.fields.z = fVar18;
  this->_newWeaponQuaternion.fields.w = fVar19;
  if ((bVar20 != false) &&
     ((this->RotationMode == 2 || (this->RotationMode == 3)))) {
    pMVar6 = this->_characterHandleWeapon;
    bVar20 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (!bVar20) {
      pMVar6 = this->_characterHandleWeapon;
      if (pMVar6 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
        x = (UnityEngine_Object_o *)
            (*(pMVar6->klass->vtable)._43_get_WeaponAimComponent.methodPtr)();
        bVar20 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (bVar20) {
          return;
        }
        pMVar6 = this->_characterHandleWeapon;
        this->_shouldRotateTowardsWeapon = true;
        if ((pMVar6 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) &&
           (plVar21 = (longlong *)
                      (*(pMVar6->klass->vtable)._43_get_WeaponAimComponent.methodPtr)
                                (pMVar6,(pMVar6->klass->vtable)._43_get_WeaponAimComponent.method),
           plVar21 != (longlong *)0x0)) {
          puVar22 = (undefined8 *)(**(code **)(*plVar21 + 0x1b8))(&UStack_68,plVar21);
          UStack_78._0_8_ = *puVar22;
          UStack_78.z = *(float *)(puVar22 + 1);
          pUVar23 = UnityEngine_Vector3__Normalize
                              ((UnityEngine_Vector3_o *)&UStack_68,
                               (UnityEngine_Vector3_o *)&UStack_78);
          fVar27 = (pUVar23->fields).z;
          fVar28 = (pUVar23->fields).y;
          this->_rotationDirection.fields.x = (pUVar23->fields).x;
          this->_rotationDirection.fields.y = fVar28;
          this->_rotationDirection.fields.z = fVar27;
          pUVar24 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
            pUVar23 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)&UStack_68,pUVar24);
            uVar1._0_4_ = this->_rotationDirection.fields.x;
            uVar1._4_4_ = this->_rotationDirection.fields.y;
            fVar27 = this->_rotationDirection.fields.z;
            UStack_68.x = (pUVar23->fields).x;
            UStack_68.y = (pUVar23->fields).y;
            UStack_68.z = (pUVar23->fields).z;
            aUStack_58[0].r = 1.0;
            aUStack_58[0].g = 0.0;
            aUStack_58[0].b = 0.0;
            aUStack_58[0].a = 1.0;
            UStack_78._0_8_ = uVar1;
            UStack_78.z = fVar27;
            MoreMountains_Tools_MMDebug__DebugDrawArrow
                      ((UnityEngine_Vector3_o *)&UStack_68,(UnityEngine_Vector3_o *)&UStack_78,
                       (UnityEngine_Color_o *)aUStack_58,0.2,35.0);
            fVar27 = (float)func_0x0001804e57f0();
            fVar27 = fVar27 * 57.29578;
            if (this->WeaponRotationSpeed == 0) {
              uVar2._0_4_ = this->_rotationDirection.fields.x;
              uVar2._4_4_ = this->_rotationDirection.fields.y;
              fVar28 = this->_rotationDirection.fields.z;
              UStack_68._0_8_ = uVar2;
              pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
              UStack_78.x = (pUVar7->zeroVector).fields.x;
              UStack_78.y = (pUVar7->zeroVector).fields.y;
              fVar28 = fVar28 - (pUVar7->zeroVector).fields.z;
              bVar20 = (UStack_68.y - UStack_78.y) * (UStack_68.y - UStack_78.y) +
                       ((float)uVar2 - UStack_78.x) * ((float)uVar2 - UStack_78.x) + fVar28 * fVar28
                       < 9.9999994e-11;
              if (!bVar20) {
                if ((bool)DAT_184bdd9c7 == bVar20) {
                  il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
                  DAT_184bdd9c7 = '\x01';
                }
                pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
                UStack_78.z = fVar27 * (pUVar7->forwardVector).fields.z * 0.017453292;
                UStack_78.y = fVar27 * (pUVar7->forwardVector).fields.y * 0.017453292;
                UStack_78.x = fVar27 * (pUVar7->forwardVector).fields.x * 0.017453292;
                pUVar25 = UnityEngine_Quaternion__Internal_FromEulerRad
                                    ((UnityEngine_Quaternion_o *)aUStack_58,
                                     (UnityEngine_Vector3_o *)&UStack_78);
                fVar28 = (pUVar25->fields).y;
                fVar18 = (pUVar25->fields).z;
                fVar19 = (pUVar25->fields).w;
                this->_newWeaponQuaternion.fields.x = (pUVar25->fields).x;
                this->_newWeaponQuaternion.fields.y = fVar28;
                this->_newWeaponQuaternion.fields.z = fVar18;
                this->_newWeaponQuaternion.fields.w = fVar19;
              }
            }
            if (this->WeaponRotationSpeed == 1) {
              uVar3._0_4_ = this->_rotationDirection.fields.x;
              uVar3._4_4_ = this->_rotationDirection.fields.y;
              fVar28 = this->_rotationDirection.fields.z;
              UStack_68._0_8_ = uVar3;
              pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
              UStack_78.x = (pUVar7->zeroVector).fields.x;
              UStack_78.y = (pUVar7->zeroVector).fields.y;
              fVar28 = fVar28 - (pUVar7->zeroVector).fields.z;
              bVar20 = (UStack_68.y - UStack_78.y) * (UStack_68.y - UStack_78.y) +
                       ((float)uVar3 - UStack_78.x) * ((float)uVar3 - UStack_78.x) + fVar28 * fVar28
                       < 9.9999994e-11;
              if (!bVar20) {
                if ((bool)DAT_184bdd9c7 == bVar20) {
                  il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
                  DAT_184bdd9c7 = '\x01';
                }
                pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
                UStack_78.z = fVar27 * (pUVar7->forwardVector).fields.z * 0.017453292;
                UStack_78.y = fVar27 * (pUVar7->forwardVector).fields.y * 0.017453292;
                UStack_78.x = fVar27 * (pUVar7->forwardVector).fields.x * 0.017453292;
                pUVar25 = UnityEngine_Quaternion__Internal_FromEulerRad
                                    ((UnityEngine_Quaternion_o *)aUStack_58,
                                     (UnityEngine_Vector3_o *)&UStack_78);
                fVar27 = (pUVar25->fields).y;
                fVar28 = (pUVar25->fields).z;
                fVar18 = (pUVar25->fields).w;
                pUVar8 = this->WeaponRotatingModel;
                this->_tmpRotation.fields.x = (pUVar25->fields).x;
                this->_tmpRotation.fields.y = fVar27;
                this->_tmpRotation.fields.z = fVar28;
                this->_tmpRotation.fields.w = fVar18;
                if ((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
                   (pUVar24 = UnityEngine_GameObject__get_transform(pUVar8),
                   pUVar24 == (UnityEngine_Transform_o *)0x0)) goto DAT_1820af78e;
                pUVar25 = UnityEngine_Transform__get_rotation
                                    ((UnityEngine_Quaternion_o *)aUStack_58,pUVar24);
                uVar10._0_4_ = this->_tmpRotation.fields.x;
                uVar10._4_4_ = this->_tmpRotation.fields.y;
                uVar11._0_4_ = this->_tmpRotation.fields.z;
                uVar11._4_4_ = this->_tmpRotation.fields.w;
                uVar12._0_4_ = (pUVar25->fields).x;
                uVar12._4_4_ = (pUVar25->fields).y;
                uVar13._0_4_ = (pUVar25->fields).z;
                uVar13._4_4_ = (pUVar25->fields).w;
                fVar27 = UnityEngine_Time__get_deltaTime();
                UStack_68._0_8_ = uVar12;
                UStack_68._8_8_ = uVar13;
                aUStack_58[0]._0_8_ = uVar10;
                aUStack_58[0]._8_8_ = uVar11;
                pUVar25 = UnityEngine_Quaternion__Slerp
                                    ((UnityEngine_Quaternion_o *)&UStack_78,
                                     (UnityEngine_Quaternion_o *)&UStack_68,
                                     (UnityEngine_Quaternion_o *)aUStack_58,
                                     fVar27 * this->RotateToFaceWeaponDirectionSpeed);
                fVar27 = (pUVar25->fields).y;
                fVar28 = (pUVar25->fields).z;
                fVar18 = (pUVar25->fields).w;
                this->_newWeaponQuaternion.fields.x = (pUVar25->fields).x;
                this->_newWeaponQuaternion.fields.y = fVar27;
                this->_newWeaponQuaternion.fields.z = fVar28;
                this->_newWeaponQuaternion.fields.w = fVar18;
              }
            }
            if (this->WeaponRotationSpeed != 2) {
              return;
            }
            UStack_68.x = this->_rotationDirection.fields.x;
            UStack_68.y = this->_rotationDirection.fields.y;
            UStack_68.z = this->_rotationDirection.fields.z;
            pUVar23 = UnityEngine_Vector3__Normalize
                                ((UnityEngine_Vector3_o *)&UStack_78,
                                 (UnityEngine_Vector3_o *)&UStack_68);
            UStack_68.x = (pUVar23->fields).x;
            UStack_68.y = (pUVar23->fields).y;
            UStack_68.z = (pUVar23->fields).z;
            fVar27 = (float)FUN_18058b4a0(&UStack_68,0);
            if (this->AbsoluteThresholdWeapon <= fVar27) {
              fVar28 = this->_rotationDirection.fields.y;
              fVar27 = this->_rotationDirection.fields.z;
              this->_lastMovement.fields.x = this->_rotationDirection.fields.x
              ;
              this->_lastMovement.fields.y = fVar28;
              this->_lastMovement.fields.z = fVar27;
            }
            uVar4._0_4_ = this->_lastMovement.fields.x;
            uVar4._4_4_ = this->_lastMovement.fields.y;
            fVar27 = this->_lastMovement.fields.z;
            UStack_68._0_8_ = uVar4;
            pUVar26 = UnityEngine_Vector3_TypeInfo;
            pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
            UStack_78.x = (pUVar7->zeroVector).fields.x;
            UStack_78.y = (pUVar7->zeroVector).fields.y;
            fVar27 = fVar27 - (pUVar7->zeroVector).fields.z;
            if ((UStack_68.y - UStack_78.y) * (UStack_68.y - UStack_78.y) +
                ((float)uVar4 - UStack_78.x) * ((float)uVar4 - UStack_78.x) + fVar27 * fVar27 <
                9.9999994e-11) {
              return;
            }
            fVar27 = (float)func_0x0001804e57f0();
            fVar27 = fVar27 * 57.29578;
            if (DAT_184bdd9c7 == '\0') {
              il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
              DAT_184bdd9c7 = '\x01';
              pUVar26 = UnityEngine_Vector3_TypeInfo;
            }
            pUVar7 = pUVar26->static_fields;
            UStack_78.z = fVar27 * (pUVar7->forwardVector).fields.z * 0.017453292;
            UStack_78.y = fVar27 * (pUVar7->forwardVector).fields.y * 0.017453292;
            UStack_78.x = fVar27 * (pUVar7->forwardVector).fields.x * 0.017453292;
            pUVar25 = UnityEngine_Quaternion__Internal_FromEulerRad
                                ((UnityEngine_Quaternion_o *)aUStack_58,
                                 (UnityEngine_Vector3_o *)&UStack_78);
            fVar27 = (pUVar25->fields).y;
            fVar28 = (pUVar25->fields).z;
            fVar18 = (pUVar25->fields).w;
            pUVar8 = this->WeaponRotatingModel;
            this->_tmpRotation.fields.x = (pUVar25->fields).x;
            this->_tmpRotation.fields.y = fVar27;
            this->_tmpRotation.fields.z = fVar28;
            this->_tmpRotation.fields.w = fVar18;
            if ((pUVar8 != (UnityEngine_GameObject_o *)0x0) &&
               (pUVar24 = UnityEngine_GameObject__get_transform(pUVar8),
               pUVar24 != (UnityEngine_Transform_o *)0x0)) {
              pUVar25 = UnityEngine_Transform__get_rotation
                                  ((UnityEngine_Quaternion_o *)aUStack_58,pUVar24)
              ;
              uVar14._0_4_ = this->_tmpRotation.fields.x;
              uVar14._4_4_ = this->_tmpRotation.fields.y;
              uVar15._0_4_ = this->_tmpRotation.fields.z;
              uVar15._4_4_ = this->_tmpRotation.fields.w;
              uVar16._0_4_ = (pUVar25->fields).x;
              uVar16._4_4_ = (pUVar25->fields).y;
              uVar17._0_4_ = (pUVar25->fields).z;
              uVar17._4_4_ = (pUVar25->fields).w;
              fVar27 = UnityEngine_Time__get_deltaTime();
              UStack_68._0_8_ = uVar16;
              UStack_68._8_8_ = uVar17;
              aUStack_58[0]._0_8_ = uVar14;
              aUStack_58[0]._8_8_ = uVar15;
              pUVar25 = UnityEngine_Quaternion__Slerp
                                  ((UnityEngine_Quaternion_o *)&UStack_78,
                                   (UnityEngine_Quaternion_o *)&UStack_68,
                                   (UnityEngine_Quaternion_o *)aUStack_58,
                                   fVar27 * this->RotateToFaceWeaponDirectionSpeed);
              fVar27 = (pUVar25->fields).y;
              fVar28 = (pUVar25->fields).z;
              fVar18 = (pUVar25->fields).w;
              this->_newWeaponQuaternion.fields.x = (pUVar25->fields).x;
              this->_newWeaponQuaternion.fields.y = fVar27;
              this->_newWeaponQuaternion.fields.z = fVar28;
              this->_newWeaponQuaternion.fields.w = fVar18;
              return;
            }
          }
        }
      }
DAT_1820af78e:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20ae430


void MoreMountains_TopDownEngine_CharacterRotation2D__RotateToFaceForcedRotation
               (MoreMountains_TopDownEngine_CharacterRotation2D_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  code *pcVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  UnityEngine_Quaternion_o *pUVar18;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_Vector3_o *pUVar20;
  UnityEngine_Vector3_c *pUVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Quaternion_Fields UStack_78;
  UnityEngine_Quaternion_Fields UStack_68;
  UnityEngine_Quaternion_o aUStack_58 [5];
  
  if (this->ForcedRotation == false) {
    return;
  }
  fVar22 = (float)func_0x0001804e57f0(this->ForcedRotationDirection.fields.y,
                                      this->ForcedRotationDirection.fields.x);
  fVar22 = fVar22 * 57.29578;
  if (this->MovementRotationSpeed == 0) {
    uVar1._0_4_ = this->ForcedRotationDirection.fields.x;
    uVar1._4_4_ = this->ForcedRotationDirection.fields.y;
    fVar23 = this->ForcedRotationDirection.fields.z;
    UStack_78._0_8_ = uVar1;
    pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_68.x = (pUVar4->zeroVector).fields.x;
    UStack_68.y = (pUVar4->zeroVector).fields.y;
    fVar23 = fVar23 - (pUVar4->zeroVector).fields.z;
    bVar7 = (UStack_78.y - UStack_68.y) * (UStack_78.y - UStack_68.y) +
            ((float)uVar1 - UStack_68.x) * ((float)uVar1 - UStack_68.x) + fVar23 * fVar23 <
            9.9999994e-11;
    if (!bVar7) {
      if ((bool)DAT_184bdd9c7 == bVar7) {
        il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
        DAT_184bdd9c7 = '\x01';
      }
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_78.y = fVar22 * (pUVar4->forwardVector).fields.y * 0.017453292;
      UStack_78.x = fVar22 * (pUVar4->forwardVector).fields.x * 0.017453292;
      UStack_78.z = fVar22 * (pUVar4->forwardVector).fields.z * 0.017453292;
      pUVar18 = UnityEngine_Quaternion__Internal_FromEulerRad
                          ((UnityEngine_Quaternion_o *)&UStack_68,
                           (UnityEngine_Vector3_o *)&UStack_78);
      fVar23 = (pUVar18->fields).y;
      fVar8 = (pUVar18->fields).z;
      fVar9 = (pUVar18->fields).w;
      this->_newMovementQuaternion.fields.x = (pUVar18->fields).x;
      this->_newMovementQuaternion.fields.y = fVar23;
      this->_newMovementQuaternion.fields.z = fVar8;
      this->_newMovementQuaternion.fields.w = fVar9;
    }
  }
  if (this->MovementRotationSpeed == 1) {
    uVar2._0_4_ = this->ForcedRotationDirection.fields.x;
    uVar2._4_4_ = this->ForcedRotationDirection.fields.y;
    fVar23 = this->ForcedRotationDirection.fields.z;
    UStack_68._0_8_ = uVar2;
    pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_78.x = (pUVar4->zeroVector).fields.x;
    UStack_78.y = (pUVar4->zeroVector).fields.y;
    fVar23 = fVar23 - (pUVar4->zeroVector).fields.z;
    bVar7 = (UStack_68.y - UStack_78.y) * (UStack_68.y - UStack_78.y) +
            ((float)uVar2 - UStack_78.x) * ((float)uVar2 - UStack_78.x) + fVar23 * fVar23 <
            9.9999994e-11;
    if (!bVar7) {
      if ((bool)DAT_184bdd9c7 == bVar7) {
        il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
        DAT_184bdd9c7 = '\x01';
      }
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_78.y = fVar22 * (pUVar4->forwardVector).fields.y * 0.017453292;
      UStack_78.x = fVar22 * (pUVar4->forwardVector).fields.x * 0.017453292;
      UStack_78.z = fVar22 * (pUVar4->forwardVector).fields.z * 0.017453292;
      pUVar18 = UnityEngine_Quaternion__Internal_FromEulerRad
                          ((UnityEngine_Quaternion_o *)&UStack_68,
                           (UnityEngine_Vector3_o *)&UStack_78);
      fVar22 = (pUVar18->fields).y;
      fVar23 = (pUVar18->fields).z;
      fVar8 = (pUVar18->fields).w;
      pUVar5 = this->MovementRotatingModel;
      this->_tmpRotation.fields.x = (pUVar18->fields).x;
      this->_tmpRotation.fields.y = fVar22;
      this->_tmpRotation.fields.z = fVar23;
      this->_tmpRotation.fields.w = fVar8;
      if ((pUVar5 == (UnityEngine_GameObject_o *)0x0) ||
         (pUVar19 = UnityEngine_GameObject__get_transform(pUVar5),
         pUVar19 == (UnityEngine_Transform_o *)0x0)) goto DAT_1820aea1c;
      pUVar18 = UnityEngine_Transform__get_rotation
                          ((UnityEngine_Quaternion_o *)&UStack_68,pUVar19);
      uVar10._0_4_ = this->_tmpRotation.fields.x;
      uVar10._4_4_ = this->_tmpRotation.fields.y;
      uVar11._0_4_ = this->_tmpRotation.fields.z;
      uVar11._4_4_ = this->_tmpRotation.fields.w;
      uVar12._0_4_ = (pUVar18->fields).x;
      uVar12._4_4_ = (pUVar18->fields).y;
      uVar13._0_4_ = (pUVar18->fields).z;
      uVar13._4_4_ = (pUVar18->fields).w;
      fVar22 = UnityEngine_Time__get_deltaTime();
      UStack_78._0_8_ = uVar12;
      UStack_78._8_8_ = uVar13;
      UStack_68._0_8_ = uVar10;
      UStack_68._8_8_ = uVar11;
      pUVar18 = UnityEngine_Quaternion__Slerp
                          (aUStack_58,(UnityEngine_Quaternion_o *)&UStack_78,
                           (UnityEngine_Quaternion_o *)&UStack_68,
                           fVar22 * this->RotateToFaceMovementDirectionSpeed);
      fVar22 = (pUVar18->fields).y;
      fVar23 = (pUVar18->fields).z;
      fVar8 = (pUVar18->fields).w;
      this->_newMovementQuaternion.fields.x = (pUVar18->fields).x;
      this->_newMovementQuaternion.fields.y = fVar22;
      this->_newMovementQuaternion.fields.z = fVar23;
      this->_newMovementQuaternion.fields.w = fVar8;
    }
  }
  if (this->MovementRotationSpeed == 2) {
    UStack_78.x = this->ForcedRotationDirection.fields.x;
    UStack_78.y = this->ForcedRotationDirection.fields.y;
    UStack_78.z = this->ForcedRotationDirection.fields.z;
    pUVar20 = UnityEngine_Vector3__Normalize
                        ((UnityEngine_Vector3_o *)&UStack_68,(UnityEngine_Vector3_o *)&UStack_78);
    UStack_78.x = (pUVar20->fields).x;
    UStack_78.y = (pUVar20->fields).y;
    UStack_78.z = (pUVar20->fields).z;
    fVar22 = (float)FUN_18058b4a0(&UStack_78);
    if (this->AbsoluteThresholdMovement <= fVar22) {
      fVar23 = this->ForcedRotationDirection.fields.y;
      fVar22 = this->ForcedRotationDirection.fields.z;
      this->_lastMovement.fields.x = this->ForcedRotationDirection.fields.x;
      this->_lastMovement.fields.y = fVar23;
      this->_lastMovement.fields.z = fVar22;
    }
    uVar3._0_4_ = this->_lastMovement.fields.x;
    uVar3._4_4_ = this->_lastMovement.fields.y;
    fVar22 = this->_lastMovement.fields.z;
    UStack_68._0_8_ = uVar3;
    pUVar21 = UnityEngine_Vector3_TypeInfo;
    pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_78.x = (pUVar4->zeroVector).fields.x;
    UStack_78.y = (pUVar4->zeroVector).fields.y;
    fVar22 = fVar22 - (pUVar4->zeroVector).fields.z;
    if (9.9999994e-11 <=
        (UStack_68.y - UStack_78.y) * (UStack_68.y - UStack_78.y) +
        ((float)uVar3 - UStack_78.x) * ((float)uVar3 - UStack_78.x) + fVar22 * fVar22) {
      fVar22 = (float)func_0x0001804e57f0(this->_lastMovement.fields.y,
                                          this->_lastMovement.fields.x);
      fVar22 = fVar22 * 57.29578;
      if (DAT_184bdd9c7 == '\0') {
        il2cpp_init_metadata(&UnityEngine_Vector3_TypeInfo);
        DAT_184bdd9c7 = '\x01';
        pUVar21 = UnityEngine_Vector3_TypeInfo;
      }
      pUVar4 = pUVar21->static_fields;
      UStack_78.y = fVar22 * (pUVar4->forwardVector).fields.y * 0.017453292;
      UStack_78.x = fVar22 * (pUVar4->forwardVector).fields.x * 0.017453292;
      UStack_78.z = fVar22 * (pUVar4->forwardVector).fields.z * 0.017453292;
      pUVar18 = UnityEngine_Quaternion__Internal_FromEulerRad
                          (aUStack_58,(UnityEngine_Vector3_o *)&UStack_78);
      fVar22 = (pUVar18->fields).y;
      fVar23 = (pUVar18->fields).z;
      fVar8 = (pUVar18->fields).w;
      pUVar5 = this->MovementRotatingModel;
      this->_tmpRotation.fields.x = (pUVar18->fields).x;
      this->_tmpRotation.fields.y = fVar22;
      this->_tmpRotation.fields.z = fVar23;
      this->_tmpRotation.fields.w = fVar8;
      if ((pUVar5 == (UnityEngine_GameObject_o *)0x0) ||
         (pUVar19 = UnityEngine_GameObject__get_transform(pUVar5),
         pUVar19 == (UnityEngine_Transform_o *)0x0)) goto DAT_1820aea1c;
      pUVar18 = UnityEngine_Transform__get_rotation(aUStack_58,pUVar19);
      uVar14._0_4_ = this->_tmpRotation.fields.x;
      uVar14._4_4_ = this->_tmpRotation.fields.y;
      uVar15._0_4_ = this->_tmpRotation.fields.z;
      uVar15._4_4_ = this->_tmpRotation.fields.w;
      uVar16._0_4_ = (pUVar18->fields).x;
      uVar16._4_4_ = (pUVar18->fields).y;
      uVar17._0_4_ = (pUVar18->fields).z;
      uVar17._4_4_ = (pUVar18->fields).w;
      fVar22 = UnityEngine_Time__get_deltaTime();
      UStack_78._0_8_ = uVar16;
      UStack_78._8_8_ = uVar17;
      UStack_68._0_8_ = uVar14;
      UStack_68._8_8_ = uVar15;
      pUVar18 = UnityEngine_Quaternion__Slerp
                          (aUStack_58,(UnityEngine_Quaternion_o *)&UStack_78,
                           (UnityEngine_Quaternion_o *)&UStack_68,
                           fVar22 * this->RotateToFaceMovementDirectionSpeed);
      fVar22 = (pUVar18->fields).y;
      fVar23 = (pUVar18->fields).z;
      fVar8 = (pUVar18->fields).w;
      this->_newMovementQuaternion.fields.x = (pUVar18->fields).x;
      this->_newMovementQuaternion.fields.y = fVar22;
      this->_newMovementQuaternion.fields.z = fVar23;
      this->_newMovementQuaternion.fields.w = fVar8;
    }
  }
  if (this->ForcedRotationImpactsWeapon != false) {
    fVar22 = this->_newMovementQuaternion.fields.y;
    fVar23 = this->_newMovementQuaternion.fields.z;
    fVar8 = this->_newMovementQuaternion.fields.w;
    this->_newWeaponQuaternion.fields.x =
         this->_newMovementQuaternion.fields.x;
    this->_newWeaponQuaternion.fields.y = fVar22;
    this->_newWeaponQuaternion.fields.z = fVar23;
    this->_newWeaponQuaternion.fields.w = fVar8;
  }
  pUVar5 = this->MovementRotatingModel;
  if ((pUVar5 != (UnityEngine_GameObject_o *)0x0) &&
     (pUVar19 = UnityEngine_GameObject__get_transform(pUVar5),
     pUVar19 != (UnityEngine_Transform_o *)0x0)) {
    pUVar20 = UnityEngine_Transform__get_forward
                        ((UnityEngine_Vector3_o *)&UStack_68,pUVar19);
    UStack_78.x = (pUVar20->fields).x;
    UStack_78.y = (pUVar20->fields).y;
    UStack_78.z = (pUVar20->fields).z;
    pUVar20 = UnityEngine_Vector3__Normalize
                        ((UnityEngine_Vector3_o *)&UStack_68,(UnityEngine_Vector3_o *)&UStack_78);
    fVar22 = (pUVar20->fields).z;
    fVar23 = (pUVar20->fields).y;
    this->ModelDirection.fields.x = (pUVar20->fields).x;
    this->ModelDirection.fields.y = fVar23;
    this->ModelDirection.fields.z = fVar22;
    pUVar5 = this->MovementRotatingModel;
    if ((pUVar5 != (UnityEngine_GameObject_o *)0x0) &&
       (pUVar19 = UnityEngine_GameObject__get_transform(pUVar5),
       pUVar19 != (UnityEngine_Transform_o *)0x0)) {
      pUVar20 = UnityEngine_Transform__get_eulerAngles
                          ((UnityEngine_Vector3_o *)&UStack_68,pUVar19);
      fVar23 = (pUVar20->fields).y;
      fVar22 = (pUVar20->fields).z;
      this->ModelAngles.fields.x = (pUVar20->fields).x;
      this->ModelAngles.fields.y = fVar23;
      this->ModelAngles.fields.z = fVar22;
      return;
    }
  }
DAT_1820aea1c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ae3a0


void MoreMountains_TopDownEngine_CharacterRotation2D__RotateModel
               (MoreMountains_TopDownEngine_CharacterRotation2D_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Quaternion_Fields UStack_18;
  
  pUVar1 = this->MovementRotatingModel;
  if ((pUVar1 != (UnityEngine_GameObject_o *)0x0) &&
     (pUVar3 = UnityEngine_GameObject__get_transform(pUVar1),
     pUVar3 != (UnityEngine_Transform_o *)0x0)) {
    UStack_18.x = this->_newMovementQuaternion.fields.x;
    UStack_18.y = this->_newMovementQuaternion.fields.y;
    UStack_18.z = this->_newMovementQuaternion.fields.z;
    UStack_18.w = this->_newMovementQuaternion.fields.w;
    UnityEngine_Transform__set_rotation
              (pUVar3,(UnityEngine_Quaternion_o *)&UStack_18);
    if (this->_shouldRotateTowardsWeapon == false) {
      return;
    }
    pUVar1 = this->WeaponRotatingModel;
    if ((pUVar1 != (UnityEngine_GameObject_o *)0x0) &&
       (pUVar3 = UnityEngine_GameObject__get_transform(pUVar1),
       pUVar3 != (UnityEngine_Transform_o *)0x0)) {
      UStack_18.x = this->_newWeaponQuaternion.fields.x;
      UStack_18.y = this->_newWeaponQuaternion.fields.y;
      UStack_18.z = this->_newWeaponQuaternion.fields.z;
      UStack_18.w = this->_newWeaponQuaternion.fields.w;
      UnityEngine_Transform__set_rotation
                (pUVar3,(UnityEngine_Quaternion_o *)&UStack_18);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20adf20


void MoreMountains_TopDownEngine_CharacterRotation2D__ComputeRelativeSpeeds
               (MoreMountains_TopDownEngine_CharacterRotation2D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *x;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_GameObject_o *__this_00;
  float fVar10;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  fVar10 = UnityEngine_Time__get_deltaTime();
  pUVar8 = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                     ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)__this,(MethodInfo *)0x0
                     );
  if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
    pUVar9 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_68,pUVar8);
    fVar1 = (pUVar9->fields).x;
    fVar2 = (pUVar9->fields).y;
    fVar3 = (pUVar9->fields).z;
    if (fVar10 != 0.0) {
      fVar4 = this->_positionLastFrame.fields.y;
      fVar5 = this->_positionLastFrame.fields.z;
      this->_newSpeed.fields.x =
           (fVar1 - this->_positionLastFrame.fields.x) / fVar10;
      this->_newSpeed.fields.y = (fVar2 - fVar4) / fVar10;
      this->_newSpeed.fields.z = (fVar3 - fVar5) / fVar10;
    }
    x = this->_characterHandleWeapon;
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      __this_00 = this->MovementRotatingModel;
    }
    else {
      __this_00 = this->WeaponRotatingModel;
    }
    if ((__this_00 != (UnityEngine_GameObject_o *)0x0) &&
       (pUVar8 = UnityEngine_GameObject__get_transform(__this_00),
       pUVar8 != (UnityEngine_Transform_o *)0x0)) {
      UStack_68.z = this->_newSpeed.fields.z;
      UStack_68.x = this->_newSpeed.fields.x;
      UStack_68.y = this->_newSpeed.fields.y;
      pUVar9 = UnityEngine_Transform__InverseTransformVector
                         (aUStack_58,pUVar8,(UnityEngine_Vector3_o *)&UStack_68);
      fVar10 = (pUVar9->fields).y;
      UStack_68.z = (pUVar9->fields).z;
      this->_relativeSpeed.fields.x = (pUVar9->fields).x;
      this->_relativeSpeed.fields.y = fVar10;
      this->_relativeSpeed.fields.z = UStack_68.z;
      UStack_68.x = this->_relativeSpeed.fields.x;
      UStack_68.y = this->_relativeSpeed.fields.y;
      pUVar9 = UnityEngine_Vector3__Normalize
                         (aUStack_58,(UnityEngine_Vector3_o *)&UStack_68);
      fVar4 = (pUVar9->fields).y;
      fVar10 = (pUVar9->fields).z;
      this->_relativeSpeedNormalized.fields.x = (pUVar9->fields).x;
      this->_relativeSpeedNormalized.fields.y = fVar4;
      this->_positionLastFrame.fields.x = fVar1;
      this->_positionLastFrame.fields.y = fVar2;
      this->_positionLastFrame.fields.z = fVar3;
      this->_relativeSpeedNormalized.fields.z = fVar10;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ae220


void MoreMountains_TopDownEngine_CharacterRotation2D__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_CharacterRotation2D_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_RelativeForwardSpeed,1,
             &this->_relativeForwardSpeedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_RelativeLateralSpeed,1,
             &this->_relativeLateralSpeedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_RelativeForwardSpeedNormalized,1,
             &this->_relativeForwardSpeedNormalizedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_RelativeLateralSpeedNormalized,1,
             &this->_relativeLateralSpeedNormalizedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  return;
}


// RVA 0x20af7a0


void MoreMountains_TopDownEngine_CharacterRotation2D__UpdateAnimator
               (MoreMountains_TopDownEngine_CharacterRotation2D_o *__this,MethodInfo *method)

{
  float fVar1;
  bool performSanityCheck;
  int32_t iVar2;
  MoreMountains_TopDownEngine_Character_o *pMVar3;
  UnityEngine_Animator_o *pUVar4;
  code *pcVar5;
  System_Collections_Generic_HashSet_int__o *pSVar6;
  
  pMVar3 = this->super._character;
  if (pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pUVar4 = this->super._animator;
    iVar2 = this->_relativeForwardSpeedAnimationParameter;
    fVar1 = this->_relativeSpeed.fields.z;
    pSVar6 = (System_Collections_Generic_HashSet_int__o *)
             (*(pMVar3->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (pMVar3,(pMVar3->klass->vtable)._10_get__animatorParameters.method);
    pMVar3 = this->super._character;
    if (pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      performSanityCheck = (pMVar3->fields).RunAnimatorSanityChecks;
      MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                (pUVar4,iVar2,fVar1,pSVar6,performSanityCheck);
      pMVar3 = this->super._character;
      if (pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        pUVar4 = this->super._animator;
        iVar2 = this->_relativeLateralSpeedAnimationParameter;
        fVar1 = this->_relativeSpeed.fields.x;
        pSVar6 = (System_Collections_Generic_HashSet_int__o *)
                 (*(pMVar3->klass->vtable)._10_get__animatorParameters.methodPtr)
                           (pMVar3,(pMVar3->klass->vtable)._10_get__animatorParameters.method);
        pMVar3 = this->super._character;
        if (pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
          MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                    (pUVar4,iVar2,fVar1,pSVar6,(pMVar3->fields).RunAnimatorSanityChecks);
          pMVar3 = this->super._character;
          if (pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            pUVar4 = this->super._animator;
            iVar2 = this->_relativeForwardSpeedNormalizedAnimationParameter;
            fVar1 = this->_relativeSpeedNormalized.fields.z;
            pSVar6 = (System_Collections_Generic_HashSet_int__o *)
                     (*(pMVar3->klass->vtable)._10_get__animatorParameters.methodPtr)
                               (pMVar3,(pMVar3->klass->vtable)._10_get__animatorParameters.method);
            pMVar3 = this->super._character;
            if (pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
              MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                        (pUVar4,iVar2,fVar1,pSVar6,(pMVar3->fields).RunAnimatorSanityChecks);
              pMVar3 = this->super._character;
              if (pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                pUVar4 = this->super._animator;
                iVar2 = this->_relativeLateralSpeedNormalizedAnimationParameter;
                fVar1 = this->_relativeSpeedNormalized.fields.x;
                pSVar6 = (System_Collections_Generic_HashSet_int__o *)
                         (*(pMVar3->klass->vtable)._10_get__animatorParameters.methodPtr)
                                   (pMVar3,(pMVar3->klass->vtable)._10_get__animatorParameters.
                                           method);
                pMVar3 = this->super._character;
                if (pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                  MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                            (pUVar4,iVar2,fVar1,pSVar6,(pMVar3->fields).RunAnimatorSanityChecks);
                  return;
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


// RVA 0x20af9b0


void MoreMountains_TopDownEngine_CharacterRotation2D___ctor
               (MoreMountains_TopDownEngine_CharacterRotation2D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->ShouldRotateToFaceMovementDirection = true;
  this->RotateToFaceMovementDirectionSpeed = 10.0;
  this->AbsoluteThresholdMovement = 0.5;
  this->ShouldRotateToFaceWeaponDirection = true;
  this->RotateToFaceWeaponDirectionSpeed = 10.0;
  this->AbsoluteThresholdWeapon = 0.5;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_lastMovement.fields.x = (pUVar2->zeroVector).fields.x;
  this->_lastMovement.fields.y = fVar3;
  this->_lastMovement.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_lastAim.fields.x = (pUVar2->zeroVector).fields.x;
  this->_lastAim.fields.y = fVar3;
  this->_lastAim.fields.z = fVar1;
  this->super.AbilityPermitted = true;
  return;
}


