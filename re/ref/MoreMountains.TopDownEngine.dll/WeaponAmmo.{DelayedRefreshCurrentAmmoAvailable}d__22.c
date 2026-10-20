// RVA 0x20db780


bool MoreMountains_TopDownEngine_WeaponAmmo_<DelayedRefreshCurrentAmmoAvailable>d__22__MoveNext
               (MoreMountains_TopDownEngine_WeaponAmmo__DelayedRefreshCurrentAmmoAvailable_d__22_o
                *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_WeaponAmmo_o *pMVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    pMVar2 = this->__4__this;
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_TopDownEngine_WeaponAmmo_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    (*(pMVar2->klass->vtable)._11_RefreshCurrentAmmoAvailable.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._11_RefreshCurrentAmmoAvailable.method);
  }
  return false;
}


// RVA 0x20db7f0


void MoreMountains_TopDownEngine_WeaponAmmo_<DelayedRefreshCurrentAmmoAvailable>d__22__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_WeaponAmmo__DelayedRefreshCurrentAmmoAvailable_d__22_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_WeaponAmmo_<DelayedRefreshCurrentAmmoAvailable>d__22_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


