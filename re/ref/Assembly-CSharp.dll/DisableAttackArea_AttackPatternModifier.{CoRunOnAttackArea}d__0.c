// RVA 0x6fbd20


bool World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_DisableAttackArea_AttackPatternModifier_<CoRunOnAttackArea>d__0__MoveNext
               (World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_DisableAttackArea_AttackPatternModifier__CoRunOnAttackArea_d__0_o
                *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_AttackArea_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (this->__1__state == 0) {
    this->__1__state = -1;
    __this_00 = this->attackArea;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_AttackArea_o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      bVar2 = (bool)(*pcVar1)();
      return bVar2;
    }
    World_Evolutions_Abilities_Attacks_AttackArea__set_CurrentState(__this_00,0);
  }
  return false;
}


// RVA 0x6fbde0


void World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_DisableAttackArea_AttackPatternModifier_<CoRunOnAttackArea>d__0__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_DisableAttackArea_AttackPatternModifier__CoRunOnAttackArea_d__0_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_DisableAttackArea_AttackPatternModifier_<CoRunOnAttackArea>d__0_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


