// RVA 0x20fae40


void MoreMountains_TopDownEngine_PickableWeapon__Pick
               (MoreMountains_TopDownEngine_PickableWeapon_o *__this,
               UnityEngine_GameObject_o *picker,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Object_o *x;
  
  if (cRam0000000184be7404 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7404 = '\x01';
  }
  pUVar5 = this->super._collidingObject;
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    pUVar5 = System_IntPtr__op_Explicit(pUVar5);
    x = (UnityEngine_Object_o *)
        MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                  (pUVar5,
                   _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                  );
    bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar4) {
      pMVar1 = this->_characterHandleWeapon;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pMVar2 = this->WeaponToGive;
        if ((pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
           (pMVar1 = this->_characterHandleWeapon,
           pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0))
        goto code_r0x0001820faf5a;
        (*(pMVar1->klass->vtable)._57_ChangeWeapon.methodPtr)
                  (pMVar1,this->WeaponToGive,(pMVar2->fields).WeaponName,0,
                   (pMVar1->klass->vtable)._57_ChangeWeapon.method);
      }
    }
    return;
  }
code_r0x0001820faf5a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20fac50


bool MoreMountains_TopDownEngine_PickableWeapon__CheckIfPickable
               (MoreMountains_TopDownEngine_PickableWeapon_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  MoreMountains_TopDownEngine_Character_o *pMVar6;
  UnityEngine_Object_o *x;
  System_Object_array *pSVar7;
  uint uVar8;
  
  if (cRam0000000184be7405 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentsInChildren<CharacterHandleWeapon>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<Character>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7405 = '\x01';
  }
  __this_00 = this->super._collidingObject;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    pMVar6 = (MoreMountains_TopDownEngine_Character_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<Character>__);
    this->super._character = pMVar6;
    func_0x00018044ee10(&this->super._character);
    pMVar6 = this->super._character;
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      pMVar6 = this->super._character;
      if (pMVar6 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820fae2c;
      x = (UnityEngine_Object_o *)
          MoreMountains_TopDownEngine_Character__FindAbility<object>
                    (pMVar6,
                     _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                    );
      bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        pMVar6 = this->super._character;
        if (pMVar6 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820fae2c;
        if ((pMVar6->fields).CharacterType == 0) {
          pSVar7 = UnityEngine_Component__GetComponentsInChildren<object>
                             ((UnityEngine_Component_o *)pMVar6,
                              _Method_UnityEngine_Component_GetComponentsInChildren<CharacterHandleWeapon>__
                             );
          if (pSVar7 == (System_Object_array *)0x0) goto code_r0x0001820fae2c;
          for (uVar8 = 0; (int)uVar8 < (int)pSVar7->max_length; uVar8 = uVar8 + 1) {
            if ((uint)pSVar7->max_length <= uVar8) {
              /*IndexOutOfRange*/ THROW();
              return (bool)uVar4;
            }
            pMVar1 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
                     pSVar7->m_Items[(int)uVar8];
            if (pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0)
            goto code_r0x0001820fae2c;
            iVar5 = (*((Il2CppClass *)pMVar1->klass)->vtable[0x28].methodPtr)(pMVar1);
            if ((iVar5 == this->HandleWeaponID) &&
               ((pMVar1->fields).CanPickupWeapons != false)) {
              this->_characterHandleWeapon = pMVar1;
              func_0x00018044ee10(&this->_characterHandleWeapon);
            }
          }
          pMVar1 = this->_characterHandleWeapon;
          bVar3 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
          if (!bVar3) {
            return true;
          }
        }
      }
    }
    return false;
  }
code_r0x0001820fae2c:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x20faf60


void MoreMountains_TopDownEngine_PickableWeapon___ctor
               (MoreMountains_TopDownEngine_PickableWeapon_o *__this,MethodInfo *method)

{
  this->HandleWeaponID = 1;
  this->super.DisableObjectOnPick = true;
  this->super.TargetObjectDisableDelay = 1.0;
  this->super.RequireCharacterComponent = true;
  this->super.RequirePlayerType = true;
  return;
}


