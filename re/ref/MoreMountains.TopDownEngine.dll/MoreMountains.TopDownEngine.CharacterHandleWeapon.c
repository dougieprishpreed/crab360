// RVA 0x209fb70


System_String_o *
MoreMountains_TopDownEngine_CharacterHandleWeapon__HelpBoxText
          (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  return _Str_This_component_will_allow_your_character_to_pickup_and_use_w;
}


// RVA 0x20a15f0


bool MoreMountains_TopDownEngine_CharacterHandleWeapon__get_IsOnCombatScreen
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar2;
  MoreMountains_TopDownEngine_IGuiManager_c *pMVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  undefined8 *puVar8;
  ushort uVar9;
  
  bVar6 = MoreMountains_TopDownEngine_IGuiManager__get_HasInstance();
  if (!bVar6) {
    return bVar6;
  }
  pMVar2 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
           _Instance_k__BackingField;
  if (pMVar2 != (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) {
    pMVar3 = pMVar2->klass;
    uVar1._0_1_ = (pMVar3->_2).rank;
    uVar1._1_1_ = (pMVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pMVar3->_1).interfaceOffsets;
      uVar9 = 0;
      do {
        if (pIVar4[uVar9].interfaceType ==
            (Il2CppClass *)MoreMountains_TopDownEngine_IGuiManager_TypeInfo) {
                                                  uVar7 = (*pMVar3->vtable[pIVar4[uVar9].offset + 1].methodPtr)
                            (pMVar2,pMVar3->vtable[pIVar4[uVar9].offset + 1].method);
          return (bool)uVar7;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar1);
    }
    puVar8 = (undefined8 *)FUN_18044cf50(pMVar2,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,1);
                                            uVar7 = (*(code *)*puVar8)(pMVar2,puVar8[1]);
    return (bool)uVar7;
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x20a0ea0


bool MoreMountains_TopDownEngine_CharacterHandleWeapon__TryGetWeaponUtilityValue
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,float *score,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  
  pMVar1 = this->CurrentWeapon;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pMVar1 = this->CurrentWeapon;
    if (pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
                                              uVar4 = (*(pMVar1->klass->vtable)._67_TryGetUtilityValue.methodPtr)
                        (pMVar1,score,(pMVar1->klass->vtable)._67_TryGetUtilityValue.method);
      return (bool)uVar4;
    }
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  *score = -3.4028235e+38;
  return false;
}


// RVA 0x20a0380


void MoreMountains_TopDownEngine_CharacterHandleWeapon__PreInitialization
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_Character_o *pMVar5;
  ulonglong uVar6;
  bool bVar7;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar5 = (MoreMountains_TopDownEngine_Character_o *)
           UnityEngine_GameObject__GetComponentInParent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
  ppMVar1 = &this->super._character;
  this->super._character = pMVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x209fba0


void MoreMountains_TopDownEngine_CharacterHandleWeapon__Initialization
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
                                          (*(__this->klass->vtable)._44_Setup.methodPtr)(__this,(__this->klass->vtable)._44_Setup.method);
  return;
}


// RVA 0x20a0570


void MoreMountains_TopDownEngine_CharacterHandleWeapon__Setup
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Component_o *__this_00;
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  MoreMountains_TopDownEngine_Character_o *pMVar6;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  MoreMountains_TopDownEngine_CharacterGridMovement_o *pMVar7;
  System_Collections_Generic_List_WeaponModel__o *__this_01;
  UnityEngine_Transform_o *pUVar8;
  MoreMountains_TopDownEngine_WeaponIK_o *pMVar9;
  ulonglong in_stack_ffffffffffffffe8;
  
  if (cRam0000000184be71d4 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterGridMovement>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<WeaponIK>__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentsInChildren<WeaponModel>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<WeaponModel>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<WeaponModel>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str___0___Had_to_retrieve_Character___1___from_a_disabled_gameob);
    cRam0000000184be71d4 = '\x01';
  }
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    pMVar6 = (MoreMountains_TopDownEngine_Character_o *)
             UnityEngine_GameObject__GetComponentInParent<object>
                       (pUVar5,true,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__
                       );
    this->super._character = pMVar6;
    func_0x00018044ee10(&this->super._character);
    pMVar6 = this->super._character;
    if ((pMVar6 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
       (pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pMVar6),
       pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
      bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar5);
      if (!bVar4) {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        pMVar6 = this->super._character;
        if ((pMVar6 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
           (pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pMVar6),
           pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001820a0983;
        arg1 = (Il2CppObject *)func_0x00018347d990(pUVar5);
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820a0983;
        arg2 = (Il2CppObject *)func_0x00018347d990(pUVar5,0);
        in_stack_ffffffffffffffe8 = 0;
        message = System_String__Format
                            (_Str___0___Had_to_retrieve_Character___1___from_a_disabled_gameob,
                             (Il2CppObject *)arg0,arg1,arg2);
        UnityEngine_Debug__LogWarning((Il2CppObject *)message);
      }
      pMVar6 = this->super._character;
      if (pMVar6 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
        pMVar7 = (MoreMountains_TopDownEngine_CharacterGridMovement_o *)0x0;
      }
      else {
        pMVar7 = (MoreMountains_TopDownEngine_CharacterGridMovement_o *)
                 MoreMountains_TopDownEngine_Character__FindAbility<object>
                           (pMVar6,
                            _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterGridMovement>__
                           );
      }
      this->_characterGridMovement = pMVar7;
      func_0x00018044ee10(&this->_characterGridMovement,pMVar7);
      if (this->_weaponModels != (System_Collections_Generic_List_WeaponModel__o *)0x0) {
        __this_01 = (System_Collections_Generic_List_WeaponModel__o *)
                    func_0x00018044fd60(System_Collections_Generic_List<WeaponModel>_TypeInfo);
        System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                  ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
                   _Method_System_Collections_Generic_List<WeaponModel>__ctor__);
        this->_weaponModels = __this_01;
        func_0x00018044ee10(&this->_weaponModels);
        pMVar6 = this->super._character;
        if ((pMVar6 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
           (pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pMVar6),
           pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001820a0983;
        UnityEngine_GameObject__GetComponentsInChildren<object>
                  (pUVar5,(System_Collections_Generic_List_T__o *)this->_weaponModels,
                   _Method_UnityEngine_GameObject_GetComponentsInChildren<WeaponModel>__);
      }
      (*(__this->klass->vtable)._42_set_CharacterAnimator.methodPtr)(__this);
      pUVar8 = this->WeaponAttachment;
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        this->WeaponAttachment = pUVar8;
        func_0x00018044ee10(&this->WeaponAttachment);
      }
      x = (UnityEngine_Object_o *)this->super._animator;
      bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if ((bVar4) && (this->AutoIK != false)) {
        __this_00 = (UnityEngine_Component_o *)this->super._animator;
        if (__this_00 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820a0983;
        pMVar9 = (MoreMountains_TopDownEngine_WeaponIK_o *)
                 UnityEngine_Component__GetComponent<object>
                           (__this_00,_Method_UnityEngine_Component_GetComponent<WeaponIK>__);
        this->_weaponIK = pMVar9;
        func_0x00018044ee10(&this->_weaponIK);
      }
      pMVar1 = this->InitialWeapon;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
      if ((!bVar4) || (this->super.AbilityPermitted == false)) {
        return;
      }
      pMVar1 = this->CurrentWeapon;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pMVar1 = this->CurrentWeapon;
        if ((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
           (pMVar2 = this->InitialWeapon,
           pMVar2 != (MoreMountains_TopDownEngine_Weapon_o *)0x0)) {
          bVar4 = System_String__op_Inequality
                            ((pMVar1->fields).WeaponName,(pMVar2->fields).WeaponName);
          if (!bVar4) {
            return;
          }
          pMVar1 = this->InitialWeapon;
          if (pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
            FUN_180006ed0(0x39,__this,this->InitialWeapon,(pMVar1->fields).WeaponName,
                          in_stack_ffffffffffffffe8 & 0xffffffffffffff00);
            return;
          }
        }
      }
      else {
        pMVar1 = this->InitialWeapon;
        if (pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
          (*(__this->klass->vtable)._57_ChangeWeapon.methodPtr)
                    (__this,this->InitialWeapon,(pMVar1->fields).WeaponName,0,
                     (__this->klass->vtable)._57_ChangeWeapon.method);
          return;
        }
      }
    }
  }
code_r0x0001820a0983:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a0480


void MoreMountains_TopDownEngine_CharacterHandleWeapon__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._45_HandleCharacterState.methodPtr)
            (__this,(__this->klass->vtable)._45_HandleCharacterState.method);
  (*(__this->klass->vtable)._46_HandleFeedbacks.methodPtr)
            (__this,(__this->klass->vtable)._46_HandleFeedbacks.method);
  (*(__this->klass->vtable)._64_UpdateAmmoDisplay.methodPtr)
            (__this,(__this->klass->vtable)._64_UpdateAmmoDisplay.method);
                                          (*(__this->klass->vtable)._49_HandleBuffer.methodPtr)
            (__this,(__this->klass->vtable)._49_HandleBuffer.method);
  return;
}


// RVA 0x209f030


void MoreMountains_TopDownEngine_CharacterHandleWeapon__HandleCharacterState
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  code *pcVar2;
  int iVar3;
  
  pMVar1 = this->super._condition;
  if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar3 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                    (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
  if (iVar3 != 0) {
                                            (*(__this->klass->vtable)._53_ShootStop.methodPtr)
              (__this,(__this->klass->vtable)._53_ShootStop.method);
    return;
  }
  return;
}


// RVA 0x209f080


void MoreMountains_TopDownEngine_CharacterHandleWeapon__HandleFeedbacks
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar2;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  
  pMVar1 = this->CurrentWeapon;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pMVar1 = this->CurrentWeapon;
    if ((pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
       (pMVar2 = (pMVar1->fields).WeaponState,
       pMVar2 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    iVar6 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
    if ((iVar6 == 3) &&
       (pMVar3 = this->WeaponUseFeedback,
       pMVar3 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0)) {
      (*(pMVar3->klass->vtable)._14_PlayFeedbacks.methodPtr)
                (pMVar3,(pMVar3->klass->vtable)._14_PlayFeedbacks.method);
    }
  }
  return;
}


// RVA 0x20a15c0


MoreMountains_Tools_MMInput_IMButton_o *
MoreMountains_TopDownEngine_CharacterHandleWeapon__get_InputManagerShootButton
          (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_o *pMVar1;
  code *pcVar2;
  MoreMountains_Tools_MMInput_IMButton_o *pMVar3;
  
  pMVar1 = this->super._inputManager;
  if (pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
                                            pMVar3 = (MoreMountains_Tools_MMInput_IMButton_o *)
             (*(pMVar1->klass->vtable)._19_get_PrimaryAttackButton.methodPtr)
                       (pMVar1,(pMVar1->klass->vtable)._19_get_PrimaryAttackButton.method);
    return pMVar3;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pMVar3 = (MoreMountains_Tools_MMInput_IMButton_o *)(*pcVar2)();
  return pMVar3;
}


// RVA 0x20a1590


int32_t MoreMountains_TopDownEngine_CharacterHandleWeapon__get_InputManagerShootAxis
                  (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_o *pMVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pMVar1 = this->super._inputManager;
  if (pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
                                            iVar3 = (*(pMVar1->klass->vtable)._35_get_ShootAxis.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._35_get_ShootAxis.method);
    return iVar3;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x209f130


void MoreMountains_TopDownEngine_CharacterHandleWeapon__HandleInput
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar3;
  longlong *plVar4;
  MoreMountains_TopDownEngine_InputManager_o *pMVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  undefined8 uStackX_8;
  
  pMVar1 = this->super._condition;
  if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
  goto code_r0x00018209f5c4;
  iVar9 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)();
  if (iVar9 != 0) {
    return;
  }
  pMVar2 = this->CurrentWeapon;
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    return;
  }
  bVar7 = MoreMountains_TopDownEngine_CharacterHandleWeapon__get_IsOnCombatScreen
                    (__this);
  if (!bVar7) {
    return;
  }
  pMVar2 = this->CurrentWeapon;
  if ((pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
     (pMVar3 = (pMVar2->fields).WeaponState,
     pMVar3 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0))
  goto code_r0x00018209f5c4;
  iVar9 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)();
  if ((iVar9 == 3) &&
     (bVar7 = MoreMountains_TopDownEngine_CharacterHandleWeapon__IsWeaponStateReleased
                        (__this), bVar7)) {
    pMVar2 = this->CurrentWeapon;
    if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209f5c4;
    (*(pMVar2->klass->vtable)._19_WeaponInputReleased.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._19_WeaponInputReleased.method);
  }
  cVar8 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)(__this);
  if (cVar8 == '\0') {
    return;
  }
  cVar8 = '\x01';
  pMVar2 = this->CurrentWeapon;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pMVar2 = this->CurrentWeapon;
    if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209f5c4;
    cVar8 = (pMVar2->fields).InputAuthorized;
  }
  if (this->ForceAlwaysShoot != false) {
    (*(__this->klass->vtable)._50_ShootStart.methodPtr)
              (__this,(__this->klass->vtable)._50_ShootStart.method);
  }
  lVar11 = (*(__this->klass->vtable)._47_get_InputManagerShootButton.methodPtr)
                     (__this,(__this->klass->vtable)._47_get_InputManagerShootButton.method);
  iVar9 = (*(__this->klass->vtable)._48_get_InputManagerShootAxis.methodPtr)
                    (__this,(__this->klass->vtable)._48_get_InputManagerShootAxis.method);
  if ((lVar11 == 0) || (plVar4 = *(longlong **)(lVar11 + 0x10), plVar4 == (longlong *)0x0))
  goto code_r0x00018209f5c4;
  iVar10 = (**(code **)(*plVar4 + 0x1b8))(plVar4,*(undefined8 *)(*plVar4 + 0x1c0));
  if ((iVar10 == 1) || (iVar9 == 1)) {
    if (cVar8 == '\0') {
      pMVar2 = this->CurrentWeapon;
      if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209f5c4;
      (*(pMVar2->klass->vtable)._68_TriedUsingWhenNotAuthorized.methodPtr)
                (pMVar2,(pMVar2->klass->vtable)._68_TriedUsingWhenNotAuthorized.method);
    }
    else {
      (*(__this->klass->vtable)._50_ShootStart.methodPtr)
                (__this,(__this->klass->vtable)._50_ShootStart.method);
    }
  }
  plVar4 = *(longlong **)(lVar11 + 0x10);
  if (plVar4 == (longlong *)0x0) goto code_r0x00018209f5c4;
  iVar10 = (**(code **)(*plVar4 + 0x1b8))(plVar4,*(undefined8 *)(*plVar4 + 0x1c0));
  if ((cVar8 == '\0') || (this->ContinuousPress == false)) {
    bVar7 = false;
  }
  else {
    pMVar2 = this->CurrentWeapon;
    if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209f5c4;
    bVar7 = (pMVar2->fields).TriggerMode == 1;
  }
  if ((bool)((iVar10 == 2 || iVar9 == 2) & bVar7)) {
    (*(__this->klass->vtable)._50_ShootStart.methodPtr)
              (__this,(__this->klass->vtable)._50_ShootStart.method);
  }
  pMVar5 = this->super._inputManager;
  if (((pMVar5 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) ||
      (lVar12 = (*(pMVar5->klass->vtable)._23_get_ReloadButton.methodPtr)
                          (pMVar5,(pMVar5->klass->vtable)._23_get_ReloadButton.method), lVar12 == 0)
      ) || (*(longlong **)(lVar12 + 0x10) == (longlong *)0x0)) goto code_r0x00018209f5c4;
  iVar10 = (**(code **)(**(longlong **)(lVar12 + 0x10) + 0x1b8))();
  if (iVar10 == 1) {
    (*(__this->klass->vtable)._56_Reload.methodPtr)(__this);
  }
  if ((cVar8 != '\0') &&
     (bVar7 = MoreMountains_TopDownEngine_CharacterHandleWeapon__IsWeaponStateReleased
                        (__this), bVar7)) {
    (*(__this->klass->vtable)._53_ShootStop.methodPtr)
              (__this,(__this->klass->vtable)._53_ShootStop.method);
    pMVar2 = this->CurrentWeapon;
    if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209f5c4;
    (*(pMVar2->klass->vtable)._19_WeaponInputReleased.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._19_WeaponInputReleased.method);
  }
  pMVar2 = this->CurrentWeapon;
  if ((pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
     (pMVar3 = (pMVar2->fields).WeaponState,
     pMVar3 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0))
  goto code_r0x00018209f5c4;
  iVar10 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                     (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
  if ((iVar10 == 4) && (iVar9 == 0)) {
    plVar4 = *(longlong **)(lVar11 + 0x10);
    if (plVar4 == (longlong *)0x0) goto code_r0x00018209f5c4;
    iVar9 = (**(code **)(*plVar4 + 0x1b8))(plVar4,*(undefined8 *)(*plVar4 + 0x1c0));
    if (iVar9 == 0) {
      if (this->UseSecondaryAxisThresholdToShoot != false) {
        pMVar5 = this->super._inputManager;
        if (pMVar5 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) goto code_r0x00018209f5c4;
        uStackX_8 = (*(pMVar5->klass->vtable)._38_get_SecondaryMovement.methodPtr)
                              (pMVar5,(pMVar5->klass->vtable)._38_get_SecondaryMovement.method);
        fVar13 = (float)FUN_1805f20b0(&uStackX_8,0);
        pMVar5 = this->super._inputManager;
        if (pMVar5 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) goto code_r0x00018209f5c4;
        fVar14 = (float)FUN_1805f20b0(&(pMVar5->fields).Threshold,0);
        if (fVar14 < fVar13) goto code_r0x00018209f53d;
      }
      pMVar2 = this->CurrentWeapon;
      if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209f5c4;
      (*(pMVar2->klass->vtable)._40_WeaponInputStop.methodPtr)
                (pMVar2,(pMVar2->klass->vtable)._40_WeaponInputStop.method);
    }
  }
code_r0x00018209f53d:
  if ((cVar8 == '\0') || (this->UseSecondaryAxisThresholdToShoot == false)) {
    return;
  }
  pMVar5 = this->super._inputManager;
  if (pMVar5 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
    uStackX_8 = (*(pMVar5->klass->vtable)._38_get_SecondaryMovement.methodPtr)
                          (pMVar5,(pMVar5->klass->vtable)._38_get_SecondaryMovement.method);
    fVar13 = (float)FUN_1805f20b0(&uStackX_8,0);
    pMVar5 = this->super._inputManager;
    if (pMVar5 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
      fVar14 = (float)FUN_1805f20b0(&(pMVar5->fields).Threshold,0);
      if (fVar13 <= fVar14) {
        return;
      }
      (*(__this->klass->vtable)._50_ShootStart.methodPtr)
                (__this,(__this->klass->vtable)._50_ShootStart.method);
      return;
    }
  }
code_r0x00018209f5c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a0120


bool MoreMountains_TopDownEngine_CharacterHandleWeapon__IsWeaponStateStarted
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  undefined1 uVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = (*(__this->klass->vtable)._47_get_InputManagerShootButton.methodPtr)
                    (__this,(__this->klass->vtable)._47_get_InputManagerShootButton.method);
  if ((lVar5 != 0) && (plVar1 = *(longlong **)(lVar5 + 0x10), plVar1 != (longlong *)0x0)) {
    iVar4 = (**(code **)(*plVar1 + 0x1b8))(plVar1,*(undefined8 *)(*plVar1 + 0x1c0));
    if (iVar4 == 1) {
      return true;
    }
    iVar4 = (*(__this->klass->vtable)._48_get_InputManagerShootAxis.methodPtr)
                      (__this,(__this->klass->vtable)._48_get_InputManagerShootAxis.method);
    return iVar4 == 1;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x20a00b0


bool MoreMountains_TopDownEngine_CharacterHandleWeapon__IsWeaponStateReleased
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  undefined1 uVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = (*(__this->klass->vtable)._47_get_InputManagerShootButton.methodPtr)
                    (__this,(__this->klass->vtable)._47_get_InputManagerShootButton.method);
  if ((lVar5 != 0) && (plVar1 = *(longlong **)(lVar5 + 0x10), plVar1 != (longlong *)0x0)) {
    iVar4 = (**(code **)(*plVar1 + 0x1b8))(plVar1,*(undefined8 *)(*plVar1 + 0x1c0));
    if (iVar4 == 3) {
      return true;
    }
    iVar4 = (*(__this->klass->vtable)._48_get_InputManagerShootAxis.methodPtr)
                      (__this,(__this->klass->vtable)._48_get_InputManagerShootAxis.method);
    return iVar4 == 3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x209ef50


void MoreMountains_TopDownEngine_CharacterHandleWeapon__HandleBuffer
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  float fVar6;
  
  pMVar1 = this->CurrentWeapon;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if ((!bVar4) && (this->_buffering != bVar4)) {
    pMVar1 = this->CurrentWeapon;
    if ((pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
       (pMVar2 = (pMVar1->fields).WeaponState,
       pMVar2 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    iVar5 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
    if (iVar5 == 0) {
      fVar6 = UnityEngine_Time__get_time();
      if (fVar6 < this->_bufferEndsAt) {
                                                (*(__this->klass->vtable)._50_ShootStart.methodPtr)
                  (__this,(__this->klass->vtable)._50_ShootStart.method);
        return;
      }
      this->_buffering = false;
    }
  }
  return;
}


// RVA 0x20a0990


void MoreMountains_TopDownEngine_CharacterHandleWeapon__ShootStart
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar2;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar3;
  MoreMountains_TopDownEngine_CharacterGridMovement_o *pMVar4;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  AK_Wwise_Event_o *__this_01;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  UnityEngine_GameObject_o *gameObject;
  UnityEngine_Animator_o *pUVar9;
  
  pMVar1 = this->CurrentWeapon;
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    return;
  }
  pMVar2 = this->super._condition;
  if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
    iVar8 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
    if (iVar8 != 0) {
      return;
    }
    cVar7 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                      (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
    if (cVar7 == '\0') {
      return;
    }
    if (this->BufferInput != false) {
      pMVar1 = this->CurrentWeapon;
      if ((pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
         (pMVar3 = (pMVar1->fields).WeaponState,
         pMVar3 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0))
      goto code_r0x0001820a0c37;
      iVar8 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)();
      if (iVar8 != 0) {
        (*(__this->klass->vtable)._52_ExtendBuffer.methodPtr)(__this);
      }
      if ((this->BufferInput != false) && (this->RequiresPerfectTile != false)
         ) {
        pMVar4 = this->_characterGridMovement;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pMVar4 = this->_characterGridMovement;
          if (pMVar4 == (MoreMountains_TopDownEngine_CharacterGridMovement_o *)0x0)
          goto code_r0x0001820a0c37;
          if ((pMVar4->fields).PerfectTile == false) {
                                                    (*(__this->klass->vtable)._52_ExtendBuffer.methodPtr)
                      (__this,(__this->klass->vtable)._52_ExtendBuffer.method);
            return;
          }
          this->_buffering = false;
        }
      }
    }
    pMVar1 = this->CurrentWeapon;
    if (pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      (*(pMVar1->klass->vtable)._18_WeaponInputStart.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._18_WeaponInputStart.method);
      pMVar1 = this->CurrentWeapon;
      if ((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
         (pMVar3 = (pMVar1->fields).WeaponState,
         pMVar3 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
        iVar8 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                          (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
        if (iVar8 != 1) {
          return;
        }
        (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
                  (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
        if ((this->AbilityStartedAudioEvent != (AK_Wwise_Event_o *)0x0) &&
           (cVar7 = (*((this->AbilityStartedAudioEvent)->klass->vtable)._8_IsValid.
                      methodPtr)(), cVar7 != '\0')) {
          __this_00 = this->super._character;
          if (__this_00 == (MoreMountains_TopDownEngine_Character_o *)0x0)
          goto code_r0x0001820a0c37;
          __this_01 = this->AbilityStartedAudioEvent;
          gameObject = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_00);
          if (__this_01 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001820a0c37;
          AK_Wwise_Event__Post(__this_01,gameObject);
        }
        if (this->MainAttackTypeAnimationToPlay != 0) {
          pUVar9 = (UnityEngine_Animator_o *)
                   (*(__this->klass->vtable)._41_get_CharacterAnimator.methodPtr)
                             (__this,(__this->klass->vtable)._41_get_CharacterAnimator.method);
          if (pUVar9 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001820a0c37;
          UnityEngine_Animator__SetTrigger
                    (pUVar9,this->MainAttackTypeAnimationToPlay);
        }
        if (this->SpecialisedAttackAnimationToPlay != 0) {
          pUVar9 = (UnityEngine_Animator_o *)
                   (*(__this->klass->vtable)._41_get_CharacterAnimator.methodPtr)
                             (__this,(__this->klass->vtable)._41_get_CharacterAnimator.method);
          if (pUVar9 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001820a0c37;
          UnityEngine_Animator__SetTrigger
                    (pUVar9,this->SpecialisedAttackAnimationToPlay);
        }
        return;
      }
    }
  }
code_r0x0001820a0c37:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209ee60


void MoreMountains_TopDownEngine_CharacterHandleWeapon__ExtendBuffer
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if ((this->_buffering == false) || (this->NewInputExtendsBuffer != false)) {
    this->_buffering = true;
    fVar1 = UnityEngine_Time__get_time();
    this->_bufferEndsAt = fVar1 + this->MaximumBufferDuration;
  }
  return;
}


// RVA 0x20a0c40


void MoreMountains_TopDownEngine_CharacterHandleWeapon__ShootStop
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  
  pMVar1 = this->CurrentWeapon;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return;
  }
  pMVar1 = this->CurrentWeapon;
  if (pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
    if ((pMVar1->fields).WeaponState ==
        (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0) {
      return;
    }
    cVar5 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                      (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
    if (cVar5 == '\0') {
      return;
    }
    pMVar1 = this->CurrentWeapon;
    if ((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
       (pMVar2 = (pMVar1->fields).WeaponState,
       pMVar2 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
      iVar6 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
      if (iVar6 == 0) {
        return;
      }
      pMVar1 = this->CurrentWeapon;
      if ((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
         (pMVar2 = (pMVar1->fields).WeaponState,
         pMVar2 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
        iVar6 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                          (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
        if (iVar6 == 8) {
          return;
        }
        pMVar1 = this->CurrentWeapon;
        if ((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
           (pMVar2 = (pMVar1->fields).WeaponState,
           pMVar2 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
          iVar6 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                            (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
          if (iVar6 == 7) {
            return;
          }
          pMVar1 = this->CurrentWeapon;
          if ((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
             (pMVar2 = (pMVar1->fields).WeaponState,
             pMVar2 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
            iVar6 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                              (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
            if (iVar6 == 9) {
              return;
            }
            pMVar1 = this->CurrentWeapon;
            if ((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
               (pMVar2 = (pMVar1->fields).WeaponState,
               pMVar2 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
              iVar6 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                                (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
              if (iVar6 == 2) {
                pMVar1 = this->CurrentWeapon;
                if (pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0)
                goto code_r0x0001820a0e8b;
                if ((pMVar1->fields).DelayBeforeUseReleaseInterruption == false) {
                  return;
                }
              }
              pMVar1 = this->CurrentWeapon;
              if ((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
                 (pMVar2 = (pMVar1->fields).WeaponState,
                 pMVar2 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
                iVar6 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                                  (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
                if (iVar6 == 4) {
                  pMVar1 = this->CurrentWeapon;
                  if (pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0)
                  goto code_r0x0001820a0e8b;
                  if ((pMVar1->fields).TimeBetweenUsesReleaseInterruption == false) {
                    return;
                  }
                }
                pMVar1 = this->CurrentWeapon;
                if ((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
                   (pMVar2 = (pMVar1->fields).WeaponState,
                   pMVar2 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
                  iVar6 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                                    (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
                  if (iVar6 != 3) {
                    (*(__this->klass->vtable)._54_ForceStop.methodPtr)
                              (__this,(__this->klass->vtable)._54_ForceStop.method);
                    return;
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001820a0e8b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209eea0


void MoreMountains_TopDownEngine_CharacterHandleWeapon__ForceStop
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
            (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
  (*(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.methodPtr)(__this);
  pMVar1 = this->CurrentWeapon;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->CurrentWeapon;
    if (pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._41_TurnWeaponOff.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._41_TurnWeaponOff.method);
  }
  return;
}


// RVA 0x20a04e0


void MoreMountains_TopDownEngine_CharacterHandleWeapon__Reload
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  pMVar1 = this->CurrentWeapon;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->CurrentWeapon;
    if (pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._46_InitiateReloadWeapon.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._46_InitiateReloadWeapon.method);
  }
  return;
}


// RVA 0x209eb00


void MoreMountains_TopDownEngine_CharacterHandleWeapon__ChangeWeapon
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,
               MoreMountains_TopDownEngine_Weapon_o *newWeapon,System_String_o *weaponID,bool combo,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar2;
  MoreMountains_TopDownEngine_Character_o *pMVar3;
  System_String_o *parameterName;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *pMVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  UnityEngine_Object_o *pUVar8;
  UnityEngine_Animator_o *pUVar9;
  UnityEngine_AnimatorControllerParameter_array *pUVar10;
  UnityEngine_Tilemaps_TileBase_o *pUVar11;
  uint uVar12;
  
  pMVar1 = this->CurrentWeapon;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    pMVar1 = this->CurrentWeapon;
    if (pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209ee55;
    (*(pMVar1->klass->vtable)._41_TurnWeaponOff.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._41_TurnWeaponOff.method);
    if (!combo) {
      (*(__this->klass->vtable)._53_ShootStop.methodPtr)(__this);
      pMVar2 = this->_weaponAim;
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        pMVar2 = this->_weaponAim;
        if (pMVar2 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto code_r0x00018209ee55;
        (*(pMVar2->klass->vtable)._29_RemoveReticle.methodPtr)
                  (pMVar2,(pMVar2->klass->vtable)._29_RemoveReticle.method);
      }
      pMVar3 = this->super._character;
      if (pMVar3 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x00018209ee55;
      pUVar8 = (UnityEngine_Object_o *)(*(pMVar3->klass->vtable)._8_get_Animator.methodPtr)();
      bVar6 = UnityEngine_Object__op_Inequality
                        (pUVar8,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        pMVar3 = this->super._character;
        if (pMVar3 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x00018209ee55;
        pUVar9 = (UnityEngine_Animator_o *)(*(pMVar3->klass->vtable)._8_get_Animator.methodPtr)();
        if (pUVar9 == (UnityEngine_Animator_o *)0x0) goto code_r0x00018209ee55;
        pUVar10 = UnityEngine_Animator__get_parameters(pUVar9);
        if (pUVar10 == (UnityEngine_AnimatorControllerParameter_array *)0x0)
        goto code_r0x00018209ee55;
        for (uVar12 = 0; (int)uVar12 < (int)pUVar10->max_length; uVar12 = uVar12 + 1) {
          if ((uint)pUVar10->max_length <= uVar12) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          if (pUVar10->m_Items[(int)uVar12] == (UnityEngine_AnimatorControllerParameter_o *)0x0)
          goto code_r0x00018209ee55;
          pUVar11 = UnityEngine_UIElements_DropdownMenu__MenuItems
                              ((UnityEngine_Tilemaps_Tilemap_SyncTile_o *)
                               pUVar10->m_Items[(int)uVar12]);
          if (this->CurrentWeapon == (MoreMountains_TopDownEngine_Weapon_o *)0x0)
          goto code_r0x00018209ee55;
          cVar7 = func_0x000182133030(pUVar11);
          if (cVar7 != '\0') {
            pMVar1 = this->CurrentWeapon;
            if (pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209ee55;
            pUVar9 = this->super._animator;
            parameterName = (pMVar1->fields).EquippedAnimationParameter;
            MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                      (pUVar9,parameterName,false);
          }
        }
      }
      pMVar1 = this->CurrentWeapon;
      if (pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
code_r0x00018209ee55:
        /*NullRef*/ THROW();
        return;
      }
      pUVar8 = (UnityEngine_Object_o *)
               UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pMVar1);
      UnityEngine_Object__Destroy(pUVar8);
    }
    (*(__this->klass->vtable)._60_OnUnequippedWeapon.methodPtr)(__this);
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)newWeapon,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (bVar6) {
    (*(__this->klass->vtable)._58_InstantiateWeapon.methodPtr)
              (__this,newWeapon,weaponID,(ulonglong)combo,
               (__this->klass->vtable)._58_InstantiateWeapon.method);
  }
  else {
    this->CurrentWeapon = (MoreMountains_TopDownEngine_Weapon_o *)0x0;
    func_0x00018044ee10(&this->CurrentWeapon,0);
    (*(__this->klass->vtable)._63_HandleWeaponModel.methodPtr)
              (__this,0,0,0,0,(__this->klass->vtable)._63_HandleWeaponModel.method);
  }
  if (this->OnWeaponChange !=
      (MoreMountains_TopDownEngine_CharacterHandleWeapon_OnWeaponChangeDelegate_o *)0x0) {
    pMVar4 = this->OnWeaponChange;
    (*(code *)(pMVar4->fields).super.super.invoke_impl)
              ((pMVar4->fields).super.super.method_code,(pMVar4->fields).super.super.method);
  }
  return;
}


// RVA 0x209fcb0


void MoreMountains_TopDownEngine_CharacterHandleWeapon__InstantiateWeapon
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,
               MoreMountains_TopDownEngine_Weapon_o *newWeapon,System_String_o *weaponID,bool combo,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  code *pcVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Quaternion_o *pUVar10;
  MoreMountains_TopDownEngine_Weapon_o *pMVar11;
  System_String_o *value;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar12;
  UnityEngine_Vector3_Fields UStack_88;
  UnityEngine_Quaternion_Fields aUStack_78 [5];
  
  if (cRam0000000184be71dd == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<Weapon>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be71dd = '\x01';
  }
  if (combo) {
    if (newWeapon == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x0001820a00a8;
  }
  else {
    pUVar8 = this->WeaponAttachment;
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820a00a8;
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar8);
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820a00a8;
    pUVar9 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_88,pUVar8);
    if (newWeapon == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x0001820a00a8;
    fVar1 = (newWeapon->fields).WeaponAttachmentOffset.fields.x;
    fVar2 = (newWeapon->fields).WeaponAttachmentOffset.fields.y;
    fVar3 = (newWeapon->fields).WeaponAttachmentOffset.fields.z;
    fVar4 = (pUVar9->fields).x;
    fVar5 = (pUVar9->fields).y;
    fVar6 = (pUVar9->fields).z;
    pUVar8 = this->WeaponAttachment;
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820a00a8;
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar8);
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820a00a8;
    pUVar10 = UnityEngine_Transform__get_rotation
                        ((UnityEngine_Quaternion_o *)aUStack_78,pUVar8);
    aUStack_78[0].x = (pUVar10->fields).x;
    aUStack_78[0].y = (pUVar10->fields).y;
    aUStack_78[0].z = (pUVar10->fields).z;
    aUStack_78[0].w = (pUVar10->fields).w;
    UStack_88.y = fVar2 + fVar5;
    UStack_88.x = fVar1 + fVar4;
    UStack_88.z = fVar3 + fVar6;
    pMVar11 = (MoreMountains_TopDownEngine_Weapon_o *)
              UnityEngine_Object__Instantiate<object>
                        ((Il2CppObject *)newWeapon,(UnityEngine_Vector3_o *)&UStack_88,
                         (UnityEngine_Quaternion_o *)aUStack_78,
                         _Method_UnityEngine_Object_Instantiate<Weapon>__);
    this->CurrentWeapon = pMVar11;
    func_0x00018044ee10(&this->CurrentWeapon,pMVar11);
  }
  pMVar11 = this->CurrentWeapon;
  value = (System_String_o *)func_0x00018347d990(newWeapon,0);
  if (pMVar11 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
    UnityEngine_Object__set_name((UnityEngine_Object_o *)pMVar11,value);
    pMVar11 = this->CurrentWeapon;
    if (pMVar11 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pMVar11);
      pUVar8 = this->WeaponAttachment;
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar8);
        if (__this_00 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__set_parent(__this_00,pUVar8);
          pMVar11 = this->CurrentWeapon;
          if (pMVar11 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
            pUVar8 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pMVar11);
            if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
              UStack_88.z = (newWeapon->fields).WeaponAttachmentOffset.fields.z;
              UStack_88.x = (newWeapon->fields).WeaponAttachmentOffset.fields.x;
              UStack_88.y = (newWeapon->fields).WeaponAttachmentOffset.fields.y;
              UnityEngine_Transform__set_localPosition
                        (pUVar8,(UnityEngine_Vector3_o *)&UStack_88);
              pMVar11 = this->CurrentWeapon;
              if (pMVar11 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
                (*(pMVar11->klass->vtable)._17_SetOwner.methodPtr)
                          (pMVar11,this->super._character,__this,
                           (pMVar11->klass->vtable)._17_SetOwner.method);
                pMVar11 = this->CurrentWeapon;
                if (pMVar11 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
                  (*(pMVar11->klass->vtable)._5_set_WeaponID.methodPtr)
                            (pMVar11,weaponID,(pMVar11->klass->vtable)._5_set_WeaponID.method);
                  pMVar11 = this->CurrentWeapon;
                  if (pMVar11 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
                    (*(pMVar11->klass->vtable)._48_FlipWeapon.methodPtr)();
                    pMVar11 = this->CurrentWeapon;
                    if (pMVar11 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
                      this = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pMVar11);
                      if (*(int *)&(MoreMountains_Tools_GameObjectExtensions_TypeInfo->_2).
                                   field_0x1c == 0) {
                        func_0x00018044fe60();
                      }
                      pMVar12 = (MoreMountains_TopDownEngine_WeaponAim_o *)
                                MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                                          (this,
                                           _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                                          );
                      this->_weaponAim = pMVar12;
                      func_0x00018044ee10(&this->_weaponAim,pMVar12);
                      (*(__this->klass->vtable)._61_HandleWeaponAim.methodPtr)
                                (__this,(__this->klass->vtable)._61_HandleWeaponAim.method);
                      (*(__this->klass->vtable)._62_HandleWeaponIK.methodPtr)
                                (__this,(__this->klass->vtable)._62_HandleWeaponIK.method);
                      (*(__this->klass->vtable)._63_HandleWeaponModel.methodPtr)
                                (__this,newWeapon,weaponID,(ulonglong)combo,
                                 this->CurrentWeapon,
                                 (__this->klass->vtable)._63_HandleWeaponModel.method);
                      pMVar11 = this->CurrentWeapon;
                      if (pMVar11 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
                        (*(pMVar11->klass->vtable)._14_Initialization.methodPtr)
                                  (pMVar11,(pMVar11->klass->vtable)._14_Initialization.method);
                        pMVar11 = this->CurrentWeapon;
                        if (pMVar11 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
                          (*(pMVar11->klass->vtable)._16_InitializeComboWeapons.methodPtr)
                                    (pMVar11,(pMVar11->klass->vtable)._16_InitializeComboWeapons.
                                             method);
                          pMVar11 = this->CurrentWeapon;
                          if (pMVar11 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
                            (*(pMVar11->klass->vtable)._56_InitializeAnimatorParameters.methodPtr)
                                      (pMVar11,(pMVar11->klass->vtable).
                                               _56_InitializeAnimatorParameters.method);
                            (*(__this->klass->vtable)._14_InitializeAnimatorParameters.methodPtr)
                                      (__this,(__this->klass->vtable).
                                              _14_InitializeAnimatorParameters.method);
                                                                    (*(__this->klass->vtable)._59_OnEquippedNewWeapon.methodPtr)
                                      (__this,this->CurrentWeapon,
                                       (__this->klass->vtable)._59_OnEquippedNewWeapon.method);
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
code_r0x0001820a00a8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209f5d0


void MoreMountains_TopDownEngine_CharacterHandleWeapon__HandleWeaponAim
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  pMVar1 = this->_weaponAim;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_weaponAim;
    if (pMVar1 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
code_r0x00018209f682:
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)pMVar1);
    if (bVar3) {
      if (this->ForceWeaponAimControl != false) {
        pMVar1 = this->_weaponAim;
        if (pMVar1 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto code_r0x00018209f682;
        (pMVar1->fields).AimControl = this->ForcedWeaponAimControl;
      }
      pMVar1 = this->_weaponAim;
      if (pMVar1 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto code_r0x00018209f682;
      (*(pMVar1->klass->vtable)._16_ApplyAim.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._16_ApplyAim.method);
    }
  }
  return;
}


// RVA 0x209f690


void MoreMountains_TopDownEngine_CharacterHandleWeapon__HandleWeaponIK
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponIK_o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_ProjectileWeapon_o *pMVar4;
  
  if (cRam0000000184be71df == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Feedbacks_MMFeedbackStaticMethods_MMFGetComponentNoAlloc<ProjectileWeapon>__
                 );
    il2cpp_init_metadata(&MoreMountains_Feedbacks_MMFeedbackStaticMethods_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be71df = '\x01';
  }
  pMVar1 = this->_weaponIK;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    if ((this->CurrentWeapon == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
       (pMVar1 = this->_weaponIK, pMVar1 == (MoreMountains_TopDownEngine_WeaponIK_o *)0x0
       )) goto code_r0x00018209f7eb;
    (*(pMVar1->klass->vtable)._8_SetHandles.methodPtr)();
  }
  __this_00 = this->CurrentWeapon;
  if (__this_00 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
    this = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this_00);
    pMVar4 = (MoreMountains_TopDownEngine_ProjectileWeapon_o *)
             MoreMountains_Feedbacks_MMFeedbackStaticMethods__MMFGetComponentNoAlloc<object>
                       (this,
                        _Method_MoreMountains_Feedbacks_MMFeedbackStaticMethods_MMFGetComponentNoAlloc<ProjectileWeapon>__
                       );
    this->_projectileWeapon = pMVar4;
    func_0x00018044ee10(&this->_projectileWeapon);
    pMVar4 = this->_projectileWeapon;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pMVar4 = this->_projectileWeapon;
      if (pMVar4 == (MoreMountains_TopDownEngine_ProjectileWeapon_o *)0x0)
      goto code_r0x00018209f7eb;
      (*(pMVar4->klass->vtable)._73_SetProjectileSpawnTransform.methodPtr)
                (pMVar4,this->ProjectileSpawn,
                 (pMVar4->klass->vtable)._73_SetProjectileSpawnTransform.method);
    }
    return;
  }
code_r0x00018209f7eb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209f800


void MoreMountains_TopDownEngine_CharacterHandleWeapon__HandleWeaponModel
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,
               MoreMountains_TopDownEngine_Weapon_o *newWeapon,System_String_o *weaponID,bool combo,
               MoreMountains_TopDownEngine_Weapon_o *weapon,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponIK_o *pMVar1;
  System_Collections_Generic_List_Animator__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  Il2CppObject *pIVar5;
  bool bVar6;
  char cVar7;
  UnityEngine_Object_o *x;
  MethodInfo *method_00;
  undefined7 in_register_00000089;
  undefined1 auStack_70 [16];
  Il2CppObject *pIStack_60;
  undefined1 auStack_58 [8];
  void *pvStack_50;
  Il2CppObject *pIStack_48;
  
  if (cRam0000000184be71e0 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<WeaponModel>_Dispose__,
                  newWeapon,weaponID,CONCAT71(in_register_00000089,combo));
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<WeaponModel>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<WeaponModel>_get_Current__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Animator>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<WeaponModel>_GetEnumerator__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be71e0 = '\x01';
  }
  auStack_58 = (undefined1  [8])0x0;
  pvStack_50 = (void *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  if (this->_weaponModels != (System_Collections_Generic_List_WeaponModel__o *)0x0) {
    bVar4 = false;
    method_00 = _Method_System_Collections_Generic_List<WeaponModel>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
               (System_Collections_Generic_List_TextSection_Relocation__o *)
               this->_weaponModels,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<WeaponModel>_GetEnumerator__);
    auStack_58 = (undefined1  [8])auStack_70._0_8_;
    pvStack_50 = (void *)auStack_70._8_8_;
    pIStack_48 = pIStack_60;
    auStack_70._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_70._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58;
code_r0x00018209f8e0:
    bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,
                       _Method_System_Collections_Generic_List_Enumerator<WeaponModel>_MoveNext__);
    pIVar5 = pIStack_48;
    if (bVar6) {
      if (pIStack_48 == (Il2CppObject *)0x0) goto code_r0x00018209fb56;
      x = (UnityEngine_Object_o *)
          (*pIStack_48->klass->vtable[4].methodPtr)(pIStack_48,pIStack_48->klass->vtable[4].method);
      bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)__this);
      if (!bVar6) goto code_r0x00018209f987;
      (*pIVar5->klass->vtable[10].methodPtr)(pIVar5,pIVar5->klass->vtable[10].method);
      if ((*(char *)&pIVar5[5].monitor == '\0') || (bVar4)) goto code_r0x00018209f987;
      pMVar1 = this->_weaponIK;
      if (pMVar1 != (MoreMountains_TopDownEngine_WeaponIK_o *)0x0) {
        (*(pMVar1->klass->vtable)._8_SetHandles.methodPtr)
                  (pMVar1,0,0,(pMVar1->klass->vtable)._8_SetHandles.method);
        goto code_r0x00018209f987;
      }
      FUN_18044fdc0();
      goto code_r0x00018209fb3d;
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58,
               _Method_System_Collections_Generic_List_Enumerator<WeaponModel>_Dispose__,method_00);
  }
  return;
code_r0x00018209f987:
  method_00 = (MethodInfo *)0x0;
  cVar7 = func_0x000182133030(pIVar5[2].monitor,weaponID);
  if (cVar7 == '\0') goto code_r0x00018209f8e0;
  (*pIVar5->klass->vtable[9].methodPtr)(pIVar5);
  if (*(char *)&pIVar5[5].monitor == '\0') {
code_r0x00018209f9e5:
    method_00 = (MethodInfo *)0x0;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)weapon,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar6) goto code_r0x00018209f8e0;
    if (*(char *)&pIVar5[7].klass != '\0') {
      if (weapon == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209fb42;
      (weapon->fields).WeaponStartMMFeedback =
           (MoreMountains_Feedbacks_MMFeedbacks_o *)pIVar5[7].monitor;
      func_0x00018044ee10(&(weapon->fields).WeaponStartMMFeedback);
      (weapon->fields).WeaponUsedMMFeedback =
           (MoreMountains_Feedbacks_MMFeedbacks_o *)pIVar5[8].klass;
      func_0x00018044ee10(&(weapon->fields).WeaponUsedMMFeedback);
      (weapon->fields).WeaponStopMMFeedback =
           (MoreMountains_Feedbacks_MMFeedbacks_o *)pIVar5[8].monitor;
      func_0x00018044ee10(&(weapon->fields).WeaponStopMMFeedback);
      (weapon->fields).WeaponReloadMMFeedback =
           (MoreMountains_Feedbacks_MMFeedbacks_o *)pIVar5[9].klass;
      func_0x00018044ee10(&(weapon->fields).WeaponReloadMMFeedback);
      (weapon->fields).WeaponReloadNeededMMFeedback =
           (MoreMountains_Feedbacks_MMFeedbacks_o *)pIVar5[9].monitor;
      func_0x00018044ee10(&(weapon->fields).WeaponReloadNeededMMFeedback);
    }
    if (*(char *)((longlong)&pIVar5[3].monitor + 2) != '\0') {
      if (weapon == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209fb4c;
      pSVar2 = (weapon->fields).Animators;
      if (pSVar2 == (System_Collections_Generic_List_Animator__o *)0x0) goto code_r0x00018209fb47;
      method_00 = _Method_System_Collections_Generic_List<Animator>_Add__;
      FUN_1800036f0(pSVar2,pIVar5[4].klass);
    }
    if (*(char *)&pIVar5[4].monitor == '\0') goto code_r0x00018209f8e0;
    if (weapon != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      (weapon->fields).WeaponUseTransform = (UnityEngine_Transform_o *)pIVar5[5].klass;
      func_0x00018044ee10(&(weapon->fields).WeaponUseTransform);
      goto code_r0x00018209f8e0;
    }
  }
  else {
    pMVar1 = this->_weaponIK;
    if (pMVar1 != (MoreMountains_TopDownEngine_WeaponIK_o *)0x0) {
      (*(pMVar1->klass->vtable)._8_SetHandles.methodPtr)
                (pMVar1,pIVar5[6].klass,pIVar5[6].monitor,
                 (pMVar1->klass->vtable)._8_SetHandles.method);
      bVar4 = true;
      goto code_r0x00018209f9e5;
    }
code_r0x00018209fb3d:
    FUN_18044fdc0();
code_r0x00018209fb42:
    FUN_18044fdc0();
code_r0x00018209fb47:
    FUN_18044fdc0();
code_r0x00018209fb4c:
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x00018209fb56:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x20a0f50


void MoreMountains_TopDownEngine_CharacterHandleWeapon__UpdateAmmoDisplay
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  MoreMountains_TopDownEngine_Character_o *pMVar3;
  MoreMountains_TopDownEngine_Weapon_o *pMVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Object_o *pUVar7;
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 uVar12;
  System_String_o *pSVar11;
  int32_t iVar13;
  
  bVar6 = MoreMountains_TopDownEngine_IGuiManager__get_HasInstance();
  if (!bVar6) {
    return;
  }
  pMVar3 = this->super._character;
  if (pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    if ((pMVar3->fields).CharacterType != 0) {
      return;
    }
    pMVar4 = this->CurrentWeapon;
    bVar6 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pMVar3 = this->super._character;
      if ((pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
         (pMVar8 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
                   _Instance_k__BackingField,
         pMVar8 != (MoreMountains_TopDownEngine_IGuiManager_o *)0x0)) {
        iVar13 = this->AmmoDisplayID;
        pSVar11 = (pMVar3->fields).PlayerID;
code_r0x0001820a1098:
        FUN_18033ed40(10,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,pMVar8,0,pSVar11,iVar13);
        return;
      }
    }
    else {
      pMVar4 = this->CurrentWeapon;
      if (pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
        if ((pMVar4->fields).MagazineBased == false) {
          pUVar7 = (UnityEngine_Object_o *)
                   (*(pMVar4->klass->vtable)._10_get_WeaponAmmo.methodPtr)(pMVar4);
          bVar6 = UnityEngine_Object__op_Equality
                            (pUVar7,(UnityEngine_Object_o *)0x0);
          if (bVar6) {
            pMVar8 = (MoreMountains_TopDownEngine_IGuiManager_o *)FUN_180683f80(0);
            pMVar3 = this->super._character;
            if ((pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
               (pMVar8 != (MoreMountains_TopDownEngine_IGuiManager_o *)0x0)) {
              iVar13 = this->AmmoDisplayID;
              pSVar11 = (pMVar3->fields).PlayerID;
              goto code_r0x0001820a1098;
            }
            goto code_r0x0001820a136f;
          }
        }
        pMVar4 = this->CurrentWeapon;
        if (pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
          pUVar7 = (UnityEngine_Object_o *)(*(pMVar4->klass->vtable)._10_get_WeaponAmmo.methodPtr)()
          ;
          bVar6 = UnityEngine_Object__op_Equality
                            (pUVar7,(UnityEngine_Object_o *)0x0);
          if (bVar6) {
            lVar9 = FUN_180683f80(0);
            pMVar3 = this->super._character;
            if ((pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) && (lVar9 != 0)) {
              pSVar11 = (pMVar3->fields).PlayerID;
              FUN_18033ed40(10,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,lVar9,1,pSVar11,
                            this->AmmoDisplayID);
              lVar9 = FUN_180683f80(0);
              pMVar4 = this->CurrentWeapon;
              if ((pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
                 ((pMVar3 = this->super._character,
                  pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0 && (lVar9 != 0)))) {
                FUN_18033ede0(0xf,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,lVar9,
                              (pMVar4->fields).MagazineBased,(ulonglong)pSVar11 & 0xffffffff00000000
                              ,0,(pMVar4->fields).CurrentAmmoLoaded,(pMVar4->fields).MagazineSize,
                              (pMVar3->fields).PlayerID,this->AmmoDisplayID,0);
                return;
              }
            }
          }
          else {
            lVar9 = FUN_180683f80(0);
            pMVar3 = this->super._character;
            if ((pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) && (lVar9 != 0)) {
              pSVar11 = (pMVar3->fields).PlayerID;
              FUN_18033ed40(10,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,lVar9,1,pSVar11,
                            this->AmmoDisplayID);
              uVar12 = (undefined4)((ulonglong)pSVar11 >> 0x20);
              lVar9 = FUN_180683f80(0);
              pMVar4 = this->CurrentWeapon;
              if (pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
                bVar6 = (pMVar4->fields).MagazineBased;
                lVar10 = (*(pMVar4->klass->vtable)._10_get_WeaponAmmo.methodPtr)
                                   (pMVar4,(pMVar4->klass->vtable)._10_get_WeaponAmmo.method);
                if ((lVar10 != 0) &&
                   (pMVar4 = this->CurrentWeapon,
                   pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0)) {
                  iVar1 = *(int *)(lVar10 + 0x40);
                  iVar2 = (pMVar4->fields).CurrentAmmoLoaded;
                  lVar10 = (*(pMVar4->klass->vtable)._10_get_WeaponAmmo.methodPtr)
                                     (pMVar4,(pMVar4->klass->vtable)._10_get_WeaponAmmo.method);
                  if ((lVar10 != 0) &&
                     (((pMVar4 = this->CurrentWeapon,
                       pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0 &&
                       (pMVar3 = this->super._character,
                       pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0)) && (lVar9 != 0))))
                  {
                    FUN_18033ede0(0xf,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,lVar9,bVar6,
                                  CONCAT44(uVar12,iVar2 + iVar1),*(undefined4 *)(lVar10 + 0x38),
                                  (pMVar4->fields).CurrentAmmoLoaded,(pMVar4->fields).MagazineSize,
                                  (pMVar3->fields).PlayerID,this->AmmoDisplayID,1);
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
code_r0x0001820a136f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209fbd0


void MoreMountains_TopDownEngine_CharacterHandleWeapon__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *x;
  bool bVar1;
  
  x = this->CurrentWeapon;
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar1) {
    (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
              (__this,_Str_WeaponEquipped,4,&this->_weaponEquippedAnimationParameter,
               (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
    (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
              (__this,_Str_WeaponEquippedID,3,&this->_weaponEquippedIDAnimationParameter,
               (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  }
  return;
}


// RVA 0x20a1380


void MoreMountains_TopDownEngine_CharacterHandleWeapon__UpdateAnimator
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  bool performSanityCheck;
  int32_t iVar1;
  UnityEngine_Animator_o *pUVar2;
  MoreMountains_TopDownEngine_Weapon_o *pMVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  code *pcVar5;
  bool bVar6;
  System_Collections_Generic_HashSet_int__o *pSVar7;
  int32_t value;
  
  pUVar2 = this->super._animator;
  iVar1 = this->_weaponEquippedAnimationParameter;
  pMVar3 = this->CurrentWeapon;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  pMVar4 = this->super._character;
  if (pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pSVar7 = (System_Collections_Generic_HashSet_int__o *)
             (*(pMVar4->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (pMVar4,(pMVar4->klass->vtable)._10_get__animatorParameters.method);
    pMVar4 = this->super._character;
    if (pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      performSanityCheck = (pMVar4->fields).RunAnimatorSanityChecks;
      MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                (pUVar2,iVar1,bVar6,pSVar7,performSanityCheck);
      bVar6 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)this->CurrentWeapon,
                         (UnityEngine_Object_o *)0x0);
      pUVar2 = this->super._animator;
      iVar1 = this->_weaponEquippedIDAnimationParameter;
      if (bVar6) {
        pMVar4 = this->super._character;
        if (pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
          pSVar7 = (System_Collections_Generic_HashSet_int__o *)
                   (*(pMVar4->klass->vtable)._10_get__animatorParameters.methodPtr)
                             (pMVar4,(pMVar4->klass->vtable)._10_get__animatorParameters.method);
          pMVar4 = this->super._character;
          if (pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            bVar6 = (pMVar4->fields).RunAnimatorSanityChecks;
            value = -1;
            goto code_r0x0001820a1504;
          }
        }
      }
      else {
        pMVar3 = this->CurrentWeapon;
        if ((pMVar3 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
           (pMVar4 = this->super._character,
           pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0)) {
          value = (pMVar3->fields).WeaponAnimationID;
          pSVar7 = (System_Collections_Generic_HashSet_int__o *)
                   (*(pMVar4->klass->vtable)._10_get__animatorParameters.methodPtr)
                             (pMVar4,(pMVar4->klass->vtable)._10_get__animatorParameters.method);
          pMVar4 = this->super._character;
          if (pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            bVar6 = (pMVar4->fields).RunAnimatorSanityChecks;
code_r0x0001820a1504:
            MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorInteger
                      (pUVar2,iVar1,value,pSVar7,bVar6);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a02c0


void MoreMountains_TopDownEngine_CharacterHandleWeapon__OnHit
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  if (this->GettingHitInterruptsAttack != false) {
    pMVar1 = this->CurrentWeapon;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pMVar1 = this->CurrentWeapon;
      if (pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
                                                (*(pMVar1->klass->vtable)._35_Interrupt.methodPtr)
                  (pMVar1,(pMVar1->klass->vtable)._35_Interrupt.method);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20a0190


void MoreMountains_TopDownEngine_CharacterHandleWeapon__OnDeath
               (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  
  (*(__this->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)
            (__this,(__this->klass->vtable)._28_StopAbilityUsedSfx.method);
  (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
            (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
  (*(__this->klass->vtable)._53_ShootStop.methodPtr)(__this);
  pMVar1 = this->CurrentWeapon;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    cVar4 = (*(__this->klass->vtable)._39_get_DestroyWeaponOnDeath.methodPtr)
                      (__this,(__this->klass->vtable)._39_get_DestroyWeaponOnDeath.method);
    if (cVar4 == '\0') {
      pMVar1 = this->CurrentWeapon;
      if (pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
        (*(pMVar1->klass->vtable)._41_TurnWeaponOff.methodPtr)
                  (pMVar1,(pMVar1->klass->vtable)._41_TurnWeaponOff.method);
                                                (*(__this->klass->vtable)._53_ShootStop.methodPtr)
                  (__this,(__this->klass->vtable)._53_ShootStop.method);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
    (*(__this->klass->vtable)._57_ChangeWeapon.methodPtr)
              (__this,0,_Str_,0,(__this->klass->vtable)._57_ChangeWeapon.method);
  }
  return;
}


// RVA 0x20a0360


void MoreMountains_TopDownEngine_CharacterHandleWeapon__OnRespawn
               (MoreMountains_TopDownEngine_Weapon_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._44_ResetMovementMultiplier.methodPtr)
            (__this,(__this->klass->vtable)._44_ResetMovementMultiplier.method);
  return;
}


