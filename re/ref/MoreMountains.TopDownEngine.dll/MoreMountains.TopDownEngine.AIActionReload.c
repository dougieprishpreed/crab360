// RVA 0x207f3f0


void MoreMountains_TopDownEngine_AIActionReload__Initialization
               (MoreMountains_TopDownEngine_AIActionReload_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  char cVar5;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this_01;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184be7120 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    cRam0000000184be7120 = '\x01';
  }
  cVar5 = (*(__this->klass->vtable)._7_get_ShouldInitialize.methodPtr)(__this);
  if (cVar5 == '\0') {
    return;
  }
  MoreMountains_Tools_AIAction__Initialization
            ((Unity_Services_Core_Internal_UnityServicesInternal_o *)__this);
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  __this_01 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
              UnityEngine_GameObject__GetComponentInParent<object>
                        (__this_00,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__)
  ;
  if (__this_01 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
    __this_01 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
                MoreMountains_TopDownEngine_Character__FindAbility<object>
                          ((MoreMountains_TopDownEngine_Character_o *)__this_01,
                           _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                          );
  }
  ppMVar1 = &this->_characterHandleWeapon;
  this->_characterHandleWeapon = __this_01;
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


// RVA 0x207f4c0


void MoreMountains_TopDownEngine_AIActionReload__PerformAction
               (MoreMountains_TopDownEngine_AIActionReload_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  if ((this->OnlyReloadOnceInThisSate == false) ||
     (this->_reloadedOnce == false)) {
    pMVar1 = this->_characterHandleWeapon;
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      pMVar1 = this->_characterHandleWeapon;
      if (pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      (*(pMVar1->klass->vtable)._56_Reload.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._56_Reload.method);
      this->_reloadedOnce = true;
    }
  }
  return;
}


// RVA 0x207f4a0


void MoreMountains_TopDownEngine_AIActionReload__OnEnterState
               (MoreMountains_TopDownEngine_AIActionReload_o *__this,MethodInfo *method)

{
  System_Runtime_InteropServices_SafeHandle__Close
            ((Unity_SharpZipLib_Tar_TarArchive_o *)__this);
  this->_reloadedOnce = false;
  return;
}


// RVA 0x207f550


void MoreMountains_TopDownEngine_AIActionReload___ctor
               (MoreMountains_TopDownEngine_AIDecisionHealth_o *__this,MethodInfo *method)

{
  this->OnlyOnce = true;
  return;
}


