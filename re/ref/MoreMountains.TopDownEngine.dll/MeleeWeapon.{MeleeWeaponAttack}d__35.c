// RVA 0x20d2460


bool MoreMountains_TopDownEngine_MeleeWeapon_<MeleeWeaponAttack>d__35__MoveNext
               (MoreMountains_TopDownEngine_MeleeWeapon__MeleeWeaponAttack_d__35_o *__this,
               MethodInfo *method)

{
  float fVar1;
  int iVar2;
  MoreMountains_TopDownEngine_MeleeWeapon_o *pMVar3;
  code *pcVar4;
  undefined1 uVar5;
  UnityEngine_WaitForSeconds_o *pUVar6;
  
  iVar2 = this->__1__state;
  pMVar3 = this->__4__this;
  if (iVar2 == 0) {
    this->__1__state = -1;
    if (pMVar3 != (MoreMountains_TopDownEngine_MeleeWeapon_o *)0x0) {
      if ((pMVar3->fields)._attackInProgress != false) {
        return false;
      }
      fVar1 = (pMVar3->fields).InitialDelay;
      (pMVar3->fields)._attackInProgress = true;
      pUVar6 = (UnityEngine_WaitForSeconds_o *)
               func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar6,fVar1);
      this->__2__current = (Il2CppObject *)pUVar6;
      func_0x00018044ee10(&this->__2__current,pUVar6);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        this->__1__state = -1;
        if (pMVar3 == (MoreMountains_TopDownEngine_MeleeWeapon_o *)0x0) goto code_r0x0001820d25c2;
        (*(pMVar3->klass->vtable)._72_DisableDamageArea.methodPtr)
                  (pMVar3,(pMVar3->klass->vtable)._72_DisableDamageArea.method);
        (pMVar3->fields)._attackInProgress = false;
      }
      return false;
    }
    this->__1__state = -1;
    if (pMVar3 != (MoreMountains_TopDownEngine_MeleeWeapon_o *)0x0) {
      (*(pMVar3->klass->vtable)._71_EnableDamageArea.methodPtr)
                (pMVar3,(pMVar3->klass->vtable)._71_EnableDamageArea.method);
      fVar1 = (pMVar3->fields).ActiveDuration;
      pUVar6 = (UnityEngine_WaitForSeconds_o *)
               func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar6,fVar1);
      this->__2__current = (Il2CppObject *)pUVar6;
      func_0x00018044ee10(&this->__2__current,pUVar6);
      this->__1__state = 2;
      return true;
    }
  }
code_r0x0001820d25c2:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x20d25d0


void MoreMountains_TopDownEngine_MeleeWeapon_<MeleeWeaponAttack>d__35__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_MeleeWeapon__MeleeWeaponAttack_d__35_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_MeleeWeapon_<MeleeWeaponAttack>d__35_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


