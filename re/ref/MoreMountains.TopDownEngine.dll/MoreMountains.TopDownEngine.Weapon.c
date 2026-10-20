// RVA 0x17d9580


void World_Characters_AStatCharacter<object>__set_StatusController
               (MoreMountains_TopDownEngine_Weapon_o *__this,
               MoreMountains_TopDownEngine_WeaponAmmo_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_TopDownEngine_WeaponAmmo_o **ppMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_WeaponAmmo_k__BackingField = value;
  ppMVar3 = &this->_WeaponAmmo_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20d5e20


float MoreMountains_TopDownEngine_Weapon__get_MovementMultiplierStorage
                (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  return this->_movementMultiplierStorage;
}


// RVA 0x20d5ec0


void MoreMountains_TopDownEngine_Weapon__set_MovementMultiplierStorage
               (MoreMountains_TopDownEngine_Weapon_o *__this,float value,MethodInfo *method)

{
  this->_movementMultiplierStorage = value;
  return;
}


// RVA 0x20d5e30


float MoreMountains_TopDownEngine_Weapon__get_NormalizedCooldownTime
                (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = UnityEngine_Time__get_time();
  fVar2 = this->TimeBetweenUses;
  if (fVar2 <= 0.0) {
    return 1.0;
  }
  fVar2 = (fVar1 - this->_lastTurnWeaponOnAt) / fVar2;
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  else if (1.0 < fVar2) {
    return 1.0;
  }
  return fVar2;
}


// RVA 0x20d5e90


bool MoreMountains_TopDownEngine_Weapon__get_WeaponIsReadyToUse
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)(*(__this->klass->vtable)._12_get_NormalizedCooldownTime.methodPtr)
                           (__this,(__this->klass->vtable)._12_get_NormalizedCooldownTime.method);
  return 1.0 <= fVar1;
}


// RVA 0x20d49b0


void MoreMountains_TopDownEngine_Weapon__Start
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  if (this->InitializeOnStart != false) {
                                            (*(__this->klass->vtable)._14_Initialization.methodPtr)
              (__this,(__this->klass->vtable)._14_Initialization.method);
    return;
  }
  return;
}


// RVA 0x20d3590


void MoreMountains_TopDownEngine_Weapon__Initialization
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_SpriteRenderer_o *pUVar5;
  MoreMountains_TopDownEngine_ComboWeapon_o *pMVar6;
  MoreMountains_TopDownEngine_WeaponPreventShooting_o *pMVar7;
  MoreMountains_Tools_MMStateMachine_T__o *__this_00;
  Il2CppObject *pIVar8;
  System_Collections_Generic_List_HashSet_int___o *__this_01;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar9;
  UnityEngine_Object_o *x;
  
  this->Flipped = false;
  pUVar4 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    pUVar5 = (UnityEngine_SpriteRenderer_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (pUVar4,_Method_UnityEngine_GameObject_GetComponent<SpriteRenderer>__);
    this->_spriteRenderer = pUVar5;
    func_0x00018044ee10(&this->_spriteRenderer);
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      pMVar6 = (MoreMountains_TopDownEngine_ComboWeapon_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar4,_Method_UnityEngine_GameObject_GetComponent<ComboWeapon>__);
      this->_comboWeapon = pMVar6;
      func_0x00018044ee10(&this->_comboWeapon);
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        pMVar7 = (MoreMountains_TopDownEngine_WeaponPreventShooting_o *)
                 UnityEngine_GameObject__GetComponent<object>
                           (pUVar4,
                            _Method_UnityEngine_GameObject_GetComponent<WeaponPreventShooting>__);
        this->_weaponPreventShooting = pMVar7;
        func_0x00018044ee10(&this->_weaponPreventShooting);
        pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        __this_00 = (MoreMountains_Tools_MMStateMachine_T__o *)
                    func_0x00018044fd60(
                                       MoreMountains_Tools_MMStateMachine<Weapon_WeaponStates>_TypeInfo
                                       );
        MoreMountains_Tools_MMStateMachine<Int32Enum>___ctor
                  (__this_00,pUVar4,true,
                   _Method_MoreMountains_Tools_MMStateMachine<Weapon_WeaponStates>__ctor__);
        this->WeaponState =
             (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)__this_00;
        func_0x00018044ee10(&this->WeaponState,__this_00);
        pMVar1 = this->WeaponState;
        if (pMVar1 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
          (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
                    (pMVar1,0,(pMVar1->klass->vtable)._12_ChangeState.method);
          pIVar8 = UnityEngine_Component__GetComponent<object>
                             ((UnityEngine_Component_o *)__this,
                              _Method_UnityEngine_Component_GetComponent<WeaponAmmo>__);
          (*(__this->klass->vtable)._11_set_WeaponAmmo.methodPtr)(__this,pIVar8);
          __this_01 = (System_Collections_Generic_List_HashSet_int___o *)
                      func_0x00018044fd60(System_Collections_Generic_List<HashSet<int>>_TypeInfo);
          System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                    ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
                     _Method_System_Collections_Generic_List<HashSet<int>>__ctor__);
          this->_animatorParameters = __this_01;
          func_0x00018044ee10(&this->_animatorParameters,__this_01);
          pMVar9 = (MoreMountains_TopDownEngine_WeaponAim_o *)
                   UnityEngine_Component__GetComponent<object>
                             ((UnityEngine_Component_o *)__this,
                              _Method_UnityEngine_Component_GetComponent<WeaponAim>__);
          this->_weaponAim = pMVar9;
          func_0x00018044ee10(&this->_weaponAim,pMVar9);
          (*(__this->klass->vtable)._56_InitializeAnimatorParameters.methodPtr)
                    (__this,(__this->klass->vtable)._56_InitializeAnimatorParameters.method);
          x = (UnityEngine_Object_o *)
              (*(__this->klass->vtable)._10_get_WeaponAmmo.methodPtr)(__this);
          bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
          if (bVar3) {
            this->CurrentAmmoLoaded = this->MagazineSize;
          }
                                                  (*(__this->klass->vtable)._15_InitializeFeedbacks.methodPtr)
                    (__this,(__this->klass->vtable)._15_InitializeFeedbacks.method);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d3c40


void MoreMountains_TopDownEngine_Weapon__InitializeFeedbacks
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  pMVar1 = this->WeaponStartMMFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->WeaponUsedMMFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->WeaponUsedMMFeedbackAlt;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->WeaponStopMMFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->WeaponReloadNeededMMFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  pMVar1 = this->WeaponReloadMMFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar2,(pMVar1->klass->vtable)._13_Initialization.method);
  }
  return;
}


// RVA 0x20d3bb0


void MoreMountains_TopDownEngine_Weapon__InitializeComboWeapons
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_ComboWeapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  pMVar1 = this->_comboWeapon;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_comboWeapon;
    if (pMVar1 == (MoreMountains_TopDownEngine_ComboWeapon_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._5_Initialization.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._5_Initialization.method);
  }
  return;
}


// RVA 0x20d42f0


void MoreMountains_TopDownEngine_Weapon__SetOwner
               (MoreMountains_TopDownEngine_Weapon_o *__this,
               MoreMountains_TopDownEngine_Character_o *newOwner,
               MoreMountains_TopDownEngine_CharacterHandleWeapon_o *handleWeapon,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_Component_o *pUVar4;
  MoreMountains_TopDownEngine_CharacterMovement_o *__this_00;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar5;
  longlong lVar6;
  longlong *plVar7;
  UnityEngine_Animator_o *pUVar8;
  UnityEngine_GameObject_o *pUVar9;
  Il2CppObject *pIVar10;
  
  (*(__this->klass->vtable)._7_set_Owner.methodPtr)(__this,newOwner);
  pUVar3 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
  bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    return;
  }
  (*(__this->klass->vtable)._9_set_CharacterHandleWeapon.methodPtr)(__this,handleWeapon);
  pUVar4 = (UnityEngine_Component_o *)
           (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                     (__this,(__this->klass->vtable)._6_get_Owner.method);
  if (pUVar4 != (UnityEngine_Component_o *)0x0) {
    __this_00 = (MoreMountains_TopDownEngine_CharacterMovement_o *)
                UnityEngine_Component__GetComponent<object>
                          (pUVar4,_Method_UnityEngine_Component_GetComponent<Character>__);
    if (__this_00 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
      __this_00 = (MoreMountains_TopDownEngine_CharacterMovement_o *)
                  MoreMountains_TopDownEngine_Character__FindAbility<object>
                            ((MoreMountains_TopDownEngine_Character_o *)__this_00,
                             _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__
                            );
    }
    this->_characterMovement = __this_00;
    func_0x00018044ee10(&this->_characterMovement,__this_00);
    pUVar4 = (UnityEngine_Component_o *)
             (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                       (__this,(__this->klass->vtable)._6_get_Owner.method);
    if (pUVar4 != (UnityEngine_Component_o *)0x0) {
      pMVar5 = (MoreMountains_TopDownEngine_TopDownController_o *)
               UnityEngine_Component__GetComponent<object>
                         (pUVar4,_Method_UnityEngine_Component_GetComponent<TopDownController>__);
      this->_controller = pMVar5;
      func_0x00018044ee10(&this->_controller,pMVar5);
      pUVar4 = (UnityEngine_Component_o *)
               (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                         (__this,(__this->klass->vtable)._6_get_Owner.method);
      if (pUVar4 != (UnityEngine_Component_o *)0x0) {
        pUVar3 = (UnityEngine_Object_o *)
                 UnityEngine_Component__GetComponent<object>
                           (pUVar4,_Method_UnityEngine_Component_GetComponent<TopDownController3D>__
                           );
        bVar2 = UnityEngine_Object__op_Inequality
                          (pUVar3,(UnityEngine_Object_o *)0x0);
        this->_controllerIs3D = bVar2;
        pUVar3 = (UnityEngine_Object_o *)
                 (*(__this->klass->vtable)._8_get_CharacterHandleWeapon.methodPtr)(__this);
        bVar2 = UnityEngine_Object__op_Inequality
                          (pUVar3,(UnityEngine_Object_o *)0x0);
        if (!bVar2) {
          return;
        }
        lVar6 = (*(__this->klass->vtable)._8_get_CharacterHandleWeapon.methodPtr)
                          (__this,(__this->klass->vtable)._8_get_CharacterHandleWeapon.method);
        if (lVar6 != 0) {
          if (*(char *)(lVar6 + 0x148) == '\0') {
            return;
          }
          plVar7 = (longlong *)
                   (*(__this->klass->vtable)._8_get_CharacterHandleWeapon.methodPtr)
                             (__this,(__this->klass->vtable)._8_get_CharacterHandleWeapon.method);
          if (plVar7 != (longlong *)0x0) {
            pUVar3 = (UnityEngine_Object_o *)(**(code **)(*plVar7 + 0x3c8))(plVar7);
            bVar2 = UnityEngine_Object__op_Inequality
                              (pUVar3,(UnityEngine_Object_o *)0x0);
            if (bVar2) {
              plVar7 = (longlong *)
                       (*(__this->klass->vtable)._8_get_CharacterHandleWeapon.methodPtr)
                                 (__this,(__this->klass->vtable)._8_get_CharacterHandleWeapon.method
                                 );
              if (plVar7 == (longlong *)0x0) goto code_r0x0001820d46c8;
              pUVar8 = (UnityEngine_Animator_o *)
                       (**(code **)(*plVar7 + 0x3c8))(plVar7,*(undefined8 *)(*plVar7 + 0x3d0));
              this->_ownerAnimator = pUVar8;
              func_0x00018044ee10(&this->_ownerAnimator);
            }
            pUVar3 = (UnityEngine_Object_o *)this->_ownerAnimator;
            bVar2 = UnityEngine_Object__op_Equality
                              (pUVar3,(UnityEngine_Object_o *)0x0);
            if (bVar2) {
              pUVar4 = (UnityEngine_Component_o *)
                       (*(__this->klass->vtable)._8_get_CharacterHandleWeapon.methodPtr)(__this);
              if (((pUVar4 == (UnityEngine_Component_o *)0x0) ||
                  (pUVar9 = UnityEngine_Component__get_gameObject(pUVar4),
                  pUVar9 == (UnityEngine_GameObject_o *)0x0)) ||
                 (pIVar10 = UnityEngine_GameObject__GetComponentInParent<object>
                                      (pUVar9,
                                       _Method_UnityEngine_GameObject_GetComponentInParent<Character>__
                                      ), pIVar10 == (Il2CppObject *)0x0)) goto code_r0x0001820d46c8;
              this->_ownerAnimator = (UnityEngine_Animator_o *)pIVar10[4].klass;
              func_0x00018044ee10(&this->_ownerAnimator);
            }
            pUVar3 = (UnityEngine_Object_o *)this->_ownerAnimator;
            bVar2 = UnityEngine_Object__op_Equality
                              (pUVar3,(UnityEngine_Object_o *)0x0);
            if (!bVar2) {
              return;
            }
            pUVar4 = (UnityEngine_Component_o *)
                     (*(__this->klass->vtable)._8_get_CharacterHandleWeapon.methodPtr)(__this);
            if ((pUVar4 != (UnityEngine_Component_o *)0x0) &&
               (pUVar9 = UnityEngine_Component__get_gameObject(pUVar4),
               pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
              pUVar8 = (UnityEngine_Animator_o *)
                       UnityEngine_GameObject__GetComponentInParent<object>
                                 (pUVar9,
                                  _Method_UnityEngine_GameObject_GetComponentInParent<Animator>__);
              this->_ownerAnimator = pUVar8;
              func_0x00018044ee10(&this->_ownerAnimator,pUVar8);
              return;
            }
          }
        }
      }
    }
  }
code_r0x0001820d46c8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d5bd0


void MoreMountains_TopDownEngine_Weapon__WeaponInputStart
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar1;
  code *pcVar2;
  int iVar3;
  
  if (this->_reloading == false) {
    pMVar1 = this->WeaponState;
    if (pMVar1 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    iVar3 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar3 == 0) {
      this->_triggerReleased = false;
                                              (*(__this->klass->vtable)._20_TurnWeaponOn.methodPtr)
                (__this,(__this->klass->vtable)._20_TurnWeaponOn.method);
      return;
    }
  }
  return;
}


// RVA 0x20d4fc0


void MoreMountains_TopDownEngine_Weapon__TurnWeaponOn
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_c *pMVar1;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar2;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar3;
  MoreMountains_TopDownEngine_ComboWeapon_o *pMVar4;
  MoreMountains_TopDownEngine_TopDownController_o *x;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Vector2_o UVar8;
  MethodInfo *method_00;
  float fVar9;
  float in_XMM1_Da;
  
  if (this->InputAuthorized == false) {
    fVar9 = UnityEngine_Time__get_time();
    in_XMM1_Da = this->TimeBetweenUses;
    if (fVar9 - this->_lastTurnWeaponOnAt < in_XMM1_Da) {
      return;
    }
  }
  fVar9 = UnityEngine_Time__get_time();
  pMVar1 = __this->klass;
  this->_lastTurnWeaponOnAt = fVar9;
  (*(pMVar1->vtable)._51_TriggerWeaponStartFeedback.methodPtr)
            (__this,(pMVar1->vtable)._51_TriggerWeaponStartFeedback.method);
  pMVar2 = this->WeaponState;
  if (pMVar2 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)
  goto DAT_1820d5239;
  (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)();
  pMVar3 = this->_characterMovement;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if ((bVar7) && (this->ModifyMovementWhileAttacking != false)) {
    pMVar3 = this->_characterMovement;
    if (pMVar3 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) goto DAT_1820d5239;
    fVar9 = MoreMountains_TopDownEngine_CharacterMovement__get_MovementSpeedMultiplier
                      (pMVar3);
    pMVar3 = this->_characterMovement;
    this->_movementMultiplierStorage = fVar9;
    if (pMVar3 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) goto DAT_1820d5239;
    (pMVar3->fields)._movementSpeedMultiplier = this->MovementMultiplier;
    this->_movementSpeedMultiplierSet = true;
  }
  pMVar4 = this->_comboWeapon;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pMVar4 = this->_comboWeapon;
    if (pMVar4 == (MoreMountains_TopDownEngine_ComboWeapon_o *)0x0) goto DAT_1820d5239;
    (*(pMVar4->klass->vtable)._8_WeaponStarted.methodPtr)();
  }
  if (this->PreventAllMovementWhileInUse != false) {
    pMVar3 = this->_characterMovement;
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar7) {
      x = this->_controller;
      method_00 = (MethodInfo *)0x0;
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        pMVar3 = this->_characterMovement;
        UVar8 = UnityEngine_Rendering_MousePositionDebug__GetMouseClickPosition
                          ((UnityEngine_Rendering_MousePositionDebug_o *)0x0,in_XMM1_Da,method_00);
        if (pMVar3 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) goto DAT_1820d5239;
        (*(pMVar3->klass->vtable)._46_SetMovement.methodPtr)
                  (pMVar3,UVar8.fields,(pMVar3->klass->vtable)._46_SetMovement.method);
        pMVar3 = this->_characterMovement;
        if (pMVar3 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) goto DAT_1820d5239;
        (*(pMVar3->klass->vtable)._42_set_MovementForbidden.methodPtr)();
      }
    }
  }
  if (this->PreventAllAimWhileInUse != false) {
    pMVar5 = this->_weaponAim;
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar7) {
      pMVar5 = this->_weaponAim;
      if (pMVar5 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
DAT_1820d5239:
        /*NullRef*/ THROW();
        return;
      }
      (pMVar5->fields).AimControlActive = false;
    }
  }
  (*(__this->klass->vtable)._42_OnAttackStarted.methodPtr)
            (__this,(__this->klass->vtable)._42_OnAttackStarted.method);
  return;
}


// RVA 0x20d5b20


void MoreMountains_TopDownEngine_Weapon__Update
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._48_FlipWeapon.methodPtr)
            (__this,(__this->klass->vtable)._48_FlipWeapon.method);
                                          (*(__this->klass->vtable)._50_ApplyOffset.methodPtr)
            (__this,(__this->klass->vtable)._50_ApplyOffset.method);
  return;
}


// RVA 0x20d4010


void MoreMountains_TopDownEngine_Weapon__ProcessWeaponState
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (this->WeaponState !=
      (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
    (*(__this->klass->vtable)._58_UpdateAnimator.methodPtr)
              (__this,(__this->klass->vtable)._58_UpdateAnimator.method);
    pMVar1 = this->WeaponState;
    if (pMVar1 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    uVar3 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    switch(uVar3) {
    case 0:
                                              (*(__this->klass->vtable)._24_CaseWeaponIdle.methodPtr)
                (__this,(__this->klass->vtable)._24_CaseWeaponIdle.method);
      return;
    case 1:
                                              (*(__this->klass->vtable)._25_CaseWeaponStart.methodPtr)
                (__this,(__this->klass->vtable)._25_CaseWeaponStart.method);
      return;
    case 2:
                                              (*(__this->klass->vtable)._26_CaseWeaponDelayBeforeUse.methodPtr)
                (__this,(__this->klass->vtable)._26_CaseWeaponDelayBeforeUse.method);
      return;
    case 3:
                                              (*(__this->klass->vtable)._27_CaseWeaponUse.methodPtr)
                (__this,(__this->klass->vtable)._27_CaseWeaponUse.method);
      return;
    case 4:
                                              (*(__this->klass->vtable)._28_CaseWeaponDelayBetweenUses.methodPtr)
                (__this,(__this->klass->vtable)._28_CaseWeaponDelayBetweenUses.method);
      return;
    case 5:
                                              (*(__this->klass->vtable)._29_CaseWeaponStop.methodPtr)
                (__this,(__this->klass->vtable)._29_CaseWeaponStop.method);
      return;
    case 6:
                                              (*(__this->klass->vtable)._30_CaseWeaponReloadNeeded.methodPtr)
                (__this,(__this->klass->vtable)._30_CaseWeaponReloadNeeded.method);
      return;
    case 7:
                                              (*(__this->klass->vtable)._31_CaseWeaponReloadStart.methodPtr)
                (__this,(__this->klass->vtable)._31_CaseWeaponReloadStart.method);
      return;
    case 8:
                                              (*(__this->klass->vtable)._32_CaseWeaponReload.methodPtr)
                (__this,(__this->klass->vtable)._32_CaseWeaponReload.method);
      return;
    case 9:
                                              (*(__this->klass->vtable)._33_CaseWeaponReloadStop.methodPtr)
                (__this,(__this->klass->vtable)._33_CaseWeaponReloadStop.method);
      return;
    case 10:
                                              (*(__this->klass->vtable)._34_CaseWeaponInterrupted.methodPtr)
                (__this,(__this->klass->vtable)._34_CaseWeaponInterrupted.method);
      return;
    }
  }
  return;
}


// RVA 0x20d3280


void MoreMountains_TopDownEngine_Weapon__CaseWeaponStart
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  longlong lVar5;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar6;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar7;
  
  if (0.0 < this->DelayBeforeUse) {
    this->_delayBeforeUseCounter = this->DelayBeforeUse;
    pMVar1 = this->WeaponState;
    if (pMVar1 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
                                              (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
                (pMVar1,2,(pMVar1->klass->vtable)._12_ChangeState.method);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  lVar5 = (*(__this->klass->vtable)._36_ShootRequestCo.methodPtr)
                    (0,(__this->klass->vtable)._36_ShootRequestCo.method);
  if (lVar5 == 0) {
    uVar6 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar6);
    pSVar7 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar7);
    uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar6);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if (__this == (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)0x0,_Str_obj);
    /*NullRef*/ THROW();
    return;
  }
  lVar2 = this->super.super.super.super.super.m_CachedPtr;
  if (lVar2 == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)__this,_Str_obj);
  }
  if (_DAT_184bf3238 == (code *)0x0) {
    _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
  }
  cVar4 = (*_DAT_184bf3238)(lVar2);
  if (cVar4 != '\0') {
    if (DAT_184bf31d7 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                   );
      DAT_184bf31d7 = '\x01';
    }
    lVar2 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3248 == (code *)0x0) {
      _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
    }
                                            (*_DAT_184bf3248)(lVar2,lVar5);
    return;
  }
  uVar6 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar6);
  pSVar7 = (System_String_o *)
           func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
  System_ArgumentException___ctor(__this_01,pSVar7);
  uVar6 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
  FUN_18044fd80(__this_01,uVar6);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x20d2f30


void MoreMountains_TopDownEngine_Weapon__CaseWeaponDelayBeforeUse
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *routine;
  float fVar1;
  float fVar2;
  
  fVar2 = this->_delayBeforeUseCounter;
  fVar1 = UnityEngine_Time__get_deltaTime();
  fVar2 = fVar2 - fVar1;
  this->_delayBeforeUseCounter = fVar2;
  if (fVar2 <= 0.0) {
    routine = (System_Collections_IEnumerator_o *)
              (*(__this->klass->vtable)._36_ShootRequestCo.methodPtr)
                        (__this,(__this->klass->vtable)._36_ShootRequestCo.method);
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,routine);
  }
  return;
}


// RVA 0x20d3320


void MoreMountains_TopDownEngine_Weapon__CaseWeaponUse
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar1;
  code *pcVar2;
  
  (*(__this->klass->vtable)._38_WeaponUse.methodPtr)
            (__this,(__this->klass->vtable)._38_WeaponUse.method);
  pMVar1 = this->WeaponState;
  this->_delayBetweenUsesCounter = this->TimeBetweenUses;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
                                            (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar1,4,(pMVar1->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d2f90


void MoreMountains_TopDownEngine_Weapon__CaseWeaponDelayBetweenUses
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  float fVar7;
  float fVar8;
  
  if ((this->_triggerReleased != false) &&
     (this->TimeBetweenUsesReleaseInterruption != false)) {
                                            (*(__this->klass->vtable)._41_TurnWeaponOff.methodPtr)
              (__this,(__this->klass->vtable)._41_TurnWeaponOff.method);
    return;
  }
  fVar8 = this->_delayBetweenUsesCounter;
  fVar7 = UnityEngine_Time__get_deltaTime();
  fVar8 = fVar8 - fVar7;
  this->_delayBetweenUsesCounter = fVar8;
  if (0.0 < fVar8) {
    return;
  }
  if ((this->TriggerMode == 1) && (this->_triggerReleased == false)) {
    lVar4 = (*(__this->klass->vtable)._36_ShootRequestCo.methodPtr)
                      (__this,(__this->klass->vtable)._36_ShootRequestCo.method);
    if (lVar4 == 0) {
      uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
      __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
      pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
      System_NullReferenceException___ctor(__this_00,pSVar6);
      uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
      FUN_18044fd80(__this_00,uVar5);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (__this != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      lVar1 = this->super.super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  ((Il2CppObject *)__this,_Str_obj);
      }
      if (_DAT_184bf3238 == (code *)0x0) {
        _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
      }
      cVar3 = (*_DAT_184bf3238)(lVar1);
      if (cVar3 != '\0') {
        if (DAT_184bf31d7 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                       );
          DAT_184bf31d7 = '\x01';
        }
        lVar1 = this->super.super.super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)__this);
        }
        if (_DAT_184bf3248 == (code *)0x0) {
          _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
        }
                                                (*_DAT_184bf3248)(lVar1,lVar4);
        return;
      }
      uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
      __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
      pSVar6 = (System_String_o *)
               func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
      System_ArgumentException___ctor(__this_01,pSVar6);
      uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
      FUN_18044fd80(__this_01,uVar5);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)0x0,_Str_obj);
    /*NullRef*/ THROW();
    return;
  }
                                          (*(__this->klass->vtable)._41_TurnWeaponOff.methodPtr)
            (__this,(__this->klass->vtable)._41_TurnWeaponOff.method);
  return;
}


// RVA 0x20d32f0


void MoreMountains_TopDownEngine_Weapon__CaseWeaponStop
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->WeaponState;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
                                            (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar1,0,(pMVar1->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d30a0


void MoreMountains_TopDownEngine_Weapon__CaseWeaponReloadNeeded
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar1;
  code *pcVar2;
  
  (*(__this->klass->vtable)._45_ReloadNeeded.methodPtr)
            (__this,(__this->klass->vtable)._45_ReloadNeeded.method);
  (*(__this->klass->vtable)._44_ResetMovementMultiplier.methodPtr)
            (__this,(__this->klass->vtable)._44_ResetMovementMultiplier.method);
  pMVar1 = this->WeaponState;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
                                            (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar1,0,(pMVar1->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d3100


void MoreMountains_TopDownEngine_Weapon__CaseWeaponReloadStart
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar1;
  code *pcVar2;
  
  (*(__this->klass->vtable)._47_ReloadWeapon.methodPtr)
            (__this,(__this->klass->vtable)._47_ReloadWeapon.method);
  pMVar1 = this->WeaponState;
  this->_reloadingCounter = this->ReloadTime;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
                                            (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar1,8,(pMVar1->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d3200


void MoreMountains_TopDownEngine_Weapon__CaseWeaponReload
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  
  (*(__this->klass->vtable)._44_ResetMovementMultiplier.methodPtr)
            (__this,(__this->klass->vtable)._44_ResetMovementMultiplier.method);
  fVar4 = this->_reloadingCounter;
  fVar3 = UnityEngine_Time__get_deltaTime();
  fVar4 = fVar4 - fVar3;
  this->_reloadingCounter = fVar4;
  if (fVar4 <= 0.0) {
    pMVar1 = this->WeaponState;
    if (pMVar1 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar1,9,(pMVar1->klass->vtable)._12_ChangeState.method);
  }
  return;
}


// RVA 0x20d3150


void MoreMountains_TopDownEngine_Weapon__CaseWeaponReloadStop
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  
  pMVar1 = this->WeaponState;
  this->_reloading = false;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
    (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)(pMVar1,0);
    x = (UnityEngine_Object_o *)(*(__this->klass->vtable)._10_get_WeaponAmmo.methodPtr)(__this);
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      this->CurrentAmmoLoaded = this->MagazineSize;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d3040


void MoreMountains_TopDownEngine_Weapon__CaseWeaponInterrupted
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar1;
  code *pcVar2;
  
  (*(__this->klass->vtable)._41_TurnWeaponOff.methodPtr)
            (__this,(__this->klass->vtable)._41_TurnWeaponOff.method);
  (*(__this->klass->vtable)._44_ResetMovementMultiplier.methodPtr)
            (__this,(__this->klass->vtable)._44_ResetMovementMultiplier.method);
  pMVar1 = this->WeaponState;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
                                            (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar1,0,(pMVar1->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d3f10


void MoreMountains_TopDownEngine_Weapon__Interrupt
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar1;
  code *pcVar2;
  
  if (this->Interruptable == false) {
    return;
  }
  pMVar1 = this->WeaponState;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
                                            (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar1,10,(pMVar1->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d46d0


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_Weapon__ShootRequestCo
          (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(MoreMountains_TopDownEngine_Weapon_<ShootRequestCo>d__148_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x20d4740


void MoreMountains_TopDownEngine_Weapon__ShootRequest
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponPreventShooting_o *pMVar1;
  Il2CppMethodPointer pIVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  UnityEngine_Object_o *pUVar6;
  longlong *plVar7;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__c *pMVar8;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar9;
  MethodInfo *pMVar10;
  
  if (this->_reloading != false) {
    return;
  }
  pMVar1 = this->_weaponPreventShooting;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pMVar1 = this->_weaponPreventShooting;
    if (pMVar1 == (MoreMountains_TopDownEngine_WeaponPreventShooting_o *)0x0) goto DAT_1820d499e;
    cVar5 = (*(code *)pMVar1->klass[1]._1.image)(pMVar1,pMVar1->klass[1]._1.gc_desc);
    if (cVar5 == '\0') {
      return;
    }
  }
  pIVar2 = (__this->klass->vtable)._10_get_WeaponAmmo.methodPtr;
  if (this->MagazineBased == false) {
    pUVar6 = (UnityEngine_Object_o *)(*pIVar2)();
    bVar4 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      plVar7 = (longlong *)
               (*(__this->klass->vtable)._10_get_WeaponAmmo.methodPtr)
                         (__this,(__this->klass->vtable)._10_get_WeaponAmmo.method);
      if (plVar7 == (longlong *)0x0) goto DAT_1820d499e;
      cVar5 = (**(code **)(*plVar7 + 0x1f8))(plVar7,*(undefined8 *)(*plVar7 + 0x200));
      pMVar9 = this->WeaponState;
      if (pMVar9 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)
      goto DAT_1820d499e;
      pMVar8 = pMVar9->klass;
      pMVar10 = (pMVar8->vtable)._12_ChangeState.method;
      if (cVar5 != '\0') goto code_r0x0001820d4988;
      goto code_r0x0001820d486c;
    }
DAT_1820d4972:
    pMVar9 = this->WeaponState;
    if (pMVar9 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
      pMVar8 = pMVar9->klass;
      pMVar10 = (pMVar8->vtable)._12_ChangeState.method;
code_r0x0001820d4988:
                                              (*(pMVar8->vtable)._12_ChangeState.methodPtr)(pMVar9,3,pMVar10);
      return;
    }
  }
  else {
    pUVar6 = (UnityEngine_Object_o *)(*pIVar2)(__this);
    bVar4 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      plVar7 = (longlong *)
               (*(__this->klass->vtable)._10_get_WeaponAmmo.methodPtr)
                         (__this,(__this->klass->vtable)._10_get_WeaponAmmo.method);
      if (plVar7 == (longlong *)0x0) goto DAT_1820d499e;
      cVar5 = (**(code **)(*plVar7 + 0x1f8))(plVar7,*(undefined8 *)(*plVar7 + 0x200));
      if (cVar5 != '\0') goto DAT_1820d4972;
      if ((this->AutoReload != false) && (this->MagazineBased != false))
      goto code_r0x0001820d4954;
    }
    else {
      if (0 < this->CurrentAmmoLoaded) {
        pMVar9 = this->WeaponState;
        if (pMVar9 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
          (*(pMVar9->klass->vtable)._12_ChangeState.methodPtr)
                    (pMVar9,3,(pMVar9->klass->vtable)._12_ChangeState.method);
          this->CurrentAmmoLoaded =
               this->CurrentAmmoLoaded - this->AmmoConsumedPerShot;
          return;
        }
        goto DAT_1820d499e;
      }
      if (this->AutoReload != bVar4) {
code_r0x0001820d4954:
                                                (*(__this->klass->vtable)._46_InitiateReloadWeapon.methodPtr)
                  (__this,(__this->klass->vtable)._46_InitiateReloadWeapon.method);
        return;
      }
    }
    pMVar9 = this->WeaponState;
    if (pMVar9 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
      pMVar8 = pMVar9->klass;
      pMVar10 = (pMVar8->vtable)._12_ChangeState.method;
code_r0x0001820d486c:
      (*(pMVar8->vtable)._12_ChangeState.methodPtr)(pMVar9,6,pMVar10);
      return;
    }
  }
DAT_1820d499e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d5ce0


void MoreMountains_TopDownEngine_Weapon__WeaponUse
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._39_ApplyRecoil.methodPtr)
            (__this,(__this->klass->vtable)._39_ApplyRecoil.method);
                                          (*(__this->klass->vtable)._52_TriggerWeaponUsedFeedback.methodPtr)
            (__this,(__this->klass->vtable)._52_TriggerWeaponUsedFeedback.method);
  return;
}


// RVA 0x20d2d50


void MoreMountains_TopDownEngine_Weapon__ApplyRecoil
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TopDownController_o *pMVar1;
  code *pcVar2;
  ulonglong uVar3;
  bool bVar4;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (this->RecoilForce != 0.0) {
    pMVar1 = this->_controller;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar4) {
      return;
    }
    x = (UnityEngine_Object_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
    bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar4) {
      return;
    }
    pMVar1 = this->_controller;
    if (this->_controllerIs3D == false) {
      if (this->Flipped != false) {
        pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if ((pUVar5 != (UnityEngine_Transform_o *)0x0) &&
           (pUVar6 = UnityEngine_Transform__get_right(&UStack_18,pUVar5),
           pMVar1 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0)) {
          UStack_28.x = (pUVar6->fields).x;
          UStack_28.y = (pUVar6->fields).y;
          UStack_28.z = (pUVar6->fields).z;
          (*(pMVar1->klass->vtable)._34_Impact.methodPtr)
                    (pMVar1,&UStack_28,this->RecoilForce,
                     (pMVar1->klass->vtable)._34_Impact.method);
          return;
        }
        goto DAT_1820d2f20;
      }
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto DAT_1820d2f20;
      pUVar6 = UnityEngine_Transform__get_right
                         ((UnityEngine_Vector3_o *)&UStack_28,pUVar5);
    }
    else {
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto DAT_1820d2f20;
      pUVar6 = UnityEngine_Transform__get_forward
                         ((UnityEngine_Vector3_o *)&UStack_28,pUVar5);
    }
    uVar3._0_4_ = (pUVar6->fields).x;
    uVar3._4_4_ = (pUVar6->fields).y;
    UStack_28.z = -(pUVar6->fields).z;
    if (pMVar1 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
DAT_1820d2f20:
      /*NullRef*/ THROW();
      return;
    }
    UStack_28._0_8_ = uVar3 ^ 0x8000000080000000;
    (*(pMVar1->klass->vtable)._34_Impact.methodPtr)
              (pMVar1,&UStack_28,this->RecoilForce,
               (pMVar1->klass->vtable)._34_Impact.method);
  }
  return;
}


// RVA 0x20d5c30


void MoreMountains_TopDownEngine_Weapon__WeaponInputStop
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  if (this->_reloading == false) {
    pMVar1 = this->_characterMovement;
    this->_triggerReleased = true;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if ((bVar3) && (this->ModifyMovementWhileAttacking != false)) {
      pMVar1 = this->_characterMovement;
      if (pMVar1 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      (pMVar1->fields)._movementSpeedMultiplier = this->_movementMultiplierStorage;
      this->_movementMultiplierStorage = 1.0;
    }
  }
  return;
}


// RVA 0x20d4d40


void MoreMountains_TopDownEngine_Weapon__TurnWeaponOff
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar1;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__c *pMVar2;
  MoreMountains_TopDownEngine_Weapon_c *pMVar3;
  MoreMountains_TopDownEngine_ComboWeapon_o *pMVar4;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar5;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  UnityEngine_Object_o *x;
  longlong *plVar11;
  
  if ((this->WeaponState !=
       (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) &&
     (pMVar1 = this->WeaponState, pMVar2 = pMVar1->klass,
     iVar10 = (*(pMVar2->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar1,(pMVar2->vtable)._8_get_CurrentState.method), iVar10 != 0)) {
    pMVar1 = this->WeaponState;
    if (pMVar1 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
DAT_1820d4fb9:
      /*NullRef*/ THROW();
      return;
    }
    iVar10 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                       (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar10 != 5) {
      pMVar3 = __this->klass;
      this->_triggerReleased = true;
      (*(pMVar3->vtable)._53_TriggerWeaponStopFeedback.methodPtr)
                (__this,(pMVar3->vtable)._53_TriggerWeaponStopFeedback.method);
      pMVar1 = this->WeaponState;
      if (pMVar1 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)
      goto DAT_1820d4fb9;
      (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)(pMVar1,5);
      (*(__this->klass->vtable)._44_ResetMovementMultiplier.methodPtr)(__this);
      pMVar4 = this->_comboWeapon;
      bVar8 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
      if (bVar8) {
        pMVar4 = this->_comboWeapon;
        if (pMVar4 == (MoreMountains_TopDownEngine_ComboWeapon_o *)0x0) goto DAT_1820d4fb9;
        (*(pMVar4->klass->vtable)._9_WeaponStopped.methodPtr)();
      }
      if (this->PreventAllMovementWhileInUse != false) {
        pMVar5 = this->_characterMovement;
        bVar8 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
        if (bVar8) {
          pMVar5 = this->_characterMovement;
          if (pMVar5 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) goto DAT_1820d4fb9;
          (*(pMVar5->klass->vtable)._42_set_MovementForbidden.methodPtr)();
        }
      }
      if (this->PreventAllAimWhileInUse != false) {
        pMVar6 = this->_weaponAim;
        bVar8 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0);
        if (bVar8) {
          pMVar6 = this->_weaponAim;
          if (pMVar6 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto DAT_1820d4fb9;
          (pMVar6->fields).AimControlActive = true;
        }
      }
      if (this->NoInputReload != false) {
        x = (UnityEngine_Object_o *)(*(__this->klass->vtable)._10_get_WeaponAmmo.methodPtr)(__this);
        bVar8 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar8) {
          plVar11 = (longlong *)
                    (*(__this->klass->vtable)._10_get_WeaponAmmo.methodPtr)
                              (__this,(__this->klass->vtable)._10_get_WeaponAmmo.method);
          if (plVar11 == (longlong *)0x0) goto DAT_1820d4fb9;
          cVar9 = (**(code **)(*plVar11 + 0x1f8))(plVar11,*(undefined8 *)(*plVar11 + 0x200));
          bVar8 = cVar9 == '\0';
        }
        else {
          bVar8 = this->CurrentAmmoLoaded < 1;
        }
        if (bVar8) {
          (*(__this->klass->vtable)._46_InitiateReloadWeapon.methodPtr)
                    (__this,(__this->klass->vtable)._46_InitiateReloadWeapon.method);
        }
      }
      (*(__this->klass->vtable)._43_OnAttackEnded.methodPtr)
                (__this,(__this->klass->vtable)._43_OnAttackEnded.method);
    }
  }
  return;
}


// RVA 0x20d4200


void MoreMountains_TopDownEngine_Weapon__ResetMovementMultiplier
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  pMVar1 = this->_characterMovement;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (((bVar3) && (this->ModifyMovementWhileAttacking != false)) &&
     (this->_movementSpeedMultiplierSet != false)) {
    pMVar1 = this->_characterMovement;
    if (pMVar1 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (pMVar1->fields)._movementSpeedMultiplier = this->_movementMultiplierStorage;
    this->_movementMultiplierStorage = 1.0;
    this->_movementSpeedMultiplierSet = false;
  }
  return;
}


// RVA 0x20d41c0


void MoreMountains_TopDownEngine_Weapon__ReloadNeeded
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._54_TriggerWeaponReloadNeededFeedback.methodPtr)
            (__this,(__this->klass->vtable)._54_TriggerWeaponReloadNeededFeedback.method);
  return;
}


// RVA 0x20d3d70


void MoreMountains_TopDownEngine_Weapon__InitiateReloadWeapon
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar2;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar3;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Object_o *exists;
  longlong lVar7;
  
  if (this->PreventReloadIfAmmoEmpty != false) {
    exists = (UnityEngine_Object_o *)(*(__this->klass->vtable)._10_get_WeaponAmmo.methodPtr)(__this)
    ;
    bVar6 = UnityEngine_Object__op_Implicit(exists);
    if (bVar6) {
      lVar7 = (*(__this->klass->vtable)._10_get_WeaponAmmo.methodPtr)(__this);
      if (lVar7 == 0) goto code_r0x0001820d3f06;
      if (*(int *)(lVar7 + 0x40) == 0) {
        pMVar1 = this->WeaponReloadImpossibleMMFeedback;
        if (pMVar1 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
          return;
        }
        (*(pMVar1->klass->vtable)._14_PlayFeedbacks.methodPtr)
                  (pMVar1,(pMVar1->klass->vtable)._14_PlayFeedbacks.method);
        return;
      }
    }
  }
  if ((this->_reloading != false) || (this->MagazineBased == false)) {
    return;
  }
  if (this->PreventAllMovementWhileInUse != false) {
    pMVar2 = this->_characterMovement;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pMVar2 = this->_characterMovement;
      if (pMVar2 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0)
      goto code_r0x0001820d3f06;
      (*(pMVar2->klass->vtable)._42_set_MovementForbidden.methodPtr)();
    }
  }
  if (this->PreventAllAimWhileInUse != false) {
    pMVar3 = this->_weaponAim;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pMVar3 = this->_weaponAim;
      if (pMVar3 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto code_r0x0001820d3f06;
      (pMVar3->fields).AimControlActive = true;
    }
  }
  pMVar4 = this->WeaponState;
  if (pMVar4 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
    (*(pMVar4->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar4,7,(pMVar4->klass->vtable)._12_ChangeState.method);
    this->_reloading = true;
    return;
  }
code_r0x0001820d3f06:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d41e0


void MoreMountains_TopDownEngine_Weapon__ReloadWeapon
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  if (this->MagazineBased != false) {
                                            (*(__this->klass->vtable)._55_TriggerWeaponReloadFeedback.methodPtr)
              (__this,(__this->klass->vtable)._55_TriggerWeaponReloadFeedback.method);
    return;
  }
  return;
}


// RVA 0x20d3370


void MoreMountains_TopDownEngine_Weapon__FlipWeapon
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  MoreMountains_TopDownEngine_ComboWeapon_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Object_o *pUVar5;
  longlong *plVar6;
  longlong lVar7;
  UnityEngine_Transform_o *__this_00;
  float fVar8;
  undefined8 uVar9;
  UnityEngine_Vector3_Fields UStack_18;
  
  if (this->WeaponShouldFlip != false) {
    pUVar5 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
    bVar4 = UnityEngine_Object__op_Equality(pUVar5,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      return;
    }
    plVar6 = (longlong *)
             (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                       (__this,(__this->klass->vtable)._6_get_Owner.method);
    if (plVar6 == (longlong *)0x0) {
DAT_1820d3585:
      /*NullRef*/ THROW();
      return;
    }
    pUVar5 = (UnityEngine_Object_o *)(**(code **)(*plVar6 + 0x1f8))(plVar6);
    bVar4 = UnityEngine_Object__op_Equality(pUVar5,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      return;
    }
    if (this->FlipWeaponOnCharacterFlip != bVar4) {
      plVar6 = (longlong *)
               (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                         (__this,(__this->klass->vtable)._6_get_Owner.method);
      if ((plVar6 == (longlong *)0x0) ||
         (lVar7 = (**(code **)(*plVar6 + 0x1f8))(plVar6), lVar7 == 0)) goto DAT_1820d3585;
      pUVar1 = this->_spriteRenderer;
      this->Flipped = *(char *)(lVar7 + 0x174) == '\0';
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pUVar1 = this->_spriteRenderer;
        if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto DAT_1820d3585;
        UnityEngine_SpriteRenderer__set_flipX(pUVar1,this->Flipped);
      }
      else {
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        if (this->Flipped == false) {
          uVar9._0_4_ = this->RightFacingFlipValue.fields.x;
          uVar9._4_4_ = this->RightFacingFlipValue.fields.y;
          fVar8 = this->RightFacingFlipValue.fields.z;
        }
        else {
          uVar9._0_4_ = this->LeftFacingFlipValue.fields.x;
          uVar9._4_4_ = this->LeftFacingFlipValue.fields.y;
          fVar8 = this->LeftFacingFlipValue.fields.z;
        }
        if (__this_00 == (UnityEngine_Transform_o *)0x0) goto DAT_1820d3585;
        UStack_18._0_8_ = uVar9;
        UStack_18.z = fVar8;
        UnityEngine_Transform__set_localScale
                  (__this_00,(UnityEngine_Vector3_o *)&UStack_18);
      }
    }
    pMVar2 = this->_comboWeapon;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pMVar2 = this->_comboWeapon;
      if (pMVar2 == (MoreMountains_TopDownEngine_ComboWeapon_o *)0x0) goto DAT_1820d3585;
      (*(pMVar2->klass->vtable)._11_FlipUnusedWeapons.methodPtr)
                (pMVar2,(pMVar2->klass->vtable)._11_FlipUnusedWeapons.method);
    }
  }
  return;
}


// RVA 0x20d5b60


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_Weapon__WeaponDestruction
          (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Gyroscope_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  __this_00 = (UnityEngine_Gyroscope_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_Weapon_<WeaponDestruction>d__161_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24___ctor(__this_00,0);
  if (__this_00 != (UnityEngine_Gyroscope_o *)0x0) {
    __this_00[1].monitor = __this;
    func_0x00018044ee10(&__this_00[1].monitor,__this);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}


// RVA 0x20d2aa0


void MoreMountains_TopDownEngine_Weapon__ApplyOffset
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Object_o *pUVar7;
  longlong *plVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Vector3_Fields UStack_18;
  
  if (this->WeaponCurrentlyActive != false) {
    fVar4 = this->WeaponAttachmentOffset.fields.z;
    fVar1 = this->WeaponAttachmentOffset.fields.y;
    this->_weaponAttachmentOffset.fields.x =
         this->WeaponAttachmentOffset.fields.x;
    this->_weaponAttachmentOffset.fields.y = fVar1;
    this->_weaponAttachmentOffset.fields.z = fVar4;
    pUVar7 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
    bVar6 = UnityEngine_Object__op_Equality(pUVar7,(UnityEngine_Object_o *)0x0);
    if (!bVar6) {
      plVar8 = (longlong *)
               (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                         (__this,(__this->klass->vtable)._6_get_Owner.method);
      if (plVar8 != (longlong *)0x0) {
        pUVar7 = (UnityEngine_Object_o *)(**(code **)(*plVar8 + 0x1f8))(plVar8);
        bVar6 = UnityEngine_Object__op_Inequality
                          (pUVar7,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          if (this->Flipped != false) {
            this->_weaponAttachmentOffset.fields.x =
                 -this->WeaponAttachmentOffset.fields.x;
          }
          pUVar9 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this);
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            pUVar9 = UnityEngine_Transform__get_parent(pUVar9);
            bVar6 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0);
            if (!bVar6) {
              return;
            }
            pUVar9 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this);
            if ((pUVar9 != (UnityEngine_Transform_o *)0x0) &&
               (pUVar9 = UnityEngine_Transform__get_parent(pUVar9),
               pUVar9 != (UnityEngine_Transform_o *)0x0)) {
              pUVar10 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_18,pUVar9);
              fVar4 = this->_weaponAttachmentOffset.fields.y;
              fVar1 = (pUVar10->fields).y;
              fVar2 = this->_weaponAttachmentOffset.fields.z;
              fVar3 = (pUVar10->fields).z;
              this->_weaponOffset.fields.x =
                   this->_weaponAttachmentOffset.fields.x + (pUVar10->fields).x;
              this->_weaponOffset.fields.y = fVar4 + fVar1;
              this->_weaponOffset.fields.z = fVar2 + fVar3;
              pUVar9 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this);
              if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                UStack_18.z = this->_weaponOffset.fields.z;
                UStack_18.x = this->_weaponOffset.fields.x;
                UStack_18.y = this->_weaponOffset.fields.y;
                UnityEngine_Transform__set_position
                          (pUVar9,(UnityEngine_Vector3_o *)&UStack_18);
                return;
              }
            }
          }
        }
        else {
          pUVar9 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this);
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            pUVar9 = UnityEngine_Transform__get_parent(pUVar9);
            bVar6 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0);
            if (!bVar6) {
              return;
            }
            fVar1 = this->_weaponAttachmentOffset.fields.y;
            fVar4 = this->_weaponAttachmentOffset.fields.z;
            this->_weaponOffset.fields.x =
                 this->_weaponAttachmentOffset.fields.x;
            this->_weaponOffset.fields.y = fVar1;
            this->_weaponOffset.fields.z = fVar4;
            pUVar9 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this);
            if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
              UStack_18.z = this->_weaponOffset.fields.z;
              UStack_18.x = this->_weaponOffset.fields.x;
              UStack_18.y = this->_weaponOffset.fields.y;
              UnityEngine_Transform__set_localPosition
                        (pUVar9,(UnityEngine_Vector3_o *)&UStack_18);
              return;
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20d4b10


void MoreMountains_TopDownEngine_Weapon__TriggerWeaponStartFeedback
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar3;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar1 = this->WeaponStartMMFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    uStack_28._0_4_ = (pUVar3->fields).x;
    uStack_28._4_4_ = (pUVar3->fields).y;
    fStack_20 = (pUVar3->fields).z;
    (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar1,&uStack_28,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
  }
  return;
}


// RVA 0x20d4c10


void MoreMountains_TopDownEngine_Weapon__TriggerWeaponUsedFeedback
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar5;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar1 = this->WeaponUsedMMFeedbackAlt;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if ((bVar3) && (iVar4 = MoreMountains_Tools_MMMaths__RollADice(2), 1 < iVar4)) {
    pMVar1 = this->WeaponUsedMMFeedbackAlt;
  }
  else {
    pMVar1 = this->WeaponUsedMMFeedback;
  }
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar5 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    uStack_28._0_4_ = (pUVar5->fields).x;
    uStack_28._4_4_ = (pUVar5->fields).y;
    fStack_20 = (pUVar5->fields).z;
    (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar1,&uStack_28,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
  }
  return;
}


// RVA 0x20d4b90


void MoreMountains_TopDownEngine_Weapon__TriggerWeaponStopFeedback
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar3;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar1 = this->WeaponStopMMFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    uStack_28._0_4_ = (pUVar3->fields).x;
    uStack_28._4_4_ = (pUVar3->fields).y;
    fStack_20 = (pUVar3->fields).z;
    (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar1,&uStack_28,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
  }
  return;
}


// RVA 0x20d4a90


void MoreMountains_TopDownEngine_Weapon__TriggerWeaponReloadNeededFeedback
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar3;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar1 = this->WeaponReloadNeededMMFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    uStack_28._0_4_ = (pUVar3->fields).x;
    uStack_28._4_4_ = (pUVar3->fields).y;
    fStack_20 = (pUVar3->fields).z;
    (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar1,&uStack_28,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
  }
  return;
}


// RVA 0x20d4a10


void MoreMountains_TopDownEngine_Weapon__TriggerWeaponReloadFeedback
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar3;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar1 = this->WeaponReloadMMFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    uStack_28._0_4_ = (pUVar3->fields).x;
    uStack_28._4_4_ = (pUVar3->fields).y;
    fStack_20 = (pUVar3->fields).z;
    (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar1,&uStack_28,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
  }
  return;
}


// RVA 0x20d3840


void MoreMountains_TopDownEngine_Weapon__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_HashSet_int___o *pSVar3;
  System_Collections_Generic_HashSet_int__array *pSVar4;
  UnityEngine_Object_o *x;
  code *pcVar5;
  longlong lVar6;
  bool bVar7;
  System_Collections_Generic_List_Animator__o *pSVar8;
  System_Collections_Generic_HashSet_int__o *pSVar9;
  Il2CppObject *pIVar10;
  Il2CppObject *pIVar11;
  UnityEngine_Animator_o *pUVar12;
  UnityEngine_Component_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  int index;
  
  pSVar8 = this->Animators;
  if (pSVar8 != (System_Collections_Generic_List_Animator__o *)0x0) {
    if ((pSVar8->fields)._size < 1) {
code_r0x0001820d3ae3:
      x = (UnityEngine_Object_o *)this->_ownerAnimator;
      bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        pSVar9 = (System_Collections_Generic_HashSet_int__o *)
                 func_0x00018044fd60(System_Collections_Generic_HashSet<int>_TypeInfo);
        System_Collections_Generic_HashSet<int>___ctor
                  (pSVar9,_Method_System_Collections_Generic_HashSet<int>__ctor__);
        this->_ownerAnimatorParameters = pSVar9;
        func_0x00018044ee10(&this->_ownerAnimatorParameters,pSVar9);
        (*(__this->klass->vtable)._57_AddParametersToAnimator.methodPtr)
                  (__this,this->_ownerAnimator,this->_ownerAnimatorParameters,
                   (__this->klass->vtable)._57_AddParametersToAnimator.method);
        if (this->PerformAnimatorSanityChecks == false) {
          pUVar12 = this->_ownerAnimator;
          if (pUVar12 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001820d3b99;
          UnityEngine_Animator__set_logWarnings(pUVar12,false);
        }
      }
      return;
    }
    index = 0;
    while( true ) {
      if ((pSVar8->fields)._size <= index) goto code_r0x0001820d3ae3;
      pSVar3 = this->_animatorParameters;
      pSVar9 = (System_Collections_Generic_HashSet_int__o *)
               func_0x00018044fd60(System_Collections_Generic_HashSet<int>_TypeInfo);
      System_Collections_Generic_HashSet<int>___ctor
                (pSVar9,_Method_System_Collections_Generic_HashSet<int>__ctor__);
      lVar6 = _Method_System_Collections_Generic_List<HashSet<int>>_Add__;
      if (pSVar3 == (System_Collections_Generic_List_HashSet_int___o *)0x0) break;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar4 = (pSVar3->fields)._items;
      if (pSVar4 == (System_Collections_Generic_HashSet_int__array *)0x0) break;
      uVar2 = (pSVar3->fields)._size;
      if (uVar2 < (uint)pSVar4->max_length) {
        (pSVar3->fields)._size = uVar2 + 1;
        if ((uint)pSVar4->max_length <= uVar2) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pSVar4->m_Items[(int)uVar2] = pSVar9;
        func_0x00018044ee10(pSVar4->m_Items + (int)uVar2,pSVar9);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)pSVar9,
                   *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70)
                  );
      }
      pSVar8 = this->Animators;
      if (pSVar8 == (System_Collections_Generic_List_Animator__o *)0x0) break;
      pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar8,index,
                           _Method_System_Collections_Generic_List<Animator>_get_Item__);
      pSVar3 = this->_animatorParameters;
      if (pSVar3 == (System_Collections_Generic_List_HashSet_int___o *)0x0) break;
      pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar3,index,
                           _Method_System_Collections_Generic_List<HashSet<int>>_get_Item__);
      (*(__this->klass->vtable)._57_AddParametersToAnimator.methodPtr)
                (__this,pIVar10,pIVar11,(__this->klass->vtable)._57_AddParametersToAnimator.method);
      if (this->PerformAnimatorSanityChecks == false) {
        pSVar8 = this->Animators;
        if ((pSVar8 == (System_Collections_Generic_List_Animator__o *)0x0) ||
           (pUVar12 = (UnityEngine_Animator_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar8,index,
                                 _Method_System_Collections_Generic_List<Animator>_get_Item__),
           pUVar12 == (UnityEngine_Animator_o *)0x0)) break;
        UnityEngine_Animator__set_logWarnings(pUVar12,false);
      }
      if (this->MirrorCharacterAnimatorParameters != false) {
        pSVar8 = this->Animators;
        if ((((pSVar8 == (System_Collections_Generic_List_Animator__o *)0x0) ||
             (__this_00 = (UnityEngine_Component_o *)
                          System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar8,index,
                                     _Method_System_Collections_Generic_List<Animator>_get_Item__),
             __this_00 == (UnityEngine_Component_o *)0x0)) ||
            (__this_01 = UnityEngine_Component__get_gameObject(__this_00),
            __this_01 == (UnityEngine_GameObject_o *)0x0)) ||
           (pIVar10 = UnityEngine_GameObject__AddComponent<object>
                                (__this_01,
                                 _Method_UnityEngine_GameObject_AddComponent<MMAnimatorMirror>__),
           pIVar10 == (Il2CppObject *)0x0)) break;
        pIVar10[2].klass = (Il2CppClass *)this->_ownerAnimator;
        func_0x00018044ee10(pIVar10 + 2);
        pSVar8 = this->Animators;
        if (pSVar8 == (System_Collections_Generic_List_Animator__o *)0x0) break;
        pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar8,index,
                             _Method_System_Collections_Generic_List<Animator>_get_Item__);
        pIVar10[2].monitor = pIVar11;
        func_0x00018044ee10(&pIVar10[2].monitor,pIVar11);
        (*pIVar10->klass->vtable[5].methodPtr)(pIVar10);
      }
      pSVar8 = this->Animators;
      index = index + 1;
      if (pSVar8 == (System_Collections_Generic_List_Animator__o *)0x0) break;
    }
  }
code_r0x0001820d3b99:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d27d0


void MoreMountains_TopDownEngine_Weapon__AddParametersToAnimator
               (MoreMountains_TopDownEngine_Weapon_o *__this,UnityEngine_Animator_o *animator,
               System_Collections_Generic_HashSet_int__o *list,MethodInfo *method)

{
  System_String_o *pSVar1;
  MoreMountains_TopDownEngine_ComboWeapon_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  
  pSVar1 = this->EquippedAnimationParameter;
  MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
            (animator,pSVar1,&this->_equippedAnimationParameter,4,list)
  ;
  MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
            (animator,this->WeaponAngleAnimationParameter,
             &this->_weaponAngleAnimationParameter,1,list);
  MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
            (animator,this->WeaponAngleRelativeAnimationParameter,
             &this->_weaponAngleRelativeAnimationParameter,1,list);
  MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
            (animator,this->IdleAnimationParameter,
             &this->_idleAnimationParameter,4,list);
  MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
            (animator,this->StartAnimationParameter,
             &this->_startAnimationParameter,4,list);
  MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
            (animator,this->DelayBeforeUseAnimationParameter,
             &this->_delayBeforeUseAnimationParameter,4,list);
  MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
            (animator,this->DelayBetweenUsesAnimationParameter,
             &this->_delayBetweenUsesAnimationParameter,4,list);
  MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
            (animator,this->StopAnimationParameter,
             &this->_stopAnimationParameter,4,list);
  MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
            (animator,this->ReloadStartAnimationParameter,
             &this->_reloadStartAnimationParameter,4,list);
  MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
            (animator,this->ReloadStopAnimationParameter,
             &this->_reloadStopAnimationParameter,4,list);
  MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
            (animator,this->ReloadAnimationParameter,
             &this->_reloadAnimationParameter,4,list);
  MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
            (animator,this->SingleUseAnimationParameter,
             &this->_singleUseAnimationParameter,4,list);
  MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
            (animator,this->UseAnimationParameter,
             &this->_useAnimationParameter,4,list);
  pMVar2 = this->_comboWeapon;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pMVar2 = this->_comboWeapon;
    if (pMVar2 == (MoreMountains_TopDownEngine_ComboWeapon_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pSVar1 = (pMVar2->fields).ComboInProgressAnimationParameter;
    MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
              (animator,pSVar1,&this->_comboInProgressAnimationParameter,4,list);
  }
  return;
}


// RVA 0x20d5300


void MoreMountains_TopDownEngine_Weapon__UpdateAnimator
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Animator__o *pSVar1;
  System_Collections_Generic_List_HashSet_int___o *__this_00;
  UnityEngine_Object_o *x;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *pIVar4;
  Il2CppObject *pIVar5;
  int index;
  
  index = 0;
  pSVar1 = this->Animators;
  while (pSVar1 != (System_Collections_Generic_List_Animator__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      x = (UnityEngine_Object_o *)this->_ownerAnimator;
      bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (((bVar3) &&
          (this->WeaponState !=
           (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) &&
         (this->_ownerAnimatorParameters !=
          (System_Collections_Generic_HashSet_int__o *)0x0)) {
        (*(__this->klass->vtable)._59_UpdateAnimator.methodPtr)
                  (__this,this->_ownerAnimator,this->_ownerAnimatorParameters,
                   (__this->klass->vtable)._59_UpdateAnimator.method);
      }
      return;
    }
    pSVar1 = this->Animators;
    if (pSVar1 == (System_Collections_Generic_List_Animator__o *)0x0) break;
    pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)pSVar1,index,
                        _Method_System_Collections_Generic_List<Animator>_get_Item__);
    __this_00 = this->_animatorParameters;
    if (__this_00 == (System_Collections_Generic_List_HashSet_int___o *)0x0) break;
    pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)__this_00,index,
                        _Method_System_Collections_Generic_List<HashSet<int>>_get_Item__);
    (*(__this->klass->vtable)._59_UpdateAnimator.methodPtr)
              (__this,pIVar4,pIVar5,(__this->klass->vtable)._59_UpdateAnimator.method);
    index = index + 1;
    pSVar1 = this->Animators;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d5450


void MoreMountains_TopDownEngine_Weapon__UpdateAnimator
               (MoreMountains_TopDownEngine_Weapon_o *__this,UnityEngine_Animator_o *animator,
               System_Collections_Generic_HashSet_int__o *list,MethodInfo *method)

{
  bool bVar1;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar2;
  longlong *plVar3;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar4;
  MoreMountains_TopDownEngine_ComboWeapon_o *pMVar5;
  MoreMountains_TopDownEngine_Weapon_array *pMVar6;
  code *pcVar7;
  int iVar8;
  UnityEngine_Object_o *x;
  longlong lVar9;
  int32_t iVar10;
  uint uVar11;
  bool bVar12;
  float fVar13;
  
  iVar10 = this->_equippedAnimationParameter;
  uVar11 = 0;
  MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
            (animator,iVar10,true,list,true);
  pMVar2 = this->WeaponState;
  if (pMVar2 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)
  goto code_r0x0001820d5b0a;
  iVar10 = this->_idleAnimationParameter;
  iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                    (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
  MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
            (animator,iVar10,iVar8 == 0,list,this->PerformAnimatorSanityChecks);
  pMVar2 = this->WeaponState;
  if (pMVar2 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)
  goto code_r0x0001820d5b0a;
  iVar10 = this->_startAnimationParameter;
  iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                    (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
  MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
            (animator,iVar10,iVar8 == 1,list,this->PerformAnimatorSanityChecks);
  pMVar2 = this->WeaponState;
  if (pMVar2 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)
  goto code_r0x0001820d5b0a;
  iVar10 = this->_delayBeforeUseAnimationParameter;
  iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                    (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
  MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
            (animator,iVar10,iVar8 == 2,list,this->PerformAnimatorSanityChecks);
  pMVar2 = this->WeaponState;
  if (pMVar2 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)
  goto code_r0x0001820d5b0a;
  iVar10 = this->_useAnimationParameter;
  iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                    (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
  if (iVar8 == 2) {
code_r0x0001820d5632:
    bVar12 = true;
  }
  else {
    pMVar2 = this->WeaponState;
    if (pMVar2 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)
    goto code_r0x0001820d5b0a;
    iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
    if (iVar8 == 3) goto code_r0x0001820d5632;
    pMVar2 = this->WeaponState;
    if (pMVar2 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)
    goto code_r0x0001820d5b0a;
    iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
    bVar12 = iVar8 == 4;
  }
  bVar1 = this->PerformAnimatorSanityChecks;
  MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
            (animator,iVar10,bVar12,list,bVar1);
  pMVar2 = this->WeaponState;
  if (pMVar2 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
    iVar10 = this->_singleUseAnimationParameter;
    iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
    MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
              (animator,iVar10,iVar8 == 3,list,this->PerformAnimatorSanityChecks);
    pMVar2 = this->WeaponState;
    if (pMVar2 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
      iVar10 = this->_delayBetweenUsesAnimationParameter;
      iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
      MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                (animator,iVar10,iVar8 == 4,list,this->PerformAnimatorSanityChecks);
      pMVar2 = this->WeaponState;
      if (pMVar2 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
        iVar10 = this->_stopAnimationParameter;
        iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                          (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
        MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                  (animator,iVar10,iVar8 == 5,list,this->PerformAnimatorSanityChecks);
        pMVar2 = this->WeaponState;
        if (pMVar2 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
          iVar10 = this->_reloadStartAnimationParameter;
          iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                            (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
          MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                    (animator,iVar10,iVar8 == 7,list,this->PerformAnimatorSanityChecks);
          pMVar2 = this->WeaponState;
          if (pMVar2 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
            iVar10 = this->_reloadAnimationParameter;
            iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                              (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
            MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                      (animator,iVar10,iVar8 == 8,list,this->PerformAnimatorSanityChecks);
            pMVar2 = this->WeaponState;
            if (pMVar2 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
              iVar10 = this->_reloadStopAnimationParameter;
              iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                                (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
              MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                        (animator,iVar10,iVar8 == 9,list,
                         this->PerformAnimatorSanityChecks);
              x = (UnityEngine_Object_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
              bVar12 = UnityEngine_Object__op_Inequality
                                 (x,(UnityEngine_Object_o *)0x0);
              if (bVar12) {
                iVar10 = this->_aliveAnimationParameter;
                lVar9 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                                  (__this,(__this->klass->vtable)._6_get_Owner.method);
                if ((lVar9 == 0) ||
                   (plVar3 = *(longlong **)(lVar9 + 0x88), plVar3 == (longlong *)0x0))
                goto code_r0x0001820d5b0a;
                iVar8 = (**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0));
                bVar12 = this->PerformAnimatorSanityChecks;
                if (*(int *)&(MoreMountains_Tools_MMAnimatorExtensions_TypeInfo->_2).field_0x1c == 0
                   ) {
                  func_0x00018044fe60();
                }
                MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                          (animator,iVar10,iVar8 != 4,list,bVar12);
              }
              pMVar4 = this->_weaponAim;
              bVar12 = UnityEngine_Object__op_Inequality
                                 ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
              iVar10 = this->_weaponAngleAnimationParameter;
              if (bVar12) {
                pMVar4 = this->_weaponAim;
                if (pMVar4 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0)
                goto code_r0x0001820d5b0a;
                fVar13 = (float)(*(pMVar4->klass->vtable)._10_get_CurrentAngle.methodPtr)
                                          (pMVar4,(pMVar4->klass->vtable)._10_get_CurrentAngle.
                                                  method);
                bVar12 = this->PerformAnimatorSanityChecks;
                if (*(int *)&(MoreMountains_Tools_MMAnimatorExtensions_TypeInfo->_2).field_0x1c == 0
                   ) {
                  func_0x00018044fe60();
                }
                MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                          (animator,iVar10,fVar13,list,bVar12);
                pMVar4 = this->_weaponAim;
                if (pMVar4 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0)
                goto code_r0x0001820d5b0a;
                iVar10 = this->_weaponAngleRelativeAnimationParameter;
                fVar13 = (float)(*(pMVar4->klass->vtable)._12_get_CurrentAngleRelative.methodPtr)
                                          (pMVar4,(pMVar4->klass->vtable).
                                                  _12_get_CurrentAngleRelative.method);
              }
              else {
                bVar12 = this->PerformAnimatorSanityChecks;
                if (*(int *)&(MoreMountains_Tools_MMAnimatorExtensions_TypeInfo->_2).field_0x1c == 0
                   ) {
                  func_0x00018044fe60();
                }
                fVar13 = 0.0;
                MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                          (animator,iVar10,0.0,list,bVar12);
                iVar10 = this->_weaponAngleRelativeAnimationParameter;
              }
              MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                        (animator,iVar10,fVar13,list,this->PerformAnimatorSanityChecks);
              pMVar5 = this->_comboWeapon;
              bVar12 = UnityEngine_Object__op_Inequality
                                 ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
              if (bVar12) {
                pMVar5 = this->_comboWeapon;
                if ((pMVar5 == (MoreMountains_TopDownEngine_ComboWeapon_o *)0x0) ||
                   (pMVar6 = (pMVar5->fields).Weapons,
                   pMVar6 == (MoreMountains_TopDownEngine_Weapon_array *)0x0))
                goto code_r0x0001820d5b0a;
                iVar10 = this->_comboInProgressAnimationParameter;
                bVar12 = false;
                for (; (int)uVar11 < (int)pMVar6->max_length; uVar11 = uVar11 + 1) {
                  if ((uint)pMVar6->max_length <= uVar11) {
                    /*IndexOutOfRange*/ THROW();
                    return;
                  }
                  if ((pMVar6->m_Items[(int)uVar11] == (MoreMountains_TopDownEngine_Weapon_o *)0x0)
                     || (pMVar2 = (pMVar6->m_Items[(int)uVar11]->fields).WeaponState,
                        pMVar2 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0))
                  goto code_r0x0001820d5b0a;
                  iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                                    (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
                  if (iVar8 != 0) {
                    bVar12 = true;
                  }
                }
                bVar1 = this->PerformAnimatorSanityChecks;
                if (*(int *)&(MoreMountains_Tools_MMAnimatorExtensions_TypeInfo->_2).field_0x1c == 0
                   ) {
                  func_0x00018044fe60();
                }
                MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                          (animator,iVar10,bVar12,list,bVar1);
              }
              return;
            }
          }
        }
      }
    }
  }
code_r0x0001820d5b0a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d42b0


void MoreMountains_TopDownEngine_Weapon__SetDamage
               (MoreMountains_TopDownEngine_Weapon_o *__this,UnityEngine_Vector2_o damageRange,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&Method_MoreMountains_TopDownEngine_Weapon_SetDamage__);
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x20d3f90


void MoreMountains_TopDownEngine_Weapon__ListenForHitHealthDamageable
               (MoreMountains_TopDownEngine_Weapon_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_Weapon_ListenForHitHealthDamageable__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x20d5280


void MoreMountains_TopDownEngine_Weapon__UnlistenForHitHealthDamageable
               (MoreMountains_TopDownEngine_Weapon_o *__this,
               UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_Weapon_UnlistenForHitHealthDamageable__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x20d3fd0


void MoreMountains_TopDownEngine_Weapon__ListenForHitNonDamageable
               (MoreMountains_TopDownEngine_Weapon_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitNonDamageable,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&Method_MoreMountains_TopDownEngine_Weapon_ListenForHitNonDamageable__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x20d52c0


void MoreMountains_TopDownEngine_Weapon__UnlistenForHitNonDamageable
               (MoreMountains_TopDownEngine_Weapon_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitNonDamageable,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_Weapon_UnlistenForHitNonDamageable__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x20d3f50


void MoreMountains_TopDownEngine_Weapon__ListenForHitAnything
               (MoreMountains_TopDownEngine_Weapon_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitAnything,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&Method_MoreMountains_TopDownEngine_Weapon_ListenForHitAnything__);
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x20d5240


void MoreMountains_TopDownEngine_Weapon__UnlistenForHitAnything
               (MoreMountains_TopDownEngine_Weapon_o *__this,
               UnityEngine_Events_UnityAction_GameObject__o *onHitAnything,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&Method_MoreMountains_TopDownEngine_Weapon_UnlistenForHitAnything__);
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x20d4d00


bool MoreMountains_TopDownEngine_Weapon__TryGetUtilityValue
               (MoreMountains_TopDownEngine_Weapon_o *__this,float *score,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  bool bVar3;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar2);
  System_NotImplementedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&Method_MoreMountains_TopDownEngine_Weapon_TryGetUtilityValue__);
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  bVar3 = (bool)(*pcVar1)();
  return bVar3;
}


// RVA 0x20d49d0


void MoreMountains_TopDownEngine_Weapon__TriedUsingWhenNotAuthorized
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_Weapon_TriedUsingWhenNotAuthorized__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x20d5d20


void MoreMountains_TopDownEngine_Weapon___ctor
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->WeaponCurrentlyActive = true;
  this->InputAuthorized = true;
  this->TriggerMode = 1;
  this->DelayBeforeUseReleaseInterruption = true;
  this->TimeBetweenUsesReleaseInterruption = true;
  this->BurstLength = 3;
  this->BurstTimeBetweenShots = 0.1;
  this->MagazineSize = 0x1e;
  this->ReloadTime = 2.0;
  this->AmmoConsumedPerShot = 1;
  this->AutoDestroyWhenEmptyDelay = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->WeaponAttachmentOffset.fields.x = (pUVar2->zeroVector).fields.x;
  this->WeaponAttachmentOffset.fields.y = fVar3;
  this->WeaponAttachmentOffset.fields.z = fVar1;
  this->FlipWeaponOnCharacterFlip = true;
  this->RightFacingFlipValue.fields.x = 1.0;
  this->RightFacingFlipValue.fields.y = 1.0;
  this->RightFacingFlipValue.fields.z = 1.0;
  this->LeftFacingFlipValue.fields.x = -1.0;
  this->LeftFacingFlipValue.fields.y = 1.0;
  this->LeftFacingFlipValue.fields.z = 1.0;
  this->WeaponShouldFlip = true;
  this->_movementMultiplierStorage = 1.0;
  this->_lastShootRequestAt = -3.4028235e+38;
  this->_lastTurnWeaponOnAt = -3.4028235e+38;
  return;
}


