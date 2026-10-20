// RVA 0x61e4b0


int32_t World_CustomTDEAbilities_AttackEvaluator_PreventWhenCharmed_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_PreventWhenCharmed_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  World_AI_AIDetectionController_o *__this_00;
  
  *utilityValue = 0.0;
  if ((attackManager != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) &&
     ((attackManager->fields)._EnemyCharacter_k__BackingField !=
      (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) {
    __this_00 = (World_AI_AIDetectionController_o *)FUN_180003600(4);
    if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
      bVar2 = World_AI_AIDetectionController__get_IsCharmed(__this_00);
      return (int32_t)bVar2;
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


