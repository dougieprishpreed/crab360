// RVA 0x20aa8b0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_CharacterOrientation3D__get_RelativeSpeed
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_CharacterOrientation3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->_relativeSpeed.fields.z;
  fVar2 = this->_relativeSpeed.fields.y;
  (__return_storage_ptr__->fields).x = this->_relativeSpeed.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x20aa890


UnityEngine_Vector3_o *
UnityEngine_InputSystem_UI_ExtendedPointerEventData__get_trackedDevicePosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_CharacterOrientation3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->_relativeSpeedNormalized.fields.z;
  fVar2 = this->_relativeSpeedNormalized.fields.y;
  (__return_storage_ptr__->fields).x = this->_relativeSpeedNormalized.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x20aa8d0


float MoreMountains_TopDownEngine_CharacterOrientation3D__get_RotationSpeed
                (MoreMountains_TopDownEngine_CharacterOrientation3D_o *__this,MethodInfo *method)

{
  return this->_rotationSpeed;
}


// RVA 0x20aa870


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_CharacterOrientation3D__get_CurrentDirection
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_CharacterOrientation3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->_currentDirection.fields.z;
  fVar2 = this->_currentDirection.fields.y;
  (__return_storage_ptr__->fields).x = this->_currentDirection.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x20a8fd0


void MoreMountains_TopDownEngine_CharacterOrientation3D__Initialization
               (MoreMountains_TopDownEngine_CharacterOrientation3D_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  MoreMountains_TopDownEngine_TopDownController_o *x;
  bool bVar3;
  System_String_o *pSVar4;
  MoreMountains_TopDownEngine_CharacterRun_o *pMVar5;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar6;
  
  if (cRam0000000184be7215 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterRun>__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str____you_need_to_set_a_CharacterModel_on_your_Character_compon);
    il2cpp_init_metadata(&Str_CharacterOrientation3D_on_);
    cRam0000000184be7215 = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pUVar1 = (UnityEngine_Object_o *)this->super._model;
  bVar3 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar1 = (UnityEngine_Object_o *)this->MovementRotatingModel;
    bVar3 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      pUVar1 = (UnityEngine_Object_o *)this->WeaponRotatingModel;
      bVar3 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pSVar4 = (System_String_o *)func_0x00018347d990(__this,0);
        pSVar4 = System_String__Concat
                           (_Str_CharacterOrientation3D_on_,pSVar4,
                            _Str____you_need_to_set_a_CharacterModel_on_your_Character_compon);
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
      }
    }
  }
  pUVar1 = (UnityEngine_Object_o *)this->MovementRotatingModel;
  bVar3 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    this->MovementRotatingModel = this->super._model;
    func_0x00018044ee10(&this->MovementRotatingModel);
  }
  pMVar2 = this->super._character;
  if (pMVar2 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pMVar5 = (MoreMountains_TopDownEngine_CharacterRun_o *)0x0;
  }
  else {
    pMVar5 = (MoreMountains_TopDownEngine_CharacterRun_o *)
             MoreMountains_TopDownEngine_Character__FindAbility<object>
                       (pMVar2,
                        _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterRun>__);
  }
  this->_characterRun = pMVar5;
  func_0x00018044ee10(&this->_characterRun,pMVar5);
  pMVar2 = this->super._character;
  if (pMVar2 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pMVar6 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0;
  }
  else {
    pMVar6 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
             MoreMountains_TopDownEngine_Character__FindAbility<object>
                       (pMVar2,
                        _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                       );
  }
  this->_characterHandleWeapon = pMVar6;
  func_0x00018044ee10(&this->_characterHandleWeapon);
  pUVar1 = (UnityEngine_Object_o *)this->WeaponRotatingModel;
  bVar3 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    this->WeaponRotatingModel = this->super._model;
    func_0x00018044ee10(&this->WeaponRotatingModel);
  }
  x = this->super._controller;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  this->_controllerIsNull = bVar3;
  return;
}


// RVA 0x20a94a0


void MoreMountains_TopDownEngine_CharacterOrientation3D__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterOrientation3D_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  UnityEngine_Object_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  Il2CppObject *pIVar7;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pMVar1 = this->super._condition;
  if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
code_r0x0001820a95f1:
    /*NullRef*/ THROW();
    return;
  }
  iVar6 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)();
  if (iVar6 == 0) {
    pUVar2 = (UnityEngine_Object_o *)this->MovementRotatingModel;
    bVar4 = UnityEngine_Object__op_Equality(pUVar2,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      pUVar2 = (UnityEngine_Object_o *)this->WeaponRotatingModel;
      bVar4 = UnityEngine_Object__op_Equality(pUVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        return;
      }
    }
    cVar5 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                      (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
    if (cVar5 != '\0') {
      pIVar7 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                         (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
      if (pIVar7 == (Il2CppObject *)0x0) goto code_r0x0001820a95f1;
      cVar5 = (*pIVar7->klass->vtable[10].methodPtr)(pIVar7,pIVar7->klass->vtable[10].method);
      if ((cVar5 == '\0') && (this->CharacterRotationAuthorized != false)) {
        (*(__this->klass->vtable)._44_RotateToFaceMovementDirection.methodPtr)
                  (__this,(__this->klass->vtable)._44_RotateToFaceMovementDirection.method);
        (*(__this->klass->vtable)._45_RotateToFaceWeaponDirection.methodPtr)
                  (__this,(__this->klass->vtable)._45_RotateToFaceWeaponDirection.method);
        (*(__this->klass->vtable)._46_RotateModel.methodPtr)
                  (__this,(__this->klass->vtable)._46_RotateModel.method);
      }
    }
  }
  return;
}


// RVA 0x20a8fb0


void MoreMountains_TopDownEngine_CharacterOrientation3D__FixedUpdate
               (MoreMountains_TopDownEngine_CharacterOrientation3D_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._47_ComputeRelativeSpeeds.methodPtr)
            (__this,(__this->klass->vtable)._47_ComputeRelativeSpeeds.method);
  return;
}


// RVA 0x20a9730


void MoreMountains_TopDownEngine_CharacterOrientation3D__RotateToFaceMovementDirection
               (MoreMountains_TopDownEngine_CharacterOrientation3D_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  float fVar5;
  undefined4 uVar6;
  undefined8 uVar3;
  undefined8 uVar4;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar7;
  UnityEngine_Vector3_StaticFields *pUVar8;
  UnityEngine_GameObject_o *pUVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  UnityEngine_Quaternion_o *pUVar19;
  UnityEngine_Transform_o *pUVar20;
  UnityEngine_Vector3_o *pUVar21;
  float fVar22;
  UnityEngine_Quaternion_Fields UStack_68;
  UnityEngine_Quaternion_Fields UStack_58;
  UnityEngine_Quaternion_o aUStack_48 [4];
  
  if ((this->ShouldRotateToFaceMovementDirection == false) ||
     ((this->RotationMode != 1 && (this->RotationMode != 3)))) {
    return;
  }
  if ((this->ForcedRotation == false) && (this->_controllerIsNull == false)) {
    pMVar7 = this->super._controller;
    if (pMVar7 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto DAT_1820a9c29;
    fVar1 = (pMVar7->fields).CurrentDirection.fields.x;
    fVar5 = (pMVar7->fields).CurrentDirection.fields.y;
    fVar22 = (pMVar7->fields).CurrentDirection.fields.z;
  }
  else {
    uVar2 = this->ForcedRotationDirection.fields.x;
    uVar6 = this->ForcedRotationDirection.fields.y;
    fVar22 = this->ForcedRotationDirection.fields.z;
    fVar1 = (float)uVar2;
    fVar5 = (float)uVar6;
  }
  this->_currentDirection.fields.x = fVar1;
  this->_currentDirection.fields.y = fVar5;
  this->_currentDirection.fields.z = fVar22;
  if (this->MovementRotationSpeed == 0) {
    UStack_68.y = fVar5;
    UStack_68.x = fVar1;
    pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_58.x = (pUVar8->zeroVector).fields.x;
    UStack_58.y = (pUVar8->zeroVector).fields.y;
    fVar22 = fVar22 - (pUVar8->zeroVector).fields.z;
    if (9.9999994e-11 <=
        (UStack_68.y - UStack_58.y) * (UStack_68.y - UStack_58.y) +
        (fVar1 - UStack_58.x) * (fVar1 - UStack_58.x) + fVar22 * fVar22) {
      UStack_68.x = this->_currentDirection.fields.x;
      UStack_68.y = this->_currentDirection.fields.y;
      UStack_68.z = this->_currentDirection.fields.z;
      pUVar19 = UnityEngine_Quaternion__LookRotation
                          ((UnityEngine_Quaternion_o *)&UStack_58,
                           (UnityEngine_Vector3_o *)&UStack_68);
      fVar1 = (pUVar19->fields).y;
      fVar5 = (pUVar19->fields).z;
      fVar22 = (pUVar19->fields).w;
      this->_newMovementQuaternion.fields.x = (pUVar19->fields).x;
      this->_newMovementQuaternion.fields.y = fVar1;
      this->_newMovementQuaternion.fields.z = fVar5;
      this->_newMovementQuaternion.fields.w = fVar22;
    }
  }
  if (this->MovementRotationSpeed == 1) {
    uVar3._0_4_ = this->_currentDirection.fields.x;
    uVar3._4_4_ = this->_currentDirection.fields.y;
    fVar1 = this->_currentDirection.fields.z;
    UStack_58._0_8_ = uVar3;
    pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_68.x = (pUVar8->zeroVector).fields.x;
    UStack_68.y = (pUVar8->zeroVector).fields.y;
    fVar1 = fVar1 - (pUVar8->zeroVector).fields.z;
    if (9.9999994e-11 <=
        (UStack_58.y - UStack_68.y) * (UStack_58.y - UStack_68.y) +
        ((float)uVar3 - UStack_68.x) * ((float)uVar3 - UStack_68.x) + fVar1 * fVar1) {
      UStack_68.x = this->_currentDirection.fields.x;
      UStack_68.y = this->_currentDirection.fields.y;
      UStack_68.z = this->_currentDirection.fields.z;
      pUVar19 = UnityEngine_Quaternion__LookRotation
                          ((UnityEngine_Quaternion_o *)&UStack_58,
                           (UnityEngine_Vector3_o *)&UStack_68);
      pUVar9 = this->MovementRotatingModel;
      fVar1 = (pUVar19->fields).y;
      fVar5 = (pUVar19->fields).z;
      fVar22 = (pUVar19->fields).w;
      this->_tmpRotation.fields.x = (pUVar19->fields).x;
      this->_tmpRotation.fields.y = fVar1;
      this->_tmpRotation.fields.z = fVar5;
      this->_tmpRotation.fields.w = fVar22;
      if ((pUVar9 == (UnityEngine_GameObject_o *)0x0) ||
         (pUVar20 = UnityEngine_GameObject__get_transform(pUVar9),
         pUVar20 == (UnityEngine_Transform_o *)0x0)) goto DAT_1820a9c29;
      pUVar19 = UnityEngine_Transform__get_rotation
                          ((UnityEngine_Quaternion_o *)&UStack_58,pUVar20);
      uVar11._0_4_ = this->_tmpRotation.fields.x;
      uVar11._4_4_ = this->_tmpRotation.fields.y;
      uVar12._0_4_ = this->_tmpRotation.fields.z;
      uVar12._4_4_ = this->_tmpRotation.fields.w;
      uVar13._0_4_ = (pUVar19->fields).x;
      uVar13._4_4_ = (pUVar19->fields).y;
      uVar14._0_4_ = (pUVar19->fields).z;
      uVar14._4_4_ = (pUVar19->fields).w;
      fVar1 = UnityEngine_Time__get_deltaTime();
      UStack_68._0_8_ = uVar13;
      UStack_68._8_8_ = uVar14;
      UStack_58._0_8_ = uVar11;
      UStack_58._8_8_ = uVar12;
      pUVar19 = UnityEngine_Quaternion__Slerp
                          (aUStack_48,(UnityEngine_Quaternion_o *)&UStack_68,
                           (UnityEngine_Quaternion_o *)&UStack_58,
                           fVar1 * this->RotateToFaceMovementDirectionSpeed);
      fVar1 = (pUVar19->fields).y;
      fVar5 = (pUVar19->fields).z;
      fVar22 = (pUVar19->fields).w;
      this->_newMovementQuaternion.fields.x = (pUVar19->fields).x;
      this->_newMovementQuaternion.fields.y = fVar1;
      this->_newMovementQuaternion.fields.z = fVar5;
      this->_newMovementQuaternion.fields.w = fVar22;
    }
  }
  if (this->MovementRotationSpeed == 2) {
    UStack_68.x = this->_currentDirection.fields.x;
    UStack_68.y = this->_currentDirection.fields.y;
    UStack_68.z = this->_currentDirection.fields.z;
    pUVar21 = UnityEngine_Vector3__Normalize
                        ((UnityEngine_Vector3_o *)&UStack_58,(UnityEngine_Vector3_o *)&UStack_68);
    UStack_68.x = (pUVar21->fields).x;
    UStack_68.y = (pUVar21->fields).y;
    UStack_68.z = (pUVar21->fields).z;
    fVar1 = (float)FUN_18058b4a0(&UStack_68);
    if (this->AbsoluteThresholdMovement <= fVar1) {
      fVar5 = this->_currentDirection.fields.y;
      fVar1 = this->_currentDirection.fields.z;
      this->_lastMovement.fields.x = this->_currentDirection.fields.x;
      this->_lastMovement.fields.y = fVar5;
      this->_lastMovement.fields.z = fVar1;
    }
    uVar4._0_4_ = this->_lastMovement.fields.x;
    uVar4._4_4_ = this->_lastMovement.fields.y;
    fVar1 = this->_lastMovement.fields.z;
    UStack_58._0_8_ = uVar4;
    pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_68.x = (pUVar8->zeroVector).fields.x;
    UStack_68.y = (pUVar8->zeroVector).fields.y;
    fVar1 = fVar1 - (pUVar8->zeroVector).fields.z;
    if (9.9999994e-11 <=
        (UStack_58.y - UStack_68.y) * (UStack_58.y - UStack_68.y) +
        ((float)uVar4 - UStack_68.x) * ((float)uVar4 - UStack_68.x) + fVar1 * fVar1) {
      UStack_68.x = this->_lastMovement.fields.x;
      UStack_68.y = this->_lastMovement.fields.y;
      UStack_68.z = this->_lastMovement.fields.z;
      pUVar19 = UnityEngine_Quaternion__LookRotation
                          (aUStack_48,(UnityEngine_Vector3_o *)&UStack_68);
      pUVar9 = this->MovementRotatingModel;
      fVar1 = (pUVar19->fields).y;
      fVar5 = (pUVar19->fields).z;
      fVar22 = (pUVar19->fields).w;
      this->_tmpRotation.fields.x = (pUVar19->fields).x;
      this->_tmpRotation.fields.y = fVar1;
      this->_tmpRotation.fields.z = fVar5;
      this->_tmpRotation.fields.w = fVar22;
      if ((pUVar9 == (UnityEngine_GameObject_o *)0x0) ||
         (pUVar20 = UnityEngine_GameObject__get_transform(pUVar9),
         pUVar20 == (UnityEngine_Transform_o *)0x0)) goto DAT_1820a9c29;
      pUVar19 = UnityEngine_Transform__get_rotation(aUStack_48,pUVar20);
      uVar15._0_4_ = this->_tmpRotation.fields.x;
      uVar15._4_4_ = this->_tmpRotation.fields.y;
      uVar16._0_4_ = this->_tmpRotation.fields.z;
      uVar16._4_4_ = this->_tmpRotation.fields.w;
      uVar17._0_4_ = (pUVar19->fields).x;
      uVar17._4_4_ = (pUVar19->fields).y;
      uVar18._0_4_ = (pUVar19->fields).z;
      uVar18._4_4_ = (pUVar19->fields).w;
      fVar1 = UnityEngine_Time__get_deltaTime();
      UStack_68._0_8_ = uVar17;
      UStack_68._8_8_ = uVar18;
      UStack_58._0_8_ = uVar15;
      UStack_58._8_8_ = uVar16;
      pUVar19 = UnityEngine_Quaternion__Slerp
                          (aUStack_48,(UnityEngine_Quaternion_o *)&UStack_68,
                           (UnityEngine_Quaternion_o *)&UStack_58,
                           fVar1 * this->RotateToFaceMovementDirectionSpeed);
      fVar1 = (pUVar19->fields).y;
      fVar5 = (pUVar19->fields).z;
      fVar22 = (pUVar19->fields).w;
      this->_newMovementQuaternion.fields.x = (pUVar19->fields).x;
      this->_newMovementQuaternion.fields.y = fVar1;
      this->_newMovementQuaternion.fields.z = fVar5;
      this->_newMovementQuaternion.fields.w = fVar22;
    }
  }
  pUVar9 = this->MovementRotatingModel;
  if ((pUVar9 != (UnityEngine_GameObject_o *)0x0) &&
     (pUVar20 = UnityEngine_GameObject__get_transform(pUVar9),
     pUVar20 != (UnityEngine_Transform_o *)0x0)) {
    pUVar21 = UnityEngine_Transform__get_forward
                        ((UnityEngine_Vector3_o *)&UStack_58,pUVar20);
    UStack_68.x = (pUVar21->fields).x;
    UStack_68.y = (pUVar21->fields).y;
    UStack_68.z = (pUVar21->fields).z;
    pUVar21 = UnityEngine_Vector3__Normalize
                        ((UnityEngine_Vector3_o *)&UStack_58,(UnityEngine_Vector3_o *)&UStack_68);
    fVar1 = (pUVar21->fields).z;
    fVar5 = (pUVar21->fields).y;
    this->ModelDirection.fields.x = (pUVar21->fields).x;
    this->ModelDirection.fields.y = fVar5;
    this->ModelDirection.fields.z = fVar1;
    pUVar9 = this->MovementRotatingModel;
    if ((pUVar9 != (UnityEngine_GameObject_o *)0x0) &&
       (pUVar20 = UnityEngine_GameObject__get_transform(pUVar9),
       pUVar20 != (UnityEngine_Transform_o *)0x0)) {
      pUVar21 = UnityEngine_Transform__get_eulerAngles
                          ((UnityEngine_Vector3_o *)&UStack_58,pUVar20);
      fVar5 = (pUVar21->fields).y;
      fVar1 = (pUVar21->fields).z;
      this->ModelAngles.fields.x = (pUVar21->fields).x;
      this->ModelAngles.fields.y = fVar5;
      this->ModelAngles.fields.z = fVar1;
      return;
    }
  }
DAT_1820a9c29:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a9c30


void MoreMountains_TopDownEngine_CharacterOrientation3D__RotateToFaceWeaponDirection
               (MoreMountains_TopDownEngine_CharacterOrientation3D_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  UnityEngine_Quaternion_StaticFields *pUVar5;
  UnityEngine_Vector3_StaticFields *pUVar6;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar7;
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
  float fVar26;
  UnityEngine_Quaternion_Fields UStack_68;
  UnityEngine_Quaternion_Fields UStack_58;
  UnityEngine_Color_Fields aUStack_48 [4];
  
  pUVar5 = UnityEngine_Quaternion_TypeInfo->static_fields;
  fVar26 = (pUVar5->identityQuaternion).fields.y;
  fVar18 = (pUVar5->identityQuaternion).fields.z;
  fVar19 = (pUVar5->identityQuaternion).fields.w;
  this->_newWeaponQuaternion.fields.x = (pUVar5->identityQuaternion).fields.x;
  this->_newWeaponQuaternion.fields.y = fVar26;
  this->_newWeaponQuaternion.fields.z = fVar18;
  this->_newWeaponQuaternion.fields.w = fVar19;
  bVar20 = this->ShouldRotateToFaceWeaponDirection;
  pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar18 = (pUVar6->zeroVector).fields.y;
  fVar26 = (pUVar6->zeroVector).fields.z;
  this->_weaponRotationDirection.fields.x = (pUVar6->zeroVector).fields.x;
  this->_weaponRotationDirection.fields.y = fVar18;
  this->_weaponRotationDirection.fields.z = fVar26;
  this->_shouldRotateTowardsWeapon = false;
  if ((bVar20 != false) &&
     ((this->RotationMode == 2 || (this->RotationMode == 3)))) {
    pMVar7 = this->_characterHandleWeapon;
    bVar20 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (!bVar20) {
      pMVar7 = this->_characterHandleWeapon;
      if (pMVar7 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
        x = (UnityEngine_Object_o *)
            (*(pMVar7->klass->vtable)._43_get_WeaponAimComponent.methodPtr)();
        bVar20 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (bVar20) {
          return;
        }
        pMVar7 = this->_characterHandleWeapon;
        this->_shouldRotateTowardsWeapon = true;
        if ((pMVar7 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) &&
           (plVar21 = (longlong *)
                      (*(pMVar7->klass->vtable)._43_get_WeaponAimComponent.methodPtr)
                                (pMVar7,(pMVar7->klass->vtable)._43_get_WeaponAimComponent.method),
           plVar21 != (longlong *)0x0)) {
          puVar22 = (undefined8 *)(**(code **)(*plVar21 + 0x1b8))(&UStack_58,plVar21);
          UStack_68._0_8_ = *puVar22;
          UStack_68.z = *(float *)(puVar22 + 1);
          pUVar23 = UnityEngine_Vector3__Normalize
                              ((UnityEngine_Vector3_o *)&UStack_58,
                               (UnityEngine_Vector3_o *)&UStack_68);
          fVar18 = (pUVar23->fields).y;
          fVar26 = (pUVar23->fields).z;
          this->_rotationDirection.fields.x = (pUVar23->fields).x;
          this->_rotationDirection.fields.y = fVar18;
          this->_rotationDirection.fields.z = fVar26;
          if (this->LockVerticalRotation != false) {
            this->_rotationDirection.fields.y = 0.0;
          }
          fVar18 = this->_rotationDirection.fields.y;
          this->_weaponRotationDirection.fields.x =
               this->_rotationDirection.fields.x;
          this->_weaponRotationDirection.fields.y = fVar18;
          this->_weaponRotationDirection.fields.z = fVar26;
          pUVar24 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
            pUVar23 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)&UStack_58,pUVar24);
            uVar1._0_4_ = this->_rotationDirection.fields.x;
            uVar1._4_4_ = this->_rotationDirection.fields.y;
            fVar26 = this->_rotationDirection.fields.z;
            UStack_58.x = (pUVar23->fields).x;
            UStack_58.y = (pUVar23->fields).y;
            UStack_58.z = (pUVar23->fields).z;
            aUStack_48[0].r = 1.0;
            aUStack_48[0].g = 0.0;
            aUStack_48[0].b = 0.0;
            aUStack_48[0].a = 1.0;
            UStack_68._0_8_ = uVar1;
            UStack_68.z = fVar26;
            MoreMountains_Tools_MMDebug__DebugDrawArrow
                      ((UnityEngine_Vector3_o *)&UStack_58,(UnityEngine_Vector3_o *)&UStack_68,
                       (UnityEngine_Color_o *)aUStack_48,0.2,35.0);
            if (this->WeaponRotationSpeed == 0) {
              uVar2._0_4_ = this->_rotationDirection.fields.x;
              uVar2._4_4_ = this->_rotationDirection.fields.y;
              fVar26 = this->_rotationDirection.fields.z;
              UStack_58._0_8_ = uVar2;
              pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
              UStack_68.x = (pUVar6->zeroVector).fields.x;
              UStack_68.y = (pUVar6->zeroVector).fields.y;
              fVar26 = fVar26 - (pUVar6->zeroVector).fields.z;
              if (9.9999994e-11 <=
                  (UStack_58.y - UStack_68.y) * (UStack_58.y - UStack_68.y) +
                  ((float)uVar2 - UStack_68.x) * ((float)uVar2 - UStack_68.x) + fVar26 * fVar26) {
                UStack_58.x = this->_rotationDirection.fields.x;
                UStack_58.y = this->_rotationDirection.fields.y;
                UStack_58.z = this->_rotationDirection.fields.z;
                pUVar25 = UnityEngine_Quaternion__LookRotation
                                    ((UnityEngine_Quaternion_o *)aUStack_48,
                                     (UnityEngine_Vector3_o *)&UStack_58);
                fVar26 = (pUVar25->fields).y;
                fVar18 = (pUVar25->fields).z;
                fVar19 = (pUVar25->fields).w;
                this->_newWeaponQuaternion.fields.x = (pUVar25->fields).x;
                this->_newWeaponQuaternion.fields.y = fVar26;
                this->_newWeaponQuaternion.fields.z = fVar18;
                this->_newWeaponQuaternion.fields.w = fVar19;
              }
            }
            if (this->WeaponRotationSpeed == 1) {
              uVar3._0_4_ = this->_rotationDirection.fields.x;
              uVar3._4_4_ = this->_rotationDirection.fields.y;
              fVar26 = this->_rotationDirection.fields.z;
              UStack_58._0_8_ = uVar3;
              pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
              UStack_68.x = (pUVar6->zeroVector).fields.x;
              UStack_68.y = (pUVar6->zeroVector).fields.y;
              fVar26 = fVar26 - (pUVar6->zeroVector).fields.z;
              if (9.9999994e-11 <=
                  (UStack_58.y - UStack_68.y) * (UStack_58.y - UStack_68.y) +
                  ((float)uVar3 - UStack_68.x) * ((float)uVar3 - UStack_68.x) + fVar26 * fVar26) {
                UStack_58.x = this->_rotationDirection.fields.x;
                UStack_58.y = this->_rotationDirection.fields.y;
                UStack_58.z = this->_rotationDirection.fields.z;
                pUVar25 = UnityEngine_Quaternion__LookRotation
                                    ((UnityEngine_Quaternion_o *)aUStack_48,
                                     (UnityEngine_Vector3_o *)&UStack_58);
                pUVar8 = this->WeaponRotatingModel;
                fVar26 = (pUVar25->fields).y;
                fVar18 = (pUVar25->fields).z;
                fVar19 = (pUVar25->fields).w;
                this->_tmpRotation.fields.x = (pUVar25->fields).x;
                this->_tmpRotation.fields.y = fVar26;
                this->_tmpRotation.fields.z = fVar18;
                this->_tmpRotation.fields.w = fVar19;
                if ((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
                   (pUVar24 = UnityEngine_GameObject__get_transform(pUVar8),
                   pUVar24 == (UnityEngine_Transform_o *)0x0)) goto DAT_1820aa2bc;
                pUVar25 = UnityEngine_Transform__get_rotation
                                    ((UnityEngine_Quaternion_o *)aUStack_48,pUVar24);
                uVar10._0_4_ = this->_tmpRotation.fields.x;
                uVar10._4_4_ = this->_tmpRotation.fields.y;
                uVar11._0_4_ = this->_tmpRotation.fields.z;
                uVar11._4_4_ = this->_tmpRotation.fields.w;
                uVar12._0_4_ = (pUVar25->fields).x;
                uVar12._4_4_ = (pUVar25->fields).y;
                uVar13._0_4_ = (pUVar25->fields).z;
                uVar13._4_4_ = (pUVar25->fields).w;
                fVar26 = UnityEngine_Time__get_deltaTime();
                UStack_58._0_8_ = uVar12;
                UStack_58._8_8_ = uVar13;
                aUStack_48[0]._0_8_ = uVar10;
                aUStack_48[0]._8_8_ = uVar11;
                pUVar25 = UnityEngine_Quaternion__Slerp
                                    ((UnityEngine_Quaternion_o *)&UStack_68,
                                     (UnityEngine_Quaternion_o *)&UStack_58,
                                     (UnityEngine_Quaternion_o *)aUStack_48,
                                     fVar26 * this->RotateToFaceWeaponDirectionSpeed);
                fVar26 = (pUVar25->fields).y;
                fVar18 = (pUVar25->fields).z;
                fVar19 = (pUVar25->fields).w;
                this->_newWeaponQuaternion.fields.x = (pUVar25->fields).x;
                this->_newWeaponQuaternion.fields.y = fVar26;
                this->_newWeaponQuaternion.fields.z = fVar18;
                this->_newWeaponQuaternion.fields.w = fVar19;
              }
            }
            if (this->WeaponRotationSpeed != 2) {
              return;
            }
            UStack_58.x = this->_rotationDirection.fields.x;
            UStack_58.y = this->_rotationDirection.fields.y;
            UStack_58.z = this->_rotationDirection.fields.z;
            pUVar23 = UnityEngine_Vector3__Normalize
                                ((UnityEngine_Vector3_o *)&UStack_68,
                                 (UnityEngine_Vector3_o *)&UStack_58);
            UStack_58.x = (pUVar23->fields).x;
            UStack_58.y = (pUVar23->fields).y;
            UStack_58.z = (pUVar23->fields).z;
            fVar26 = (float)FUN_18058b4a0(&UStack_58,0);
            if (this->AbsoluteThresholdWeapon <= fVar26) {
              fVar18 = this->_rotationDirection.fields.y;
              fVar26 = this->_rotationDirection.fields.z;
              this->_lastMovement.fields.x = this->_rotationDirection.fields.x
              ;
              this->_lastMovement.fields.y = fVar18;
              this->_lastMovement.fields.z = fVar26;
            }
            uVar4._0_4_ = this->_lastMovement.fields.x;
            uVar4._4_4_ = this->_lastMovement.fields.y;
            fVar26 = this->_lastMovement.fields.z;
            UStack_58._0_8_ = uVar4;
            pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
            UStack_68.x = (pUVar6->zeroVector).fields.x;
            UStack_68.y = (pUVar6->zeroVector).fields.y;
            fVar26 = fVar26 - (pUVar6->zeroVector).fields.z;
            if ((UStack_58.y - UStack_68.y) * (UStack_58.y - UStack_68.y) +
                ((float)uVar4 - UStack_68.x) * ((float)uVar4 - UStack_68.x) + fVar26 * fVar26 <
                9.9999994e-11) {
              return;
            }
            UStack_58.x = this->_lastMovement.fields.x;
            UStack_58.y = this->_lastMovement.fields.y;
            UStack_58.z = this->_lastMovement.fields.z;
            pUVar25 = UnityEngine_Quaternion__LookRotation
                                ((UnityEngine_Quaternion_o *)aUStack_48,
                                 (UnityEngine_Vector3_o *)&UStack_58);
            pUVar8 = this->WeaponRotatingModel;
            fVar26 = (pUVar25->fields).y;
            fVar18 = (pUVar25->fields).z;
            fVar19 = (pUVar25->fields).w;
            this->_tmpRotation.fields.x = (pUVar25->fields).x;
            this->_tmpRotation.fields.y = fVar26;
            this->_tmpRotation.fields.z = fVar18;
            this->_tmpRotation.fields.w = fVar19;
            if ((pUVar8 != (UnityEngine_GameObject_o *)0x0) &&
               (pUVar24 = UnityEngine_GameObject__get_transform(pUVar8),
               pUVar24 != (UnityEngine_Transform_o *)0x0)) {
              pUVar25 = UnityEngine_Transform__get_rotation
                                  ((UnityEngine_Quaternion_o *)aUStack_48,pUVar24)
              ;
              uVar14._0_4_ = this->_tmpRotation.fields.x;
              uVar14._4_4_ = this->_tmpRotation.fields.y;
              uVar15._0_4_ = this->_tmpRotation.fields.z;
              uVar15._4_4_ = this->_tmpRotation.fields.w;
              uVar16._0_4_ = (pUVar25->fields).x;
              uVar16._4_4_ = (pUVar25->fields).y;
              uVar17._0_4_ = (pUVar25->fields).z;
              uVar17._4_4_ = (pUVar25->fields).w;
              fVar26 = UnityEngine_Time__get_deltaTime();
              UStack_58._0_8_ = uVar16;
              UStack_58._8_8_ = uVar17;
              aUStack_48[0]._0_8_ = uVar14;
              aUStack_48[0]._8_8_ = uVar15;
              pUVar25 = UnityEngine_Quaternion__Slerp
                                  ((UnityEngine_Quaternion_o *)&UStack_68,
                                   (UnityEngine_Quaternion_o *)&UStack_58,
                                   (UnityEngine_Quaternion_o *)aUStack_48,
                                   fVar26 * this->RotateToFaceWeaponDirectionSpeed);
              fVar26 = (pUVar25->fields).y;
              fVar18 = (pUVar25->fields).z;
              fVar19 = (pUVar25->fields).w;
              this->_newWeaponQuaternion.fields.x = (pUVar25->fields).x;
              this->_newWeaponQuaternion.fields.y = fVar26;
              this->_newWeaponQuaternion.fields.z = fVar18;
              this->_newWeaponQuaternion.fields.w = fVar19;
              return;
            }
          }
        }
      }
DAT_1820aa2bc:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20a9600


void MoreMountains_TopDownEngine_CharacterOrientation3D__RotateModel
               (MoreMountains_TopDownEngine_CharacterOrientation3D_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  code *pcVar5;
  UnityEngine_Transform_o *pUVar6;
  float fVar7;
  float fStack_34;
  UnityEngine_Quaternion_Fields aUStack_28 [2];
  
  pUVar3 = this->MovementRotatingModel;
  if ((pUVar3 == (UnityEngine_GameObject_o *)0x0) ||
     (pUVar6 = UnityEngine_GameObject__get_transform(pUVar3),
     pUVar6 == (UnityEngine_Transform_o *)0x0)) {
code_r0x0001820a9729:
    /*NullRef*/ THROW();
    return;
  }
  aUStack_28[0].x = this->_newMovementQuaternion.fields.x;
  aUStack_28[0].y = this->_newMovementQuaternion.fields.y;
  aUStack_28[0].z = this->_newMovementQuaternion.fields.z;
  aUStack_28[0].w = this->_newMovementQuaternion.fields.w;
  UnityEngine_Transform__set_rotation
            (pUVar6,(UnityEngine_Quaternion_o *)aUStack_28);
  if (this->_shouldRotateTowardsWeapon != false) {
    fVar7 = this->_weaponRotationDirection.fields.z;
    uVar1 = this->_weaponRotationDirection.fields.x;
    uVar2 = this->_weaponRotationDirection.fields.y;
    pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_28[0].x = (pUVar4->zeroVector).fields.x;
    aUStack_28[0].y = (pUVar4->zeroVector).fields.y;
    fVar7 = fVar7 - (pUVar4->zeroVector).fields.z;
    if (9.9999994e-11 <=
        ((float)uVar2 - aUStack_28[0].y) * ((float)uVar2 - aUStack_28[0].y) +
        ((float)uVar1 - aUStack_28[0].x) * ((float)uVar1 - aUStack_28[0].x) + fVar7 * fVar7) {
      pUVar3 = this->WeaponRotatingModel;
      if ((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
         (pUVar6 = UnityEngine_GameObject__get_transform(pUVar3),
         pUVar6 != (UnityEngine_Transform_o *)0x0)) {
        aUStack_28[0].x = this->_newWeaponQuaternion.fields.x;
        aUStack_28[0].y = this->_newWeaponQuaternion.fields.y;
        aUStack_28[0].z = this->_newWeaponQuaternion.fields.z;
        aUStack_28[0].w = this->_newWeaponQuaternion.fields.w;
        UnityEngine_Transform__set_rotation
                  (pUVar6,(UnityEngine_Quaternion_o *)aUStack_28);
        return;
      }
      goto code_r0x0001820a9729;
    }
  }
  return;
}


// RVA 0x20a8860


void MoreMountains_TopDownEngine_CharacterOrientation3D__ComputeRelativeSpeeds
               (MoreMountains_TopDownEngine_CharacterOrientation3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Object_o *pUVar4;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar5;
  MoreMountains_TopDownEngine_Weapon_o *x;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar6;
  MoreMountains_TopDownEngine_CharacterRun_o *pMVar7;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar8;
  code *pcVar9;
  bool bVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_GameObject_o *__this_01;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  pUVar4 = (UnityEngine_Object_o *)this->MovementRotatingModel;
  bVar10 = UnityEngine_Object__op_Equality(pUVar4,(UnityEngine_Object_o *)0x0);
  if (bVar10) {
    pUVar4 = (UnityEngine_Object_o *)this->WeaponRotatingModel;
    bVar10 = UnityEngine_Object__op_Equality(pUVar4,(UnityEngine_Object_o *)0x0);
    if (bVar10) {
      return;
    }
  }
  fVar13 = UnityEngine_Time__get_deltaTime();
  if (fVar13 != 0.0) {
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto DAT_1820a8d88;
    pUVar12 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_68,pUVar11);
    fVar13 = (pUVar12->fields).x;
    fVar15 = (pUVar12->fields).y;
    fVar1 = (pUVar12->fields).z;
    fVar16 = this->_positionLastFrame.fields.x;
    fVar2 = this->_positionLastFrame.fields.y;
    fVar3 = this->_positionLastFrame.fields.z;
    fVar14 = UnityEngine_Time__get_deltaTime();
    this->_newSpeed.fields.x = (fVar13 - fVar16) / fVar14;
    this->_newSpeed.fields.y = (fVar15 - fVar2) / fVar14;
    this->_newSpeed.fields.z = (fVar1 - fVar3) / fVar14;
  }
  pMVar5 = this->_characterHandleWeapon;
  bVar10 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
  if (bVar10) {
code_r0x0001820a89fd:
    __this_01 = this->MovementRotatingModel;
  }
  else {
    pMVar5 = this->_characterHandleWeapon;
    if (pMVar5 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) goto DAT_1820a8d88;
    x = (pMVar5->fields).CurrentWeapon;
    bVar10 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar10) goto code_r0x0001820a89fd;
    __this_01 = this->WeaponRotatingModel;
  }
  if ((__this_01 != (UnityEngine_GameObject_o *)0x0) &&
     (pUVar11 = UnityEngine_GameObject__get_transform(__this_01),
     pUVar11 != (UnityEngine_Transform_o *)0x0)) {
    UStack_68.z = this->_newSpeed.fields.z;
    UStack_68.x = this->_newSpeed.fields.x;
    UStack_68.y = this->_newSpeed.fields.y;
    pUVar12 = UnityEngine_Transform__InverseTransformVector
                        (aUStack_58,pUVar11,(UnityEngine_Vector3_o *)&UStack_68);
    fVar15 = (pUVar12->fields).y;
    fVar13 = (pUVar12->fields).z;
    this->_relativeSpeed.fields.x = (pUVar12->fields).x;
    this->_relativeSpeed.fields.y = fVar15;
    this->_relativeSpeed.fields.z = fVar13;
    fVar13 = 0.0;
    pMVar6 = this->super._characterMovement;
    bVar10 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar10) {
      pMVar6 = this->super._characterMovement;
      if (pMVar6 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) goto DAT_1820a8d88;
      fVar13 = (pMVar6->fields).WalkSpeed;
    }
    pMVar7 = this->_characterRun;
    bVar10 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar10) {
      pMVar7 = this->_characterRun;
      if (pMVar7 == (MoreMountains_TopDownEngine_CharacterRun_o *)0x0) goto DAT_1820a8d88;
      fVar13 = (pMVar7->fields).RunSpeed;
    }
    __this_00 = this->super._character;
    if (__this_00 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_68.x = (pUVar8->oneVector).fields.x;
        UStack_68.y = (pUVar8->oneVector).fields.y;
        UStack_68.z = (pUVar8->oneVector).fields.z;
        pUVar12 = UnityEngine_Transform__TransformVector
                            (aUStack_58,pUVar11,(UnityEngine_Vector3_o *)&UStack_68);
        fVar1 = (pUVar12->fields).y;
        fVar15 = (pUVar12->fields).z;
        this->_relativeMaximum.fields.x = (pUVar12->fields).x;
        this->_relativeMaximum.fields.y = fVar1;
        this->_relativeMaximum.fields.z = fVar15;
        fVar15 = MoreMountains_Tools_MMMaths__Remap
                           (this->_relativeSpeed.fields.x,0.0,fVar13,0.0,
                            this->_relativeMaximum.fields.x);
        this->_remappedSpeed.fields.x = fVar15;
        fVar15 = MoreMountains_Tools_MMMaths__Remap
                           (this->_relativeSpeed.fields.y,0.0,fVar13,0.0,
                            this->_relativeMaximum.fields.y);
        this->_remappedSpeed.fields.y = fVar15;
        fVar13 = MoreMountains_Tools_MMMaths__Remap
                           (this->_relativeSpeed.fields.z,0.0,fVar13,0.0,
                            this->_relativeMaximum.fields.z);
        this->_remappedSpeed.fields.z = fVar13;
        UStack_68.x = this->_relativeSpeed.fields.x;
        UStack_68.y = this->_relativeSpeed.fields.y;
        UStack_68.z = this->_relativeSpeed.fields.z;
        pUVar12 = UnityEngine_Vector3__Normalize
                            (aUStack_58,(UnityEngine_Vector3_o *)&UStack_68);
        fVar16 = (pUVar12->fields).z;
        fVar2 = (pUVar12->fields).y;
        fVar13 = this->_modelAnglesYLastFrame;
        fVar15 = this->_yRotationOffsetSmoothed;
        fVar1 = this->RotationOffsetSmoothSpeed;
        this->_relativeSpeedNormalized.fields.x = (pUVar12->fields).x;
        this->_relativeSpeedNormalized.fields.y = fVar2;
        this->_relativeSpeedNormalized.fields.z = fVar16;
        fVar13 = fVar13 - this->ModelAngles.fields.y;
        this->_yRotationOffset = fVar13;
        fVar16 = UnityEngine_Time__get_deltaTime();
        fVar16 = fVar16 * fVar1;
        if (fVar16 < 0.0) {
          fVar16 = 0.0;
        }
        else if (1.0 < fVar16) {
          fVar16 = 1.0;
        }
        this->_yRotationOffsetSmoothed = (fVar13 - fVar15) * fVar16 + fVar15;
        if (1.0 < ABS(this->_modelAnglesYLastFrame -
                      this->ModelAngles.fields.y)) {
          this->_rotationSpeed =
               ABS(this->_modelAnglesYLastFrame - this->ModelAngles.fields.y);
        }
        else {
          fVar13 = this->_rotationSpeed;
          fVar15 = UnityEngine_Time__get_time();
          this->_rotationSpeed =
               fVar13 - fVar15 * this->RotationSpeedResetSpeed;
        }
        if (this->_rotationSpeed <= 0.0) {
          this->_rotationSpeed = 0.0;
        }
        this->_modelAnglesYLastFrame = this->ModelAngles.fields.y;
        pUVar11 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
          pUVar12 = UnityEngine_Transform__get_position(aUStack_58,pUVar11);
          fVar15 = (pUVar12->fields).y;
          fVar13 = (pUVar12->fields).z;
          this->_positionLastFrame.fields.x = (pUVar12->fields).x;
          this->_positionLastFrame.fields.y = fVar15;
          this->_positionLastFrame.fields.z = fVar13;
          return;
        }
      }
    }
  }
DAT_1820a8d88:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a8d90


void MoreMountains_TopDownEngine_CharacterOrientation3D__Face
               (MoreMountains_TopDownEngine_CharacterOrientation3D_o *__this,int32_t direction,
               MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  UnityEngine_Vector3_StaticFields *pUVar9;
  float fVar10;
  UnityEngine_Quaternion_o *pUVar11;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Quaternion_o UStack_18;
  
  if (direction == 0) {
    pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar4 = (pUVar9->leftVector).fields.x;
    uVar8 = (pUVar9->leftVector).fields.y;
    UStack_28.z = (pUVar9->leftVector).fields.z;
    fVar1 = (float)uVar4;
    fVar5 = (float)uVar8;
  }
  else if (direction == 1) {
    pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar3 = (pUVar9->rightVector).fields.x;
    uVar7 = (pUVar9->rightVector).fields.y;
    UStack_28.z = (pUVar9->rightVector).fields.z;
    fVar1 = (float)uVar3;
    fVar5 = (float)uVar7;
  }
  else if (direction == 2) {
    pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar2 = (pUVar9->forwardVector).fields.x;
    uVar6 = (pUVar9->forwardVector).fields.y;
    UStack_28.z = (pUVar9->forwardVector).fields.z;
    fVar1 = (float)uVar2;
    fVar5 = (float)uVar6;
  }
  else {
    if (direction != 3) {
      return;
    }
    pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar1 = (pUVar9->backVector).fields.x;
    fVar5 = (pUVar9->backVector).fields.y;
    UStack_28.z = (pUVar9->backVector).fields.z;
  }
  UStack_28.y = fVar5;
  UStack_28.x = fVar1;
  pUVar11 = UnityEngine_Quaternion__LookRotation
                      (&UStack_18,(UnityEngine_Vector3_o *)&UStack_28);
  fVar1 = (pUVar11->fields).y;
  fVar5 = (pUVar11->fields).z;
  fVar10 = (pUVar11->fields).w;
  this->_newMovementQuaternion.fields.x = (pUVar11->fields).x;
  this->_newMovementQuaternion.fields.y = fVar1;
  this->_newMovementQuaternion.fields.z = fVar5;
  this->_newMovementQuaternion.fields.w = fVar10;
  return;
}


// RVA 0x20a8ec0


void MoreMountains_TopDownEngine_CharacterOrientation3D__Face
               (MoreMountains_TopDownEngine_CharacterOrientation3D_o *__this,
               UnityEngine_Vector3_o *angles,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Quaternion_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Quaternion_Fields aUStack_28 [2];
  
  UStack_48.z = (angles->fields).z * 0.017453292;
  UStack_48.y = (angles->fields).y * 0.017453292;
  UStack_48.x = (angles->fields).x * 0.017453292;
  pUVar5 = UnityEngine_Quaternion__Internal_FromEulerRad
                     ((UnityEngine_Quaternion_o *)aUStack_28,(UnityEngine_Vector3_o *)&UStack_48);
  aUStack_28[0].x = (pUVar5->fields).x;
  aUStack_28[0].y = (pUVar5->fields).y;
  aUStack_28[0].z = (pUVar5->fields).z;
  aUStack_28[0].w = (pUVar5->fields).w;
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_48.x = (pUVar1->forwardVector).fields.x;
  UStack_48.y = (pUVar1->forwardVector).fields.y;
  UStack_48.z = (pUVar1->forwardVector).fields.z;
  pUVar6 = UnityEngine_Quaternion__op_Multiply
                     (&UStack_38,(UnityEngine_Quaternion_o *)aUStack_28,
                      (UnityEngine_Vector3_o *)&UStack_48);
  UStack_48.x = (pUVar6->fields).x;
  UStack_48.y = (pUVar6->fields).y;
  UStack_48.z = (pUVar6->fields).z;
  pUVar5 = UnityEngine_Quaternion__LookRotation
                     ((UnityEngine_Quaternion_o *)aUStack_28,(UnityEngine_Vector3_o *)&UStack_48);
  fVar2 = (pUVar5->fields).y;
  fVar3 = (pUVar5->fields).z;
  fVar4 = (pUVar5->fields).w;
  this->_newMovementQuaternion.fields.x = (pUVar5->fields).x;
  this->_newMovementQuaternion.fields.y = fVar2;
  this->_newMovementQuaternion.fields.z = fVar3;
  this->_newMovementQuaternion.fields.w = fVar4;
  return;
}


// RVA 0x20a9240


void MoreMountains_TopDownEngine_CharacterOrientation3D__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_CharacterOrientation3D_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_YRotationSpeed,1,&this->_rotationSpeeddAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_RelativeForwardSpeed,1,
             &this->_relativeForwardSpeedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_RelativeLateralSpeed,1,
             &this->_relativeLateralSpeedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_RemappedForwardSpeedNormalized,1,
             &this->_remappedForwardSpeedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_RemappedLateralSpeedNormalized,1,
             &this->_remappedLateralSpeedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_RelativeForwardSpeedNormalized,1,
             &this->_relativeForwardSpeedNormalizedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_RelativeLateralSpeedNormalized,1,
             &this->_relativeLateralSpeedNormalizedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_RemappedSpeedNormalized,1,
             &this->_remappedSpeedNormalizedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_YRotationOffset,1,&this->_yRotationOffsetAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_YRotationOffsetSmoothed,1,
             &this->_yRotationOffsetSmoothedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  return;
}


// RVA 0x20aa2d0


void MoreMountains_TopDownEngine_CharacterOrientation3D__UpdateAnimator
               (MoreMountains_TopDownEngine_CharacterOrientation3D_o *__this,MethodInfo *method)

{
  bool performSanityCheck;
  int32_t iVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  UnityEngine_Animator_o *pUVar3;
  code *pcVar4;
  System_Collections_Generic_HashSet_int__o *pSVar5;
  float fVar6;
  
  pMVar2 = this->super._character;
  if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pUVar3 = this->super._animator;
    iVar1 = this->_rotationSpeeddAnimationParameter;
    fVar6 = this->_rotationSpeed;
    pSVar5 = (System_Collections_Generic_HashSet_int__o *)
             (*(pMVar2->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (pMVar2,(pMVar2->klass->vtable)._10_get__animatorParameters.method);
    pMVar2 = this->super._character;
    if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      performSanityCheck = (pMVar2->fields).RunAnimatorSanityChecks;
      MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                (pUVar3,iVar1,fVar6,pSVar5,performSanityCheck);
      pMVar2 = this->super._character;
      if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        pUVar3 = this->super._animator;
        iVar1 = this->_relativeForwardSpeedAnimationParameter;
        fVar6 = this->_relativeSpeed.fields.z;
        pSVar5 = (System_Collections_Generic_HashSet_int__o *)
                 (*(pMVar2->klass->vtable)._10_get__animatorParameters.methodPtr)
                           (pMVar2,(pMVar2->klass->vtable)._10_get__animatorParameters.method);
        pMVar2 = this->super._character;
        if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
          MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                    (pUVar3,iVar1,fVar6,pSVar5,(pMVar2->fields).RunAnimatorSanityChecks);
          pMVar2 = this->super._character;
          if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            pUVar3 = this->super._animator;
            iVar1 = this->_relativeLateralSpeedAnimationParameter;
            fVar6 = this->_relativeSpeed.fields.x;
            pSVar5 = (System_Collections_Generic_HashSet_int__o *)
                     (*(pMVar2->klass->vtable)._10_get__animatorParameters.methodPtr)
                               (pMVar2,(pMVar2->klass->vtable)._10_get__animatorParameters.method);
            pMVar2 = this->super._character;
            if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
              MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                        (pUVar3,iVar1,fVar6,pSVar5,(pMVar2->fields).RunAnimatorSanityChecks);
              pMVar2 = this->super._character;
              if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                pUVar3 = this->super._animator;
                iVar1 = this->_remappedForwardSpeedAnimationParameter;
                fVar6 = this->_remappedSpeed.fields.z;
                pSVar5 = (System_Collections_Generic_HashSet_int__o *)
                         (*(pMVar2->klass->vtable)._10_get__animatorParameters.methodPtr)
                                   (pMVar2,(pMVar2->klass->vtable)._10_get__animatorParameters.
                                           method);
                pMVar2 = this->super._character;
                if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                  MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                            (pUVar3,iVar1,fVar6,pSVar5,(pMVar2->fields).RunAnimatorSanityChecks);
                  pMVar2 = this->super._character;
                  if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                    pUVar3 = this->super._animator;
                    iVar1 = this->_remappedLateralSpeedAnimationParameter;
                    fVar6 = this->_remappedSpeed.fields.x;
                    pSVar5 = (System_Collections_Generic_HashSet_int__o *)
                             (*(pMVar2->klass->vtable)._10_get__animatorParameters.methodPtr)
                                       (pMVar2,(pMVar2->klass->vtable)._10_get__animatorParameters.
                                               method);
                    pMVar2 = this->super._character;
                    if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                      MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                                (pUVar3,iVar1,fVar6,pSVar5,(pMVar2->fields).RunAnimatorSanityChecks);
                      pMVar2 = this->super._character;
                      if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                        pUVar3 = this->super._animator;
                        iVar1 = this->_relativeForwardSpeedNormalizedAnimationParameter;
                        fVar6 = this->_relativeSpeedNormalized.fields.z;
                        pSVar5 = (System_Collections_Generic_HashSet_int__o *)
                                 (*(pMVar2->klass->vtable)._10_get__animatorParameters.methodPtr)
                                           (pMVar2,(pMVar2->klass->vtable).
                                                   _10_get__animatorParameters.method);
                        pMVar2 = this->super._character;
                        if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                          MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                                    (pUVar3,iVar1,fVar6,pSVar5,
                                     (pMVar2->fields).RunAnimatorSanityChecks);
                          pMVar2 = this->super._character;
                          if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                            pUVar3 = this->super._animator;
                            iVar1 = this->
                                    _relativeLateralSpeedNormalizedAnimationParameter;
                            fVar6 = this->_relativeSpeedNormalized.fields.x;
                            pSVar5 = (System_Collections_Generic_HashSet_int__o *)
                                     (*(pMVar2->klass->vtable)._10_get__animatorParameters.methodPtr
                                     )(pMVar2,(pMVar2->klass->vtable)._10_get__animatorParameters.
                                              method);
                            pMVar2 = this->super._character;
                            if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                              MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                                        (pUVar3,iVar1,fVar6,pSVar5,
                                         (pMVar2->fields).RunAnimatorSanityChecks)
                              ;
                              pUVar3 = this->super._animator;
                              iVar1 = this->_remappedSpeedNormalizedAnimationParameter;
                              fVar6 = (float)FUN_18058b4a0(&this->_remappedSpeed,0);
                              pMVar2 = this->super._character;
                              if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                                pSVar5 = (System_Collections_Generic_HashSet_int__o *)
                                         (*(pMVar2->klass->vtable)._10_get__animatorParameters.
                                           methodPtr)(pMVar2,(pMVar2->klass->vtable).
                                                             _10_get__animatorParameters.method);
                                pMVar2 = this->super._character;
                                if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                                  MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                                            (pUVar3,iVar1,fVar6,pSVar5,
                                             (pMVar2->fields).RunAnimatorSanityChecks);
                                  pMVar2 = this->super._character;
                                  if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                                    pUVar3 = this->super._animator;
                                    iVar1 = this->_yRotationOffsetAnimationParameter;
                                    fVar6 = this->_yRotationOffset;
                                    pSVar5 = (System_Collections_Generic_HashSet_int__o *)
                                             (*(pMVar2->klass->vtable)._10_get__animatorParameters.
                                               methodPtr)(pMVar2,(pMVar2->klass->vtable).
                                                                 _10_get__animatorParameters.method)
                                    ;
                                    pMVar2 = this->super._character;
                                    if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                                      MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                                                (pUVar3,iVar1,fVar6,pSVar5,
                                                 (pMVar2->fields).RunAnimatorSanityChecks);
                                      pMVar2 = this->super._character;
                                      if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0)
                                      {
                                        pUVar3 = this->super._animator;
                                        iVar1 = this->
                                                _yRotationOffsetSmoothedAnimationParameter;
                                        fVar6 = this->_yRotationOffsetSmoothed;
                                        pSVar5 = (System_Collections_Generic_HashSet_int__o *)
                                                 (*(pMVar2->klass->vtable).
                                                   _10_get__animatorParameters.methodPtr)
                                                           (pMVar2,(pMVar2->klass->vtable).
                                                                   _10_get__animatorParameters.
                                                                   method);
                                        pMVar2 = this->super._character;
                                        if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0
                                           ) {
                                          MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                                                    (pUVar3,iVar1,fVar6,pSVar5,
                                                     (pMVar2->fields).RunAnimatorSanityChecks);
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


// RVA 0x20aa740


void MoreMountains_TopDownEngine_CharacterOrientation3D___ctor
               (MoreMountains_TopDownEngine_CharacterOrientation3D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->CharacterRotationAuthorized = true;
  this->ShouldRotateToFaceMovementDirection = true;
  this->RotateToFaceMovementDirectionSpeed = 10.0;
  this->AbsoluteThresholdMovement = 0.5;
  this->ShouldRotateToFaceWeaponDirection = true;
  this->RotateToFaceWeaponDirectionSpeed = 10.0;
  this->AbsoluteThresholdWeapon = 0.5;
  this->LockVerticalRotation = true;
  this->RotationSpeedResetSpeed = 2.0;
  this->RotationOffsetSmoothSpeed = 1.0;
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
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_remappedSpeed.fields.x = (pUVar2->zeroVector).fields.x;
  this->_remappedSpeed.fields.y = fVar3;
  this->_remappedSpeed.fields.z = fVar1;
  this->super.AbilityPermitted = true;
  return;
}


