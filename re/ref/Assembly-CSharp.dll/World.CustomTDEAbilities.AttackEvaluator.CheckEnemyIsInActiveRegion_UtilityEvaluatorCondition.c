// RVA 0x615860


int32_t World_CustomTDEAbilities_AttackEvaluator_CheckEnemyIsInActiveRegion_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_CheckEnemyIsInActiveRegion_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_00;
  World_MapGeneration_Regions_Region_o *pWVar3;
  
  if ((attackManager != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) &&
     ((attackManager->fields)._EnemyCharacter_k__BackingField !=
      (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) {
    __this_00 = (World_MapGeneration_WorldMapGridCellTrackable_o *)FUN_180003600(0x19);
    if (__this_00 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) {
      pWVar3 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                         (__this_00);
      if (pWVar3 != (World_MapGeneration_Regions_Region_o *)0x0) {
        if ((pWVar3->fields)._RegionState_k__BackingField == 3) {
          *utilityValue = *(float *)((longlong)&__this[1].klass + 4);
          return 0;
        }
        *utilityValue = 0.0;
        return (int32_t)(*(char *)&__this[1].klass != '\0');
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x615910


void World_CustomTDEAbilities_AttackEvaluator_CheckEnemyIsInActiveRegion_UtilityEvaluatorCondition___ctor
               (World_CustomTDEAbilities_AttackEvaluator_SpitfishHasSpear_UtilityEvaluatorCondition_o
                *__this,MethodInfo *method)

{
  *(undefined1 *)&this->__spearState = 1;
  this->super._evaluatorEnabled = true;
  return;
}


