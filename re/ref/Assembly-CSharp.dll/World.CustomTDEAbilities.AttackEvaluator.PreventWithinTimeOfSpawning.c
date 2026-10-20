// RVA 0x61e530


int32_t World_CustomTDEAbilities_AttackEvaluator_PreventWithinTimeOfSpawning__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_PreventWithinTimeOfSpawning_o *__this,
                  World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  float fVar3;
  
  *utilityValue = 0.0;
  fVar3 = UnityEngine_Time__get_time();
  if (attackManager != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
    return (int32_t)(fVar3 < (attackManager->fields).super.
                             _TimeAttackManagerLastBecameActive_k__BackingField +
                             *(float *)&__this[1].klass);
  }
  /*NullRef*/ THROW();
  return iVar2;
}


