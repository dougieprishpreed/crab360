// RVA 0x615b40


int32_t World_CustomTDEAbilities_AttackEvaluator_CompareHealthDifferenceToTarget_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_CompareHealthDifferenceToTarget_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  longlong lVar4;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  float fVar5;
  float fVar6;
  
  if (((attackManager == (World_Characters_Enemies_EnemyAttackManager_o *)0x0) ||
      ((attackManager->fields)._EnemyCharacter_k__BackingField ==
       (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) ||
     (lVar4 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo), lVar4 == 0))
  goto code_r0x000180615cc0;
  if (*(longlong *)(lVar4 + 0x200) != 0) {
    __this_00 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(0xb);
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
    if (!bVar2) {
      if (((attackManager->fields)._EnemyCharacter_k__BackingField !=
           (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
         (__this_01 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(3),
         __this_01 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
        if (*(char *)&this->_healthTierComparison == '\0') {
          if (__this_00 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x000180615cc0;
          fVar6 = (__this_01->fields).CurrentHealth - (__this_00->fields).CurrentHealth;
        }
        else {
          fVar6 = MoreMountains_TopDownEngine_Health__get_CurrentRemainingNormalizedHealth
                            (__this_01);
          if (__this_00 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x000180615cc0;
          fVar5 = MoreMountains_TopDownEngine_Health__get_CurrentRemainingNormalizedHealth
                            (__this_00);
          fVar6 = fVar6 - fVar5;
        }
        if (__this[1].klass !=
            (World_CustomTDEAbilities_AttackEvaluator_CompareHealthDifferenceToTarget_UtilityEvaluatorCondition_c
             *)0x0) {
          fVar6 = UnityEngine_AnimationCurve__Evaluate
                            ((UnityEngine_AnimationCurve_o *)__this[1].klass,fVar6,(MethodInfo *)0x0
                            );
          *utilityValue = fVar6;
          return 0;
        }
      }
code_r0x000180615cc0:
      /*NullRef*/ THROW();
      return iVar3;
    }
  }
  *utilityValue = 0.0;
  return 0;
}


// RVA 0x615cd0


void World_CustomTDEAbilities_AttackEvaluator_CompareHealthDifferenceToTarget_UtilityEvaluatorCondition___ctor
               (World_CustomTDEAbilities_AttackEvaluator_OwnRemainingHealth_UtilityEvaluatorCondition_o
                *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  
  *(undefined1 *)&this->_healthTierComparison = 1;
  pUVar1 = UnityEngine_AnimationCurve__Linear(-1.0,-10.0,1.0,10.0);
  *(UnityEngine_AnimationCurve_o **)&this->_preventUsageBelowCertainScore = pUVar1;
  func_0x00018044ee10(&this->_preventUsageBelowCertainScore,pUVar1);
  this->super._evaluatorEnabled = true;
  return;
}


