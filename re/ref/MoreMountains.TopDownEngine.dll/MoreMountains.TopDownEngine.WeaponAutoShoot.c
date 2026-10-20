// RVA 0x20e7030


void MoreMountains_TopDownEngine_WeaponAutoShoot__Initialization
               (MoreMountains_TopDownEngine_WeaponAutoShoot_o *__this,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  MoreMountains_TopDownEngine_WeaponAutoAim_o *pMVar5;
  MoreMountains_TopDownEngine_Weapon_o *pMVar6;
  System_String_o *pSVar7;
  
  pUVar4 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    pMVar5 = (MoreMountains_TopDownEngine_WeaponAutoAim_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (pUVar4,_Method_UnityEngine_GameObject_GetComponent<WeaponAutoAim>__);
    this->_weaponAutoAim = pMVar5;
    func_0x00018044ee10(&this->_weaponAutoAim);
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      pMVar6 = (MoreMountains_TopDownEngine_Weapon_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar4,_Method_UnityEngine_GameObject_GetComponent<Weapon>__);
      this->_weapon = pMVar6;
      func_0x00018044ee10(&this->_weapon);
      pMVar5 = this->_weaponAutoAim;
      bVar3 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        pMVar6 = this->_weapon;
        bVar3 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0);
        if (!bVar3) {
          this->_hasWeaponAndAutoAim = bVar3;
          return;
        }
        pMVar5 = this->_weaponAutoAim;
        bVar3 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
        this->_hasWeaponAndAutoAim = bVar3;
        return;
      }
      pSVar7 = (System_String_o *)func_0x00018347d990(__this,0);
      pSVar7 = System_String__Concat
                         (pSVar7,_Str____the_WeaponAutoShoot_on_this_object_requires_that_you_add_);
      pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
      if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
        FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,2,pSVar7);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e6e80


bool MoreMountains_TopDownEngine_WeaponAutoShoot__CanAutoShoot
               (MoreMountains_TopDownEngine_WeaponAutoShoot_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined1 uVar4;
  int iVar5;
  longlong lVar6;
  
  if (this->_hasWeaponAndAutoAim == false) {
    return false;
  }
  if (this->OnlyAutoShootIfOwnerIsIdle == false) {
    return true;
  }
  pMVar1 = this->_weapon;
  if (((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
      (lVar6 = (*(pMVar1->klass->vtable)._6_get_Owner.methodPtr)
                         (pMVar1,(pMVar1->klass->vtable)._6_get_Owner.method), lVar6 != 0)) &&
     (plVar2 = *(longlong **)(lVar6 + 0x80), plVar2 != (longlong *)0x0)) {
    iVar5 = (**(code **)(*plVar2 + 0x1b8))(plVar2,*(undefined8 *)(*plVar2 + 0x1c0));
    if (iVar5 == 1) {
      return true;
    }
    return false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x20e6ef0


void MoreMountains_TopDownEngine_WeaponAutoShoot__HandleAutoShoot
               (MoreMountains_TopDownEngine_WeaponAutoShoot_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAutoAim_o *pMVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Transform_o *y;
  MoreMountains_TopDownEngine_Weapon_o *pMVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  float fVar7;
  
  cVar5 = (*(__this->klass->vtable)._8_CanAutoShoot.methodPtr)(__this);
  if (cVar5 == '\0') {
    return;
  }
  pMVar1 = this->_weaponAutoAim;
  if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAutoAim_o *)0x0) {
    pUVar2 = (pMVar1->fields).Target;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar6) {
      return;
    }
    pMVar1 = this->_weaponAutoAim;
    if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAutoAim_o *)0x0) {
      pUVar2 = this->_lastTarget;
      y = (pMVar1->fields).Target;
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)y)
      ;
      if (bVar6) {
        fVar7 = UnityEngine_Time__get_time();
        this->_targetAcquiredAt = fVar7;
      }
      fVar7 = UnityEngine_Time__get_time();
      if (this->DelayBeforeShootAfterAcquiringTarget <=
          fVar7 - this->_targetAcquiredAt) {
        pMVar3 = this->_weapon;
        if (pMVar3 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto DAT_1820e701b;
        (*(pMVar3->klass->vtable)._18_WeaponInputStart.methodPtr)
                  (pMVar3,(pMVar3->klass->vtable)._18_WeaponInputStart.method);
      }
      pMVar1 = this->_weaponAutoAim;
      if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAutoAim_o *)0x0) {
        this->_lastTarget = (pMVar1->fields).Target;
        func_0x00018044ee10(&this->_lastTarget);
        return;
      }
    }
  }
DAT_1820e701b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e71e0


void MoreMountains_TopDownEngine_WeaponAutoShoot___ctor
               (MoreMountains_TopDownEngine_WeaponAutoShoot_o *__this,MethodInfo *method)

{
  this->DelayBeforeShootAfterAcquiringTarget = 0.1;
  return;
}


