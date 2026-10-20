// RVA 0x61e7b0


int32_t World_CustomTDEAbilities_AttackEvaluator_RequireCertainTerrain_UtilityEvaluatorCondition__EvaluateUtility
                  (World_CustomTDEAbilities_AttackEvaluator_RequireCertainTerrain_UtilityEvaluatorCondition_o
                   *__this,World_Characters_Enemies_EnemyAttackManager_o *attackManager,
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *associatedAttack,
                  float *utilityValue,MethodInfo *method)

{
  int iVar1;
  World_MapGeneration_ETerrainType_array *pWVar2;
  code *pcVar3;
  int32_t iVar4;
  longlong lVar5;
  uint uVar6;
  
  if ((attackManager != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) &&
     ((attackManager->fields).super._StatCharacter_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0)) {
    lVar5 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo);
    if (lVar5 != 0) {
      pWVar2 = this->_allowedTerrains;
      iVar1 = *(int *)(lVar5 + 0x38);
      *utilityValue = 0.0;
      if (pWVar2 != (World_MapGeneration_ETerrainType_array *)0x0) {
        uVar6 = 0;
        while( true ) {
          if ((int)pWVar2->max_length <= (int)uVar6) {
            return 1;
          }
          if ((uint)pWVar2->max_length <= uVar6) break;
          if (pWVar2->m_Items[(int)uVar6] == iVar1) {
            return 0;
          }
          uVar6 = uVar6 + 1;
        }
        /*IndexOutOfRange*/ THROW();
        return iVar4;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


