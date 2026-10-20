// RVA 0x6fbea0


bool World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_WaitForFixedTime_AttackPatternModifier_<CoRun>d__1__MoveNext
               (World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_WaitForFixedTime_AttackPatternModifier__CoRun_d__1_o
                *__this,MethodInfo *method)

{
  float seconds;
  int iVar1;
  World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_WaitForFixedTime_AttackPatternModifier_o
  *pWVar2;
  code *pcVar3;
  undefined1 uVar4;
  UnityEngine_WaitForSeconds_o *__this_00;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    pWVar2 = this->__4__this;
    this->__1__state = -1;
    if (pWVar2 != (World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_WaitForFixedTime_AttackPatternModifier_o
                   *)0x0) {
      seconds = (pWVar2->fields)._durationToWait;
      __this_00 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                (__this_00,seconds);
      this->__2__current = (Il2CppObject *)__this_00;
      func_0x00018044ee10(&this->__2__current,__this_00);
      this->__1__state = 1;
      return true;
    }
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
  }
  return false;
}


// RVA 0x6fc240


void World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_WaitForFixedTime_AttackPatternModifier_<CoRun>d__1__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_WaitForFixedTime_AttackPatternModifier__CoRun_d__1_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_WaitForFixedTime_AttackPatternModifier_<CoRun>d__1_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


