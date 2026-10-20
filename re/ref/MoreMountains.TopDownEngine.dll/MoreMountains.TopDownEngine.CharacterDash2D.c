// RVA 0x2098690


void MoreMountains_TopDownEngine_CharacterDash2D__Initialization
               (MoreMountains_TopDownEngine_CharacterDash2D_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Camera_o *pUVar6;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pMVar1 = this->Cooldown;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    (*(pMVar1->klass->vtable)._4_Initialization.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._4_Initialization.method);
    pUVar6 = UnityEngine_Camera__get_main();
    this->_mainCamera = pUVar6;
    func_0x00018044ee10(&this->_mainCamera,pUVar6);
    bVar5 = MoreMountains_TopDownEngine_IGuiManager__get_HasInstance();
    if (!bVar5) {
      return;
    }
    pMVar2 = this->super._character;
    if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      if ((pMVar2->fields).CharacterType != 0) {
        return;
      }
      pMVar2 = this->super._character;
      if ((pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
         (pMVar3 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
                   _Instance_k__BackingField,
         pMVar3 != (MoreMountains_TopDownEngine_IGuiManager_o *)0x0)) {
        FUN_180006c70(9,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,pMVar3,
                      CONCAT71((int7)((ulonglong)pMVar2 >> 8),1),(pMVar2->fields).PlayerID);
                                                (*(__this->klass->vtable)._42_UpdateDashBar.methodPtr)
                  (__this,(__this->klass->vtable)._42_UpdateDashBar.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20985c0


void MoreMountains_TopDownEngine_CharacterDash2D__HandleInput
               (MoreMountains_TopDownEngine_CharacterDash2D_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar2;
  MoreMountains_TopDownEngine_InputManager_o *pMVar3;
  longlong *plVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  
  cVar6 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar6 == '\0') {
    return;
  }
  pMVar1 = this->Cooldown;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    cVar6 = (*(pMVar1->klass->vtable)._6_Ready.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._6_Ready.method);
    if (cVar6 == '\0') {
      return;
    }
    pMVar2 = this->super._condition;
    if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
    {
      iVar7 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
      if (iVar7 != 0) {
        return;
      }
      pMVar3 = this->super._inputManager;
      if (((pMVar3 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
          (lVar8 = (*(pMVar3->klass->vtable)._15_get_DashButton.methodPtr)
                             (pMVar3,(pMVar3->klass->vtable)._15_get_DashButton.method), lVar8 != 0)
          ) && (plVar4 = *(longlong **)(lVar8 + 0x10), plVar4 != (longlong *)0x0)) {
        iVar7 = (**(code **)(*plVar4 + 0x1b8))(plVar4,*(undefined8 *)(*plVar4 + 0x1c0));
        if (iVar7 != 1) {
          return;
        }
                                                (*(__this->klass->vtable)._39_DashStart.methodPtr)
                  (__this,(__this->klass->vtable)._39_DashStart.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2097eb0


void MoreMountains_TopDownEngine_CharacterDash2D__DashStart
               (MoreMountains_TopDownEngine_CharacterDash2D_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMCooldown_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar4;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar5;
  MoreMountains_TopDownEngine_Health_o *pMVar6;
  code *pcVar7;
  float fVar8;
  char cVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar2 = this->Cooldown;
  if (pMVar2 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    cVar9 = (*(pMVar2->klass->vtable)._6_Ready.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._6_Ready.method);
    if (cVar9 == '\0') {
      return;
    }
    pMVar2 = this->Cooldown;
    if (pMVar2 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
      (*(pMVar2->klass->vtable)._5_Start.methodPtr)(pMVar2,(pMVar2->klass->vtable)._5_Start.method);
      pMVar3 = this->super._movement;
      if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
        (*(pMVar3->klass->vtable)._12_ChangeState.methodPtr)();
        this->_dashing = true;
        this->_dashTimer = 0.0;
        pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
          pUVar11 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_28,pUVar10);
          fVar1 = (pUVar11->fields).z;
          fVar8 = (pUVar11->fields).y;
          pMVar4 = this->super._controller;
          this->_dashOrigin.fields.x = (pUVar11->fields).x;
          this->_dashOrigin.fields.y = fVar8;
          this->_dashOrigin.fields.z = fVar1;
          if (pMVar4 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
            (pMVar4->fields).FreeMovement = false;
            pMVar5 = this->DashFeedback;
            if (pMVar5 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
              pUVar10 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this);
              if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182098049;
              pUVar11 = UnityEngine_Transform__get_position(&UStack_18,pUVar10);
              UStack_28.x = (pUVar11->fields).x;
              UStack_28.y = (pUVar11->fields).y;
              UStack_28.z = (pUVar11->fields).z;
              (*(pMVar5->klass->vtable)._17_PlayFeedbacks.methodPtr)
                        (pMVar5,&UStack_28,0x3f800000,0,
                         (pMVar5->klass->vtable)._17_PlayFeedbacks.method);
            }
            (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
                      (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
            if (this->InvincibleWhileDashing != false) {
              pMVar6 = this->super._health;
              if (pMVar6 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x000182098049;
              (*(pMVar6->klass->vtable)._40_DamageDisabled.methodPtr)
                        (pMVar6,(pMVar6->klass->vtable)._40_DamageDisabled.method);
            }
            (*(__this->klass->vtable)._40_HandleDashMode.methodPtr)
                      (__this,(__this->klass->vtable)._40_HandleDashMode.method);
            return;
          }
        }
      }
    }
  }
code_r0x000182098049:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2098160


void MoreMountains_TopDownEngine_CharacterDash2D__HandleDashMode
               (MoreMountains_TopDownEngine_CharacterDash2D_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_Camera_o *__this_00;
  MoreMountains_TopDownEngine_Character_o *pMVar6;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar7;
  code *pcVar8;
  Il2CppObject *pIVar9;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Transform_o *pUVar11;
  longlong *plVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uStackX_8;
  UnityEngine_Vector3_Fields UStack_88;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  iVar5 = this->DashMode;
  if (iVar5 == 0) {
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820985ad;
    pUVar10 = UnityEngine_Transform__get_position(aUStack_78,pUVar11);
    UStack_88.x = this->DashDirection.fields.x;
    UStack_88.y = this->DashDirection.fields.y;
    fVar17 = (pUVar10->fields).x;
    fVar15 = (pUVar10->fields).y;
    fVar16 = (pUVar10->fields).z;
    UStack_88.z = this->DashDirection.fields.z;
  }
  else {
    if (iVar5 != 1) {
      if (iVar5 == 2) {
        pUVar11 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
          pUVar10 = UnityEngine_Transform__get_position(aUStack_78,pUVar11);
          pMVar6 = this->super._character;
          if (pMVar6 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            fVar17 = (pUVar10->fields).x;
            fVar15 = (pUVar10->fields).y;
            fVar16 = (pUVar10->fields).z;
            plVar12 = (longlong *)
                      (*(pMVar6->klass->vtable)._6_get_LinkedInputManager.methodPtr)
                                (pMVar6,(pMVar6->klass->vtable)._6_get_LinkedInputManager.method);
            if (plVar12 != (longlong *)0x0) {
              uVar13 = (**(code **)(*plVar12 + 0x398))(plVar12,*(undefined8 *)(*plVar12 + 0x3a0));
              uStackX_8._4_4_ = (float)((ulonglong)uVar13 >> 0x20);
              fVar19 = uStackX_8._4_4_;
              uStackX_8 = uVar13;
              fVar14 = (float)FUN_1805f20b0(&uStackX_8,0);
              if (1e-05 < fVar14) {
                fVar18 = (float)uVar13 / fVar14;
                fVar19 = fVar19 / fVar14;
              }
              else {
                fVar18 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
                fVar19 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
              }
              fVar14 = this->DashDistance;
              this->_dashDestination.fields.x = fVar18 * fVar14 + fVar17;
              this->_dashDestination.fields.y = fVar19 * fVar14 + fVar15;
              this->_dashDestination.fields.z = fVar14 * 0.0 + fVar16;
              return;
            }
          }
        }
code_r0x0001820985ad:
        /*NullRef*/ THROW();
        return;
      }
      if (iVar5 != 3) {
        return;
      }
      __this_00 = this->_mainCamera;
      pIVar9 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                         (_Method_MoreMountains_Tools_MMSingleton<InputManager>_get_Instance__);
      if ((pIVar9 == (Il2CppObject *)0x0) ||
         (uStackX_8 = (*pIVar9->klass->vtable[0x2d].methodPtr)
                                (pIVar9,pIVar9->klass->vtable[0x2d].method),
         __this_00 == (UnityEngine_Camera_o *)0x0)) goto code_r0x0001820985ad;
      UStack_88.z = 0.0;
      UStack_88._0_8_ = uStackX_8;
      pUVar10 = UnityEngine_Camera__ScreenToWorldPoint
                          (aUStack_78,__this_00,(UnityEngine_Vector3_o *)&UStack_88);
      fVar17 = (pUVar10->fields).z;
      fVar15 = (pUVar10->fields).y;
      this->_inputPosition.fields.x = (pUVar10->fields).x;
      this->_inputPosition.fields.y = fVar15;
      this->_inputPosition.fields.z = fVar17;
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820985ad;
      pUVar10 = UnityEngine_Transform__get_position(aUStack_78,pUVar11);
      this->_inputPosition.fields.z = (pUVar10->fields).z;
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820985ad;
      pUVar10 = UnityEngine_Transform__get_position(aUStack_78,pUVar11);
      fVar19 = this->_inputPosition.fields.x;
      fVar14 = this->_inputPosition.fields.y;
      fVar18 = this->_inputPosition.fields.z;
      fVar17 = (pUVar10->fields).x;
      fVar15 = (pUVar10->fields).y;
      fVar16 = (pUVar10->fields).z;
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820985ad;
      pUVar10 = UnityEngine_Transform__get_position(aUStack_78,pUVar11);
      UStack_88.z = fVar18 - (pUVar10->fields).z;
      UStack_88.y = fVar14 - (pUVar10->fields).y;
      UStack_88.x = fVar19 - (pUVar10->fields).x;
      pUVar10 = UnityEngine_Vector3__Normalize
                          (aUStack_78,(UnityEngine_Vector3_o *)&UStack_88);
      uVar1 = (pUVar10->fields).x;
      uVar3 = (pUVar10->fields).y;
      fVar19 = this->DashDistance;
      fVar17 = (float)uVar1 * fVar19 + fVar17;
      fVar15 = (float)uVar3 * fVar19 + fVar15;
      fVar16 = (pUVar10->fields).z * fVar19 + fVar16;
      goto code_r0x000182098555;
    }
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820985ad;
    pUVar10 = UnityEngine_Transform__get_position(aUStack_78,pUVar11);
    pMVar7 = this->super._controller;
    if (pMVar7 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto code_r0x0001820985ad;
    UStack_88.x = (pMVar7->fields).CurrentDirection.fields.x;
    UStack_88.y = (pMVar7->fields).CurrentDirection.fields.y;
    UStack_88.z = (pMVar7->fields).CurrentDirection.fields.z;
    fVar17 = (pUVar10->fields).x;
    fVar15 = (pUVar10->fields).y;
    fVar16 = (pUVar10->fields).z;
  }
  pUVar10 = UnityEngine_Vector3__Normalize
                      (aUStack_78,(UnityEngine_Vector3_o *)&UStack_88);
  uVar2 = (pUVar10->fields).x;
  uVar4 = (pUVar10->fields).y;
  fVar19 = this->DashDistance;
  fVar17 = (float)uVar2 * fVar19 + fVar17;
  fVar15 = (float)uVar4 * fVar19 + fVar15;
  fVar16 = (pUVar10->fields).z * fVar19 + fVar16;
code_r0x000182098555:
  this->_dashDestination.fields.x = fVar17;
  this->_dashDestination.fields.y = fVar15;
  this->_dashDestination.fields.z = fVar16;
  return;
}


// RVA 0x2098050


void MoreMountains_TopDownEngine_CharacterDash2D__DashStop
               (MoreMountains_TopDownEngine_CharacterDash2D_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar4;
  code *pcVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar6;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar1 = this->DashFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182098154;
    pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    uStack_28._0_4_ = (pUVar6->fields).x;
    uStack_28._4_4_ = (pUVar6->fields).y;
    fStack_20 = (pUVar6->fields).z;
    (*(pMVar1->klass->vtable)._35_StopFeedbacks.methodPtr)
              (pMVar1,&uStack_28,0x3f800000,1,(pMVar1->klass->vtable)._35_StopFeedbacks.method);
  }
  (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
            (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
  (*(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.methodPtr)
            (__this,(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.method);
  if (this->InvincibleWhileDashing != false) {
    pMVar2 = this->super._health;
    if (pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x000182098154;
    (*(pMVar2->klass->vtable)._41_DamageEnabled.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._41_DamageEnabled.method);
  }
  pMVar3 = this->super._movement;
  if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    (*(pMVar3->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar3,1,(pMVar3->klass->vtable)._12_ChangeState.method);
    pMVar4 = this->super._controller;
    this->_dashing = false;
    if (pMVar4 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      (pMVar4->fields).FreeMovement = true;
      return;
    }
  }
code_r0x000182098154:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2098870


void MoreMountains_TopDownEngine_CharacterDash2D__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterDash2D_o *__this,MethodInfo *method)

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
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Transform_o *__this_00;
  float fVar15;
  undefined8 uVar16;
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  pMVar9 = this->Cooldown;
  if (pMVar9 == (MoreMountains_Tools_MMCooldown_o *)0x0) {
code_r0x000182098c62:
    /*NullRef*/ THROW();
    return;
  }
  (*(pMVar9->klass->vtable)._8_Update.methodPtr)(pMVar9,(pMVar9->klass->vtable)._8_Update.method);
  (*(__this->klass->vtable)._42_UpdateDashBar.methodPtr)
            (__this,(__this->klass->vtable)._42_UpdateDashBar.method);
  if (this->_dashing != false) {
    fVar15 = this->DashDuration;
    pfVar1 = &this->_dashTimer;
    if (*pfVar1 <= fVar15 && fVar15 != *pfVar1) {
      UStack_98.z = this->_dashDestination.fields.z -
                    this->_dashOrigin.fields.z;
      UStack_98.y = this->_dashDestination.fields.y -
                    this->_dashOrigin.fields.y;
      UStack_98.x = this->_dashDestination.fields.x -
                    this->_dashOrigin.fields.x;
      pUVar14 = UnityEngine_Vector3__Normalize
                          (aUStack_88,(UnityEngine_Vector3_o *)&UStack_98);
      iVar8 = this->DashSpace;
      fVar2 = (pUVar14->fields).y;
      fVar13 = (pUVar14->fields).z;
      fVar15 = this->_dashTimer;
      this->_dashAnimParameterDirection.fields.x = (pUVar14->fields).x;
      this->_dashAnimParameterDirection.fields.y = fVar2;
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
          fVar15 = UnityEngine_AnimationCurve__Evaluate
                             (pUVar10,fVar15 / this->DashDuration);
          if (fVar15 < 0.0) {
            fVar15 = 0.0;
          }
          else if (1.0 < fVar15) {
            fVar15 = 1.0;
          }
          this->_newPosition.fields.x = (fVar4 - fVar13) * fVar15 + fVar13;
          this->_newPosition.fields.y = (fVar5 - fVar2) * fVar15 + fVar2;
          fVar13 = this->_dashTimer;
          this->_newPosition.fields.z = (fVar6 - fVar3) * fVar15 + fVar3;
          fVar15 = UnityEngine_Time__get_deltaTime();
          pMVar11 = this->super._controller;
          this->_dashTimer = fVar15 + fVar13;
          if (pMVar11 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
            UStack_98.x = this->_newPosition.fields.x;
            UStack_98.y = this->_newPosition.fields.y;
            UStack_98.z = this->_newPosition.fields.z;
            (*(pMVar11->klass->vtable)._39_MovePosition.methodPtr)
                      (pMVar11,&UStack_98,(pMVar11->klass->vtable)._39_MovePosition.method);
            return;
          }
        }
      }
      else {
        if (fVar15 == 0.0) {
          uVar16._0_4_ = this->_dashOrigin.fields.x;
          uVar16._4_4_ = this->_dashOrigin.fields.y;
          fVar13 = this->_dashOrigin.fields.z;
        }
        else {
          uVar16._0_4_ = this->_newPosition.fields.x;
          uVar16._4_4_ = this->_newPosition.fields.y;
          fVar13 = this->_newPosition.fields.z;
        }
        this->_oldPosition.fields.x = (float)(int)uVar16;
        this->_oldPosition.fields.y = (float)(int)((ulonglong)uVar16 >> 0x20);
        this->_oldPosition.fields.z = fVar13;
        pUVar10 = this->DashCurve;
        if (pUVar10 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar13 = this->_dashOrigin.fields.x;
          fVar2 = this->_dashOrigin.fields.y;
          fVar3 = this->_dashDestination.fields.x;
          fVar4 = this->_dashDestination.fields.y;
          fVar5 = this->_dashDestination.fields.z;
          fVar6 = this->_dashOrigin.fields.z;
          fVar15 = UnityEngine_AnimationCurve__Evaluate
                             (pUVar10,fVar15 / this->DashDuration);
          if (fVar15 < 0.0) {
            fVar15 = 0.0;
          }
          else if (1.0 < fVar15) {
            fVar15 = 1.0;
          }
          fVar7 = this->_dashTimer;
          this->_newPosition.fields.x = (fVar3 - fVar13) * fVar15 + fVar13;
          this->_newPosition.fields.y = (fVar4 - fVar2) * fVar15 + fVar2;
          this->_newPosition.fields.z = (fVar5 - fVar6) * fVar15 + fVar6;
          fVar15 = UnityEngine_Time__get_deltaTime();
          pMVar11 = this->super._controller;
          this->_dashTimer = fVar15 + fVar7;
          __this_00 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
          if (__this_00 != (UnityEngine_Transform_o *)0x0) {
            pUVar14 = UnityEngine_Transform__get_position(aUStack_88,__this_00);
            if (pMVar11 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
              UStack_98.y = (this->_newPosition.fields.y + (pUVar14->fields).y) -
                            this->_oldPosition.fields.y;
              UStack_98.x = (this->_newPosition.fields.x + (pUVar14->fields).x) -
                            this->_oldPosition.fields.x;
              UStack_98.z = (this->_newPosition.fields.z + (pUVar14->fields).z) -
                            this->_oldPosition.fields.z;
              (*(pMVar11->klass->vtable)._39_MovePosition.methodPtr)
                        (pMVar11,&UStack_98,(pMVar11->klass->vtable)._39_MovePosition.method);
              return;
            }
          }
        }
      }
      goto code_r0x000182098c62;
    }
    (*(__this->klass->vtable)._41_DashStop.methodPtr)
              (__this,(__this->klass->vtable)._41_DashStop.method);
  }
  return;
}


// RVA 0x2098e40


void MoreMountains_TopDownEngine_CharacterDash2D__UpdateDashBar
               (MoreMountains_TopDownEngine_CharacterDash2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_Tools_MMCooldown_o *pMVar2;
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  
  bVar5 = MoreMountains_TopDownEngine_IGuiManager__get_HasInstance();
  if (!bVar5) {
    return;
  }
  pMVar1 = this->super._character;
  if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    if ((pMVar1->fields).CharacterType != 0) {
      return;
    }
    pMVar2 = this->Cooldown;
    if (((pMVar2 != (MoreMountains_Tools_MMCooldown_o *)0x0) &&
        (pMVar1 = this->super._character,
        pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0)) &&
       (pMVar3 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
                 _Instance_k__BackingField,
       pMVar3 != (MoreMountains_TopDownEngine_IGuiManager_o *)0x0)) {
      FUN_180006d10(0xe,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,pMVar3,
                    (pMVar2->fields).CurrentDurationLeft,0,(pMVar2->fields).ConsumptionDuration,
                    (pMVar1->fields).PlayerID);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20987a0


void MoreMountains_TopDownEngine_CharacterDash2D__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_CharacterDash2D_o *__this,MethodInfo *method)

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


// RVA 0x2098c70


void MoreMountains_TopDownEngine_CharacterDash2D__UpdateAnimator
               (MoreMountains_TopDownEngine_CharacterDash2D_o *__this,MethodInfo *method)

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
  
  pMVar3 = this->super._movement;
  if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    pUVar4 = this->super._animator;
    iVar2 = this->_dashingAnimationParameter;
    iVar7 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
    pMVar5 = this->super._character;
    if (pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pSVar8 = (System_Collections_Generic_HashSet_int__o *)
               (*(pMVar5->klass->vtable)._10_get__animatorParameters.methodPtr)
                         (pMVar5,(pMVar5->klass->vtable)._10_get__animatorParameters.method);
      pMVar5 = this->super._character;
      if (pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        performSanityCheck = (pMVar5->fields).RunAnimatorSanityChecks;
        MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                  (pUVar4,iVar2,iVar7 == 7,pSVar8,performSanityCheck);
        pMVar5 = this->super._character;
        if (pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
          pUVar4 = this->super._animator;
          iVar2 = this->_dashingDirectionXAnimationParameter;
          fVar1 = this->_dashAnimParameterDirection.fields.x;
          pSVar8 = (System_Collections_Generic_HashSet_int__o *)
                   (*(pMVar5->klass->vtable)._10_get__animatorParameters.methodPtr)
                             (pMVar5,(pMVar5->klass->vtable)._10_get__animatorParameters.method);
          pMVar5 = this->super._character;
          if (pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                      (pUVar4,iVar2,fVar1,pSVar8,(pMVar5->fields).RunAnimatorSanityChecks);
            pMVar5 = this->super._character;
            if (pMVar5 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
              pUVar4 = this->super._animator;
              iVar2 = this->_dashingDirectionYAnimationParameter;
              fVar1 = this->_dashAnimParameterDirection.fields.y;
              pSVar8 = (System_Collections_Generic_HashSet_int__o *)
                       (*(pMVar5->klass->vtable)._10_get__animatorParameters.methodPtr)
                                 (pMVar5,(pMVar5->klass->vtable)._10_get__animatorParameters.method)
              ;
              pMVar5 = this->super._character;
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


