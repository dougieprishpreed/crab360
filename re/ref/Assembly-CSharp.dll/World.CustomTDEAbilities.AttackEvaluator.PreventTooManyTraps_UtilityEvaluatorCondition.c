// RVA 0x61e250


int32_t World_CustomTDEAbilities_AttackEvaluator_PreventTooManyTraps_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_PreventTooManyTraps_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  *utilityValue = 0.0;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  if (*(int *)&(World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60();
  }
  return (int32_t)(*(int *)&__this[1].klass <=
                  World_Evolutions_Abilities_Attacks_Unique_SpitfishTrap_Deployable_TypeInfo->
                  static_fields->_ActiveTraps_k__BackingField);
}


// RVA 0x61e2f0


void World_CustomTDEAbilities_AttackEvaluator_PreventTooManyTraps_UtilityEvaluatorCondition___ctor
               (World_CustomTDEAbilities_AttackEvaluator_PreventTooManyTraps_UtilityEvaluatorCondition_o
                *__this,MethodInfo *method)

{
  *(undefined4 *)&__this[1].klass = 10;
  this->super._evaluatorEnabled = true;
  return;
}


