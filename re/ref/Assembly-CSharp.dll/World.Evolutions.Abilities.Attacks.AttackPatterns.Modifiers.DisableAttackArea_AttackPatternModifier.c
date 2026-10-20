// RVA 0x6e9ce0


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_DisableAttackArea_AttackPatternModifier__CoRunOnAttackArea
          (World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_DisableAttackArea_AttackPatternModifier_o
           *__this,World_Evolutions_Abilities_Attacks_AttackPatterns_IRegularAttackPatternUser_o
                   *user,int32_t index,World_Evolutions_Abilities_Attacks_AttackArea_o *attackArea,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  undefined4 in_register_00000084;
  
  if (cRam0000000184bde7c2 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_DisableAttackArea_AttackPatternModifier_<CoRunOnAttackArea>d__0_TypeInfo
                 );
    cRam0000000184bde7c2 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_AttackPatterns_Modifiers_DisableAttackArea_AttackPatternModifier_<CoRunOnAttackArea>d__0_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,(MethodInfo *)CONCAT44(in_register_00000084,index));
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)attackArea;
  func_0x00018044ee10(__this_00 + 2,attackArea);
  return __this_00;
}


