// RVA 0x2079be0


void MoreMountains_TopDownEngine_AIActionChangeWeapon__Initialization
               (MoreMountains_TopDownEngine_AIActionChangeWeapon_o *__this,MethodInfo *method)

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
  
  if (cRam0000000184be70ee == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    cRam0000000184be70ee = '\x01';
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


// RVA 0x2079af0


void MoreMountains_TopDownEngine_AIActionChangeWeapon__ChangeWeapon
               (MoreMountains_TopDownEngine_AIActionChangeWeapon_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  undefined8 uVar5;
  MoreMountains_TopDownEngine_Weapon_o *pMVar6;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_c *pMVar7;
  MethodInfo *pMVar8;
  
  if (this->_change < 1) {
    pMVar6 = this->NewWeapon;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0)
    ;
    pMVar2 = this->_characterHandleWeapon;
    if (bVar4) {
      if (pMVar2 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) goto DAT_182079bd1;
      pMVar7 = pMVar2->klass;
      pMVar6 = this->NewWeapon;
      pMVar8 = (pMVar7->vtable)._57_ChangeWeapon.method;
      uVar5 = _Str_;
    }
    else {
      pMVar6 = this->NewWeapon;
      if (pMVar6 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
DAT_182079bd1:
        /*NullRef*/ THROW();
        return;
      }
      uVar5 = func_0x00018347d990(pMVar6,0);
      if (pMVar2 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) goto DAT_182079bd1;
      pMVar7 = pMVar2->klass;
      pMVar8 = (pMVar7->vtable)._57_ChangeWeapon.method;
    }
    (*(pMVar7->vtable)._57_ChangeWeapon.methodPtr)(pMVar2,pMVar6,uVar5,0,pMVar8);
    piVar1 = &this->_change;
    *piVar1 = *piVar1 + 1;
  }
  return;
}


// RVA 0x2079c90


void MoreMountains_TopDownEngine_AIActionChangeWeapon__OnEnterState
               (MoreMountains_TopDownEngine_AIActionChangeWeapon_o *__this,MethodInfo *method)

{
  System_Runtime_InteropServices_SafeHandle__Close
            ((Unity_SharpZipLib_Tar_TarArchive_o *)__this);
  this->_change = 0;
  return;
}


