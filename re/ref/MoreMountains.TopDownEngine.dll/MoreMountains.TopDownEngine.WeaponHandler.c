// RVA 0x20fff90


void MoreMountains_TopDownEngine_WeaponHandler__StartShooting
               (MoreMountains_TopDownEngine_WeaponHandler_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  pMVar1 = this->TargetWeapon;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pMVar1 = this->TargetWeapon;
    if (pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._18_WeaponInputStart.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._18_WeaponInputStart.method);
  }
  return;
}


// RVA 0x2100010


void MoreMountains_TopDownEngine_WeaponHandler__StopShooting
               (MoreMountains_TopDownEngine_WeaponHandler_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  pMVar1 = this->TargetWeapon;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    pMVar1 = this->TargetWeapon;
    if (pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar1->klass->vtable)._40_WeaponInputStop.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._40_WeaponInputStop.method);
  }
  return;
}


