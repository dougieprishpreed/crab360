// RVA 0x61df60


int32_t World_CustomTDEAbilities_AttackEvaluator_PreventRepeatedUseWithinTime_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_PreventRepeatedUseWithinTime_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  int32_t iVar3;
  longlong lVar4;
  float fVar5;
  float extraout_XMM0_Da;
  float fVar6;
  
  *utilityValue = 0.0;
  fVar5 = UnityEngine_Time__get_time();
  if (((associatedAttack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
      (attackManager != (World_Characters_Enemies_EnemyAttackManager_o *)0x0)) &&
     ((attackManager->fields)._EnemyCharacter_k__BackingField !=
      (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) {
    fVar1 = (associatedAttack->fields)._TimeLastUsed_k__BackingField;
    lVar4 = FUN_180003600(3,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    if ((lVar4 != 0) &&
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar4 + 0x70) !=
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      fVar6 = *(float *)&__this[1].klass;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar4 + 0x70),
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar6 = extraout_XMM0_Da * fVar6;
      if (fVar6 <= 0.1) {
        fVar6 = 0.1;
      }
      return (int32_t)(fVar5 - fVar1 < fVar6);
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x61e070


void World_CustomTDEAbilities_AttackEvaluator_PreventRepeatedUseWithinTime_UtilityEvaluatorCondition___ctor
               (World_CustomTDEAbilities_AttackEvaluator_PreventRepeatedUseWithinTime_UtilityEvaluatorCondition_o
                *__this,MethodInfo *method)

{
  *(undefined4 *)&__this[1].klass = 0x3f800000;
  this->super._evaluatorEnabled = true;
  return;
}


