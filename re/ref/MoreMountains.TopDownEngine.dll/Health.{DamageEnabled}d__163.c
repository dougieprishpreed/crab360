// RVA 0x20d1e70


bool MoreMountains_TopDownEngine_Health_<DamageEnabled>d__163__MoveNext
               (MoreMountains_TopDownEngine_Health__DamageEnabled_d__163_o *__this,
               MethodInfo *method)

{
  float seconds;
  int iVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  code *pcVar3;
  undefined1 uVar4;
  UnityEngine_WaitForSeconds_o *__this_00;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    seconds = this->delay;
    this->__1__state = -1;
    __this_00 = (UnityEngine_WaitForSeconds_o *)
                func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
    World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(__this_00,seconds);
    this->__2__current = (Il2CppObject *)__this_00;
    func_0x00018044ee10(&this->__2__current,__this_00);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    pMVar2 = this->__4__this;
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    (pMVar2->fields).Invulnerable = false;
  }
  return false;
}


// RVA 0x20d1f20


void MoreMountains_TopDownEngine_Health_<DamageEnabled>d__163__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_Health__DamageEnabled_d__163_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_Health_<DamageEnabled>d__163_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


