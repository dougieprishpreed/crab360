// RVA 0x209e560


void MoreMountains_TopDownEngine_CharacterHandleSecondaryWeapon__HandleInput
               (MoreMountains_TopDownEngine_CharacterHandleSecondaryWeapon_o *__this,
               MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar3;
  MoreMountains_TopDownEngine_InputManager_o *pMVar4;
  MoreMountains_Tools_MMInput_IMButton_o *pMVar5;
  MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *pMVar6;
  longlong *plVar7;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  longlong lVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  undefined8 uStackX_8;
  
  pMVar1 = this->super.super._condition;
  if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
  goto code_r0x00018209eab7;
  iVar11 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)();
  if (iVar11 != 0) {
    return;
  }
  pMVar2 = this->super.CurrentWeapon;
  bVar9 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar9) {
    return;
  }
  bVar9 = MoreMountains_TopDownEngine_CharacterHandleWeapon__get_IsOnCombatScreen
                    ((MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)__this,(MethodInfo *)0x0
                    );
  if (!bVar9) {
    return;
  }
  pMVar2 = this->super.CurrentWeapon;
  if ((pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
     (pMVar3 = (pMVar2->fields).WeaponState,
     pMVar3 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0))
  goto code_r0x00018209eab7;
  iVar11 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)();
  if ((iVar11 == 3) &&
     (bVar9 = MoreMountains_TopDownEngine_CharacterHandleWeapon__IsWeaponStateReleased
                        ((MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)__this), bVar9)) {
    pMVar2 = this->super.CurrentWeapon;
    if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209eab7;
    (*(pMVar2->klass->vtable)._19_WeaponInputReleased.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._19_WeaponInputReleased.method);
  }
  cVar10 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                     (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar10 == '\0') {
    return;
  }
  pMVar2 = this->super.CurrentWeapon;
  if ((pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
     (pMVar3 = (pMVar2->fields).WeaponState,
     pMVar3 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0))
  goto code_r0x00018209eab7;
  iVar11 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)();
  if ((iVar11 == 3) &&
     (bVar9 = MoreMountains_TopDownEngine_CharacterHandleWeapon__IsWeaponStateReleased
                        ((MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)__this), bVar9)) {
    pMVar2 = this->super.CurrentWeapon;
    if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209eab7;
    (*(pMVar2->klass->vtable)._19_WeaponInputReleased.methodPtr)();
  }
  cVar10 = '\x01';
  pMVar2 = this->super.CurrentWeapon;
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar9) {
    pMVar2 = this->super.CurrentWeapon;
    if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209eab7;
    cVar10 = (pMVar2->fields).InputAuthorized;
    if ((bool)cVar10 != false) goto code_r0x00018209e72d;
  }
  else {
code_r0x00018209e72d:
    pMVar4 = this->super.super._inputManager;
    if (((pMVar4 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) ||
        (pMVar5 = (pMVar4->fields)._SecondaryAttackButton_k__BackingField,
        pMVar5 == (MoreMountains_Tools_MMInput_IMButton_o *)0x0)) ||
       (pMVar6 = (pMVar5->fields)._State_k__BackingField,
       pMVar6 == (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0))
    goto code_r0x00018209eab7;
    iVar11 = (*(pMVar6->klass->vtable)._8_get_CurrentState.methodPtr)
                       (pMVar6,(pMVar6->klass->vtable)._8_get_CurrentState.method);
    if (iVar11 != 1) {
      pMVar4 = this->super.super._inputManager;
      if (pMVar4 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) goto code_r0x00018209eab7;
      if ((pMVar4->fields)._SecondaryShootAxis_k__BackingField != 1) goto code_r0x00018209e79b;
    }
    (*(__this->klass->vtable)._50_ShootStart.methodPtr)
              (__this,(__this->klass->vtable)._50_ShootStart.method);
  }
code_r0x00018209e79b:
  pMVar4 = this->super.super._inputManager;
  if (((pMVar4 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) ||
      (pMVar5 = (pMVar4->fields)._SecondaryAttackButton_k__BackingField,
      pMVar5 == (MoreMountains_Tools_MMInput_IMButton_o *)0x0)) ||
     (pMVar6 = (pMVar5->fields)._State_k__BackingField,
     pMVar6 == (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0))
  goto code_r0x00018209eab7;
  iVar11 = (*(pMVar6->klass->vtable)._8_get_CurrentState.methodPtr)
                     (pMVar6,(pMVar6->klass->vtable)._8_get_CurrentState.method);
  if (iVar11 == 2) {
    bVar9 = true;
  }
  else {
    pMVar4 = this->super.super._inputManager;
    if (pMVar4 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) goto code_r0x00018209eab7;
    bVar9 = (pMVar4->fields)._SecondaryShootAxis_k__BackingField == 2;
  }
  if ((cVar10 == '\0') || (this->super.ContinuousPress == false)) {
    bVar13 = false;
  }
  else {
    pMVar2 = this->super.CurrentWeapon;
    if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209eab7;
    bVar13 = (pMVar2->fields).TriggerMode == 1;
  }
  if ((bool)(bVar9 & bVar13)) {
    (*(__this->klass->vtable)._50_ShootStart.methodPtr)
              (__this,(__this->klass->vtable)._50_ShootStart.method);
  }
  pMVar4 = this->super.super._inputManager;
  if (((pMVar4 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) ||
      (lVar12 = (*(pMVar4->klass->vtable)._23_get_ReloadButton.methodPtr)
                          (pMVar4,(pMVar4->klass->vtable)._23_get_ReloadButton.method), lVar12 == 0)
      ) || (plVar7 = *(longlong **)(lVar12 + 0x10), plVar7 == (longlong *)0x0))
  goto code_r0x00018209eab7;
  iVar11 = (**(code **)(*plVar7 + 0x1b8))(plVar7,*(undefined8 *)(*plVar7 + 0x1c0));
  if (iVar11 == 1) {
    (*(__this->klass->vtable)._56_Reload.methodPtr)
              (__this,(__this->klass->vtable)._56_Reload.method);
  }
  if (cVar10 != '\0') {
    pMVar4 = this->super.super._inputManager;
    if (((pMVar4 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) ||
        (pMVar5 = (pMVar4->fields)._SecondaryAttackButton_k__BackingField,
        pMVar5 == (MoreMountains_Tools_MMInput_IMButton_o *)0x0)) ||
       (pMVar6 = (pMVar5->fields)._State_k__BackingField,
       pMVar6 == (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0))
    goto code_r0x00018209eab7;
    iVar11 = (*(pMVar6->klass->vtable)._8_get_CurrentState.methodPtr)
                       (pMVar6,(pMVar6->klass->vtable)._8_get_CurrentState.method);
    if (iVar11 != 3) {
      pMVar4 = this->super.super._inputManager;
      if (pMVar4 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) goto code_r0x00018209eab7;
      if ((pMVar4->fields)._SecondaryShootAxis_k__BackingField != 3) goto code_r0x00018209e937;
    }
    (*(__this->klass->vtable)._53_ShootStop.methodPtr)
              (__this,(__this->klass->vtable)._53_ShootStop.method);
    pMVar2 = this->super.CurrentWeapon;
    if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209eab7;
    (*(pMVar2->klass->vtable)._19_WeaponInputReleased.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._19_WeaponInputReleased.method);
  }
code_r0x00018209e937:
  pMVar2 = this->super.CurrentWeapon;
  if ((pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
     (pMVar3 = (pMVar2->fields).WeaponState,
     pMVar3 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0))
  goto code_r0x00018209eab7;
  iVar11 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                     (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
  if (iVar11 == 4) {
    pMVar4 = this->super.super._inputManager;
    if (pMVar4 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) goto code_r0x00018209eab7;
    if ((pMVar4->fields)._SecondaryShootAxis_k__BackingField == 0) {
      pMVar5 = (pMVar4->fields)._SecondaryAttackButton_k__BackingField;
      if ((pMVar5 == (MoreMountains_Tools_MMInput_IMButton_o *)0x0) ||
         (pMVar6 = (pMVar5->fields)._State_k__BackingField,
         pMVar6 == (MoreMountains_Tools_MMStateMachine_MMInput_ButtonStates__o *)0x0))
      goto code_r0x00018209eab7;
      iVar11 = (*(pMVar6->klass->vtable)._8_get_CurrentState.methodPtr)
                         (pMVar6,(pMVar6->klass->vtable)._8_get_CurrentState.method);
      if (iVar11 == 0) {
        if (this->super.UseSecondaryAxisThresholdToShoot != false) {
          pMVar4 = this->super.super._inputManager;
          if (pMVar4 == (MoreMountains_TopDownEngine_InputManager_o *)0x0)
          goto code_r0x00018209eab7;
          uStackX_8 = (*(pMVar4->klass->vtable)._38_get_SecondaryMovement.methodPtr)
                                (pMVar4,(pMVar4->klass->vtable)._38_get_SecondaryMovement.method);
          fVar14 = (float)FUN_1805f20b0(&uStackX_8,0);
          pMVar4 = this->super.super._inputManager;
          if (pMVar4 == (MoreMountains_TopDownEngine_InputManager_o *)0x0)
          goto code_r0x00018209eab7;
          fVar15 = (float)FUN_1805f20b0(&(pMVar4->fields).Threshold,0);
          if (fVar15 < fVar14) goto code_r0x00018209ea3a;
        }
        pMVar2 = this->super.CurrentWeapon;
        if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209eab7;
        (*(pMVar2->klass->vtable)._40_WeaponInputStop.methodPtr)
                  (pMVar2,(pMVar2->klass->vtable)._40_WeaponInputStop.method);
      }
    }
  }
code_r0x00018209ea3a:
  if ((cVar10 == '\0') || (this->super.UseSecondaryAxisThresholdToShoot == false)) {
    return;
  }
  pMVar4 = this->super.super._inputManager;
  if (pMVar4 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
    uStackX_8 = (*(pMVar4->klass->vtable)._38_get_SecondaryMovement.methodPtr)
                          (pMVar4,(pMVar4->klass->vtable)._38_get_SecondaryMovement.method);
    fVar14 = (float)FUN_1805f20b0(&uStackX_8,0);
    pMVar4 = this->super.super._inputManager;
    if (pMVar4 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
      fVar15 = (float)FUN_1805f20b0(&(pMVar4->fields).Threshold,0);
      if (fVar14 <= fVar15) {
        return;
      }
      (*(__this->klass->vtable)._50_ShootStart.methodPtr)
                (__this,(__this->klass->vtable)._50_ShootStart.method);
      return;
    }
  }
code_r0x00018209eab7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209eac0


void MoreMountains_TopDownEngine_CharacterHandleSecondaryWeapon___ctor
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  this->CanPickupWeapons = true;
  this->AutomaticallyBindAnimator = true;
  this->AutoIK = true;
  this->ForcedWeaponAimControl = 1;
  this->MaximumBufferDuration = 0.25;
  this->super.AbilityPermitted = true;
  return;
}


