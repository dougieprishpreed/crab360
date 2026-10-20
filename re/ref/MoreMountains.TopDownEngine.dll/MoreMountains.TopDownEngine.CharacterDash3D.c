// RVA 0x209a140


void MoreMountains_TopDownEngine_CharacterDash3D__Initialization
               (MoreMountains_TopDownEngine_CharacterDash3D_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  float fVar5;
  UnityEngine_Vector3_StaticFields *pUVar6;
  MoreMountains_TopDownEngine_Character_o *pMVar7;
  MoreMountains_Tools_MMCooldown_o *pMVar8;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar9;
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar10;
  code *pcVar11;
  bool bVar12;
  UnityEngine_Vector3_o *pUVar13;
  MoreMountains_TopDownEngine_CharacterOrientation3D_o *pMVar14;
  UnityEngine_Camera_o *pUVar15;
  UnityEngine_GameObject_o *pUVar16;
  UnityEngine_Vector3_Fields UStack_78;
  UnityEngine_Vector3_o UStack_68;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  if (cRam0000000184be71b5 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation3D>__
                 );
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_IGuiManager_TypeInfo);
    cRam0000000184be71b5 = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
  uVar3._0_4_ = (pUVar6->upVector).fields.x;
  uVar3._4_4_ = (pUVar6->upVector).fields.y;
  fVar5 = (pUVar6->upVector).fields.z;
  pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
  uStack_58 = 0;
  uStack_50 = 0;
  uVar2 = (pUVar6->zeroVector).fields.x;
  uVar4 = (pUVar6->zeroVector).fields.y;
  fVar1 = (pUVar6->zeroVector).fields.z;
  UStack_78._0_8_ = uVar3;
  UStack_78.z = fVar5;
  pUVar13 = UnityEngine_Vector3__Normalize
                      (&UStack_68,(UnityEngine_Vector3_o *)&UStack_78);
  fVar5 = (pUVar13->fields).z;
  uStack_58._0_4_ = (pUVar13->fields).x;
  uStack_58._4_4_ = (pUVar13->fields).y;
  uStack_50 = CONCAT44(uStack_50._4_4_,fVar5);
  pMVar7 = this->super._character;
  this->_playerPlane.fields.m_Normal.fields.x = (float)(undefined4)uStack_58;
  this->_playerPlane.fields.m_Normal.fields.y = (float)uStack_58._4_4_;
  this->_playerPlane.fields.m_Normal.fields.z = fVar5;
  this->_playerPlane.fields.m_Distance =
       -((float)uVar4 * (float)uStack_58._4_4_ + (float)uVar2 * (float)(undefined4)uStack_58 +
        fVar1 * fVar5);
  if (pMVar7 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pMVar14 = (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)
              MoreMountains_TopDownEngine_Character__FindAbility<object>
                        (pMVar7,
                         _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation3D>__
                        );
    this->_characterOrientation3D = pMVar14;
    func_0x00018044ee10(&this->_characterOrientation3D,pMVar14);
    pUVar15 = UnityEngine_Camera__get_main();
    this->_mainCamera = pUVar15;
    func_0x00018044ee10(&this->_mainCamera,pUVar15);
    pMVar8 = this->Cooldown;
    if (pMVar8 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
      (*(pMVar8->klass->vtable)._4_Initialization.methodPtr)();
      pMVar9 = this->DashFeedback;
      if (pMVar9 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
        pUVar16 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
        (*(pMVar9->klass->vtable)._13_Initialization.methodPtr)
                  (pMVar9,pUVar16,(pMVar9->klass->vtable)._13_Initialization.method);
      }
      bVar12 = MoreMountains_TopDownEngine_IGuiManager__get_HasInstance();
      if (!bVar12) {
        return;
      }
      pMVar7 = this->super._character;
      if (pMVar7 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        if ((pMVar7->fields).CharacterType != 0) {
          return;
        }
        pMVar7 = this->super._character;
        if ((pMVar7 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
           (pMVar10 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
                      _Instance_k__BackingField,
           pMVar10 != (MoreMountains_TopDownEngine_IGuiManager_o *)0x0)) {
          FUN_180006c70(9,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,pMVar10,
                        CONCAT71((int7)((ulonglong)pMVar7 >> 8),1),(pMVar7->fields).PlayerID);
          (*(__this->klass->vtable)._42_UpdateDashBar.methodPtr)
                    (__this,(__this->klass->vtable)._42_UpdateDashBar.method);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209a040


void MoreMountains_TopDownEngine_CharacterDash3D__HandleInput
               (MoreMountains_TopDownEngine_CharacterDash3D_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  MoreMountains_TopDownEngine_InputManager_o *pMVar4;
  longlong *plVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  
  cVar7 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar7 == '\0') {
    return;
  }
  pMVar1 = this->Cooldown;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    cVar7 = (*(pMVar1->klass->vtable)._6_Ready.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._6_Ready.method);
    if (cVar7 == '\0') {
      return;
    }
    pMVar2 = this->super._condition;
    if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
    {
      iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
      if (iVar8 != 0) {
        return;
      }
      if (this->AllowDashWhenJumping == false) {
        pMVar3 = this->super._movement;
        if (pMVar3 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
        goto code_r0x00018209a138;
        iVar8 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                          (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
        if (iVar8 == 9) {
          return;
        }
      }
      pMVar4 = this->super._inputManager;
      if (((pMVar4 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
          (lVar9 = (*(pMVar4->klass->vtable)._15_get_DashButton.methodPtr)
                             (pMVar4,(pMVar4->klass->vtable)._15_get_DashButton.method), lVar9 != 0)
          ) && (plVar5 = *(longlong **)(lVar9 + 0x10), plVar5 != (longlong *)0x0)) {
        iVar8 = (**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
        if (iVar8 != 1) {
          return;
        }
                                                (*(__this->klass->vtable)._39_DashStart.methodPtr)
                  (__this,(__this->klass->vtable)._39_DashStart.method);
        return;
      }
    }
  }
code_r0x00018209a138:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2098f10


void MoreMountains_TopDownEngine_CharacterDash3D__DashStart
               (MoreMountains_TopDownEngine_CharacterDash3D_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMCooldown_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar4;
  MoreMountains_TopDownEngine_TopDownController3D_o *pMVar5;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar6;
  MoreMountains_TopDownEngine_Health_o *pMVar7;
  code *pcVar8;
  float fVar9;
  char cVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar2 = this->Cooldown;
  if (pMVar2 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    cVar10 = (*(pMVar2->klass->vtable)._6_Ready.methodPtr)
                       (pMVar2,(pMVar2->klass->vtable)._6_Ready.method);
    if (cVar10 == '\0') {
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
        pUVar11 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
          pUVar12 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_28,pUVar11);
          fVar1 = (pUVar12->fields).z;
          fVar9 = (pUVar12->fields).y;
          pMVar4 = this->super._controller;
          this->_dashOrigin.fields.x = (pUVar12->fields).x;
          this->_dashOrigin.fields.y = fVar9;
          this->_dashOrigin.fields.z = fVar1;
          if (pMVar4 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
            (pMVar4->fields).FreeMovement = false;
            pMVar5 = this->super._controller3D;
            if (pMVar5 != (MoreMountains_TopDownEngine_TopDownController3D_o *)0x0) {
              (*(pMVar5->klass->vtable)._63_DetachFromMovingPlatform.methodPtr)();
              pMVar6 = this->DashFeedback;
              if (pMVar6 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                pUVar11 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this);
                if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820990d0;
                pUVar12 = UnityEngine_Transform__get_position(&UStack_18,pUVar11);
                UStack_28.x = (pUVar12->fields).x;
                UStack_28.y = (pUVar12->fields).y;
                UStack_28.z = (pUVar12->fields).z;
                (*(pMVar6->klass->vtable)._17_PlayFeedbacks.methodPtr)
                          (pMVar6,&UStack_28,0x3f800000,0,
                           (pMVar6->klass->vtable)._17_PlayFeedbacks.method);
              }
              (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
                        (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
              this->_dashStartedThisFrame = true;
              if (this->InvincibleWhileDashing != false) {
                pMVar7 = this->super._health;
                if (pMVar7 == (MoreMountains_TopDownEngine_Health_o *)0x0)
                goto code_r0x0001820990d0;
                (*(pMVar7->klass->vtable)._40_DamageDisabled.methodPtr)
                          (pMVar7,(pMVar7->klass->vtable)._40_DamageDisabled.method);
              }
              (*(__this->klass->vtable)._40_HandleDashMode.methodPtr)
                        (__this,(__this->klass->vtable)._40_HandleDashMode.method);
              return;
            }
          }
        }
      }
    }
  }
code_r0x0001820990d0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20991d0


void MoreMountains_TopDownEngine_CharacterDash3D__HandleDashMode
               (MoreMountains_TopDownEngine_CharacterDash3D_o *__this,MethodInfo *method)

{
  UnityEngine_Plane_o *pUVar1;
  undefined4 uVar2;
  undefined4 uVar9;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar10;
  MoreMountains_TopDownEngine_CharacterOrientation3D_o *pMVar11;
  UnityEngine_Camera_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar12;
  MoreMountains_TopDownEngine_Character_o *pMVar13;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar14;
  code *pcVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  UnityEngine_Transform_o *pUVar20;
  UnityEngine_Vector3_o *pUVar21;
  Il2CppObject *pIVar22;
  undefined8 uVar23;
  UnityEngine_Ray_o *pUVar24;
  longlong *plVar25;
  UnityEngine_Vector3_Fields *pUVar26;
  UnityEngine_Vector3_Fields *pUVar27;
  UnityEngine_Vector3_Fields *point;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  UnityEngine_Vector3_Fields UStack_118;
  UnityEngine_Vector3_Fields UStack_108;
  UnityEngine_Vector3_Fields UStack_f8;
  UnityEngine_Ray_o UStack_e8;
  UnityEngine_Ray_o aUStack_c8 [8];
  
  iVar10 = this->DashMode;
  aUStack_c8[0].fields.m_Direction.fields.y = 0.0;
  aUStack_c8[0].fields.m_Direction.fields.z = 0.0;
  aUStack_c8[0].fields.m_Origin.fields.x = 0.0;
  aUStack_c8[0].fields.m_Origin.fields.y = 0.0;
  aUStack_c8[0].fields.m_Origin.fields.z = 0.0;
  aUStack_c8[0].fields.m_Direction.fields.x = 0.0;
  if (iVar10 == 0) {
    pUVar20 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
      pUVar21 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_e8,pUVar20);
      UStack_f8.x = this->DashDirection.fields.x;
      UStack_f8.y = this->DashDirection.fields.y;
      pUVar27 = &UStack_f8;
      pUVar26 = (UnityEngine_Vector3_Fields *)&UStack_e8;
      fVar28 = (pUVar21->fields).x;
      fVar32 = (pUVar21->fields).y;
      fVar34 = (pUVar21->fields).z;
      UStack_f8.z = this->DashDirection.fields.z;
code_r0x00018209931e:
      pUVar21 = UnityEngine_Vector3__Normalize
                          ((UnityEngine_Vector3_o *)pUVar26,(UnityEngine_Vector3_o *)pUVar27);
      uVar2 = (pUVar21->fields).x;
      uVar9 = (pUVar21->fields).y;
      fVar33 = this->DashDistance;
      fVar35 = (pUVar21->fields).z;
      this->_dashDestination.fields.x = (float)uVar2 * fVar33 + fVar28;
      this->_dashDestination.fields.y = (float)uVar9 * fVar33 + fVar32;
      this->_dashDestination.fields.z = fVar35 * fVar33 + fVar34;
      return;
    }
  }
  else if (iVar10 == 1) {
    pUVar20 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
      pUVar21 = UnityEngine_Transform__get_forward
                          ((UnityEngine_Vector3_o *)&UStack_e8,pUVar20);
      pMVar14 = this->super._controller;
      if (pMVar14 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
        UStack_f8.x = (pMVar14->fields).CurrentDirection.fields.x;
        UStack_f8.y = (pMVar14->fields).CurrentDirection.fields.y;
        fVar28 = (pUVar21->fields).x;
        fVar32 = (pUVar21->fields).y;
        uVar19._0_4_ = (pUVar21->fields).x;
        uVar19._4_4_ = (pUVar21->fields).y;
        fVar34 = (pUVar21->fields).z;
        UStack_f8.z = (pMVar14->fields).CurrentDirection.fields.z;
        pUVar21 = UnityEngine_Vector3__Normalize
                            ((UnityEngine_Vector3_o *)&UStack_e8,(UnityEngine_Vector3_o *)&UStack_f8
                             );
        uVar23._0_4_ = (pUVar21->fields).x;
        uVar23._4_4_ = (pUVar21->fields).y;
        fVar33 = (pUVar21->fields).z;
        UStack_f8._0_8_ = uVar23;
        pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar35 = (pUVar12->upVector).fields.x;
        fVar30 = (pUVar12->upVector).fields.y;
        fVar31 = (pUVar12->upVector).fields.z;
        UStack_118._0_8_ = uVar19;
        UStack_118.z = fVar34;
        UStack_108._0_8_ = uVar23;
        UStack_108.z = fVar33;
        fVar29 = (float)FUN_18071c770(&UStack_118);
        if ((fVar33 * fVar32 - uVar23._4_4_ * fVar34) * fVar35 +
            ((float)uVar23 * fVar34 - fVar33 * fVar28) * fVar30 +
            (uVar23._4_4_ * fVar28 - (float)uVar23 * fVar32) * fVar31 < 0.0) {
          fVar28 = -1.0;
        }
        else {
          fVar28 = 1.0;
        }
        pUVar20 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
          pUVar21 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_e8,pUVar20);
          UStack_f8.x = this->DashDirection.fields.x;
          UStack_f8.y = this->DashDirection.fields.y;
          fVar32 = (pUVar21->fields).x;
          fVar34 = (pUVar21->fields).y;
          fVar33 = (pUVar21->fields).z;
          UStack_f8.z = this->DashDirection.fields.z;
          pUVar21 = UnityEngine_Vector3__Normalize
                              ((UnityEngine_Vector3_o *)&UStack_e8,
                               (UnityEngine_Vector3_o *)&UStack_f8);
          UStack_f8.x = (pUVar21->fields).x;
          UStack_f8.y = (pUVar21->fields).y;
          fVar35 = this->DashDistance;
          fVar30 = (pUVar21->fields).z;
          this->_dashDestination.fields.x = UStack_f8.x * fVar35 + fVar32;
          this->_dashDestination.fields.y = UStack_f8.y * fVar35 + fVar34;
          this->_dashDestination.fields.z = fVar30 * fVar35 + fVar33;
          this->_dashAngle.fields.y = fVar28 * fVar29;
          uVar8._0_4_ = this->_dashDestination.fields.x;
          uVar8._4_4_ = this->_dashDestination.fields.y;
          fVar28 = this->_dashDestination.fields.z;
          pUVar20 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
            pUVar21 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)&UStack_e8,pUVar20);
            UStack_f8.x = this->_dashAngle.fields.x;
            UStack_f8.y = this->_dashAngle.fields.y;
            UStack_f8.z = this->_dashAngle.fields.z;
            UStack_108.x = (pUVar21->fields).x;
            UStack_108.y = (pUVar21->fields).y;
            UStack_108.z = (pUVar21->fields).z;
            UStack_118._0_8_ = uVar8;
            UStack_118.z = fVar28;
            pUVar21 = MoreMountains_Tools_MMMaths__RotatePointAroundPivot
                                ((UnityEngine_Vector3_o *)&UStack_e8,
                                 (UnityEngine_Vector3_o *)&UStack_118,
                                 (UnityEngine_Vector3_o *)&UStack_108,
                                 (UnityEngine_Vector3_o *)&UStack_f8);
            fVar32 = (pUVar21->fields).y;
            fVar28 = (pUVar21->fields).z;
            this->_dashDestination.fields.x = (pUVar21->fields).x;
            this->_dashDestination.fields.y = fVar32;
            this->_dashDestination.fields.z = fVar28;
            return;
          }
        }
      }
    }
  }
  else {
    if (iVar10 == 2) {
      pMVar13 = this->super._character;
      if ((pMVar13 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
         (plVar25 = (longlong *)
                    (*(pMVar13->klass->vtable)._6_get_LinkedInputManager.methodPtr)
                              (pMVar13,(pMVar13->klass->vtable)._6_get_LinkedInputManager.method),
         plVar25 == (longlong *)0x0)) goto code_r0x00018209a034;
      uVar23 = (**(code **)(*plVar25 + 0x398))(plVar25);
      this->_inputDirection.fields.x = (float)(int)uVar23;
      this->_inputDirection.fields.y = (float)(int)((ulonglong)uVar23 >> 0x20);
      this->_inputDirection.fields.z = 0.0;
      this->_inputDirection.fields.z = this->_inputDirection.fields.y;
      this->_inputDirection.fields.y = 0.0;
      pUVar20 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018209a034;
      pUVar21 = UnityEngine_Transform__get_forward
                          ((UnityEngine_Vector3_o *)&UStack_e8,pUVar20);
      UStack_f8.x = this->_inputDirection.fields.x;
      UStack_f8.y = this->_inputDirection.fields.y;
      fVar28 = (pUVar21->fields).x;
      fVar32 = (pUVar21->fields).y;
      uVar18._0_4_ = (pUVar21->fields).x;
      uVar18._4_4_ = (pUVar21->fields).y;
      fVar34 = (pUVar21->fields).z;
      UStack_f8.z = this->_inputDirection.fields.z;
      pUVar21 = UnityEngine_Vector3__Normalize
                          ((UnityEngine_Vector3_o *)&UStack_e8,(UnityEngine_Vector3_o *)&UStack_f8);
      uVar6._0_4_ = (pUVar21->fields).x;
      uVar6._4_4_ = (pUVar21->fields).y;
      fVar33 = (pUVar21->fields).z;
      UStack_f8._0_8_ = uVar6;
      pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar35 = (pUVar12->upVector).fields.x;
      fVar30 = (pUVar12->upVector).fields.y;
      fVar31 = (pUVar12->upVector).fields.z;
      UStack_118._0_8_ = uVar18;
      UStack_118.z = fVar34;
      UStack_108._0_8_ = uVar6;
      UStack_108.z = fVar33;
      fVar29 = (float)FUN_18071c770(&UStack_118);
      if ((fVar33 * fVar32 - uVar6._4_4_ * fVar34) * fVar35 +
          ((float)uVar6 * fVar34 - fVar33 * fVar28) * fVar30 +
          (uVar6._4_4_ * fVar28 - (float)uVar6 * fVar32) * fVar31 < 0.0) {
        fVar28 = -1.0;
      }
      else {
        fVar28 = 1.0;
      }
      pUVar20 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018209a034;
      pUVar21 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_e8,pUVar20);
      UStack_f8.x = this->DashDirection.fields.x;
      UStack_f8.y = this->DashDirection.fields.y;
      fVar32 = (pUVar21->fields).x;
      fVar34 = (pUVar21->fields).y;
      fVar33 = (pUVar21->fields).z;
      UStack_f8.z = this->DashDirection.fields.z;
      pUVar21 = UnityEngine_Vector3__Normalize
                          ((UnityEngine_Vector3_o *)&UStack_e8,(UnityEngine_Vector3_o *)&UStack_f8);
      UStack_f8.x = (pUVar21->fields).x;
      UStack_f8.y = (pUVar21->fields).y;
      fVar35 = this->DashDistance;
      fVar30 = (pUVar21->fields).z;
      this->_dashDestination.fields.x = UStack_f8.x * fVar35 + fVar32;
      this->_dashDestination.fields.y = UStack_f8.y * fVar35 + fVar34;
      this->_dashDestination.fields.z = fVar30 * fVar35 + fVar33;
      this->_dashAngle.fields.y = fVar28 * fVar29;
      uVar7._0_4_ = this->_dashDestination.fields.x;
      uVar7._4_4_ = this->_dashDestination.fields.y;
      fVar28 = this->_dashDestination.fields.z;
      pUVar20 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018209a034;
      pUVar21 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_e8,pUVar20);
      UStack_f8.x = this->_dashAngle.fields.x;
      UStack_f8.y = this->_dashAngle.fields.y;
      pUVar27 = &UStack_f8;
      UStack_f8.z = this->_dashAngle.fields.z;
      pUVar26 = &UStack_108;
      point = &UStack_118;
      UStack_108.x = (pUVar21->fields).x;
      UStack_108.y = (pUVar21->fields).y;
      UStack_108.z = (pUVar21->fields).z;
      UStack_118._0_8_ = uVar7;
      UStack_118.z = fVar28;
    }
    else {
      if (iVar10 != 3) {
        if (iVar10 != 4) {
          return;
        }
        pUVar20 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
          pUVar21 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_f8,pUVar20);
          pMVar11 = this->_characterOrientation3D;
          if (pMVar11 != (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)0x0) {
            UStack_108.x = (pMVar11->fields).ModelDirection.fields.x;
            UStack_108.y = (pMVar11->fields).ModelDirection.fields.y;
            pUVar27 = &UStack_108;
            UStack_108.z = (pMVar11->fields).ModelDirection.fields.z;
            fVar28 = (pUVar21->fields).x;
            fVar32 = (pUVar21->fields).y;
            fVar34 = (pUVar21->fields).z;
            pUVar26 = &UStack_118;
            goto code_r0x00018209931e;
          }
        }
        goto code_r0x00018209a034;
      }
      __this_00 = this->_mainCamera;
      pIVar22 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                          (_Method_MoreMountains_Tools_MMSingleton<InputManager>_get_Instance__);
      if ((pIVar22 == (Il2CppObject *)0x0) ||
         (uVar23 = (*pIVar22->klass->vtable[0x2d].methodPtr)
                             (pIVar22,pIVar22->klass->vtable[0x2d].method),
         __this_00 == (UnityEngine_Camera_o *)0x0)) goto code_r0x00018209a034;
      UStack_118.z = 0.0;
      UStack_118._0_8_ = uVar23;
      pUVar24 = UnityEngine_Camera__ScreenPointToRay
                          (&UStack_e8,__this_00,(UnityEngine_Vector3_o *)&UStack_118);
      aUStack_c8[0].fields.m_Origin.fields.x = (pUVar24->fields).m_Origin.fields.x;
      aUStack_c8[0].fields.m_Origin.fields.y = (pUVar24->fields).m_Origin.fields.y;
      uVar16._0_4_ = (pUVar24->fields).m_Origin.fields.x;
      uVar16._4_4_ = (pUVar24->fields).m_Origin.fields.y;
      fVar28 = (pUVar24->fields).m_Origin.fields.z;
      aUStack_c8[0].fields.m_Direction.fields.x = (pUVar24->fields).m_Direction.fields.x;
      aUStack_c8[0].fields.m_Direction.fields.y = (pUVar24->fields).m_Direction.fields.y;
      aUStack_c8[0].fields.m_Direction.fields.z = (pUVar24->fields).m_Direction.fields.z;
      fVar32 = aUStack_c8[0].fields.m_Direction.fields.x * 100.0;
      fVar34 = aUStack_c8[0].fields.m_Direction.fields.y * 100.0;
      UStack_108.z = aUStack_c8[0].fields.m_Direction.fields.z * 100.0;
      aUStack_c8[0].fields.m_Origin.fields.z = fVar28;
      UStack_e8.fields.m_Origin.fields.x = 1.0;
      UStack_e8.fields.m_Origin.fields.y = 0.92156863;
      UStack_e8.fields.m_Origin.fields.z = 0.015686275;
      UStack_e8.fields.m_Direction.fields.x = 1.0;
      UStack_108.y = fVar34;
      UStack_108.x = fVar32;
      UStack_118._0_8_ = uVar16;
      UStack_118.z = fVar28;
      UnityEngine_Debug__DrawRay
                ((UnityEngine_Vector3_o *)&UStack_118,(UnityEngine_Vector3_o *)&UStack_108,
                 (UnityEngine_Color_o *)&UStack_e8);
      pUVar1 = &this->_playerPlane;
      uVar3._0_4_ = (pUVar1->fields).m_Normal.fields.x;
      uVar3._4_4_ = (pUVar1->fields).m_Normal.fields.y;
      fVar28 = this->_playerPlane.fields.m_Normal.fields.z;
      pUVar20 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018209a034;
      pUVar21 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_f8,pUVar20);
      fVar32 = (pUVar21->fields).x;
      fVar34 = (pUVar21->fields).y;
      fVar33 = (pUVar21->fields).z;
      UStack_108._0_8_ = uVar3;
      UStack_108.z = fVar28;
      pUVar21 = UnityEngine_Vector3__Normalize
                          ((UnityEngine_Vector3_o *)&UStack_f8,(UnityEngine_Vector3_o *)&UStack_108);
      fVar35 = (pUVar21->fields).y;
      fVar28 = (pUVar21->fields).z;
      pUVar1 = &this->_playerPlane;
      (pUVar1->fields).m_Normal.fields.x = (pUVar21->fields).x;
      (pUVar1->fields).m_Normal.fields.y = fVar35;
      this->_playerPlane.fields.m_Normal.fields.z = fVar28;
      fVar35 = -(fVar34 * this->_playerPlane.fields.m_Normal.fields.y +
                 fVar32 * this->_playerPlane.fields.m_Normal.fields.x +
                fVar33 * this->_playerPlane.fields.m_Normal.fields.z);
      this->_playerPlane.fields.m_Distance = fVar35;
      fVar33 = aUStack_c8[0].fields.m_Direction.fields.y *
               this->_playerPlane.fields.m_Normal.fields.y +
               aUStack_c8[0].fields.m_Direction.fields.x *
               this->_playerPlane.fields.m_Normal.fields.x +
               aUStack_c8[0].fields.m_Direction.fields.z *
               this->_playerPlane.fields.m_Normal.fields.z;
      fVar34 = aUStack_c8[0].fields.m_Origin.fields.y *
               this->_playerPlane.fields.m_Normal.fields.y;
      fVar28 = aUStack_c8[0].fields.m_Origin.fields.x *
               this->_playerPlane.fields.m_Normal.fields.x;
      fVar32 = aUStack_c8[0].fields.m_Origin.fields.z *
               this->_playerPlane.fields.m_Normal.fields.z;
      fVar30 = ABS(fVar33);
      if (fVar30 <= 0.0) {
        fVar30 = 0.0;
      }
      fVar29 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
      fVar31 = fVar30 * 1e-06;
      if (fVar30 * 1e-06 <= fVar29) {
        fVar31 = fVar29;
      }
      if ((fVar31 <= ABS(0.0 - fVar33)) &&
         (fVar33 = (-(fVar34 + fVar28 + fVar32) - fVar35) / fVar33, 0.0 < fVar33)) {
        pUVar21 = UnityEngine_Ray__GetPoint
                            ((UnityEngine_Vector3_o *)&UStack_f8,aUStack_c8,fVar33,(MethodInfo *)0x0
                            );
        fVar32 = (pUVar21->fields).y;
        fVar28 = (pUVar21->fields).z;
        this->_inputDirection.fields.x = (pUVar21->fields).x;
        this->_inputDirection.fields.y = fVar32;
        this->_inputDirection.fields.z = fVar28;
      }
      pUVar20 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018209a034;
      pUVar21 = UnityEngine_Transform__get_forward
                          ((UnityEngine_Vector3_o *)&UStack_f8,pUVar20);
      fVar28 = this->_inputDirection.fields.x;
      fVar32 = this->_inputDirection.fields.y;
      fVar34 = this->_inputDirection.fields.z;
      fVar33 = (pUVar21->fields).x;
      fVar35 = (pUVar21->fields).y;
      uVar17._0_4_ = (pUVar21->fields).x;
      uVar17._4_4_ = (pUVar21->fields).y;
      fVar30 = (pUVar21->fields).z;
      pUVar20 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018209a034;
      pUVar21 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_f8,pUVar20);
      UStack_118.z = fVar34 - (pUVar21->fields).z;
      UStack_118.y = fVar32 - (pUVar21->fields).y;
      UStack_118.x = fVar28 - (pUVar21->fields).x;
      pUVar21 = UnityEngine_Vector3__Normalize
                          ((UnityEngine_Vector3_o *)&UStack_108,(UnityEngine_Vector3_o *)&UStack_118
                           );
      uVar4._0_4_ = (pUVar21->fields).x;
      uVar4._4_4_ = (pUVar21->fields).y;
      fVar28 = (pUVar21->fields).z;
      UStack_f8._0_8_ = uVar4;
      pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar32 = (pUVar12->upVector).fields.x;
      fVar34 = (pUVar12->upVector).fields.y;
      fVar31 = (pUVar12->upVector).fields.z;
      UStack_118._0_8_ = uVar4;
      UStack_118.z = fVar28;
      UStack_108._0_8_ = uVar17;
      UStack_108.z = fVar30;
      fVar29 = (float)FUN_18071c770(&UStack_108);
      if ((fVar28 * fVar35 - uVar4._4_4_ * fVar30) * fVar32 +
          ((float)uVar4 * fVar30 - fVar28 * fVar33) * fVar34 +
          (uVar4._4_4_ * fVar33 - (float)uVar4 * fVar35) * fVar31 < 0.0) {
        fVar28 = -1.0;
      }
      else {
        fVar28 = 1.0;
      }
      pUVar20 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018209a034;
      pUVar21 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_f8,pUVar20);
      UStack_108.x = this->DashDirection.fields.x;
      UStack_108.y = this->DashDirection.fields.y;
      fVar32 = (pUVar21->fields).x;
      fVar34 = (pUVar21->fields).y;
      fVar33 = (pUVar21->fields).z;
      UStack_108.z = this->DashDirection.fields.z;
      pUVar21 = UnityEngine_Vector3__Normalize
                          ((UnityEngine_Vector3_o *)&UStack_118,(UnityEngine_Vector3_o *)&UStack_108
                           );
      UStack_f8.x = (pUVar21->fields).x;
      UStack_f8.y = (pUVar21->fields).y;
      fVar35 = this->DashDistance;
      fVar30 = (pUVar21->fields).z;
      this->_dashDestination.fields.x = UStack_f8.x * fVar35 + fVar32;
      this->_dashDestination.fields.y = UStack_f8.y * fVar35 + fVar34;
      this->_dashDestination.fields.z = fVar30 * fVar35 + fVar33;
      this->_dashAngle.fields.y = fVar28 * fVar29;
      uVar5._0_4_ = this->_dashDestination.fields.x;
      uVar5._4_4_ = this->_dashDestination.fields.y;
      fVar28 = this->_dashDestination.fields.z;
      pUVar20 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018209a034;
      pUVar21 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_f8,pUVar20);
      UStack_108.x = this->_dashAngle.fields.x;
      UStack_108.y = this->_dashAngle.fields.y;
      pUVar27 = &UStack_108;
      UStack_108.z = this->_dashAngle.fields.z;
      pUVar26 = &UStack_118;
      point = &UStack_f8;
      UStack_118.x = (pUVar21->fields).x;
      UStack_118.y = (pUVar21->fields).y;
      UStack_118.z = (pUVar21->fields).z;
      UStack_f8._0_8_ = uVar5;
      UStack_f8.z = fVar28;
    }
    pUVar21 = MoreMountains_Tools_MMMaths__RotatePointAroundPivot
                        ((UnityEngine_Vector3_o *)&UStack_e8,(UnityEngine_Vector3_o *)point,
                         (UnityEngine_Vector3_o *)pUVar26,(UnityEngine_Vector3_o *)pUVar27);
    pMVar14 = this->super._controller;
    fVar28 = (pUVar21->fields).z;
    fVar32 = (pUVar21->fields).y;
    this->_dashDestination.fields.x = (pUVar21->fields).x;
    this->_dashDestination.fields.y = fVar32;
    this->_dashDestination.fields.z = fVar28;
    fVar28 = this->_dashDestination.fields.x;
    fVar32 = this->_dashDestination.fields.y;
    fVar34 = this->_dashDestination.fields.z;
    pUVar20 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
      pUVar21 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_e8,pUVar20);
      UStack_108.z = fVar34 - (pUVar21->fields).z;
      UStack_108.y = fVar32 - (pUVar21->fields).y;
      UStack_108.x = fVar28 - (pUVar21->fields).x;
      pUVar21 = UnityEngine_Vector3__Normalize
                          ((UnityEngine_Vector3_o *)&UStack_e8,(UnityEngine_Vector3_o *)&UStack_108);
      if (pMVar14 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
        fVar32 = (pUVar21->fields).y;
        fVar28 = (pUVar21->fields).z;
        (pMVar14->fields).CurrentDirection.fields.x = (pUVar21->fields).x;
        (pMVar14->fields).CurrentDirection.fields.y = fVar32;
        (pMVar14->fields).CurrentDirection.fields.z = fVar28;
        return;
      }
    }
  }
code_r0x00018209a034:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20990e0


void MoreMountains_TopDownEngine_CharacterDash3D__DashStop
               (MoreMountains_TopDownEngine_CharacterDash3D_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar2;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar3;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  code *pcVar6;
  
  pMVar1 = this->Cooldown;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    (*(pMVar1->klass->vtable)._7_Stop.methodPtr)(pMVar1,(pMVar1->klass->vtable)._7_Stop.method);
    pMVar2 = this->super._movement;
    if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
      (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
                (pMVar2,1,(pMVar2->klass->vtable)._12_ChangeState.method);
      pMVar3 = this->super._controller;
      this->_dashing = false;
      if (pMVar3 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
        (pMVar3->fields).FreeMovement = true;
        pMVar4 = this->DashFeedback;
        if (pMVar4 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
          (*(pMVar4->klass->vtable)._33_StopFeedbacks.methodPtr)
                    (pMVar4,(pMVar4->klass->vtable)._33_StopFeedbacks.method);
        }
        (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
                  (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
        (*(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.methodPtr)
                  (__this,(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.method);
        if (this->InvincibleWhileDashing == false) {
          return;
        }
        pMVar5 = this->super._health;
        if (pMVar5 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
                                                  (*(pMVar5->klass->vtable)._41_DamageEnabled.methodPtr)
                    (pMVar5,(pMVar5->klass->vtable)._41_DamageEnabled.method);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209a510


void MoreMountains_TopDownEngine_CharacterDash3D__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterDash3D_o *__this,MethodInfo *method)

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
code_r0x00018209a902:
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
      goto code_r0x00018209a902;
    }
    (*(__this->klass->vtable)._41_DashStop.methodPtr)
              (__this,(__this->klass->vtable)._41_DashStop.method);
  }
  return;
}


// RVA 0x209abb0


void MoreMountains_TopDownEngine_CharacterDash3D__UpdateDashBar
               (MoreMountains_TopDownEngine_CharacterDash3D_o *__this,MethodInfo *method)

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


// RVA 0x209a3d0


void MoreMountains_TopDownEngine_CharacterDash3D__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_CharacterDash3D_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_Dashing,4,&this->_dashingAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_DashStarted,4,&this->_dashStartedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_DashingDirectionX,1,&this->_dashingDirectionXAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_DashingDirectionY,1,&this->_dashingDirectionYAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_DashingDirectionZ,1,&this->_dashingDirectionZAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  return;
}


// RVA 0x209a910


void MoreMountains_TopDownEngine_CharacterDash3D__UpdateAnimator
               (MoreMountains_TopDownEngine_CharacterDash3D_o *__this,MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  int32_t iVar3;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar4;
  UnityEngine_Animator_o *pUVar5;
  MoreMountains_TopDownEngine_Character_o *pMVar6;
  code *pcVar7;
  int iVar8;
  System_Collections_Generic_HashSet_int__o *pSVar9;
  
  pMVar4 = this->super._movement;
  if (pMVar4 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    pUVar5 = this->super._animator;
    iVar3 = this->_dashingAnimationParameter;
    iVar8 = (*(pMVar4->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar4,(pMVar4->klass->vtable)._8_get_CurrentState.method);
    pMVar6 = this->super._character;
    if (pMVar6 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pSVar9 = (System_Collections_Generic_HashSet_int__o *)
               (*(pMVar6->klass->vtable)._10_get__animatorParameters.methodPtr)
                         (pMVar6,(pMVar6->klass->vtable)._10_get__animatorParameters.method);
      pMVar6 = this->super._character;
      if (pMVar6 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        bVar2 = (pMVar6->fields).RunAnimatorSanityChecks;
        MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                  (pUVar5,iVar3,iVar8 == 7,pSVar9,bVar2);
        pMVar6 = this->super._character;
        if (pMVar6 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
          pUVar5 = this->super._animator;
          iVar3 = this->_dashStartedAnimationParameter;
          bVar2 = this->_dashStartedThisFrame;
          pSVar9 = (System_Collections_Generic_HashSet_int__o *)
                   (*(pMVar6->klass->vtable)._10_get__animatorParameters.methodPtr)
                             (pMVar6,(pMVar6->klass->vtable)._10_get__animatorParameters.method);
          pMVar6 = this->super._character;
          if (pMVar6 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                      (pUVar5,iVar3,bVar2,pSVar9,(pMVar6->fields).RunAnimatorSanityChecks);
            pMVar6 = this->super._character;
            if (pMVar6 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
              pUVar5 = this->super._animator;
              iVar3 = this->_dashingDirectionXAnimationParameter;
              fVar1 = this->_dashAnimParameterDirection.fields.x;
              pSVar9 = (System_Collections_Generic_HashSet_int__o *)
                       (*(pMVar6->klass->vtable)._10_get__animatorParameters.methodPtr)
                                 (pMVar6,(pMVar6->klass->vtable)._10_get__animatorParameters.method)
              ;
              pMVar6 = this->super._character;
              if (pMVar6 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                          (pUVar5,iVar3,fVar1,pSVar9,(pMVar6->fields).RunAnimatorSanityChecks);
                pMVar6 = this->super._character;
                if (pMVar6 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                  pUVar5 = this->super._animator;
                  iVar3 = this->_dashingDirectionYAnimationParameter;
                  fVar1 = this->_dashAnimParameterDirection.fields.y;
                  pSVar9 = (System_Collections_Generic_HashSet_int__o *)
                           (*(pMVar6->klass->vtable)._10_get__animatorParameters.methodPtr)
                                     (pMVar6,(pMVar6->klass->vtable)._10_get__animatorParameters.
                                             method);
                  pMVar6 = this->super._character;
                  if (pMVar6 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                    MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                              (pUVar5,iVar3,fVar1,pSVar9,(pMVar6->fields).RunAnimatorSanityChecks);
                    pMVar6 = this->super._character;
                    if (pMVar6 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                      pUVar5 = this->super._animator;
                      iVar3 = this->_dashingDirectionZAnimationParameter;
                      fVar1 = this->_dashAnimParameterDirection.fields.z;
                      pSVar9 = (System_Collections_Generic_HashSet_int__o *)
                               (*(pMVar6->klass->vtable)._10_get__animatorParameters.methodPtr)
                                         (pMVar6,(pMVar6->klass->vtable)._10_get__animatorParameters
                                                 .method);
                      pMVar6 = this->super._character;
                      if (pMVar6 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                        MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                                  (pUVar5,iVar3,fVar1,pSVar9,
                                   (pMVar6->fields).RunAnimatorSanityChecks);
                        this->_dashStartedThisFrame = false;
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
  /*NullRef*/ THROW();
  return;
}


