// RVA 0x20db830


bool MoreMountains_TopDownEngine_Weapon_<ShootRequestCo>d__148__MoveNext
               (MoreMountains_TopDownEngine_Weapon__ShootRequestCo_d__148_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  MoreMountains_TopDownEngine_Weapon_o *pMVar3;
  code *pcVar4;
  undefined1 uVar5;
  int32_t iVar6;
  Il2CppObject *pIVar7;
  float fVar8;
  
  iVar2 = this->__1__state;
  pMVar3 = this->__4__this;
  if (iVar2 == 0) {
    this->__1__state = -1;
    fVar8 = UnityEngine_Time__get_time();
    if (pMVar3 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x0001820db922;
    if (fVar8 - (pMVar3->fields)._lastShootRequestAt < (pMVar3->fields).TimeBetweenUses) {
      return false;
    }
    if ((pMVar3->fields).UseBurstMode == false) {
      iVar6 = 1;
    }
    else {
      iVar6 = (pMVar3->fields).BurstLength;
    }
    this->_remainingShots_5__2 = iVar6;
    if ((pMVar3->fields).UseBurstMode == false) {
      this->_interval_5__3 = 1.0;
    }
    else {
      this->_interval_5__3 = (pMVar3->fields).BurstTimeBetweenShots;
    }
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    this->__1__state = -1;
  }
  if (this->_remainingShots_5__2 < 1) {
    return false;
  }
  if (pMVar3 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
    (*(pMVar3->klass->vtable)._37_ShootRequest.methodPtr)();
    fVar8 = UnityEngine_Time__get_time();
    (pMVar3->fields)._lastShootRequestAt = fVar8;
    piVar1 = &this->_remainingShots_5__2;
    *piVar1 = *piVar1 + -1;
    pIVar7 = (Il2CppObject *)
             MoreMountains_Tools_MMCoroutine__WaitFor
                       (this->_interval_5__3);
    this->__2__current = pIVar7;
    func_0x00018044ee10(&this->__2__current,pIVar7);
    this->__1__state = 1;
    return true;
  }
code_r0x0001820db922:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x20db930


void MoreMountains_TopDownEngine_Weapon_<ShootRequestCo>d__148__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_Weapon__ShootRequestCo_d__148_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_Weapon_<ShootRequestCo>d__148_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


