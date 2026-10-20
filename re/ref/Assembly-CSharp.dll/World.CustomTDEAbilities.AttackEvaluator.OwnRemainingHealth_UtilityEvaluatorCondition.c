// RVA 0x61bc70


int32_t World_CustomTDEAbilities_AttackEvaluator_OwnRemainingHealth_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_OwnRemainingHealth_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar1;
  uint uVar2;
  int32_t iVar3;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  float fVar4;
  
  if ((attackManager != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) &&
     ((attackManager->fields)._EnemyCharacter_k__BackingField !=
      (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) {
    __this_01 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(3);
    if (__this_01 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      if (*(char *)&this->_healthTierComparison == '\0') {
        fVar4 = (__this_01->fields).CurrentHealth;
      }
      else {
        fVar4 = MoreMountains_TopDownEngine_Health__get_CurrentRemainingNormalizedHealth
                          (__this_01);
      }
      __this_00 = *(UnityEngine_AnimationCurve_o **)&this->_preventUsageBelowCertainScore
      ;
      if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar4 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar4);
        uVar2 = 0;
        *utilityValue = fVar4;
        if (*(char *)&__this[1].klass != '\0') {
          uVar2 = (uint)(fVar4 < *(float *)((longlong)&__this[1].klass + 4));
        }
        return uVar2;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


