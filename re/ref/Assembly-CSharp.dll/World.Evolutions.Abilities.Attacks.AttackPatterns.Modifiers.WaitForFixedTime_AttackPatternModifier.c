// RVA 0x6fc2c0


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_WaitForFixedTime_AttackPatternModifier__CoRun
          (World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_WaitForFixedTime_AttackPatternModifier_o
           *__this,World_Evolutions_Abilities_Attacks_AttackPatterns_IRegularAttackPatternUser_o
                   *user,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  if (cRam0000000184bde7c5 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_WaitForFixedTime_AttackPatternModifier_<CoRun>d__1_TypeInfo
                 );
    cRam0000000184bde7c5 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_WaitForFixedTime_AttackPatternModifier_<CoRun>d__1_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


