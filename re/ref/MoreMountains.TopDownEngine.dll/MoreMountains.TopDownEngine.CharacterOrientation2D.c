// RVA 0x20a6df0


void MoreMountains_TopDownEngine_CharacterOrientation2D__Awake
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Transform_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  MoreMountains_TopDownEngine_CharacterAbility__Awake
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  ppUVar1 = &this->_cachedTransform;
  this->_cachedTransform = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x20a7940


void MoreMountains_TopDownEngine_CharacterOrientation2D__Initialization
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  float fVar5;
  bool bVar6;
  int32_t iVar7;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar8;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pMVar8 = this->super._controller;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar8,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820a7b06;
    pMVar8 = (MoreMountains_TopDownEngine_TopDownController_o *)
             UnityEngine_GameObject__GetComponentInParent<object>
                       (__this_00,
                        _Method_UnityEngine_GameObject_GetComponentInParent<TopDownController>__);
    this->super._controller = pMVar8;
    func_0x00018044ee10(&this->super._controller,pMVar8);
  }
  pMVar8 = this->super._controller;
  if (pMVar8 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar5 = (pUVar3->zeroVector).fields.y;
    fVar1 = (pUVar3->zeroVector).fields.z;
    (pMVar8->fields).CurrentDirection.fields.x = (pUVar3->zeroVector).fields.x;
    (pMVar8->fields).CurrentDirection.fields.y = fVar5;
    (pMVar8->fields).CurrentDirection.fields.z = fVar1;
    iVar2 = this->InitialFacingDirection;
    this->_initialized = true;
    this->IsFacingRight = iVar2 != 0;
    iVar7 = 1;
    if (iVar2 == 0) {
      iVar7 = -1;
    }
    this->_direction = iVar7;
    (*(__this->klass->vtable)._45_Face.methodPtr)
              (__this,(ulonglong)(uint)this->InitialFacingDirection,
               (__this->klass->vtable)._45_Face.method);
    iVar2 = this->InitialFacingDirection;
    this->_directionLastFrame = 0;
    this->CurrentFacingDirection = iVar2;
    if (iVar2 == 0) {
      this->_lastDirectionX = -1.0;
      this->_lastDirectionY = 0.0;
      return;
    }
    if (iVar2 == 1) {
      this->_lastDirectionX = 1.0;
      this->_lastDirectionY = 0.0;
      return;
    }
    if (iVar2 != 2) {
      if (iVar2 == 3) {
        this->_lastDirectionX = 0.0;
        this->_lastDirectionY = -1.0;
      }
      return;
    }
    this->_lastDirectionX = 0.0;
    this->_lastDirectionY = 1.0;
    return;
  }
code_r0x0001820a7b06:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a7c50


void MoreMountains_TopDownEngine_CharacterOrientation2D__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar2;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar3;
  MoreMountains_TopDownEngine_InputManager_o *pMVar4;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  float fVar9;
  
  pMVar2 = this->super._condition;
  if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
    iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
    if ((iVar8 != 0) ||
       (cVar6 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                          (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method),
       cVar6 == '\0')) {
      return;
    }
    (*(__this->klass->vtable)._40_DetermineFacingDirection.methodPtr)
              (__this,(__this->klass->vtable)._40_DetermineFacingDirection.method);
    (*(__this->klass->vtable)._43_FlipToFaceMovementDirection.methodPtr)
              (__this,(__this->klass->vtable)._43_FlipToFaceMovementDirection.method);
    (*(__this->klass->vtable)._44_FlipToFaceWeaponDirection.methodPtr)
              (__this,(__this->klass->vtable)._44_FlipToFaceWeaponDirection.method);
    (*(__this->klass->vtable)._42_ApplyModelRotation.methodPtr)
              (__this,(__this->klass->vtable)._42_ApplyModelRotation.method);
    (*(__this->klass->vtable)._49_FlipAbilities.methodPtr)(__this);
    this->_directionLastFrame = this->_direction;
    pMVar3 = this->super._controller;
    if (pMVar3 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      if (ABS((pMVar3->fields).CurrentDirection.fields.x) <= 0.0) {
        fVar9 = this->_lastNonNullXMovement;
      }
      else {
        fVar9 = (pMVar3->fields).CurrentDirection.fields.x;
      }
      this->_lastNonNullXMovement = fVar9;
      pMVar4 = this->super._inputManager;
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
      if (!bVar7) {
        return;
      }
      pMVar4 = this->super._inputManager;
      if (pMVar4 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
        fVar9 = (float)(*(pMVar4->klass->vtable)._37_get_PrimaryMovement.methodPtr)
                                 (pMVar4,(pMVar4->klass->vtable)._37_get_PrimaryMovement.method);
        pMVar4 = this->super._inputManager;
        if (pMVar4 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
          pUVar1 = &(pMVar4->fields).Threshold;
          if (ABS(fVar9) < (pUVar1->fields).x || ABS(fVar9) == (pUVar1->fields).x) {
            this->_lastNonNullXInput = this->_lastNonNullXInput;
            return;
          }
          fVar9 = (float)(*(pMVar4->klass->vtable)._37_get_PrimaryMovement.methodPtr)
                                   (pMVar4,(pMVar4->klass->vtable)._37_get_PrimaryMovement.method);
          this->_lastNonNullXInput = fVar9;
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a72a0


void System_Reflection_SignatureConstructedGenericType__GetGenericArguments
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._50_ComputeRelativeSpeeds.methodPtr)
            (__this,(__this->klass->vtable)._50_ComputeRelativeSpeeds.method);
  return;
}


// RVA 0x20a6f50


void MoreMountains_TopDownEngine_CharacterOrientation2D__DetermineFacingDirection
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pMVar2 = this->super._controller;
  if (pMVar2 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
code_r0x0001820a71c8:
    /*NullRef*/ THROW();
    return;
  }
  fVar6 = (pMVar2->fields).CurrentDirection.fields.y;
  fVar7 = (pMVar2->fields).CurrentDirection.fields.x;
  fVar8 = (pMVar2->fields).CurrentDirection.fields.z;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar7 = fVar7 - (pUVar3->zeroVector).fields.x;
  fVar6 = fVar6 - (pUVar3->zeroVector).fields.y;
  fVar8 = fVar8 - (pUVar3->zeroVector).fields.z;
  if (fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8 < 9.9999994e-11) {
    (*(__this->klass->vtable)._41_ApplyCurrentDirection.methodPtr)
              (__this,(__this->klass->vtable)._41_ApplyCurrentDirection.method);
  }
  pMVar2 = this->super._controller;
  if (pMVar2 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto code_r0x0001820a71c8;
  UStack_58.x = (pMVar2->fields).CurrentDirection.fields.x;
  UStack_58.y = (pMVar2->fields).CurrentDirection.fields.y;
  UStack_58.z = (pMVar2->fields).CurrentDirection.fields.z;
  pUVar5 = UnityEngine_Vector3__Normalize
                     (aUStack_48,(UnityEngine_Vector3_o *)&UStack_58);
  UStack_58.x = (pUVar5->fields).x;
  UStack_58.y = (pUVar5->fields).y;
  UStack_58.z = (pUVar5->fields).z;
  fVar6 = (float)FUN_18058b4a0(&UStack_58,0);
  if (fVar6 < this->AbsoluteThresholdMovement) {
    this->_horizontalDirection = this->_lastDirectionX;
    this->_verticalDirection = this->_lastDirectionY;
    goto code_r0x0001820a715e;
  }
  pMVar2 = this->super._controller;
  if (pMVar2 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto code_r0x0001820a71c8;
  fVar6 = 0.0;
  iVar1 = this->_intendedCurrentFacingDirection;
  this->_intendedCurrentFacingDirection =
       (uint)(0.0 <= (pMVar2->fields).CurrentDirection.fields.x);
  pMVar2 = this->super._controller;
  if (pMVar2 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto code_r0x0001820a71c8;
  if (ABS((pMVar2->fields).CurrentDirection.fields.x) < this->AbsoluteThresholdMovement)
  {
    fVar7 = 0.0;
  }
  else {
    fVar7 = (pMVar2->fields).CurrentDirection.fields.x;
  }
  this->_horizontalDirection = fVar7;
  if (pMVar2 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto code_r0x0001820a71c8;
  if (this->AbsoluteThresholdMovement <= ABS((pMVar2->fields).CurrentDirection.fields.y))
  {
    fVar6 = (pMVar2->fields).CurrentDirection.fields.y;
  }
  this->_verticalDirection = fVar6;
  if (iVar1 == this->_intendedCurrentFacingDirection) {
    if (this->_intendedCurrentFacingDirection == this->CurrentFacingDirection)
    goto code_r0x0001820a715e;
    fVar6 = this->_timeSpentInIntendedFacingDirectionSoFar;
    fVar7 = UnityEngine_Time__get_deltaTime();
    fVar7 = fVar7 + fVar6;
    this->_timeSpentInIntendedFacingDirectionSoFar = fVar7;
    if (fVar7 < this->_timeNeededToBeSpentMovingInDirectionBeforeFacing)
    goto code_r0x0001820a715e;
    this->CurrentFacingDirection = this->_intendedCurrentFacingDirection;
  }
  this->_timeSpentInIntendedFacingDirectionSoFar = 0.0;
code_r0x0001820a715e:
  iVar1 = this->CurrentFacingDirection;
  if (iVar1 == 0) {
    this->_directionFloat = 0.0;
  }
  else if (iVar1 == 1) {
    this->_directionFloat = 2.0;
  }
  else if (iVar1 == 2) {
    this->_directionFloat = 1.0;
  }
  else if (iVar1 == 3) {
    this->_directionFloat = 3.0;
  }
  this->_lastDirectionX = this->_horizontalDirection;
  this->_lastDirectionY = this->_verticalDirection;
  return;
}


// RVA 0x20a6a70


void MoreMountains_TopDownEngine_CharacterOrientation2D__ApplyCurrentDirection
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  code *pcVar5;
  float fVar6;
  
  if (this->_initialized == false) {
    (*(__this->klass->vtable)._11_Initialization.methodPtr)
              (__this,(__this->klass->vtable)._11_Initialization.method);
  }
  iVar1 = this->CurrentFacingDirection;
  if (iVar1 == 0) {
    pMVar3 = this->super._controller;
    if (pMVar3 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar6 = (pUVar4->leftVector).fields.y;
      fVar2 = (pUVar4->leftVector).fields.z;
      (pMVar3->fields).CurrentDirection.fields.x = (pUVar4->leftVector).fields.x;
      (pMVar3->fields).CurrentDirection.fields.y = fVar6;
      (pMVar3->fields).CurrentDirection.fields.z = fVar2;
      return;
    }
  }
  else if (iVar1 == 1) {
    pMVar3 = this->super._controller;
    if (pMVar3 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar6 = (pUVar4->rightVector).fields.y;
      fVar2 = (pUVar4->rightVector).fields.z;
      (pMVar3->fields).CurrentDirection.fields.x = (pUVar4->rightVector).fields.x;
      (pMVar3->fields).CurrentDirection.fields.y = fVar6;
      (pMVar3->fields).CurrentDirection.fields.z = fVar2;
      return;
    }
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) {
        pMVar3 = this->super._controller;
        if (pMVar3 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
        goto code_r0x0001820a6bf7;
        pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar6 = (pUVar4->downVector).fields.y;
        fVar2 = (pUVar4->downVector).fields.z;
        (pMVar3->fields).CurrentDirection.fields.x = (pUVar4->downVector).fields.x;
        (pMVar3->fields).CurrentDirection.fields.y = fVar6;
        (pMVar3->fields).CurrentDirection.fields.z = fVar2;
      }
      return;
    }
    pMVar3 = this->super._controller;
    if (pMVar3 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar6 = (pUVar4->upVector).fields.y;
      fVar2 = (pUVar4->upVector).fields.z;
      (pMVar3->fields).CurrentDirection.fields.x = (pUVar4->upVector).fields.x;
      (pMVar3->fields).CurrentDirection.fields.y = fVar6;
      (pMVar3->fields).CurrentDirection.fields.z = fVar2;
      return;
    }
  }
code_r0x0001820a6bf7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a6c00


void MoreMountains_TopDownEngine_CharacterOrientation2D__ApplyModelRotation
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  MoreMountains_TopDownEngine_Character_o *pMVar7;
  UnityEngine_GameObject_o *pUVar8;
  code *pcVar9;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar10;
  float fVar11;
  UnityEngine_Vector3_Fields aUStack_88 [10];
  
  if (this->ModelShouldRotate != false) {
    pMVar7 = this->super._character;
    if (pMVar7 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820a6de0;
    pUVar8 = (pMVar7->fields).CharacterModel;
    if (0.0 < this->ModelRotationSpeed) {
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820a6de0;
      __this_00 = UnityEngine_GameObject__get_transform(pUVar8);
      pMVar7 = this->super._character;
      if ((pMVar7 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
         (pUVar8 = (pMVar7->fields).CharacterModel, pUVar8 == (UnityEngine_GameObject_o *)0x0))
      goto code_r0x0001820a6de0;
      __this_01 = UnityEngine_GameObject__get_transform(pUVar8);
      if (__this_01 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820a6de0;
      pUVar10 = UnityEngine_Transform__get_localEulerAngles
                          ((UnityEngine_Vector3_o *)aUStack_88,__this_01);
      fVar1 = this->_targetModelRotation.fields.x;
      fVar2 = this->_targetModelRotation.fields.y;
      fVar3 = this->_targetModelRotation.fields.z;
      fVar4 = (pUVar10->fields).x;
      fVar5 = (pUVar10->fields).y;
      fVar6 = (pUVar10->fields).z;
      fVar11 = UnityEngine_Time__get_deltaTime();
      fVar11 = fVar11 * this->ModelRotationSpeed;
      if (fVar11 < 0.0) {
        fVar11 = 0.0;
      }
      else if (1.0 < fVar11) {
        fVar11 = 1.0;
      }
      aUStack_88[0].z = (fVar3 - fVar6) * fVar11 + fVar6;
      if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820a6de0;
      aUStack_88[0].y = (fVar2 - fVar5) * fVar11 + fVar5;
      aUStack_88[0].x = (fVar1 - fVar4) * fVar11 + fVar4;
    }
    else {
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001820a6de0:
        /*NullRef*/ THROW();
        return;
      }
      __this_00 = UnityEngine_GameObject__get_transform(pUVar8);
      if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820a6de0;
      aUStack_88[0].z = this->_targetModelRotation.fields.z;
      aUStack_88[0].x = this->_targetModelRotation.fields.x;
      aUStack_88[0].y = this->_targetModelRotation.fields.y;
    }
    UnityEngine_Transform__set_localEulerAngles
              (__this_00,(UnityEngine_Vector3_o *)aUStack_88);
  }
  return;
}


// RVA 0x20a7420


void MoreMountains_TopDownEngine_CharacterOrientation2D__FlipToFaceMovementDirection
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TopDownController_o *pMVar1;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar2;
  UnityEngine_Vector3_o *pUVar3;
  float fVar4;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (this->FacingMode == 1) {
    (*(__this->klass->vtable)._46_FaceDirection.methodPtr)
              (__this,(ulonglong)(this->CurrentFacingDirection == 1));
  }
  if (this->FacingMode == 3) {
    pMVar1 = this->super._controller;
    if (pMVar1 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
DAT_1820a7594:
      /*NullRef*/ THROW();
      return;
    }
    UStack_38.x = (pMVar1->fields).CurrentDirection.fields.x;
    UStack_38.y = (pMVar1->fields).CurrentDirection.fields.y;
    UStack_38.z = (pMVar1->fields).CurrentDirection.fields.z;
    pUVar3 = UnityEngine_Vector3__Normalize
                       (aUStack_28,(UnityEngine_Vector3_o *)&UStack_38);
    UStack_38.x = (pUVar3->fields).x;
    UStack_38.y = (pUVar3->fields).y;
    UStack_38.z = (pUVar3->fields).z;
    fVar4 = (float)FUN_18058b4a0(&UStack_38,0);
    if (this->AbsoluteThresholdMovement <= fVar4) {
      pMVar1 = this->super._controller;
      if (pMVar1 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto DAT_1820a7594;
      UStack_38.x = (pMVar1->fields).CurrentDirection.fields.x;
      UStack_38.y = (pMVar1->fields).CurrentDirection.fields.y;
      UStack_38.z = (pMVar1->fields).CurrentDirection.fields.z;
      pUVar3 = UnityEngine_Vector3__Normalize
                         (aUStack_28,(UnityEngine_Vector3_o *)&UStack_38);
      if (ABS((pUVar3->fields).x) <= 0.0) {
        fVar4 = this->_lastNonNullXMovement;
      }
      else {
        pMVar1 = this->super._controller;
        if (pMVar1 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto DAT_1820a7594;
        UStack_38.x = (pMVar1->fields).CurrentDirection.fields.x;
        UStack_38.y = (pMVar1->fields).CurrentDirection.fields.y;
        UStack_38.z = (pMVar1->fields).CurrentDirection.fields.z;
        pUVar3 = UnityEngine_Vector3__Normalize
                           (aUStack_28,(UnityEngine_Vector3_o *)&UStack_38);
        fVar4 = (pUVar3->fields).x;
      }
      UNRECOVERED_JUMPTABLE = (__this->klass->vtable)._46_FaceDirection.methodPtr;
      if (0.0 <= fVar4) {
                                                (*UNRECOVERED_JUMPTABLE)(__this,1,(__this->klass->vtable)._46_FaceDirection.method);
        return;
      }
      (*UNRECOVERED_JUMPTABLE)(__this,0xffffffff);
    }
  }
  return;
}


// RVA 0x20a75a0


void MoreMountains_TopDownEngine_CharacterOrientation2D__FlipToFaceWeaponDirection
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Object_o *x;
  longlong *plVar6;
  float *pfVar7;
  UnityEngine_Vector3_o *pUVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  System_ArgumentOutOfRangeException_o *__this_00;
  MethodInfo *pMVar11;
  Il2CppMethodPointer pIVar12;
  float fVar13;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pMVar2 = this->_characterHandleWeapon;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    return;
  }
  if ((this->FacingMode != 2) && (this->FacingMode != 3)) {
    return;
  }
  pMVar2 = this->_characterHandleWeapon;
  if (pMVar2 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) goto DAT_1820a78fa;
  x = (UnityEngine_Object_o *)(*(pMVar2->klass->vtable)._43_get_WeaponAimComponent.methodPtr)();
  bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    return;
  }
  iVar1 = this->FacingBase;
  if (iVar1 == 0) {
    pMVar2 = this->_characterHandleWeapon;
    if ((pMVar2 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) ||
       (plVar6 = (longlong *)
                 (*(pMVar2->klass->vtable)._43_get_WeaponAimComponent.methodPtr)
                           (pMVar2,(pMVar2->klass->vtable)._43_get_WeaponAimComponent.method),
       plVar6 == (longlong *)0x0)) goto DAT_1820a78fa;
    fVar13 = (float)(**(code **)(*plVar6 + 0x188))(plVar6,*(undefined8 *)(*plVar6 + 400));
    if ((90.0 < fVar13) || (uVar10 = 1, fVar13 < -90.0)) {
      uVar10 = 0xffffffff;
    }
    (*(__this->klass->vtable)._46_FaceDirection.methodPtr)
              (__this,uVar10,(__this->klass->vtable)._46_FaceDirection.method);
  }
  else if (iVar1 == 1) {
    pMVar2 = this->_characterHandleWeapon;
    if ((pMVar2 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) ||
       (plVar6 = (longlong *)
                 (*(pMVar2->klass->vtable)._43_get_WeaponAimComponent.methodPtr)
                           (pMVar2,(pMVar2->klass->vtable)._43_get_WeaponAimComponent.method),
       plVar6 == (longlong *)0x0)) goto DAT_1820a78fa;
    pfVar7 = (float *)(**(code **)(*plVar6 + 0x2b8))(&UStack_38,plVar6);
    pUVar3 = this->_cachedTransform;
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto DAT_1820a78fa;
    fVar13 = *pfVar7;
    pUVar8 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_38,pUVar3);
    pMVar11 = (__this->klass->vtable)._46_FaceDirection.method;
    pIVar12 = (__this->klass->vtable)._46_FaceDirection.methodPtr;
    if (fVar13 < (pUVar8->fields).x) goto code_r0x0001820a779d;
    (*pIVar12)(__this,1,pMVar11);
  }
  else {
    if (iVar1 != 2) {
      uVar10 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
      __this_00 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar10);
      System_ArgumentOutOfRangeException___ctor(__this_00);
      uVar10 = func_0x00018044faf0(&
                                   Method_MoreMountains_TopDownEngine_CharacterOrientation2D_FlipToFaceWeaponDirection__
                                  );
      FUN_18044fd80(__this_00,uVar10);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    pMVar2 = this->_characterHandleWeapon;
    if ((pMVar2 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) ||
       (plVar6 = (longlong *)
                 (*(pMVar2->klass->vtable)._43_get_WeaponAimComponent.methodPtr)
                           (pMVar2,(pMVar2->klass->vtable)._43_get_WeaponAimComponent.method),
       plVar6 == (longlong *)0x0)) goto DAT_1820a78fa;
    pfVar7 = (float *)(**(code **)(*plVar6 + 0x2a8))(&UStack_38,plVar6);
    pUVar3 = this->_cachedTransform;
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto DAT_1820a78fa;
    fVar13 = *pfVar7;
    pUVar8 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_38,pUVar3);
    pMVar11 = (__this->klass->vtable)._46_FaceDirection.method;
    pIVar12 = (__this->klass->vtable)._46_FaceDirection.methodPtr;
    if (fVar13 < (pUVar8->fields).x) {
code_r0x0001820a779d:
      (*pIVar12)(__this,0xffffffff,pMVar11);
    }
    else {
      (*pIVar12)(__this,1);
    }
  }
  pMVar2 = this->_characterHandleWeapon;
  if ((pMVar2 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) &&
     (plVar6 = (longlong *)
               (*(pMVar2->klass->vtable)._43_get_WeaponAimComponent.methodPtr)
                         (pMVar2,(pMVar2->klass->vtable)._43_get_WeaponAimComponent.method),
     plVar6 != (longlong *)0x0)) {
    puVar9 = (undefined8 *)(**(code **)(*plVar6 + 0x1c8))(aUStack_28,plVar6);
    UStack_38._0_8_ = *puVar9;
    UStack_38.z = *(float *)(puVar9 + 1);
    pUVar8 = UnityEngine_Vector3__Normalize
                       (aUStack_28,(UnityEngine_Vector3_o *)&UStack_38);
    pMVar2 = this->_characterHandleWeapon;
    this->_horizontalDirection = (pUVar8->fields).x;
    if ((pMVar2 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) &&
       (plVar6 = (longlong *)
                 (*(pMVar2->klass->vtable)._43_get_WeaponAimComponent.methodPtr)
                           (pMVar2,(pMVar2->klass->vtable)._43_get_WeaponAimComponent.method),
       plVar6 != (longlong *)0x0)) {
      puVar9 = (undefined8 *)(**(code **)(*plVar6 + 0x1c8))(aUStack_28,plVar6);
      UStack_38._0_8_ = *puVar9;
      UStack_38.z = *(float *)(puVar9 + 1);
      pUVar8 = UnityEngine_Vector3__Normalize
                         (aUStack_28,(UnityEngine_Vector3_o *)&UStack_38);
      this->_verticalDirection = (pUVar8->fields).y;
      return;
    }
  }
DAT_1820a78fa:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a7240


void MoreMountains_TopDownEngine_CharacterOrientation2D__Face
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,int32_t direction,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterOrientation2D_c *pMVar1;
  undefined8 uVar2;
  
  pMVar1 = __this->klass;
  this->CurrentFacingDirection = direction;
  (*(pMVar1->vtable)._41_ApplyCurrentDirection.methodPtr)
            (__this,(pMVar1->vtable)._41_ApplyCurrentDirection.method);
  if (direction == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (direction != 1) {
      return;
    }
    uVar2 = 1;
  }
  (*(__this->klass->vtable)._46_FaceDirection.methodPtr)
            (__this,uVar2,(__this->klass->vtable)._46_FaceDirection.method);
  return;
}


// RVA 0x20a71d0


void MoreMountains_TopDownEngine_CharacterOrientation2D__FaceDirection
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,int32_t direction,
               MethodInfo *method)

{
  undefined4 in_register_00000014;
  
  if (this->ModelShouldFlip != false) {
    (*(__this->klass->vtable)._48_FlipModel.methodPtr)
              (__this,CONCAT44(in_register_00000014,direction),
               (__this->klass->vtable)._48_FlipModel.method);
  }
  if (this->ModelShouldRotate != false) {
    (*(__this->klass->vtable)._47_RotateModel.methodPtr)
              (__this,(ulonglong)(uint)direction,(__this->klass->vtable)._47_RotateModel.method);
  }
  this->_direction = direction;
  this->IsFacingRight = direction == 1;
  return;
}


// RVA 0x20a7e20


void MoreMountains_TopDownEngine_CharacterOrientation2D__RotateModel
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,int32_t direction,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  UnityEngine_Object_o *x;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  undefined8 uVar5;
  
  pMVar1 = this->super._character;
  if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    x = (UnityEngine_Object_o *)(pMVar1->fields).CharacterModel;
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (direction == 1) {
        uVar5._0_4_ = this->ModelRotationValueRight.fields.x;
        uVar5._4_4_ = this->ModelRotationValueRight.fields.y;
        fVar4 = this->ModelRotationValueRight.fields.z;
      }
      else {
        uVar5._0_4_ = this->ModelRotationValueLeft.fields.x;
        uVar5._4_4_ = this->ModelRotationValueLeft.fields.y;
        fVar4 = this->ModelRotationValueLeft.fields.z;
      }
      this->_targetModelRotation.fields.x = (float)(int)uVar5;
      this->_targetModelRotation.fields.y = (float)(int)((ulonglong)uVar5 >> 0x20);
      this->_targetModelRotation.fields.z = fVar4;
      fVar4 = (float)FUN_1804e2b20(this->_targetModelRotation.fields.x,0x43b40000);
      this->_targetModelRotation.fields.x = fVar4;
      fVar4 = (float)FUN_1804e2b20(this->_targetModelRotation.fields.y,0x43b40000);
      this->_targetModelRotation.fields.y = fVar4;
      fVar4 = (float)FUN_1804e2b20(this->_targetModelRotation.fields.z,0x43b40000);
      this->_targetModelRotation.fields.z = fVar4;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a7310


void MoreMountains_TopDownEngine_CharacterOrientation2D__FlipModel
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,int32_t direction,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  UnityEngine_Object_o *x;
  UnityEngine_SpriteRenderer_o *obj;
  UnityEngine_GameObject_o *__this_00;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_Fields UStack_18;
  
  pMVar1 = this->super._character;
  if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    x = (UnityEngine_Object_o *)(pMVar1->fields).CharacterModel;
    bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      pMVar1 = this->super._character;
      if ((pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
         (__this_00 = (pMVar1->fields).CharacterModel, __this_00 != (UnityEngine_GameObject_o *)0x0)
         ) {
        __this_01 = UnityEngine_GameObject__get_transform(__this_00);
        if (direction == 1) {
          UStack_18.x = this->ModelFlipValueRight.fields.x;
          UStack_18.y = this->ModelFlipValueRight.fields.y;
          UStack_18.z = this->ModelFlipValueRight.fields.z;
        }
        else {
          UStack_18.x = this->ModelFlipValueLeft.fields.x;
          UStack_18.y = this->ModelFlipValueLeft.fields.y;
          UStack_18.z = this->ModelFlipValueLeft.fields.z;
        }
        if (__this_01 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__set_localScale
                    (__this_01,(UnityEngine_Vector3_o *)&UStack_18);
          return;
        }
      }
    }
    else {
      obj = this->super._spriteRenderer;
      if (obj != (UnityEngine_SpriteRenderer_o *)0x0) {
        if (cRam0000000184bf12ec == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<SpriteRenderer>__
                        ,direction == -1,0);
          cRam0000000184bf12ec = '\x01';
        }
        if (obj != (UnityEngine_SpriteRenderer_o *)0x0) {
          lVar2 = (obj->fields).super.super.super.m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (pcRam0000000184bf1338 == (code *)0x0) {
            pcRam0000000184bf1338 = (code *)FUN_18044fe30(&UNK_183abe810);
          }
                                                  (*pcRam0000000184bf1338)(lVar2,direction == -1);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a72c0


void MoreMountains_TopDownEngine_CharacterOrientation2D__FlipAbilities
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  code *pcVar2;
  
  if ((this->_directionLastFrame != 0) &&
     (this->_directionLastFrame != this->_direction)) {
    pMVar1 = this->super._character;
    if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                                              (*(pMVar1->klass->vtable)._40_FlipAllAbilities.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._40_FlipAllAbilities.method);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x20a6e80


void MoreMountains_TopDownEngine_CharacterOrientation2D__ComputeRelativeSpeeds
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Transform_o *__this_00;
  code *pcVar6;
  UnityEngine_Vector3_o *pUVar7;
  float fVar8;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  __this_00 = this->_cachedTransform;
  if (__this_00 == (UnityEngine_Transform_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pUVar7 = UnityEngine_Transform__get_position(aUStack_48,__this_00);
  fVar1 = (pUVar7->fields).x;
  fVar2 = (pUVar7->fields).y;
  fVar3 = (pUVar7->fields).z;
  fVar8 = UnityEngine_Time__get_deltaTime();
  if (fVar8 != 0.0) {
    fVar4 = this->_positionLastFrame.fields.y;
    fVar5 = this->_positionLastFrame.fields.z;
    this->_newSpeed.fields.x =
         (fVar1 - this->_positionLastFrame.fields.x) / fVar8;
    this->_newSpeed.fields.y = (fVar2 - fVar4) / fVar8;
    this->_newSpeed.fields.z = (fVar3 - fVar5) / fVar8;
  }
  this->_positionLastFrame.fields.x = fVar1;
  this->_positionLastFrame.fields.y = fVar2;
  this->_positionLastFrame.fields.z = fVar3;
  return;
}


// RVA 0x20a7b10


void MoreMountains_TopDownEngine_CharacterOrientation2D__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_HorizontalDirection,1,
             &this->_horizontalDirectionAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_VerticalDirection,1,&this->_verticalDirectionAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_HorizontalSpeed,1,&this->_horizontalSpeedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_VerticalSpeed,1,&this->_verticalSpeedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_FacingDirection2D,1,&this->_facingDirectionAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  return;
}


// RVA 0x20a7f30


void MoreMountains_TopDownEngine_CharacterOrientation2D__UpdateAnimator
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,MethodInfo *method)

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
    iVar2 = this->_horizontalDirectionAnimationParameter;
    fVar1 = this->_horizontalDirection;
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
        iVar2 = this->_verticalDirectionAnimationParameter;
        fVar1 = this->_verticalDirection;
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
            iVar2 = this->_horizontalSpeedAnimationParameter;
            fVar1 = this->_newSpeed.fields.x;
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
                iVar2 = this->_verticalSpeedAnimationParameter;
                fVar1 = this->_newSpeed.fields.y;
                pSVar6 = (System_Collections_Generic_HashSet_int__o *)
                         (*(pMVar3->klass->vtable)._10_get__animatorParameters.methodPtr)
                                   (pMVar3,(pMVar3->klass->vtable)._10_get__animatorParameters.
                                           method);
                pMVar3 = this->super._character;
                if (pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                  MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                            (pUVar4,iVar2,fVar1,pSVar6,(pMVar3->fields).RunAnimatorSanityChecks);
                  pMVar3 = this->super._character;
                  if (pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                    pUVar4 = this->super._animator;
                    iVar2 = this->_facingDirectionAnimationParameter;
                    fVar1 = this->_directionFloat;
                    pSVar6 = (System_Collections_Generic_HashSet_int__o *)
                             (*(pMVar3->klass->vtable)._10_get__animatorParameters.methodPtr)
                                       (pMVar3,(pMVar3->klass->vtable)._10_get__animatorParameters.
                                               method);
                    MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                              (pUVar4,iVar2,fVar1,pSVar6,true);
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


// RVA 0x20a81a0


void MoreMountains_TopDownEngine_CharacterOrientation2D___ctor
               (MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->ModelFlipValueLeft.fields.x = -1.0;
  this->ModelRotationValueLeft.fields.x = 0.0;
  this->ModelRotationValueRight.fields.x = 0.0;
  this->ModelRotationValueRight.fields.y = 0.0;
  this->ModelRotationValueRight.fields.z = 0.0;
  this->ModelFlipValueLeft.fields.y = 1.0;
  this->ModelFlipValueLeft.fields.z = 1.0;
  this->ModelFlipValueRight.fields.x = 1.0;
  this->ModelFlipValueRight.fields.y = 1.0;
  this->ModelFlipValueRight.fields.z = 1.0;
  this->ModelRotationValueLeft.fields.y = 180.0;
  this->ModelRotationValueLeft.fields.z = 0.0;
  this->InitialFacingDirection = 1;
  this->AbsoluteThresholdMovement = 0.5;
  this->AbsoluteThresholdWeapon = 0.5;
  this->CurrentFacingDirection = 1;
  this->_intendedCurrentFacingDirection = 1;
  this->_timeNeededToBeSpentMovingInDirectionBeforeFacing = 0.2;
  this->IsFacingRight = true;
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


