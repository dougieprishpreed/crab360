// RVA 0x5d9d80


bool RuntimeDataManager_<LoadFromSaveData>d__32__MoveNext
               (World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_CommentRegular_AttackPatternModifier__CoRun_d__1_o
                *__this,MethodInfo *method)

{
  if (this->__1__state == 0) {
    this->__1__state = -1;
  }
  return false;
}


// RVA 0x5d9d90


void RuntimeDataManager_<LoadFromSaveData>d__32__System_Collections_IEnumerator_Reset
               (RuntimeDataManager__LoadFromSaveData_d__32_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_RuntimeDataManager_<LoadFromSaveData>d__32_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


