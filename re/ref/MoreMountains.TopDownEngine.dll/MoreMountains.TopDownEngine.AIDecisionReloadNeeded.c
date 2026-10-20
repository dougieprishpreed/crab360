// RVA 0x20870a0


void MoreMountains_TopDownEngine_AIDecisionReloadNeeded__Initialization
               (MoreMountains_TopDownEngine_AIDecisionReloadNeeded_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this_01;
  ulonglong uVar5;
  MethodInfo *in_R8;
  bool bVar6;
  
  if (cRam0000000184be715f == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    cRam0000000184be715f = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    __this_01 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
                UnityEngine_GameObject__GetComponentInParent<object>
                          (__this_00,
                           _Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    if (__this_01 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
      __this_01 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
                  MoreMountains_TopDownEngine_Character__FindAbility<object>
                            ((MoreMountains_TopDownEngine_Character_o *)__this_01,
                             _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                            );
    }
    if (__this != (MoreMountains_TopDownEngine_AIDecisionReloadNeeded_o *)0x0) {
      ppMVar1 = &this->_characterHandleWeapon;
      this->_characterHandleWeapon = __this_01;
      if (_DAT_184bfa5b8 != 0) {
        uVar5 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
        do {
          uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
          LOCK();
          bVar6 = uVar3 == *puVar2;
          if (bVar6) {
            *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
          }
          UNLOCK();
        } while (!bVar6);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2086fc0


bool MoreMountains_TopDownEngine_AIDecisionReloadNeeded__Decide
               (MoreMountains_TopDownEngine_AIDecisionReloadNeeded_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;
  
  pMVar1 = this->_characterHandleWeapon;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    return false;
  }
  pMVar1 = this->_characterHandleWeapon;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
    pMVar2 = (pMVar1->fields).CurrentWeapon;
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      return false;
    }
    pMVar1 = this->_characterHandleWeapon;
    if (((pMVar1 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) &&
        (pMVar2 = (pMVar1->fields).CurrentWeapon,
        pMVar2 != (MoreMountains_TopDownEngine_Weapon_o *)0x0)) &&
       (pMVar3 = (pMVar2->fields).WeaponState,
       pMVar3 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
      iVar7 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
      return iVar7 == 6;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


