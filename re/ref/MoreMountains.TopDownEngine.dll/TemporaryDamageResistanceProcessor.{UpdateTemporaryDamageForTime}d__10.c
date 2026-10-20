// RVA 0x20d26b0


bool MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_<UpdateTemporaryDamageForTime>d__10__MoveNext
               (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__UpdateTemporaryDamageForTime_d__10_o
                *__this,MethodInfo *method)

{
  float seconds;
  int iVar1;
  MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  UnityEngine_WaitForSeconds_o *__this_01;
  
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (__this_00 != (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *)0x0) {
      MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__DoUpdateTemporaryDamageTypeResistance
                (__this_00,this->damageType,this->deltaResistancePercentage);
      seconds = this->timedDuration;
      __this_01 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                (__this_01,seconds);
      this->__2__current = (Il2CppObject *)__this_01;
      func_0x00018044ee10(&this->__2__current,__this_01);
      this->__1__state = 1;
      return true;
    }
code_r0x0001820d2787:
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    if (__this_00 == (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_o *)0x0)
    goto code_r0x0001820d2787;
    MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__DoUpdateTemporaryDamageTypeResistance
              (__this_00,this->damageType,-this->deltaResistancePercentage);
  }
  return false;
}


// RVA 0x20d2790


void MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_<UpdateTemporaryDamageForTime>d__10__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor__UpdateTemporaryDamageForTime_d__10_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_TemporaryDamageResistanceProcessor_<UpdateTemporaryDamageForTime>d__10_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


