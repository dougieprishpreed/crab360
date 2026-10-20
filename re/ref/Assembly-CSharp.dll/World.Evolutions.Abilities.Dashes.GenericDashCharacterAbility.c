// RVA 0x68abe0


float World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility__GetDashDistance
                (UnityEngine_U2D_SpriteShapeController_o *__this,MethodInfo *method)

{
  return this->m_BoundsScale;
}


// RVA 0x68aae0


void World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility__DoStartDash
               (World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar2;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar3;
  World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_c *pWVar4;
  code *pcVar5;
  float fVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar2 = this->super.super._movement;
  if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)();
    pMVar3 = this->super.super._controller;
    if (pMVar3 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      (pMVar3->fields).FreeMovement = false;
      this->_dashing = true;
      this->_dashTimer = 0.0;
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        pUVar7 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
        fVar1 = (pUVar7->fields).z;
        fVar6 = (pUVar7->fields).y;
        pWVar4 = __this->klass;
        this->_dashOrigin.fields.x = (pUVar7->fields).x;
        this->_dashOrigin.fields.y = fVar6;
        this->_dashOrigin.fields.z = fVar1;
                                                (*(pWVar4->vtable)._46_HandleDashMode.methodPtr)
                  (__this,(pWVar4->vtable)._46_HandleDashMode.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68abf0


void World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility__HandleDashMode
               (World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  UnityEngine_Camera_o *__this_00;
  MoreMountains_TopDownEngine_Character_o *pMVar7;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar8;
  code *pcVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Transform_o *pUVar13;
  float *pfVar14;
  longlong *plVar15;
  UnityEngine_Vector3_o *pUVar16;
  float fVar17;
  float fVar18;
  undefined8 uStackX_8;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  iVar5 = this->DashMode;
  if (iVar5 == 0) {
    pUVar13 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
      pUVar16 = UnityEngine_Transform__get_position(aUStack_78,pUVar13);
      pUVar12 = &this->DashDirection;
code_r0x00018068af75:
      fVar6 = (pUVar16->fields).z;
      fVar1 = (pUVar16->fields).y;
      fVar2 = (pUVar16->fields).x;
      pfVar14 = (float *)FUN_18063e580(aUStack_78,pUVar12,0);
      fVar3 = *pfVar14;
      fVar18 = pfVar14[1];
      fVar4 = pfVar14[2];
      fVar17 = (float)(*(__this->klass->vtable)._45_GetDashDistance.methodPtr)
                                (__this,(__this->klass->vtable)._45_GetDashDistance.method);
      this->_dashDestination.fields.x = fVar3 * fVar17 + fVar2;
      this->_dashDestination.fields.y = fVar18 * fVar17 + fVar1;
      this->_dashDestination.fields.z = fVar4 * fVar17 + fVar6;
      return;
    }
  }
  else if (iVar5 == 1) {
    pUVar13 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
      pUVar16 = UnityEngine_Transform__get_position(aUStack_78,pUVar13);
      pMVar8 = this->super.super._controller;
      if (pMVar8 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
        pUVar12 = &(pMVar8->fields).CurrentDirection;
        goto code_r0x00018068af75;
      }
    }
  }
  else if (iVar5 == 2) {
    pUVar13 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
      pUVar12 = UnityEngine_Transform__get_position(aUStack_78,pUVar13);
      pMVar7 = this->super.super._character;
      if (pMVar7 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        fVar6 = (pUVar12->fields).x;
        fVar1 = (pUVar12->fields).y;
        fVar2 = (pUVar12->fields).z;
        plVar15 = (longlong *)
                  (*(pMVar7->klass->vtable)._6_get_LinkedInputManager.methodPtr)
                            (pMVar7,(pMVar7->klass->vtable)._6_get_LinkedInputManager.method);
        if (plVar15 != (longlong *)0x0) {
          uStackX_8 = (**(code **)(*plVar15 + 0x398))(plVar15,*(undefined8 *)(*plVar15 + 0x3a0));
          uVar11 = FUN_1805f2170(&uStackX_8,0);
          uStackX_8._4_4_ = (float)((ulonglong)uVar11 >> 0x20);
          fVar3 = uStackX_8._4_4_;
          uStackX_8 = uVar11;
          fVar18 = (float)(*(__this->klass->vtable)._45_GetDashDistance.methodPtr)
                                    (__this,(__this->klass->vtable)._45_GetDashDistance.method);
          this->_dashDestination.fields.x = (float)uVar11 * fVar18 + fVar6;
          this->_dashDestination.fields.y = fVar3 * fVar18 + fVar1;
          this->_dashDestination.fields.z = fVar18 * 0.0 + fVar2;
          return;
        }
      }
    }
  }
  else {
    if (iVar5 != 3) {
      return;
    }
    __this_00 = this->super._mainCamera;
    pIVar10 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                        (_Method_MoreMountains_Tools_MMSingleton<InputManager>_get_Instance__);
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (uVar11 = (*pIVar10->klass->vtable[0x2d].methodPtr)
                           (pIVar10,pIVar10->klass->vtable[0x2d].method), uStackX_8 = uVar11,
       __this_00 != (UnityEngine_Camera_o *)0x0)) {
      uStackX_8._4_4_ = (float)((ulonglong)uVar11 >> 0x20);
      UStack_88.fields.y = uStackX_8._4_4_;
      UStack_88.fields.x = (float)uVar11;
      UStack_88.fields.z = 0.0;
      pUVar12 = UnityEngine_Camera__ScreenToWorldPoint
                          (aUStack_78,__this_00,&UStack_88);
      fVar6 = (pUVar12->fields).z;
      fVar1 = (pUVar12->fields).y;
      this->_inputPosition.fields.x = (pUVar12->fields).x;
      this->_inputPosition.fields.y = fVar1;
      this->_inputPosition.fields.z = fVar6;
      pUVar13 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
        pUVar12 = UnityEngine_Transform__get_position(aUStack_78,pUVar13);
        this->_inputPosition.fields.z = (pUVar12->fields).z;
        pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
          pUVar12 = UnityEngine_Transform__get_position(aUStack_78,pUVar13);
          fVar6 = this->_inputPosition.fields.x;
          fVar1 = this->_inputPosition.fields.y;
          fVar2 = this->_inputPosition.fields.z;
          fVar3 = (pUVar12->fields).x;
          fVar18 = (pUVar12->fields).y;
          fVar4 = (pUVar12->fields).z;
          pUVar13 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
            pUVar12 = UnityEngine_Transform__get_position(aUStack_78,pUVar13);
            UStack_88.fields.x = fVar6 - (pUVar12->fields).x;
            UStack_88.fields.y = fVar1 - (pUVar12->fields).y;
            UStack_88.fields.z = fVar2 - (pUVar12->fields).z;
            pfVar14 = (float *)FUN_18063e580(aUStack_78,&UStack_88,0);
            fVar6 = *pfVar14;
            fVar1 = pfVar14[1];
            fVar2 = pfVar14[2];
            fVar17 = (float)(*(__this->klass->vtable)._45_GetDashDistance.methodPtr)
                                      (__this,(__this->klass->vtable)._45_GetDashDistance.method);
            this->_dashDestination.fields.x = fVar6 * fVar17 + fVar3;
            this->_dashDestination.fields.y = fVar1 * fVar17 + fVar18;
            this->_dashDestination.fields.z = fVar2 * fVar17 + fVar4;
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68ab90


void World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility__DoStopDash
               (World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar1;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->super.super._movement;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar1,1,(pMVar1->klass->vtable)._12_ChangeState.method);
    pMVar2 = this->super.super._controller;
    if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      (pMVar2->fields).FreeMovement = true;
      this->_dashing = false;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68b0f0


void World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility__ProcessAbility
               (World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  MoreMountains_Tools_MMCooldown_o *pMVar9;
  UnityEngine_AnimationCurve_o *pUVar10;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar11;
  code *pcVar12;
  float fVar13;
  undefined8 *puVar14;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar15;
  MethodInfo *in_R8;
  float fVar16;
  undefined8 uVar17;
  undefined8 uStack_98;
  float fStack_90;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pMVar9 = this->super._cooldown;
  if (pMVar9 == (MoreMountains_Tools_MMCooldown_o *)0x0) {
code_r0x00018068b4e0:
    /*NullRef*/ THROW();
    return;
  }
  (*(pMVar9->klass->vtable)._8_Update.methodPtr)(pMVar9,(pMVar9->klass->vtable)._8_Update.method);
  (*(__this->klass->vtable)._41_UpdateDashBar.methodPtr)(__this);
  if (this->_dashing != false) {
    fVar16 = this->DashDuration;
    pfVar1 = &this->_dashTimer;
    if (*pfVar1 <= fVar16 && fVar16 != *pfVar1) {
      fStack_90 = this->_dashDestination.fields.z - this->_dashOrigin.fields.z
      ;
      uStack_98 = CONCAT44(this->_dashDestination.fields.y -
                           this->_dashOrigin.fields.y,
                           this->_dashDestination.fields.x -
                           this->_dashOrigin.fields.x);
      puVar14 = (undefined8 *)FUN_18063e580(aUStack_88);
      iVar8 = this->DashSpace;
      fVar16 = this->_dashTimer;
      uVar17 = *puVar14;
      fVar13 = *(float *)(puVar14 + 1);
      this->_dashAnimParameterDirection.fields.x = (float)(int)uVar17;
      this->_dashAnimParameterDirection.fields.y =
           (float)(int)((ulonglong)uVar17 >> 0x20);
      this->_dashAnimParameterDirection.fields.z = fVar13;
      if (iVar8 == 0) {
        pUVar10 = this->DashCurve;
        if (pUVar10 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar13 = this->_dashOrigin.fields.x;
          fVar2 = this->_dashOrigin.fields.y;
          fVar3 = this->_dashOrigin.fields.z;
          fVar4 = this->_dashDestination.fields.x;
          fVar5 = this->_dashDestination.fields.y;
          fVar6 = this->_dashDestination.fields.z;
          fVar16 = UnityEngine_AnimationCurve__Evaluate
                             (pUVar10,fVar16 / this->DashDuration);
          if (fVar16 < 0.0) {
            fVar16 = 0.0;
          }
          else if (1.0 < fVar16) {
            fVar16 = 1.0;
          }
          this->_newPosition.fields.x = (fVar4 - fVar13) * fVar16 + fVar13;
          this->_newPosition.fields.y = (fVar5 - fVar2) * fVar16 + fVar2;
          fVar13 = this->_dashTimer;
          this->_newPosition.fields.z = (fVar6 - fVar3) * fVar16 + fVar3;
          fVar16 = UnityEngine_Time__get_deltaTime();
          pMVar11 = this->super.super._controller;
          this->_dashTimer = fVar16 + fVar13;
          if (pMVar11 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
            uStack_98._0_4_ = this->_newPosition.fields.x;
            uStack_98._4_4_ = this->_newPosition.fields.y;
            fStack_90 = this->_newPosition.fields.z;
            (*(pMVar11->klass->vtable)._39_MovePosition.methodPtr)
                      (pMVar11,&uStack_98,(pMVar11->klass->vtable)._39_MovePosition.method);
            return;
          }
        }
      }
      else {
        if (fVar16 == 0.0) {
          uVar17._0_4_ = this->_dashOrigin.fields.x;
          uVar17._4_4_ = this->_dashOrigin.fields.y;
          fVar13 = this->_dashOrigin.fields.z;
        }
        else {
          uVar17._0_4_ = this->_newPosition.fields.x;
          uVar17._4_4_ = this->_newPosition.fields.y;
          fVar13 = this->_newPosition.fields.z;
        }
        this->_oldPosition.fields.x = (float)(int)uVar17;
        this->_oldPosition.fields.y = (float)(int)((ulonglong)uVar17 >> 0x20);
        this->_oldPosition.fields.z = fVar13;
        pUVar10 = this->DashCurve;
        if (pUVar10 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar13 = this->_dashOrigin.fields.x;
          fVar2 = this->_dashOrigin.fields.y;
          fVar3 = this->_dashDestination.fields.x;
          fVar4 = this->_dashDestination.fields.y;
          fVar5 = this->_dashDestination.fields.z;
          fVar6 = this->_dashOrigin.fields.z;
          fVar16 = UnityEngine_AnimationCurve__Evaluate
                             (pUVar10,fVar16 / this->DashDuration);
          if (fVar16 < 0.0) {
            fVar16 = 0.0;
          }
          else if (1.0 < fVar16) {
            fVar16 = 1.0;
          }
          fVar7 = this->_dashTimer;
          this->_newPosition.fields.x = (fVar3 - fVar13) * fVar16 + fVar13;
          this->_newPosition.fields.y = (fVar4 - fVar2) * fVar16 + fVar2;
          this->_newPosition.fields.z = (fVar5 - fVar6) * fVar16 + fVar6;
          fVar16 = UnityEngine_Time__get_deltaTime();
          pMVar11 = this->super.super._controller;
          this->_dashTimer = fVar16 + fVar7;
          __this_00 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
          if (__this_00 != (UnityEngine_Transform_o *)0x0) {
            pUVar15 = UnityEngine_Transform__get_position(aUStack_88,__this_00);
            if (pMVar11 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
              uStack_98 = CONCAT44((this->_newPosition.fields.y + (pUVar15->fields).y) -
                                   this->_oldPosition.fields.y,
                                   (this->_newPosition.fields.x + (pUVar15->fields).x) -
                                   this->_oldPosition.fields.x);
              fStack_90 = (this->_newPosition.fields.z + (pUVar15->fields).z) -
                          this->_oldPosition.fields.z;
              (*(pMVar11->klass->vtable)._39_MovePosition.methodPtr)
                        (pMVar11,&uStack_98,(pMVar11->klass->vtable)._39_MovePosition.method);
              return;
            }
          }
        }
      }
      goto code_r0x00018068b4e0;
    }
    World_Evolutions_Abilities_Dashes_ADashCharacterAbility__StopDash
              ((World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)__this,(MethodInfo *)0x0
              );
  }
  return;
}


// RVA 0x68b020


void World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility__InitializeAnimatorParameters
               (World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_Dashing,4,&this->_dashingAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_DashingDirectionX,1,&this->_dashingDirectionXAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_DashingDirectionY,1,&this->_dashingDirectionYAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  return;
}


// RVA 0x68b4f0


void World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility__UpdateAnimator
               (World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  float fVar1;
  bool performSanityCheck;
  int32_t iVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  UnityEngine_Animator_o *pUVar4;
  MoreMountains_TopDownEngine_Character_o *pMVar5;
  code *pcVar6;
  int iVar7;
  System_Collections_Generic_HashSet_int__o *pSVar8;
  
  pMVar3 = this->super.super._movement;
  if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    pUVar4 = this->super.super._animator;
    iVar2 = this->_dashingAnimationParameter;
    iVar7 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
    pMVar5 = this->super.super._character;
    if (pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pSVar8 = (System_Collections_Generic_HashSet_int__o *)
               (*(pMVar5->klass->vtable)._10_get__animatorParameters.methodPtr)
                         (pMVar5,(pMVar5->klass->vtable)._10_get__animatorParameters.method);
      pMVar5 = this->super.super._character;
      if (pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        performSanityCheck = (pMVar5->fields).RunAnimatorSanityChecks;
        MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                  (pUVar4,iVar2,iVar7 == 7,pSVar8,performSanityCheck);
        pMVar5 = this->super.super._character;
        if (pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
          pUVar4 = this->super.super._animator;
          iVar2 = this->_dashingDirectionXAnimationParameter;
          fVar1 = this->_dashAnimParameterDirection.fields.x;
          pSVar8 = (System_Collections_Generic_HashSet_int__o *)
                   (*(pMVar5->klass->vtable)._10_get__animatorParameters.methodPtr)
                             (pMVar5,(pMVar5->klass->vtable)._10_get__animatorParameters.method);
          pMVar5 = this->super.super._character;
          if (pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                      (pUVar4,iVar2,fVar1,pSVar8,(pMVar5->fields).RunAnimatorSanityChecks);
            pMVar5 = this->super.super._character;
            if (pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
              pUVar4 = this->super.super._animator;
              iVar2 = this->_dashingDirectionYAnimationParameter;
              fVar1 = this->_dashAnimParameterDirection.fields.y;
              pSVar8 = (System_Collections_Generic_HashSet_int__o *)
                       (*(pMVar5->klass->vtable)._10_get__animatorParameters.methodPtr)
                                 (pMVar5,(pMVar5->klass->vtable)._10_get__animatorParameters.method)
              ;
              pMVar5 = this->super.super._character;
              if (pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                          (pUVar4,iVar2,fVar1,pSVar8,(pMVar5->fields).RunAnimatorSanityChecks);
                return;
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


// RVA 0x68b6c0


void World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility___ctor
               (World_Evolutions_Abilities_Dashes_GenericDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  float fVar4;
  undefined8 uVar5;
  UnityEngine_Keyframe_array *keys;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Keyframe_Fields UStack_68;
  UnityEngine_Keyframe_Fields UStack_48;
  UnityEngine_Keyframe_Fields UStack_28;
  
  this->DashMode = 1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->forwardVector).fields.y;
  fVar1 = (pUVar2->forwardVector).fields.z;
  this->DashDirection.fields.x = (pUVar2->forwardVector).fields.x;
  this->DashDirection.fields.y = fVar4;
  this->DashDirection.fields.z = fVar1;
  this->DashDistance = 6.0;
  this->DashDuration = 0.2;
  keys = (UnityEngine_Keyframe_array *)func_0x00018044ee90(UnityEngine_Keyframe___TypeInfo,2);
  UStack_68.m_Time = 0.0;
  UStack_68.m_Value = 0.0;
  UStack_68.m_InTangent = 0.0;
  UStack_68.m_OutTangent = 0.0;
  UStack_68.m_WeightedMode = 0;
  UStack_68.m_InWeight = 0.0;
  UStack_68.m_OutWeight = 0.0;
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_68,0.0,0.0);
  if (keys != (UnityEngine_Keyframe_array *)0x0) {
    if ((int)keys->max_length != 0) {
      UStack_28.m_Time = UStack_68.m_Time;
      UStack_28.m_Value = UStack_68.m_Value;
      UStack_28.m_InTangent = UStack_68.m_InTangent;
      UStack_28.m_OutTangent = UStack_68.m_OutTangent;
      UStack_28.m_WeightedMode = UStack_68.m_WeightedMode;
      UStack_28.m_InWeight = UStack_68.m_InWeight;
      UStack_28.m_OutWeight = UStack_68.m_OutWeight;
      keys->m_Items[0].fields.m_Time = UStack_68.m_Time;
      keys->m_Items[0].fields.m_Value = UStack_68.m_Value;
      keys->m_Items[0].fields.m_InTangent = UStack_68.m_InTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_OutTangent = UStack_68.m_OutTangent;
      keys->m_Items[0].fields.m_WeightedMode = UStack_68.m_WeightedMode;
      keys->m_Items[0].fields.m_InWeight = UStack_68.m_InWeight;
      keys->m_Items[0].fields.m_OutWeight = UStack_68.m_OutWeight;
      UStack_48.m_Time = 0.0;
      UStack_48.m_Value = 0.0;
      UStack_48.m_InTangent = 0.0;
      UStack_48.m_OutTangent = 0.0;
      UStack_48.m_WeightedMode = 0;
      UStack_48.m_InWeight = 0.0;
      UStack_48.m_OutWeight = 0.0;
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)&UStack_48,1.0,1.0);
      if (1 < (uint)keys->max_length) {
        fVar1 = UStack_48.m_InWeight;
        fVar4 = UStack_48.m_OutWeight;
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        uVar5 = UStack_28._0_8_;
        UStack_28.m_InTangent = UStack_48.m_InTangent;
        UStack_28.m_OutTangent = UStack_48.m_OutTangent;
        UStack_28.m_WeightedMode = UStack_48.m_WeightedMode;
        UStack_28.m_InWeight = UStack_48.m_InWeight;
        UStack_28.m_OutWeight = UStack_48.m_OutWeight;
        UStack_28.m_Time = UStack_48.m_Time;
        UStack_28.m_Value = UStack_48.m_Value;
        keys->m_Items[1].fields.m_Time = UStack_28.m_Time;
        keys->m_Items[1].fields.m_Value = UStack_28.m_Value;
        keys->m_Items[1].fields.m_InTangent = UStack_48.m_InTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_OutTangent = UStack_48.m_OutTangent;
        keys->m_Items[1].fields.m_WeightedMode = UStack_48.m_WeightedMode;
        keys->m_Items[1].fields.m_InWeight = fVar1;
        keys->m_Items[1].fields.m_OutWeight = fVar4;
        UStack_28._0_8_ = uVar5;
        __this_00 = (UnityEngine_AnimationCurve_o *)
                    func_0x00018044fd60(UnityEngine_AnimationCurve_TypeInfo);
        UnityEngine_AnimationCurve___ctor(__this_00,keys);
        this->DashCurve = __this_00;
        func_0x00018044ee10(&this->DashCurve);
        pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar4 = (pUVar2->zeroVector).fields.y;
        fVar1 = (pUVar2->zeroVector).fields.z;
        this->_dashAngle.fields.x = (pUVar2->zeroVector).fields.x;
        this->_dashAngle.fields.y = fVar4;
        this->_dashAngle.fields.z = fVar1;
        if (*(int *)&(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60();
        }
        MoreMountains_TopDownEngine_CharacterAbility___ctor
                  ((Unity_Cinemachine_CinemachineConfiner_o *)__this);
        return;
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


