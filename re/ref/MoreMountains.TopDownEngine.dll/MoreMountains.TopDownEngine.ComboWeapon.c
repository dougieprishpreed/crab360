// RVA 0x20c3ad0


bool MoreMountains_TopDownEngine_ComboWeapon__get_ComboInProgress
               (MoreMountains_TopDownEngine_ComboWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_array *pMVar1;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar2;
  code *pcVar3;
  undefined1 uVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  
  pMVar1 = this->Weapons;
  if (pMVar1 != (MoreMountains_TopDownEngine_Weapon_array *)0x0) {
    bVar6 = false;
    uVar7 = 0;
    while( true ) {
      if ((int)pMVar1->max_length <= (int)uVar7) {
        return bVar6;
      }
      if ((uint)pMVar1->max_length <= uVar7) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar4;
      }
      if ((pMVar1->m_Items[(int)uVar7] == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
         (pMVar2 = (pMVar1->m_Items[(int)uVar7]->fields).WeaponState,
         pMVar2 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) break;
      iVar5 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
      if (iVar5 != 0) {
        bVar6 = true;
      }
      uVar7 = uVar7 + 1;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x20c34b0


void MoreMountains_TopDownEngine_ComboWeapon__Initialization
               (MoreMountains_TopDownEngine_ComboWeapon_o *__this,MethodInfo *method)

{
  code *pcVar1;
  MoreMountains_TopDownEngine_Weapon_array *pMVar2;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_WeaponAutoShoot_o *pMVar3;
  
  pMVar2 = (MoreMountains_TopDownEngine_Weapon_array *)
           UnityEngine_Component__GetComponents<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponents<Weapon>__);
  this->Weapons = pMVar2;
  func_0x00018044ee10(&this->Weapons);
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    pMVar3 = (MoreMountains_TopDownEngine_WeaponAutoShoot_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<WeaponAutoShoot>__);
    this->_weaponAutoShoot = pMVar3;
    func_0x00018044ee10(&this->_weaponAutoShoot,pMVar3);
                                            (*(__this->klass->vtable)._12_InitializeUnusedWeapons.methodPtr)
              (__this,(__this->klass->vtable)._12_InitializeUnusedWeapons.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c38d0


void MoreMountains_TopDownEngine_ComboWeapon__ResetCombo
               (MoreMountains_TopDownEngine_ComboWeapon_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  MoreMountains_TopDownEngine_Weapon_array *pMVar4;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar5;
  MoreMountains_TopDownEngine_WeaponAutoShoot_o *pMVar6;
  code *pcVar7;
  bool bVar8;
  float fVar9;
  
  pMVar4 = this->Weapons;
  if (pMVar4 == (MoreMountains_TopDownEngine_Weapon_array *)0x0) {
code_r0x0001820c3a52:
    /*NullRef*/ THROW();
    return;
  }
  if (((1 < (int)pMVar4->max_length) && (this->_countdownActive != false)) &&
     (this->DroppableCombo != false)) {
    fVar2 = this->TimeSinceLastWeaponStopped;
    fVar9 = UnityEngine_Time__get_deltaTime();
    fVar9 = fVar9 + fVar2;
    pfVar1 = &this->DropComboDelay;
    this->TimeSinceLastWeaponStopped = fVar9;
    if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
      pMVar4 = this->Weapons;
      this->_countdownActive = false;
      this->_currentWeaponIndex = 0;
      if (pMVar4 != (MoreMountains_TopDownEngine_Weapon_array *)0x0) {
        if ((int)pMVar4->max_length == 0) {
code_r0x0001820c3a58:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pMVar5 = this->OwnerCharacterHandleWeapon;
        if (pMVar5 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
          (pMVar5->fields).CurrentWeapon = pMVar4->m_Items[0];
          func_0x00018044ee10(&(pMVar5->fields).CurrentWeapon);
          pMVar4 = this->Weapons;
          if (pMVar4 != (MoreMountains_TopDownEngine_Weapon_array *)0x0) {
            uVar3 = this->_currentWeaponIndex;
            if ((uint)pMVar4->max_length <= uVar3) goto code_r0x0001820c3a58;
            if ((pMVar4->m_Items[this->_currentWeaponIndex] !=
                 (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
               (pMVar5 = this->OwnerCharacterHandleWeapon,
               pMVar5 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0)) {
              FUN_180006ed0(0x39,pMVar5,pMVar4->m_Items[(int)uVar3],
                            (pMVar4->m_Items[this->_currentWeaponIndex]->fields).
                            WeaponName,1);
              pMVar6 = this->_weaponAutoShoot;
              bVar8 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0);
              if (!bVar8) {
                return;
              }
              pMVar4 = this->Weapons;
              if (pMVar4 != (MoreMountains_TopDownEngine_Weapon_array *)0x0) {
                uVar3 = this->_currentWeaponIndex;
                if ((uint)pMVar4->max_length <= uVar3) goto code_r0x0001820c3a58;
                pMVar6 = this->_weaponAutoShoot;
                if (pMVar6 != (MoreMountains_TopDownEngine_WeaponAutoShoot_o *)0x0) {
                                                          (*(pMVar6->klass->vtable)._6_SetCurrentWeapon.methodPtr)
                            (pMVar6,pMVar4->m_Items[(int)uVar3],
                             (pMVar6->klass->vtable)._6_SetCurrentWeapon.method);
                  return;
                }
              }
            }
          }
        }
      }
      goto code_r0x0001820c3a52;
    }
  }
  return;
}


// RVA 0x20c3a60


void UnityEngine_UIElements_ATGTextEventHandler__HyperlinkOnPointerOver
               (MoreMountains_TopDownEngine_ComboWeapon_o *__this,
               MoreMountains_TopDownEngine_Weapon_o *weaponThatStarted,MethodInfo *method)

{
  this->_countdownActive = false;
  return;
}


// RVA 0x20c36a0


void MoreMountains_TopDownEngine_ComboWeapon__ProceedToNextWeapon
               (MoreMountains_TopDownEngine_ComboWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_array *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_c *pMVar3;
  MoreMountains_TopDownEngine_WeaponAutoShoot_o *pMVar4;
  code *pcVar5;
  bool bVar6;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar7;
  uint uVar8;
  MethodInfo *pMVar9;
  
  pMVar1 = this->Weapons;
  if (pMVar1 != (MoreMountains_TopDownEngine_Weapon_array *)0x0) {
    uVar8 = this->_currentWeaponIndex;
    if ((uint)pMVar1->max_length <= uVar8) {
code_r0x0001820c38be:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pMVar2 = pMVar1->m_Items[(int)uVar8];
    if (pMVar2 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      pMVar7 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
               (*(pMVar2->klass->vtable)._8_get_CharacterHandleWeapon.methodPtr)
                         (pMVar2,(pMVar2->klass->vtable)._8_get_CharacterHandleWeapon.method);
      this->OwnerCharacterHandleWeapon = pMVar7;
      func_0x00018044ee10(&this->OwnerCharacterHandleWeapon);
      pMVar7 = this->OwnerCharacterHandleWeapon;
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0);
      if (!bVar6) {
        return;
      }
      pMVar1 = this->Weapons;
      if (pMVar1 != (MoreMountains_TopDownEngine_Weapon_array *)0x0) {
        if ((int)pMVar1->max_length < 2) {
          return;
        }
        if (this->_currentWeaponIndex < (int)pMVar1->max_length + -1) {
          uVar8 = this->_currentWeaponIndex + 1;
        }
        else {
          uVar8 = 0;
        }
        this->_countdownActive = true;
        this->TimeSinceLastWeaponStopped = 0.0;
        this->_currentWeaponIndex = uVar8;
        if (pMVar1 != (MoreMountains_TopDownEngine_Weapon_array *)0x0) {
          if ((uint)pMVar1->max_length <= uVar8) goto code_r0x0001820c38be;
          pMVar7 = this->OwnerCharacterHandleWeapon;
          if (pMVar7 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
            (pMVar7->fields).CurrentWeapon = pMVar1->m_Items[(int)uVar8];
            func_0x00018044ee10(&(pMVar7->fields).CurrentWeapon);
            pMVar7 = this->OwnerCharacterHandleWeapon;
            if ((pMVar7 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) &&
               (pMVar2 = (pMVar7->fields).CurrentWeapon,
               pMVar2 != (MoreMountains_TopDownEngine_Weapon_o *)0x0)) {
              (pMVar2->fields).WeaponCurrentlyActive = false;
              pMVar1 = this->Weapons;
              if (pMVar1 != (MoreMountains_TopDownEngine_Weapon_array *)0x0) {
                if ((uint)pMVar1->max_length <= uVar8) goto code_r0x0001820c38be;
                if ((pMVar1->m_Items[(int)uVar8] != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
                   (pMVar7 = this->OwnerCharacterHandleWeapon,
                   pMVar7 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0)) {
                  pMVar3 = pMVar7->klass;
                  pMVar9 = (pMVar3->vtable)._57_ChangeWeapon.method;
                  (*(pMVar3->vtable)._57_ChangeWeapon.methodPtr)();
                  pMVar7 = this->OwnerCharacterHandleWeapon;
                  if ((pMVar7 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) &&
                     (pMVar2 = (pMVar7->fields).CurrentWeapon,
                     pMVar2 != (MoreMountains_TopDownEngine_Weapon_o *)0x0)) {
                    (pMVar2->fields).WeaponCurrentlyActive = true;
                    pMVar4 = this->_weaponAutoShoot;
                    bVar6 = UnityEngine_Object__op_Inequality
                                      ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
                    if (!bVar6) {
                      return;
                    }
                    pMVar1 = this->Weapons;
                    if (pMVar1 != (MoreMountains_TopDownEngine_Weapon_array *)0x0) {
                      if ((uint)pMVar1->max_length <= uVar8) goto code_r0x0001820c38be;
                      pMVar4 = this->_weaponAutoShoot;
                      if (pMVar4 != (MoreMountains_TopDownEngine_WeaponAutoShoot_o *)0x0) {
                        (*(pMVar4->klass->vtable)._6_SetCurrentWeapon.methodPtr)
                                  (pMVar4,pMVar1->m_Items[(int)uVar8],
                                   (pMVar4->klass->vtable)._6_SetCurrentWeapon.method,pMVar1,pMVar9)
                        ;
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


// RVA 0x20c3430


void MoreMountains_TopDownEngine_ComboWeapon__FlipUnusedWeapons
               (MoreMountains_TopDownEngine_ComboWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_array *pMVar1;
  code *pcVar2;
  uint uVar3;
  
  uVar3 = 0;
  pMVar1 = this->Weapons;
  while (pMVar1 != (MoreMountains_TopDownEngine_Weapon_array *)0x0) {
    if ((int)pMVar1->max_length <= (int)uVar3) {
      return;
    }
    if (uVar3 != this->_currentWeaponIndex) {
      pMVar1 = this->Weapons;
      if (pMVar1 == (MoreMountains_TopDownEngine_Weapon_array *)0x0) break;
      if ((uint)pMVar1->max_length <= uVar3) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      if (pMVar1->m_Items[(int)uVar3] == (MoreMountains_TopDownEngine_Weapon_o *)0x0) break;
      (pMVar1->m_Items[(int)uVar3]->fields).Flipped =
           (pMVar1->m_Items[(int)uVar3]->fields).Flipped == false;
    }
    uVar3 = uVar3 + 1;
    pMVar1 = this->Weapons;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c3550


void MoreMountains_TopDownEngine_ComboWeapon__InitializeUnusedWeapons
               (MoreMountains_TopDownEngine_ComboWeapon_o *__this,MethodInfo *method)

{
  uint uVar1;
  MoreMountains_TopDownEngine_Weapon_array *pMVar2;
  MoreMountains_TopDownEngine_Weapon_o *pMVar3;
  MoreMountains_TopDownEngine_Weapon_o *pMVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  
  uVar8 = 0;
  pMVar2 = this->Weapons;
  while (pMVar2 != (MoreMountains_TopDownEngine_Weapon_array *)0x0) {
    if ((int)pMVar2->max_length <= (int)uVar8) {
      return;
    }
    if (uVar8 != this->_currentWeaponIndex) {
      pMVar2 = this->Weapons;
      if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_array *)0x0) break;
      if (((uint)pMVar2->max_length <= uVar8) ||
         (uVar1 = this->_currentWeaponIndex, (uint)pMVar2->max_length <= uVar1)) {
code_r0x0001820c3691:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pMVar3 = pMVar2->m_Items[(int)uVar1];
      if (pMVar3 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) break;
      pMVar4 = pMVar2->m_Items[(int)uVar8];
      uVar6 = (*(pMVar3->klass->vtable)._6_get_Owner.methodPtr)
                        (pMVar3,(pMVar3->klass->vtable)._6_get_Owner.method);
      pMVar2 = this->Weapons;
      if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_array *)0x0) break;
      uVar1 = this->_currentWeaponIndex;
      if ((uint)pMVar2->max_length <= uVar1) goto code_r0x0001820c3691;
      pMVar3 = pMVar2->m_Items[(int)uVar1];
      if ((pMVar3 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
         (uVar7 = (*(pMVar3->klass->vtable)._8_get_CharacterHandleWeapon.methodPtr)
                            (pMVar3,(pMVar3->klass->vtable)._8_get_CharacterHandleWeapon.method),
         pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0)) break;
      (*(pMVar4->klass->vtable)._17_SetOwner.methodPtr)
                (pMVar4,uVar6,uVar7,(pMVar4->klass->vtable)._17_SetOwner.method);
      pMVar2 = this->Weapons;
      if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_array *)0x0) break;
      if ((uint)pMVar2->max_length <= uVar8) goto code_r0x0001820c3691;
      pMVar3 = pMVar2->m_Items[(int)uVar8];
      if (pMVar3 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) break;
      (*(pMVar3->klass->vtable)._14_Initialization.methodPtr)
                (pMVar3,(pMVar3->klass->vtable)._14_Initialization.method);
      pMVar2 = this->Weapons;
      if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_array *)0x0) break;
      if ((uint)pMVar2->max_length <= uVar8) goto code_r0x0001820c3691;
      if (pMVar2->m_Items[(int)uVar8] == (MoreMountains_TopDownEngine_Weapon_o *)0x0) break;
      (pMVar2->m_Items[(int)uVar8]->fields).WeaponCurrentlyActive = false;
    }
    uVar8 = uVar8 + 1;
    pMVar2 = this->Weapons;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c3a70


void MoreMountains_TopDownEngine_ComboWeapon___ctor
               (MoreMountains_TopDownEngine_ComboWeapon_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->DroppableCombo = true;
  this->DropComboDelay = 0.5;
  this->ComboInProgressAnimationParameter = _Str_ComboInProgress;
  func_0x00018044ee10(&this->ComboInProgressAnimationParameter,_Str_ComboInProgress);
  return;
}


